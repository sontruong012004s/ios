"""Build a separate experimental 1.0.3 avoiding the Settings userspace reboot action.

Does not modify binaries or make this experimental build the default APT version.
"""
from pathlib import Path
import copy
import gzip
import io
import json
import plistlib
import tarfile
from repack_vizage_rootless import ar_read, ar_write, fields, digest, EXPECTED_SOURCE_SHA256

ROOT = Path(__file__).resolve().parents[1]
PLIST = 'var/jb/Library/PreferenceBundles/vizagesettings.bundle/Root.plist'
OUTPUT = ROOT / 'com.foxfort.vizage_1.0.3_iphoneos-arm64.deb'


def unpack_tar(blob):
    with tarfile.open(fileobj=io.BytesIO(blob), mode='r:*') as archive:
        return [(copy.copy(m), archive.extractfile(m).read() if m.isfile() else None) for m in archive]


def pack_tar(entries):
    buffer = io.BytesIO()
    with tarfile.open(fileobj=buffer, mode='w', format=tarfile.GNU_FORMAT) as archive:
        for member, content in entries:
            if content is not None:
                member.size = len(content)
            archive.addfile(member, io.BytesIO(content) if content is not None else None)
    return gzip.compress(buffer.getvalue(), compresslevel=9, mtime=0)


def regular(entries):
    return {m.name.removeprefix('./'): content for m, content in entries if m.isfile()}


def main():
    source = (ROOT / 'com.foxfort.vizage_1.0.2_iphoneos-arm64.deb').read_bytes()
    assert digest(source) == EXPECTED_SOURCE_SHA256
    members = ar_read(source)
    payload = unpack_tar(members['data.tar.gz'])
    original = regular(payload)
    configuration = plistlib.loads(original[PLIST])
    previous = copy.deepcopy(configuration)
    matches = [i for i, item in enumerate(configuration['items']) if item.get('action') == 'performUserSpaceReboot']
    assert len(matches) == 1
    index = matches[0]
    assert configuration['items'][index]['cell'] == 'PSButtonCell'
    configuration['items'][index] = {
        'cell': 'PSGroupCell',
        'label': 'Apply protection (1.0.3 experimental)',
        'footerText': 'Automatic userspace reboot has been removed from this settings page. '
                      'Settings controls still save their values. This build does not automatically '
                      'restart system services; some changes may not take effect immediately. '
                      'Do not use this build as proof that a reboot or jailbreak is safe on this device.'
    }
    # Keep every other item identical, apart from the displayed version footer.
    for item in configuration['items']:
        if isinstance(item.get('footerText'), str) and item['footerText'].startswith('v1.0.2 '):
            item['footerText'] = item['footerText'].replace('v1.0.2 ', 'v1.0.3 (experimental) ', 1)
    normalized = copy.deepcopy(configuration)
    normalized['items'][index] = previous['items'][index]
    for item in normalized['items']:
        if isinstance(item.get('footerText'), str) and item['footerText'].startswith('v1.0.3 (experimental) '):
            item['footerText'] = item['footerText'].replace('v1.0.3 (experimental) ', 'v1.0.2 ', 1)
    assert normalized == previous, 'Unexpected changes outside Apply entry and version footer'
    assert not any(item.get('action') == 'performUserSpaceReboot' for item in configuration['items'])
    changed = plistlib.dumps(configuration, fmt=plistlib.FMT_BINARY, sort_keys=False)
    for member, content in payload:
        if member.name.removeprefix('./') == PLIST:
            target = member
            break
    payload = [(member, changed if member is target else content) for member, content in payload]
    controls = unpack_tar(members['control.tar.gz'])
    assert len(controls) == 1 and controls[0][0].name.removeprefix('./') == 'control'
    old_control = controls[0][1].decode()
    control = old_control.replace('Version: 1.0.2\n', 'Version: 1.0.3\n')
    control = control.replace('Description: Unlock your device with your face\n',
                              'Description: Vizage - experimental Apply reboot mitigation\n'
                              ' Local 1.0.3 repack removes the Settings userspace reboot button.\n'
                              ' Not an official upstream release; device validation pending.\n')
    control = control.replace('Icon: file:///Library/', 'Icon: file:///var/jb/Library/')
    assert fields(control)['Version'] == '1.0.3'
    assert fields(control)['Depends'] == fields(old_control)['Depends']
    controls = [(controls[0][0], control.encode())]
    members['control.tar.gz'] = pack_tar(controls)
    members['data.tar.gz'] = pack_tar(payload)
    result = ar_write(members)
    rebuilt = ar_read(result)
    verified_entries = unpack_tar(rebuilt['data.tar.gz'])
    verified = regular(verified_entries)
    assert set(verified) == set(original)
    difference = [path for path in original if original[path] != verified[path]]
    assert difference == [PLIST], difference
    assert [(m.name, m.mode, m.uid, m.gid, m.type, m.linkname) for m, _ in payload] == [(m.name, m.mode, m.uid, m.gid, m.type, m.linkname) for m, _ in verified_entries]
    for item in configuration['items']:
        if item.get('key'):
            assert item in previous['items']
    actual = plistlib.loads(verified[PLIST])
    assert actual == configuration
    OUTPUT.write_bytes(result)
    report = {
        'version': '1.0.3', 'status': 'experimental mitigation; not device validated',
        'reported_device': 'iPhone 6s / iOS 15.8.8', 'dopamine_version': 'not supplied',
        'source_sha256': digest(source), 'package_sha256': digest(result),
        'changed_payload_files': difference,
        'unchanged_payload_files': len(original) - 1,
        'binary_changes': 0, 'settings_values_and_notifications_preserved': True,
        'removed_settings_action': 'performUserSpaceReboot',
        'retained_binary_method': 'performUserSpaceReboot remains in the unmodified binary; only the plist entry point is removed',
        'limitations': ['Root cause of reported hang not established without logs.',
                        'Does not correct independent crashes, memory pressure or conflicts while loading the tweak.',
                        'Does not automatically restart SpringBoard or system daemons; full settings activation is not guaranteed.',
                        'Not advertised as the default APT upgrade.']
    }
    (ROOT / 'VIZAGE-1.0.3-validation.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(f'Built {OUTPUT.name} ({len(result)} bytes); SHA256 {digest(result)}')
    print(f'Verified only Root.plist changed; {len(original)-1} other payload files and all binary bytes preserved.')


if __name__ == '__main__':
    main()
