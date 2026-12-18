"""Restore rootless Crane from the supplied package's pkgmirror payload."""
from pathlib import Path, PurePosixPath
import copy
import gzip
import hashlib
import io
import plistlib
import tarfile
from repack_vizage_rootless import ar_read, ar_write, fields, digest

ROOT = Path(__file__).resolve().parents[1]
VERSION = '1.3.18-2+repack1'


def main():
    source = ar_read((ROOT / 'crane.deb').read_bytes())
    prefix = 'var/mobile/Library/pkgmirror/'
    entries = []
    controls = {}
    with tarfile.open(fileobj=io.BytesIO(source['data.tar.zst']), mode='r:*') as archive:
        for member in archive:
            name = PurePosixPath(member.name).as_posix()
            if not name.startswith(prefix):
                continue
            relative = name[len(prefix):]
            if relative.startswith('DEBIAN.com.opa334.crane/'):
                if member.isfile():
                    controls[relative.split('/')[-1]] = (copy.copy(member), archive.extractfile(member).read())
                continue
            if not relative:
                continue
            assert not PurePosixPath(relative).is_absolute() and '..' not in PurePosixPath(relative).parts
            item = copy.copy(member)
            item.name = './var/jb/' + relative
            entries.append((item, archive.extractfile(member).read() if member.isfile() else None))
    assert len(controls) == 4 and entries
    control = controls['control'][1].decode()
    assert fields(control)['Architecture'] == 'iphoneos-arm64'
    control = control.replace('Version: 1.3.18-2\n', f'Version: {VERSION}\n')
    control = control.replace('Description: Multiple containers for your applications!\n',
                              'Description: Multiple containers for your applications! (rootless repack)\n'
                              ' Restored from pkgmirror binaries; not rebuilt from recovered source.\n')
    controls['control'] = (controls['control'][0], control.encode())
    files = {item.name.removeprefix('./'): content for item, content in entries if item.isfile()}
    daemon = plistlib.loads(files['var/jb/Library/LaunchDaemons/com.opa334.cranehelperd.plist'])
    assert daemon['Program'].removeprefix('/') in files
    modes = {item.name.removeprefix('./'): item.mode for item, content in entries}
    assert modes['var/jb/usr/local/bin/cranehelperd_start'] & 0o111
    assert b'chmod 06775' in controls['postinst'][1]
    for name in ('postinst', 'prerm'):
        assert b'ROOT_PREFIX="/var/jb"' in controls[name][1]

    def tar_gz(items):
        buf = io.BytesIO()
        with tarfile.open(fileobj=buf, mode='w', format=tarfile.GNU_FORMAT) as out:
            for item, content in items:
                if content is not None:
                    item.size = len(content)
                out.addfile(item, io.BytesIO(content) if content is not None else None)
        return gzip.compress(buf.getvalue(), mtime=0)

    control_entries = []
    for name, (item, content) in controls.items():
        item.name = './' + name
        control_entries.append((item, content))
    package = ar_write({'debian-binary': b'2.0\n', 'control.tar.gz': tar_gz(control_entries), 'data.tar.gz': tar_gz(entries)})
    output = ROOT / f'com.opa334.crane_{VERSION}_iphoneos-arm64.deb'
    output.write_bytes(package)
    verified = ar_read(package)
    with tarfile.open(fileobj=io.BytesIO(verified['data.tar.gz']), mode='r:gz') as archive:
        restored = {m.name.removeprefix('./'): archive.extractfile(m).read() for m in archive if m.isfile()}
    assert restored == files
    stanzas = (ROOT / 'Packages').read_text(encoding='utf-8').strip().split('\n\n')
    stanzas = [s for s in stanzas if fields(s).get('Package') != 'com.opa334.crane']
    stanzas.append(control.rstrip() + f'\nFilename: ./{output.name}\nSize: {len(package)}\nMD5sum: {digest(package,"md5")}\nSHA256: {digest(package)}')
    index = ('\n\n'.join(stanzas) + '\n\n').encode()
    compressed = gzip.compress(index, mtime=0)
    (ROOT / 'Packages').write_bytes(index)
    (ROOT / 'Packages.gz').write_bytes(compressed)
    release = (ROOT / 'Release').read_text().split('MD5Sum:')[0].rstrip() + '\n'
    for heading, algorithm in [('MD5Sum', 'md5'), ('SHA256', 'sha256')]:
        release += heading + ':\n'
        for name, data in [('Packages', index), ('Packages.gz', compressed)]:
            release += f' {digest(data,algorithm)} {len(data)} {name}\n'
    (ROOT / 'Release').write_text(release, newline='\n')
    for stanza in stanzas:
        metadata = fields(stanza)
        data = (ROOT / metadata['Filename'].removeprefix('./')).read_bytes()
        assert len(data) == int(metadata['Size']) and digest(data) == metadata['SHA256']
    print(f'Built {output.name}; verified {len(files)} rootless files unchanged from pkgmirror.')
    print('SHA256', digest(package))


if __name__ == '__main__':
    main()
