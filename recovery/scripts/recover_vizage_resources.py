"""Decode configuration and record model/build evidence without modifying payload."""
from pathlib import Path
import json
import plistlib

ROOT = Path('recovered/vizage-1.0.2')


def main():
    configurations = []
    for path in (ROOT / 'payload').rglob('*.plist'):
        relative = path.relative_to(ROOT / 'payload')
        parsed = plistlib.loads(path.read_bytes())
        output = ROOT / 'readable-config' / relative
        output.parent.mkdir(parents=True, exist_ok=True)
        output.write_bytes(plistlib.dumps(parsed, fmt=plistlib.FMT_XML, sort_keys=False))
        configurations.append({'path': str(relative), 'keys': list(parsed) if isinstance(parsed, dict) else []})
    models = []
    for path in (ROOT / 'payload').rglob('*.param'):
        lines = path.read_text().splitlines()
        layers, blobs = map(int, lines[1].split())
        models.append({'name': path.name, 'layers': layers, 'blobs': blobs,
                       'layer_types': sorted(set(line.split()[0] for line in lines[2:] if line.strip())),
                       'weights_present': path.with_suffix('.bin').exists()})
    inventory = json.loads((ROOT / 'inventory.json').read_text())
    report = {'configuration_files': configurations, 'models': models,
              'linked_libraries': {b['path'].split('/')[-1]: b['linked_libraries'] for b in inventory['binaries']},
              'build_evidence': {'opencv': '4.5.0-pre', 'opencv_linkage': 'static (embedded build string)',
                                 'opencv_source_revision': 'unknown',
                                 'ncnn': 'embedded symbols and model files; exact version unknown',
                                 'original_compiler': 'Apple clang 12.0.5.12050022 (embedded OpenCV build string)',
                                 'note': 'Third-party library build evidence does not identify all original tweak build settings.'}}
    (ROOT / 'resources-and-dependencies.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(f'Decoded {len(configurations)} plists and inventoried {len(models)} model graphs.')


if __name__ == '__main__':
    main()
