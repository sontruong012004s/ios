"""Resolve Objective-C selector stubs and constant strings from ARM64 slices."""
from pathlib import Path
import json
import re
import struct
import sys
sys.path.insert(0, str(Path('recovered/tools').resolve()))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

ROOT = Path('recovered/vizage-1.0.2')


def main():
    for path in (ROOT / 'ghidra-input').iterdir():
        data = path.read_bytes()
        segments, sections = [], []
        cursor = 32
        for _ in range(struct.unpack_from('<I', data, 16)[0]):
            cmd, size = struct.unpack_from('<II', data, cursor)
            if cmd == 25:
                vm, vmsize, off, length = struct.unpack_from('<4Q', data, cursor + 24)
                segments.append((vm, length, off))
                for i in range(struct.unpack_from('<I', data, cursor + 64)[0]):
                    p = cursor + 72 + i * 80
                    name = data[p:p + 16].split(b'\0')[0].decode()
                    addr, length, off = struct.unpack_from('<QQI', data, p + 32)
                    sections.append((name, addr, length, off))
            cursor += size

        def mapped(address):
            for vm, size, off in segments:
                if vm <= address < vm + size:
                    return off + address - vm
            raise ValueError('unmapped address %x' % address)

        def pointer(address):
            return struct.unpack_from('<Q', data, mapped(address))[0] & ((1 << 36) - 1)

        def string(address):
            off = mapped(address)
            return data[off:data.index(b'\0', off)].decode('utf-8', errors='replace')

        stubs, constants, block_descriptors = {}, {}, []
        for name, addr, size, off in sections:
            if name == '__objc_stubs':
                instructions = list(Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN).disasm_lite(data[off:off + size], addr))
                for i, (address, length, mnemonic, operands) in enumerate(instructions[:-1]):
                    if mnemonic != 'adrp' or not operands.startswith('x1, #'):
                        continue
                    page = int(operands.split('#')[1], 0)
                    _, _, nextmnemonic, nextoperands = instructions[i + 1]
                    match = re.fullmatch(r'x1, \[x1(?:, #([^\]]+))?\]', nextoperands)
                    if nextmnemonic == 'ldr' and match:
                        reference = page + (int(match.group(1), 0) if match.group(1) else 0)
                        stubs[hex(address)] = string(pointer(reference))
            elif name == '__cfstring':
                for i in range(size // 32):
                    entry = addr + i * 32
                    flags = struct.unpack_from('<Q', data, mapped(entry + 8))[0]
                    start = mapped(pointer(entry + 16))
                    length = struct.unpack_from('<Q', data, mapped(entry + 24))[0]
                    utf16 = bool(flags & 0x10)
                    constants[hex(entry)] = data[start:start + length * (2 if utf16 else 1)].decode('utf-16-le' if utf16 else 'utf-8', errors='replace')
            elif name == '__const':
                for i in range(0, max(0, size - 40), 8):
                    reserved, literal_size = struct.unpack_from('<QQ', data, off + i)
                    if reserved != 0 or not 32 <= literal_size <= 4096:
                        continue
                    for signature_offset in (16, 32):
                        try:
                            signature = string(pointer(addr + i + signature_offset))
                            if '@?0' not in signature or not re.fullmatch(r'[ -~]{5,512}', signature):
                                continue
                            block_descriptors.append({'address': hex(addr + i), 'literal_size': literal_size,
                                                      'signature': signature, 'signature_offset': signature_offset,
                                                      'note': 'Descriptor candidate validated by embedded block signature; callback ownership and call-site mapping require separate verification.'})
                        except (ValueError, struct.error, IndexError):
                            pass
        out = ROOT / 'analysis' / path.name
        (out / 'objc-selector-stubs.json').write_text(json.dumps(stubs, indent=2), encoding='utf-8')
        (out / 'constant-strings.json').write_text(json.dumps(constants, indent=2, ensure_ascii=False), encoding='utf-8')
        (out / 'block-descriptors.json').write_text(json.dumps(block_descriptors, indent=2), encoding='utf-8')
        for base in ('decompiled', 'decompiled-application'):
            decompiled = ROOT / base / path.name / 'decompiled.c'
            if decompiled.exists():
                code = decompiled.read_text(encoding='utf-8')
                replacements = {'FUN_%08x' % int(addr, 16): 'objc_selector_' + re.sub(r'\W', '_', selector) for addr, selector in stubs.items()}
                code = re.sub(r'\bFUN_[0-9a-fA-F]+\b', lambda m: replacements.get(m.group(), m.group()), code)
                decompiled.with_name('decompiled-readable.c').write_text('// Selector aliases resolved from original stubs; still pseudocode.\n' + code, encoding='utf-8')
        print('%s: %d selector stubs, %d constant strings' % (path.name, len(stubs), len(constants)))


if __name__ == '__main__':
    main()
