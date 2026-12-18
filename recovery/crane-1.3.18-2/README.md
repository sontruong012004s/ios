# Crane 1.3.18-2 recovery

Input: `ios-repo/crane.deb`, package `com.opa334.crane`, architecture `iphoneos-arm64e`, with `rootless-compat >= 0.9` pre-dependency. This package contains installed files under `/Applications`, `/Library`, `/usr` and original mirror copies under `/var/mobile/Library/pkgmirror`. It should not be assumed to be a standard `/var/jb` rootless package.

- `control/`: original package metadata and installation/removal scripts. These scripts were extracted, never executed.
- `payload/`: original files, including independent installed and mirror binaries.
- `readable-config/`: plist files decoded into XML where supported.
- `analysis/`: strings, symbol tables, section information and linked libraries for each binary.
- `analysis/*/ghidra-functions.json`, `recovered-namespaces.json`, `recovered-declarations.txt`: inferred function signatures and class/namespace groupings; these are analysis declarations, not verified compilable headers.
- `ghidra-input/`: ARM64 Mach-O slices, individually named `installed__...` and `mirror__...`.
- `decompiled/`: Ghidra C pseudocode, per-function status indexes, individual function files and recovered function names.
- `inventory.json`: file hashes, modes, binary architectures and provenance.
- `recovery-summary.json`: actual export completion and function failure counts.

All 20 binary variants are analyzed separately because installed and mirrored copies differ. A completed decompiler export does not establish correct original source recovery. Unknown types, indirect calls and inferred calling conventions still require manual verification. Generated C is pseudocode, not a compilable project. No new `.deb` has been compiled, no package has been installed and nothing from this recovery has been published to GitHub.

All 20 exports completed: 9,582 functions produced pseudocode, with zero recorded export failures. Counts include both installed and mirror variants and can include stubs or library functions. This is not proof that every original function was identified. Ghidra emitted nonfatal cache-write/archive-disposal warnings in the restricted environment; original extraction hashes and completed export markers were verified separately.

Reproduce extraction with `python recover_crane.py`. Use the existing Ghidra scripts `ConfigureRecovery.py` and `ExportRecovery.py` to analyze `ghidra-input`. Run `python summarize_crane.py` after exports finish to verify every extracted regular-file hash, split functions and build `recovered/crane-recovery.zip`.
