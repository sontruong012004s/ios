"""Generate declarations and per-method assembly from recovered metadata."""
from pathlib import Path
import bisect
import json
import re

ROOT = Path('recovered/vizage-1.0.2/analysis')
TYPES = {'v': 'void', '@': 'id', '#': 'Class', ':': 'SEL', 'B': 'BOOL',
         'c': 'signed char', 'C': 'unsigned char', 's': 'short', 'S': 'unsigned short',
         'i': 'int', 'I': 'unsigned int', 'l': 'long', 'L': 'unsigned long',
         'q': 'long long', 'Q': 'unsigned long long', 'f': 'float', 'd': 'double', '*': 'char *'}


def parse_types(encoding):
    position = 0

    def one(pointer_target=False):
        nonlocal position
        while position < len(encoding) and encoding[position] in 'rnNoORV':
            position += 1
        token = encoding[position]
        position += 1
        if token == '^':
            return one(True) + ' *'
        if token in '{(':
            start = position
            closing = '}' if token == '{' else ')'
            depth = 1
            while position < len(encoding) and depth:
                char = encoding[position]
                if char == token:
                    depth += 1
                elif char == closing:
                    depth -= 1
                position += 1
            if depth:
                raise ValueError('unbalanced aggregate encoding')
            name = encoding[start:position - 1].split('=')[0]
            if name == 'Mat' and encoding[start:position - 1] == 'Mat=iiii****^{MatAllocator}^{UMatData}{MatSize=^i}{MatStep=^Q[2Q]}':
                return 'cv::Mat'
            if name in ('CGRect', 'CGPoint', 'CGSize', 'CGAffineTransform', 'NSRange', '_NSRange'):
                return 'NSRange' if name == '_NSRange' else name
            if pointer_target and re.fullmatch(r'[A-Za-z_]\w*', name):
                return ('struct ' if token == '{' else 'union ') + name
            raise ValueError('aggregate value layout and ABI require reconstruction')
        if token == '@' and position < len(encoding):
            if encoding[position] == '?':
                raise ValueError('block type requires a recovered signature')
            if encoding[position] == '"':
                end = encoding.index('"', position + 1)
                position = end + 1
        if token not in TYPES:
            raise ValueError('aggregate or unknown type requires manual declaration')
        return TYPES[token]

    result = []
    while position < len(encoding):
        if encoding[position].isdigit() or encoding[position] in '+-':
            position += 1
            continue
        result.append(one())
    return result


def main():
    total, skipped, split, compiler_generated = 0, 0, 0, 0
    for folder in ROOT.iterdir():
        if not folder.is_dir() or not (folder / 'objc-metadata.json').exists():
            continue
        metadata = json.loads((folder / 'objc-metadata.json').read_text())
        functions = json.loads((folder / 'functions.json').read_text())
        ends = {int(f['address'], 16): int(f['end'], 16) for f in functions}
        methods = {}
        headers = folder / 'headers'
        headers.mkdir(exist_ok=True)
        for cls in metadata['classes']:
            lines = ['// Reconstructed declarations only; no method implementations.',
                     '// Aggregate types, block signatures and external declarations may require manual recovery.',
                     '#import <Foundation/Foundation.h>', '#import <CoreGraphics/CoreGraphics.h>', '#import <UIKit/UIKit.h>', '']
            if any('{Mat=' in m['type_encoding'] for m in cls['methods']):
                lines += ['// Objective-C++ required. Mat encoding and cv::Mat symbols identify OpenCV.',
                          '// Embedded binary build string: OpenCV 4.5.0-pre; exact source revision is unknown.',
                          '#include <opencv2/core/mat.hpp>', '']
            superclass = cls.get('superclass')
            if superclass:
                lines.append(f'// Recovered superclass: {superclass}; import its header before using this declaration.')
            else:
                lines.append('// Superclass unresolved; do not assume this is a root class.')
            lines.append(f'@interface {cls["name"]}' + (f' : {superclass}' if superclass else ''))
            for method in cls['methods']:
                selector = method['selector']
                address = int(method['implementation'], 16)
                methods.setdefault(address, []).append(f'{method["kind"]}[{cls["name"]} {selector}]')
                lines.append(f'// encoding: {method["type_encoding"]}; implementation: {method["implementation"]}')
                if selector.startswith('.'):
                    lines.append(f'// Compiler-generated runtime method: {selector}; do not declare as an Objective-C selector.')
                    compiler_generated += 1
                    continue
                if cls['name'] == 'AddFaceViewController' and selector == 'showAlertWithTitle:message:cancelText:cb:':
                    lines.append('// Callback forwarded unchanged to UIAlertAction actionWithTitle:style:handler:.')
                    lines.append('- (void)showAlertWithTitle:(id)title message:(id)message cancelText:(id)cancelText cb:(void (^)(UIAlertAction *))callback;')
                    total += 1
                    continue
                try:
                    types = parse_types(method['type_encoding'])
                    if len(types) != selector.count(':') + 3:
                        raise ValueError('signature arity mismatch')
                    signature = f'{method["kind"]} ({types[0]})'
                    if ':' in selector:
                        signature += ' '.join(f'{part}:({typ})arg{i}' for i, (part, typ) in enumerate(zip(selector.split(':')[:-1], types[3:])))
                    else:
                        signature += selector
                    lines.append(signature + ';')
                    total += 1
                except (ValueError, IndexError) as exc:
                    lines.append(f'// Unresolved: {selector} ({exc})')
                    skipped += 1
            lines.append('@end\n')
            (headers / f'{cls["name"]}.h').write_text('\n'.join(lines), encoding='utf-8')
        starts = sorted(methods)
        streams = {}
        try:
            with (folder / 'arm64.asm').open(encoding='utf-8') as source:
                for line in source:
                    if not re.match(r'^[0-9a-f]{16}:', line):
                        continue
                    address = int(line[:16], 16)
                    index = bisect.bisect_right(starts, address) - 1
                    if index < 0:
                        continue
                    start = starts[index]
                    if start not in ends or address >= ends[start]:
                        continue
                    if start not in streams:
                        dest = folder / 'methods'
                        dest.mkdir(exist_ok=True)
                        streams[start] = (dest / f'{start:x}.asm').open('w', encoding='utf-8')
                        streams[start].write('; ' + ' / '.join(methods[start]) + '\n')
                        split += 1
                    streams[start].write(line)
        finally:
            for stream in streams.values():
                stream.close()
    result = {'method_declarations': total, 'compiler_generated_methods': compiler_generated,
              'unresolved_declarations': skipped, 'method_assembly_files': split,
              'note': 'Declarations and assembly only; original method bodies are not recovered as C/Objective-C.'}
    (ROOT.parent / 'reconstruction-summary.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
    print(json.dumps(result))


if __name__ == '__main__':
    main()
