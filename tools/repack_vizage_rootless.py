"""Repack original rootless Vizage binaries; update only this package's APT entry."""
from pathlib import Path, PurePosixPath
import copy
import gzip
import hashlib
import io
import tarfile

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'com.foxfort.vizage_1.0.2_iphoneos-arm64.deb'
VERSION = '1.0.2+repack1'
OUTPUT = ROOT / f'com.foxfort.vizage_{VERSION}_iphoneos-arm64.deb'
EXPECTED_SOURCE_SHA256 = '109976b3f51a0fba1091a7c072225ebc62a7f4d0b2631d15baad09be7426576a'


def ar_read(raw):
    assert raw[:8] == b'!<arch>\n', 'Invalid Debian ar archive'
    result = {}
    cursor = 8
    while cursor < len(raw):
        header = raw[cursor:cursor + 60]
        assert len(header) == 60 and header[58:] == b'`\n', 'Invalid ar header'
        name = header[:16].decode('ascii').strip().rstrip('/')
        size = int(header[48:58])
        assert name not in result, 'Duplicate ar member'
        result[name] = raw[cursor + 60:cursor + 60 + size]
        assert len(result[name]) == size
        cursor += 60 + size + size % 2
    assert cursor == len(raw)
    return result


def ar_write(members):
    result = bytearray(b'!<arch>\n')
    for name, content in members.items():
        header = f'{name + "/":<16}{0:<12}{0:<6}{0:<6}{"100644":<8}{len(content):<10}`\n'.encode('ascii')
        assert len(header) == 60
        result.extend(header)
        result.extend(content)
        if len(content) % 2:
            result.extend(b'\n')
    return bytes(result)


def control_read(compressed):
    with tarfile.open(fileobj=io.BytesIO(compressed), mode='r:gz') as archive:
        member = next(item for item in archive if item.name.removeprefix('./') == 'control')
        return archive.extractfile(member).read().decode('utf-8')


def fields(text):
    return dict(line.split(': ', 1) for line in text.splitlines() if line and not line.startswith((' ', '\t')))


def digest(raw, name='sha256'):
    return hashlib.new(name, raw).hexdigest()


def main():
    original = SOURCE.read_bytes()
    assert digest(original) == EXPECTED_SOURCE_SHA256, 'Unexpected source package; inspect before repacking'
    members = ar_read(original)
    assert members['debian-binary'] == b'2.0\n'
    control = control_read(members['control.tar.gz'])
    assert fields(control)['Architecture'] == 'iphoneos-arm64'
    assert fields(control)['Version'] == '1.0.2'
    with tarfile.open(fileobj=io.BytesIO(members['data.tar.gz']), mode='r:gz') as archive:
        entries = archive.getmembers()
        for entry in entries:
            path = PurePosixPath(entry.name)
            assert not path.is_absolute() and '..' not in path.parts
            assert path.as_posix().startswith('var/jb/'), f'Non-rootless path: {entry.name}'
        payload_files = {PurePosixPath(item.name).as_posix() for item in entries if item.isfile()}
    control = control.replace('Version: 1.0.2\n', f'Version: {VERSION}\n')
    control = control.replace('Description: Unlock your device with your face\n',
                              'Description: Unlock your device with your face (rootless repack)\n'
                              ' Repacked from original Vizage 1.0.2 binaries; not rebuilt from recovered source.\n')
    control = control.replace('Icon: file:///Library/', 'Icon: file:///var/jb/Library/')
    icon = fields(control)['Icon'].removeprefix('file:///')
    assert icon in payload_files, 'Rootless icon path is absent from payload'
    buffer = io.BytesIO()
    with tarfile.open(fileobj=io.BytesIO(members['control.tar.gz']), mode='r:gz') as old:
        with tarfile.open(fileobj=buffer, mode='w', format=tarfile.GNU_FORMAT) as new:
            for member in old:
                content = old.extractfile(member).read() if member.isfile() else None
                item = copy.copy(member)
                if member.name.removeprefix('./') == 'control':
                    content = control.encode('utf-8')
                    item.size = len(content)
                new.addfile(item, io.BytesIO(content) if content is not None else None)
    members['control.tar.gz'] = gzip.compress(buffer.getvalue(), compresslevel=9, mtime=0)
    package = ar_write(members)
    verified = ar_read(package)
    assert verified['data.tar.gz'] == ar_read(original)['data.tar.gz'], 'Payload must remain byte-identical'
    assert control_read(verified['control.tar.gz']) == control
    assert fields(control)['Depends'] == fields(control_read(ar_read(original)['control.tar.gz']))['Depends']
    OUTPUT.write_bytes(package)

    # Preserve all unrelated package stanzas, including UTF-8 names/descriptions.
    index_path = ROOT / 'Packages'
    stanzas = index_path.read_text(encoding='utf-8').strip().split('\n\n')
    replacement = (control.rstrip() + f'\nFilename: ./{OUTPUT.name}\nSize: {len(package)}\n'
                   f'MD5sum: {digest(package, "md5")}\nSHA256: {digest(package)}')
    matches = [i for i, stanza in enumerate(stanzas) if fields(stanza).get('Package') == 'com.foxfort.vizage']
    assert len(matches) == 1, 'Expected one existing Vizage APT entry'
    unrelated = [stanza for i, stanza in enumerate(stanzas) if i != matches[0]]
    stanzas[matches[0]] = replacement
    index = ('\n\n'.join(stanzas) + '\n\n').encode('utf-8')
    compressed_index = gzip.compress(index, compresslevel=9, mtime=0)
    index_path.write_bytes(index)
    (ROOT / 'Packages.gz').write_bytes(compressed_index)
    release = (ROOT / 'Release').read_text(encoding='utf-8').split('MD5Sum:')[0].rstrip() + '\n'
    for heading, algorithm in (('MD5Sum', 'md5'), ('SHA256', 'sha256')):
        release += heading + ':\n'
        for name, content in (('Packages', index), ('Packages.gz', compressed_index)):
            release += f' {digest(content, algorithm)} {len(content)} {name}\n'
    (ROOT / 'Release').write_text(release, encoding='utf-8', newline='\n')

    indexed = index_path.read_text(encoding='utf-8').strip().split('\n\n')
    assert [s for s in indexed if fields(s).get('Package') != 'com.foxfort.vizage'] == unrelated
    assert gzip.decompress((ROOT / 'Packages.gz').read_bytes()) == index_path.read_bytes()
    for stanza in indexed:
        values = fields(stanza)
        path = ROOT / values['Filename'].removeprefix('./')
        raw = path.read_bytes()
        assert len(raw) == int(values['Size']), path.name
        assert digest(raw) == values['SHA256'], path.name
        assert digest(raw, 'md5') == values['MD5sum'], path.name
    print(f'Built {OUTPUT.name}: {len(package)} bytes, SHA256 {digest(package)}')
    print(f'Validated {len(payload_files)} rootless payload files; original data.tar.gz retained exactly.')
    print(f'Validated all {len(indexed)} APT package entries and compressed index.')


if __name__ == '__main__':
    main()
