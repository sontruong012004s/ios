"""Audit decompilation coverage against independently recovered metadata."""
from pathlib import Path
import csv
import json
import re

ROOT = Path('recovered/vizage-1.0.2')


def main():
    results = []
    for metadata_path in (ROOT / 'analysis').glob('*/objc-metadata.json'):
        name = metadata_path.parent.name
        metadata = json.loads(metadata_path.read_text())
        methods = [(cls['name'], method) for cls in metadata['classes'] for method in cls['methods']]
        folder = ROOT / 'decompiled-application' / name
        if not folder.exists():
            folder = ROOT / 'decompiled' / name
        statuses = {}
        if (folder / 'decompile-index.tsv').exists():
            with (folder / 'decompile-index.tsv').open(encoding='utf-8') as stream:
                for entry in csv.DictReader(stream, delimiter='\t'):
                    statuses[int(entry['address'], 16)] = entry
        bodies = {}
        if (folder / 'decompiled.c').exists():
            code = (folder / 'decompiled.c').read_text(encoding='utf-8')
            matches = list(re.finditer(r'^/\* Address: ([0-9a-fA-F]+) \| .*? \*/$', code, re.M))
            for index, match in enumerate(matches):
                end = matches[index + 1].start() if index + 1 < len(matches) else len(code)
                bodies[int(match.group(1), 16)] = code[match.start():end]
        missing = []
        covered = 0
        for classname, method in methods:
            address = int(method['implementation'], 16)
            if address in bodies:
                out = folder / 'methods'
                out.mkdir(exist_ok=True)
                label = f'{method["kind"]}[{classname} {method["selector"]}]'
                (out / f'{address:x}.c').write_text('// Metadata identity: ' + label + '\n' + bodies[address], encoding='utf-8')
                covered += 1
            else:
                missing.append({'class': classname, **method})
        entry = {'binary': name, 'artifact_directory': folder.relative_to(ROOT).as_posix(),
                 'functions_decompiled': sum(e['status'] == 'ok' for e in statuses.values()),
                 'functions_failed': sum(e['status'] != 'ok' for e in statuses.values()),
                 'objc_methods_total': len(methods), 'objc_methods_with_pseudocode': covered,
                 'objc_methods_without_pseudocode': missing, 'export_complete': (folder / 'summary.txt').exists()}
        if (folder / 'scope.json').exists():
            scope = json.loads((folder / 'scope.json').read_text())
            boundaries = json.loads((metadata_path.parent / 'functions.json').read_text())
            expected = {int(item['address'], 16) for item in boundaries
                        if int(scope['application_floor'], 16) <= int(item['address'], 16) < int(scope['text_ceiling'], 16)}
            expected.update(int(address, 16) for address in scope['known_method_addresses'])
            entry['function_boundaries_in_selected_scope'] = len(expected)
            entry['function_boundaries_without_pseudocode'] = [hex(address) for address in sorted(expected - set(bodies))]
            entry['scope_limitations'] = scope['limitations']
        results.append(entry)
    (ROOT / 'decompilation-coverage.json').write_text(json.dumps(results, indent=2), encoding='utf-8')
    for entry in results:
        print(json.dumps({k: v for k, v in entry.items() if k != 'objc_methods_without_pseudocode'}))


if __name__ == '__main__':
    main()
