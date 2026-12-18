"""Extract Crane safely and prepare every ARM64 binary for Ghidra."""
from pathlib import Path, PurePosixPath
import hashlib
import io
import json
import plistlib
import re
import struct
import tarfile

ROOT = Path('recovered/crane-1.3.18-2')
SOURCE = Path('ios-repo/crane.deb')


def main():
    raw = SOURCE.read_bytes()
    assert raw[:8] == b'!<arch>\n'
    ROOT.mkdir(parents=True, exist_ok=True)
    inventory, binaries = [], []
    pos = 8
    while pos + 60 <= len(raw):
        header = raw[pos:pos + 60]
        size = int(header[48:58])
        name = header[:16].decode().strip().rstrip('/')
        payload = raw[pos + 60:pos + 60 + size]
        pos += 60 + size + size % 2
        if not name.startswith(('control.tar', 'data.tar')):
            continue
        folder = ROOT / ('control' if name.startswith('control') else 'payload')
        with tarfile.open(fileobj=io.BytesIO(payload), mode='r:*') as archive:
            for member in archive:
                relative = PurePosixPath(member.name)
                assert not relative.is_absolute() and '..' not in relative.parts
                if not member.isfile():
                    inventory.append({'path': str(relative), 'type': member.type.decode(), 'link': member.linkname})
                    continue
                data = archive.extractfile(member).read()
                dest = folder / str(relative)
                dest.parent.mkdir(parents=True, exist_ok=True)
                dest.write_bytes(data)
                entry = {'path': dest.relative_to(ROOT).as_posix(), 'size': len(data),
                         'sha256': hashlib.sha256(data).hexdigest(), 'mode': oct(member.mode)}
                inventory.append(entry)
                if dest.suffix == '.plist':
                    try:
                        parsed = plistlib.loads(data)
                        xml = ROOT / 'readable-config' / dest.relative_to(ROOT)
                        xml.parent.mkdir(parents=True, exist_ok=True)
                        xml.write_bytes(plistlib.dumps(parsed, fmt=plistlib.FMT_XML))
                    except Exception:
                        pass
                slices = []
                if data[:4] == b'\xca\xfe\xba\xbe':
                    for i in range(struct.unpack_from('>I', data, 4)[0]):
                        cpu, subtype, start, length, align = struct.unpack_from('>5I', data, 8 + 20 * i)
                        slices.append({'cpu': hex(cpu), 'subtype': hex(subtype), 'offset': start, 'size': length})
                    selected = next((s for s in slices if s['cpu'] == '0x100000c'), None)
                    if selected is None:
                        continue
                    data = data[selected['offset']:selected['offset'] + selected['size']]
                if data[:4] != b'\xcf\xfa\xed\xfe':
                    continue
                # Unique names retain deployed and pkgmirror variants independently.
                identifier = ('mirror__' if '/pkgmirror/' in entry['path'] else 'installed__') + dest.name.strip()
                out = ROOT / 'analysis' / identifier
                out.mkdir(parents=True, exist_ok=True)
                (out / 'strings.txt').write_text('\n'.join(sorted(set(s.decode() for s in re.findall(rb'[\x20-\x7e]{5,}', data)))), encoding='utf-8')
                inputs = ROOT / 'ghidra-input'
                inputs.mkdir(exist_ok=True)
                (inputs / identifier).write_bytes(data)
                symbols, libraries, sections = [], [], []
                cursor = 32
                for _ in range(struct.unpack_from('<I', data, 16)[0]):
                    cmd, length = struct.unpack_from('<II', data, cursor)
                    assert length >= 8 and cursor + length <= len(data)
                    if cmd == 2:
                        off, count, stroff, strsize = struct.unpack_from('<4I', data, cursor + 8)
                        for i in range(count):
                            noff, typ, sect, desc, value = struct.unpack_from('<IBBHQ', data, off + i * 16)
                            if noff < strsize:
                                start = stroff + noff
                                symbol = data[start:data.index(b'\0', start)].decode(errors='replace')
                                symbols.append({'name': symbol, 'address': hex(value), 'type': typ})
                    elif cmd in (12, 0x80000018, 0x8000001f, 0x80000023):
                        start = cursor + struct.unpack_from('<I', data, cursor + 8)[0]
                        libraries.append(data[start:cursor + length].split(b'\0')[0].decode(errors='replace'))
                    elif cmd == 25:
                        for i in range(struct.unpack_from('<I', data, cursor + 64)[0]):
                            start = cursor + 72 + 80 * i
                            section = data[start:start + 16].split(b'\0')[0].decode()
                            addr, length_, off = struct.unpack_from('<QQI', data, start + 32)
                            sections.append({'name': section, 'address': hex(addr), 'size': length_, 'offset': off})
                    cursor += length
                (out / 'symbols.json').write_text(json.dumps(symbols, indent=2), encoding='utf-8')
                info = dict(entry, identifier=identifier, architectures=slices, linked_libraries=libraries, sections=sections, symbols=len(symbols))
                binaries.append(info)
    result = {'source': str(SOURCE), 'sha256': hashlib.sha256(raw).hexdigest(), 'files': inventory, 'binaries': binaries}
    (ROOT / 'inventory.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
    print(f'Extracted {sum("sha256" in e for e in inventory)} files; prepared {len(binaries)} binary slices.')
    for b in binaries:
        print(b['identifier'], 'symbols:', b['symbols'])


if __name__ == '__main__':
    main()
