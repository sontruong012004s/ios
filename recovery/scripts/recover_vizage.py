"""Extract the local Vizage package and inventory recoverable binary information."""
from pathlib import Path
import hashlib
import io
import json
import re
import struct
import tarfile

SOURCE = Path('ios-repo/com.foxfort.vizage_1.0.2_iphoneos-arm64.deb')
OUT = Path('recovered/vizage-1.0.2')


def main():
    raw = SOURCE.read_bytes()
    if raw[:8] != b'!<arch>\n':
        raise ValueError('Not an ar package')
    OUT.mkdir(parents=True, exist_ok=True)
    pos = 8
    files = []
    binaries = []
    while pos + 60 <= len(raw):
        header = raw[pos:pos + 60]
        size = int(header[48:58])
        name = header[:16].decode().strip().rstrip('/')
        payload = raw[pos + 60:pos + 60 + size]
        pos += 60 + size + size % 2
        if not name.startswith(('control.tar', 'data.tar')):
            continue
        folder = OUT / ('control' if name.startswith('control') else 'payload')
        with tarfile.open(fileobj=io.BytesIO(payload), mode='r:*') as archive:
            for member in archive:
                if not member.isfile():
                    continue
                dest = (folder / member.name).resolve()
                if not dest.is_relative_to(folder.resolve()):
                    raise ValueError('Unsafe archive path')
                data = archive.extractfile(member).read()
                dest.parent.mkdir(parents=True, exist_ok=True)
                dest.write_bytes(data)
                entry = {'path': dest.relative_to(OUT.resolve()).as_posix(),
                         'size': len(data), 'sha256': hashlib.sha256(data).hexdigest()}
                files.append(entry)
                if data[:4] == b'\xca\xfe\xba\xbe':
                    count = struct.unpack_from('>I', data, 4)[0]
                    slices = []
                    for index in range(count):
                        cpu, subtype, start, length, align = struct.unpack_from('>5I', data, 8 + index * 20)
                        slices.append({'cpu_type': hex(cpu), 'cpu_subtype': hex(subtype), 'offset': start, 'size': length})
                    entry['fat_architectures'] = slices
                    arm = next((s for s in slices if s['cpu_type'] == '0x100000c'), slices[0])
                    data = data[arm['offset']:arm['offset'] + arm['size']]
                if data[:4] == b'\xcf\xfa\xed\xfe':
                    magic, cpu, subtype, kind, ncmds, cmdsize, flags, reserved = struct.unpack_from('<8I', data)
                    info = dict(entry, cpu_type=hex(cpu), cpu_subtype=hex(subtype),
                                file_type=kind, load_commands=ncmds)
                    strings = sorted(set(s.decode('ascii') for s in re.findall(rb'[\x20-\x7e]{5,}', data)))
                    analysis = OUT / 'analysis' / dest.name
                    analysis.mkdir(parents=True, exist_ok=True)
                    (analysis / 'strings.txt').write_text('\n'.join(strings), encoding='utf-8')
                    libraries = []
                    offset = 32
                    for _ in range(ncmds):
                        cmd, length = struct.unpack_from('<II', data, offset)
                        if length < 8 or offset + length > len(data):
                            raise ValueError('Invalid Mach-O load command')
                        if cmd in (0xc, 0x18, 0x80000018, 0x8000001f, 0x80000023):
                            start = offset + struct.unpack_from('<I', data, offset + 8)[0]
                            libraries.append(data[start:offset + length].split(b'\0')[0].decode(errors='replace'))
                        offset += length
                    info['linked_libraries'] = libraries
                    info['printable_strings'] = len(strings)
                    binaries.append(info)
    report = {'source': str(SOURCE), 'sha256': hashlib.sha256(raw).hexdigest(),
              'files': files, 'binaries': binaries}
    (OUT / 'inventory.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
    (OUT / 'README.md').write_text(
        '# Vizage 1.0.2 recovery artifacts\n\n'
        'This is an extraction of the supplied Debian package, not recovered original source.\n\n'
        '- `control/`: package metadata.\n'
        '- `payload/`: original binary files, property lists, images, and face model files.\n'
        '- `analysis/`: printable ASCII strings from each thin ARM64 Mach-O binary. These are not decompiled code.\n'
        '- `inventory.json`: extracted file hashes, binary headers, and linked libraries.\n\n'
        'No Objective-C/Logos/C++ source or build project was recovered. Recompilation requires original source '
        'or a separately reconstructed implementation and a suitable iOS toolchain.\n', encoding='utf-8')
    print(f'Extracted {len(files)} files; inventoried {len(binaries)} Mach-O binaries into {OUT}')


if __name__ == '__main__':
    main()
