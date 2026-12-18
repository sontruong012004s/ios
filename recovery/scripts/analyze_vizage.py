"""Recover Objective-C metadata and ARM64 assembly, without inventing source."""
from pathlib import Path
import json
import struct
import sys

sys.path.insert(0, str(Path('recovered/tools').resolve()))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

ROOT = Path('recovered/vizage-1.0.2')


def analyze(path):
    data = path.read_bytes()
    if data[:4] == b'\xca\xfe\xba\xbe':
        offset, size = struct.unpack_from('>II', data, 16)
        data = data[offset:offset + size]
    if data[:4] != b'\xcf\xfa\xed\xfe':
        return
    sections, segments, symbols = [], [], []
    symtab = None
    function_starts = None
    chained_fixups = None
    dyld_bind = None
    cursor = 32
    for _ in range(struct.unpack_from('<I', data, 16)[0]):
        cmd, size = struct.unpack_from('<II', data, cursor)
        if cmd == 0x19:
            vm, vmsize, fileoff, filesize = struct.unpack_from('<4Q', data, cursor + 24)
            segments.append((vm, filesize, fileoff))
            count = struct.unpack_from('<I', data, cursor + 64)[0]
            for index in range(count):
                s = cursor + 72 + index * 80
                name = data[s:s + 16].split(b'\0')[0].decode()
                addr, length, off = struct.unpack_from('<QQI', data, s + 32)
                sections.append((name, addr, length, off))
        elif cmd == 2:
            symtab = struct.unpack_from('<4I', data, cursor + 8)
        elif cmd == 0x26:
            function_starts = struct.unpack_from('<II', data, cursor + 8)
        elif cmd == 0x80000034:
            chained_fixups = struct.unpack_from('<II', data, cursor + 8)
        elif cmd in (0x22, 0x80000022):
            dyld_bind = struct.unpack_from('<II', data, cursor + 16)
        cursor += size

    def mapped(addr):
        for vm, size, off in segments:
            if vm <= addr < vm + size:
                return off + addr - vm
        raise ValueError(f'Unmapped address {addr:x}')

    def rebase(value):
        if not value:
            return value
        try:
            mapped(value)
            return value
        except ValueError:
            # DYLD_CHAINED_PTR_64 / _64_OFFSET rebase: low 36 target bits.
            target = value & ((1 << 36) - 1)
            mapped(target)
            return target

    def ptr(addr):
        return rebase(struct.unpack_from('<Q', data, mapped(addr))[0])

    def string(addr):
        if not addr:
            return ''
        off = mapped(addr)
        return data[off:data.index(b'\0', off)].decode(errors='replace')

    labels = {}
    bound_symbols = {}
    if dyld_bind:
        off, length = dyld_bind
        stream = data[off:off + length]
        position, segment, segment_offset, symbol = 0, 0, 0, ''

        def uleb():
            nonlocal position
            value, shift = 0, 0
            while True:
                byte = stream[position]
                position += 1
                value |= (byte & 127) << shift
                if not byte & 128:
                    return value
                shift += 7

        def bind():
            bound_symbols[segments[segment][0] + segment_offset] = symbol

        while position < len(stream):
            byte = stream[position]
            position += 1
            opcode, imm = byte & 0xf0, byte & 15
            if opcode == 0:
                break
            elif opcode in (0x10, 0x30, 0x50):
                pass
            elif opcode in (0x20, 0x60):
                uleb()
            elif opcode == 0x40:
                end = stream.index(b'\0', position)
                symbol = stream[position:end].decode(errors='replace')
                position = end + 1
            elif opcode == 0x70:
                segment, segment_offset = imm, uleb()
            elif opcode == 0x80:
                segment_offset += uleb()
            elif opcode == 0x90:
                bind()
                segment_offset += 8
            elif opcode == 0xa0:
                bind()
                segment_offset += 8 + uleb()
            elif opcode == 0xb0:
                bind()
                segment_offset += 8 + imm * 8
            elif opcode == 0xc0:
                count, skip = uleb(), uleb()
                for _ in range(count):
                    bind()
                    segment_offset += 8 + skip
            else:
                raise ValueError(f'Unsupported bind opcode {opcode:x}')
    import_names = []
    if chained_fixups:
        base, length = chained_fixups
        version, starts_off, imports_off, strings_off, imports_count, imports_format, strings_format = struct.unpack_from('<7I', data, base)
        if strings_format != 0:
            raise ValueError('Unsupported compressed chained symbol strings')
        for index in range(imports_count):
            stride = {1: 4, 2: 8, 3: 16}[imports_format]
            entry = base + imports_off + index * stride
            if imports_format == 3:
                nameoff = struct.unpack_from('<Q', data, entry)[0] >> 32
            else:
                nameoff = struct.unpack_from('<I', data, entry)[0] >> 9
            start = base + strings_off + nameoff
            import_names.append(data[start:data.index(b'\0', start)].decode(errors='replace'))

    def class_name(class_address):
        if class_address in bound_symbols:
            return bound_symbols[class_address].removeprefix('_OBJC_CLASS_$_')
        raw = struct.unpack_from('<Q', data, mapped(class_address))[0]
        if raw & (1 << 63) and chained_fixups:
            return import_names[raw & 0xffffff].removeprefix('_OBJC_CLASS_$_')
        if not raw:
            return None
        ro = ptr(rebase(raw) + 32) & ~7
        return string(ptr(ro + 24))
    if symtab:
        off, count, stroff, strsize = symtab
        for index in range(count):
            nameoff, typ, sect, desc, value = struct.unpack_from('<IBBHQ', data, off + index * 16)
            if nameoff < strsize:
                start = stroff + nameoff
                name = data[start:data.index(b'\0', start)].decode(errors='replace')
                symbols.append({'name': name, 'address': hex(value), 'type': typ})
                if value and typ & 0xe == 0xe:
                    labels.setdefault(value, []).append(name)

    def methods(addr, prefix, classname):
        if not addr:
            return []
        off = mapped(addr)
        flags, count = struct.unpack_from('<II', data, off)
        size = flags & 0xffff
        result = []
        if count > 100000 or size < 12:
            raise ValueError('Invalid method list')
        for index in range(count):
            entry = addr + 8 + size * index
            if flags & 0x80000000:
                n, t, imp = struct.unpack_from('<iii', data, mapped(entry))
                nameaddr = entry + n
                if not flags & 0x40000000:
                    nameaddr = ptr(nameaddr)
                name, encoding, implementation = string(nameaddr), string(entry + 4 + t), entry + 8 + imp
            else:
                n, t, implementation = struct.unpack_from('<QQQ', data, mapped(entry))
                n, t, implementation = rebase(n), rebase(t), rebase(implementation)
                name, encoding = string(n), string(t)
            label = f'{prefix}[{classname} {name}]'
            labels.setdefault(implementation, []).append(label)
            result.append({'selector': name, 'type_encoding': encoding, 'implementation': hex(implementation), 'kind': prefix})
        return result

    def properties(addr):
        if not addr:
            return []
        stride, count = struct.unpack_from('<II', data, mapped(addr))
        return [{'name': string(ptr(addr + 8 + i * stride)),
                 'attributes': string(ptr(addr + 16 + i * stride))} for i in range(count)]

    def protocols(addr):
        if not addr:
            return []
        count = struct.unpack_from('<Q', data, mapped(addr))[0]
        return [string(ptr(ptr(addr + 8 + i * 8) + 8)) for i in range(count)]

    def ivars(addr):
        if not addr:
            return []
        stride, count = struct.unpack_from('<II', data, mapped(addr))
        result = []
        for i in range(count):
            entry = addr + 8 + i * stride
            align, size = struct.unpack_from('<II', data, mapped(entry + 24))
            result.append({'name': string(ptr(entry + 8)), 'type_encoding': string(ptr(entry + 16)),
                           'offset': struct.unpack_from('<I', data, mapped(ptr(entry)))[0],
                           'alignment_exponent': align, 'size': size})
        return result

    classes, errors = [], []
    for name, addr, size, off in sections:
        if name != '__objc_classlist':
            continue
        for index in range(size // 8):
            cls = rebase(struct.unpack_from('<Q', data, off + index * 8)[0])
            try:
                ro = ptr(cls + 32) & ~7
                classname = string(ptr(ro + 24))
                items = methods(ptr(ro + 32), '-', classname)
                meta = ptr(cls)
                metaro = ptr(meta + 32) & ~7
                items += methods(ptr(metaro + 32), '+', classname)
                classes.append({'name': classname, 'methods': items,
                                'superclass': class_name(cls + 8),
                                'properties': properties(ptr(ro + 64)),
                                'ivars': ivars(ptr(ro + 48)),
                                'protocols': protocols(ptr(ro + 40))})
            except (ValueError, struct.error, IndexError) as exc:
                errors.append(f'{cls:x}: {exc}')

    categories = []
    for name, addr, size, off in sections:
        if name != '__objc_catlist':
            continue
        for index in range(size // 8):
            cat = ptr(addr + index * 8)
            try:
                catname = string(ptr(cat))
                categories.append({'name': catname,
                                   'methods': methods(ptr(cat + 16), '-', f'category:{catname}') + methods(ptr(cat + 24), '+', f'category:{catname}'),
                                   'protocols': protocols(ptr(cat + 32)),
                                   'properties': properties(ptr(cat + 40))})
            except (ValueError, struct.error, IndexError) as exc:
                errors.append(f'category {cat:x}: {exc}')

    starts = []
    if function_starts:
        off, size = function_starts
        current = min(vm for vm, length, fileoff in segments if fileoff == 0 and length)
        delta, shift = 0, 0
        for byte in data[off:off + size]:
            delta |= (byte & 127) << shift
            if byte & 128:
                shift += 7
                continue
            if delta == 0:
                break
            current += delta
            starts.append(current)
            labels.setdefault(current, [f'sub_{current:x}'])
            delta, shift = 0, 0

    out = ROOT / 'analysis' / path.name
    out.mkdir(parents=True, exist_ok=True)
    (out / 'symbols.json').write_text(json.dumps(symbols, indent=2), encoding='utf-8')
    (out / 'objc-metadata.json').write_text(json.dumps({'classes': classes, 'categories': categories, 'errors': errors}, indent=2), encoding='utf-8')
    functions = []
    for i, addr in enumerate(starts):
        end = starts[i + 1] if i + 1 < len(starts) else next(a + n for name, a, n, off in sections if name == '__text')
        functions.append({'address': hex(addr), 'end': hex(end), 'size': end - addr, 'labels': labels[addr]})
    (out / 'functions.json').write_text(json.dumps(functions, indent=2), encoding='utf-8')
    lines = ['// Recovered metadata declarations; method bodies and exact C types are not recovered.',
             '// Raw Objective-C type encodings accompany each selector. These declarations are for analysis.']
    for cls in classes:
        lines.append(f'\n// Class: {cls["name"]}')
        for ivar in cls['ivars']:
            lines.append(f'// ivar {ivar["name"]}: {ivar["type_encoding"]} offset={ivar["offset"]} size={ivar["size"]}')
        for prop in cls['properties']:
            lines.append(f'// property {prop["name"]}: {prop["attributes"]}')
        for method in cls['methods']:
            lines.append(f'// {method["kind"]} {method["selector"]} | {method["type_encoding"]} | {method["implementation"]}')
    (out / 'recovered-declarations.h').write_text('\n'.join(lines) + '\n', encoding='utf-8')
    disassembler = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
    disassembler.skipdata = True
    count = 0
    with (out / 'arm64.asm').open('w', encoding='utf-8') as output:
        for name, addr, size, off in sections:
            if name != '__text':
                continue
            for address, length, mnemonic, operands in disassembler.disasm_lite(data[off:off + size], addr):
                for label in labels.get(address, []):
                    output.write(f'\n; {label}\n')
                output.write(f'{address:016x}: {mnemonic:10} {operands}\n')
                count += 1
    return {'binary': path.name, 'symbols': len(symbols), 'classes': len(classes),
            'methods': sum(len(c['methods']) for c in classes),
            'properties': sum(len(c['properties']) for c in classes),
            'ivars': sum(len(c['ivars']) for c in classes),
            'categories': len(categories), 'function_starts': len(starts),
            'instructions': count, 'metadata_errors': errors}


def main():
    inventory = json.loads((ROOT / 'inventory.json').read_text())
    results = []
    for binary in inventory['binaries']:
        result = analyze(ROOT / binary['path'])
        results.append(result)
        print(json.dumps(result))
    (ROOT / 'analysis-summary.json').write_text(json.dumps(results, indent=2), encoding='utf-8')


if __name__ == '__main__':
    main()
