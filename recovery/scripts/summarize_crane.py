"""Verify original extraction and summarize actual Ghidra export coverage."""
from pathlib import Path
import csv
import hashlib
import json
import re
import zipfile

ROOT = Path('recovered/crane-1.3.18-2')


def main():
    inventory = json.loads((ROOT / 'inventory.json').read_text())
    assert hashlib.sha256(Path(inventory['source']).read_bytes()).hexdigest() == inventory['sha256']
    for entry in inventory['files']:
        if 'sha256' in entry:
            assert hashlib.sha256((ROOT / entry['path']).read_bytes()).hexdigest() == entry['sha256']
    summary = []
    for binary in inventory['binaries']:
        folder = ROOT / 'decompiled' / binary['identifier']
        index = folder / 'decompile-index.tsv'
        entries = []
        if index.exists():
            with index.open(encoding='utf-8') as stream:
                entries = list(csv.DictReader(stream, delimiter='\t'))
        summary.append({'binary': binary['identifier'], 'complete': (folder / 'summary.txt').exists(),
                        'functions_decompiled': sum(e.get('status') == 'ok' for e in entries),
                        'failures': [e for e in entries if e.get('status') != 'ok']})
        if (folder / 'decompiled.c').exists():
            text = (folder / 'decompiled.c').read_text(encoding='utf-8')
            matches = list(re.finditer(r'^/\* Address: ([0-9a-fA-F]+) \| (.*?) \*/$', text, re.M))
            dest = folder / 'functions'
            dest.mkdir(exist_ok=True)
            for i, match in enumerate(matches):
                end = matches[i + 1].start() if i + 1 < len(matches) else len(text)
                (dest / (match.group(1) + '.c')).write_text(text[match.start():end], encoding='utf-8')
            (folder / 'recovered-function-names.txt').write_text('\n'.join(m.group(2) for m in matches), encoding='utf-8')
    (ROOT / 'recovery-summary.json').write_text(json.dumps(summary, indent=2), encoding='utf-8')
    for entry in summary:
        print(entry['binary'], entry['functions_decompiled'], 'complete', entry['complete'], 'failed', len(entry['failures']))
    if not all(entry['complete'] for entry in summary):
        print('Exports still running; no final archive generated.')
        return
    report = ['# Crane recovery status', '',
              f'Extracted regular files: {sum("sha256" in e for e in inventory["files"])}',
              f'Completed binary exports: {len(summary)}',
              f'Successful decompilations (including mirrored variants): {sum(e["functions_decompiled"] for e in summary)}',
              f'Failed decompilations: {sum(len(e["failures"]) for e in summary)}', '',
              '| Binary | Functions | Failed |', '| --- | ---: | ---: |']
    for entry in summary:
        report.append(f'| {entry["binary"]} | {entry["functions_decompiled"]} | {len(entry["failures"])} |')
    report += ['', 'Counts include installed and pkgmirror variants separately. A successful decompilation is generated pseudocode, not verified original source or a compilable implementation.',
               'See the analysis log for analyzer warnings. Device behavior and compilation have not been tested.']
    (ROOT / 'RECOVERY_STATUS.md').write_text('\n'.join(report) + '\n', encoding='utf-8')
    with zipfile.ZipFile('recovered/crane-recovery.zip', 'w', zipfile.ZIP_DEFLATED) as archive:
        for path in ROOT.rglob('*'):
            if path.is_file():
                archive.write(path, 'crane-1.3.18-2/' + path.relative_to(ROOT).as_posix())
        for script in ('recover_crane.py', 'summarize_crane.py'):
            archive.write(script, 'scripts/' + script)
    print('Verified all original hashes and generated recovered/crane-recovery.zip')


if __name__ == '__main__':
    main()
