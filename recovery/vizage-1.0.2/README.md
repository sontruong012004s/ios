# Vizage 1.0.2 recovery artifacts

This workspace contains extracted binaries, recovered metadata, decompiler artifacts and a partially reconstructed source component. It is not a complete recovery of the original source.

- `control/`: package metadata.
- `payload/`: original binary files, property lists, images, and face model files.
- `analysis/`: binary metadata, strings, headers, selector mappings and assembly.
- `decompiled/`: generated C pseudocode and per-function success/failure indexes.
- `decompiled-application/`: canonical application-region exports, per-method pseudocode, scope and boundary-recovery reports. Earlier library exports in `decompiled/` are partial.
- `source/`: manually reconstructed Objective-C helper source, with provenance and limitations.
- `readable-config/`: nine original plists decoded to XML without modifying the payload.
- `inventory.json`: extracted file hashes, binary headers, and linked libraries.

No original source or build project was present in the package. A functional rebuild still requires reconstruction of the remaining implementation and an iOS toolchain. There is no new compiled package and no iPhone runtime validation.

## Extended binary analysis

Run `python analyze_vizage.py` from the workspace root after installing Capstone into `recovered/tools`.

Recovered 31 Objective-C classes and 427 method metadata entries across four ARM64 binary slices, with no metadata parsing errors. This is not a count of recovered method bodies. `analysis-summary.json` contains per-binary counts.

Each binary analysis directory now contains:

- `objc-metadata.json`: class names, selectors, raw type encodings and implementation addresses.
- `recovered-declarations.h`: commented declarations for inspection; not a compilable header.
- `symbols.json`: symbol table entries, including imports.
- `arm64.asm`: ARM64 disassembly of the `__text` section with recovered method/symbol labels. Embedded data may appear as instructions; this is not reconstructed C/Objective-C source.

Only the first ARM64 slice was analyzed; ARM64e was preserved in the extracted binaries.

## Additional structural recovery

Recovered 114 properties and 134 instance variables (including types, offsets and sizes), plus 20,327 function boundaries from LC_FUNCTION_STARTS. Protocol names are recorded when present; no categories were found in the analyzed category sections.

Run `python reconstruct_vizage.py` to generate the following in each binary analysis directory:

- `headers/`: 31 reconstructed class headers containing 409 callable method declarations, comments for 10 compiler-generated runtime methods, and eight unresolved block callback signatures. All 31 superclasses were recovered from local class records, chained imports or legacy dyld binds. The alert callback signature was reconstructed by following it unchanged into `UIAlertAction`'s handler argument. Four `cv::Mat` declarations use OpenCV headers, identified by matching type encodings and C++ symbols. These headers have not been validated by an iOS compiler.
- `methods/`: 427 individual method assembly files, bounded by the recovered function starts.
- `functions.json`: function ranges, sizes and available labels. Synthetic `sub_...` labels identify unnamed functions and are not recovered original names.

These artifacts do not implement the missing application logic. They cannot yet build a functional replacement package. `reconstruction-summary.json` records the declaration and method-file counts. All function ranges were checked for positive length and all 427 method assembly files contain instructions.

## Reconstructed implementation and decompiler coverage

`source/VZPrefsManager.m` reconstructs eight methods of the configuration helper, including the singleton, preference path selection, reads, writes and removal. Selectors, constants and control flow were checked against the ARM64 `vizage_managed_conf.dylib` artifacts. ARC ownership and descriptive source types were reconstructed; the component has not been compiled or runtime tested. See `source/README.md`.

`source/VZFace.m` reconstructs the face data model: initialization with UUID, dictionary/JPEG serialization and deserialization. The three strong properties generate six accessors and the ARC destructor, covering 10 metadata entries together with its three explicit methods. This is also uncompiled and not device validated.

`decompilation-coverage.json` records which recovered Objective-C method addresses have decompiled pseudocode and which do not. A successful decompiler export is not evidence of a behaviorally correct source implementation. `decompiled/*/summary.txt` marks completed exports; `decompile-index.tsv` records per-function failures.

The canonical application-region export contains 1,073 successful function decompilations, including all 427 known Objective-C methods. Its selection contains 1,078 function boundaries: one function (`vizage.dylib:0x640b44`) still times out after a separate 30-second retry, and four starts overlap existing Ghidra function bodies (`0x651638`, `0x65534c` in `vizage.dylib`; `0x61671c`, `0x61a430` in `vizagesettings`). These were recorded rather than forcibly splitting potentially shared code. The analysis passes for the two large binaries timed out; named methods and explicit function-start metadata were then used to recover additional application-region functions. Whole-binary analysis and third-party library decompilation are incomplete. Region selection is a heuristic, not proof that every application helper has been found.

`recover_objc_calls.py` resolves 734 selector stubs and 617 constant strings across the four ARM64 binaries. When a decompiler export exists, it also generates `decompiled-readable.c`, replacing anonymous stub calls with recovered selector aliases. These aliases do not supply missing C prototypes or restore Objective-C message syntax.

`block-descriptors.json` records candidates with embedded callback type signatures. Descriptor candidates have not all been mapped to their owning methods; untyped `@?` encodings alone cannot establish an exact callback prototype.

`resources-and-dependencies.json` lists linked libraries, configuration files, four NCNN model graphs and build evidence. Embedded OpenCV metadata identifies `4.5.0-pre` with static linkage; the exact source revision and NCNN version remain unknown.

Useful scripts from the workspace root:

1. `python analyze_vizage.py`: metadata and ARM64 assembly.
2. `python reconstruct_vizage.py`: class headers and individual method assembly.
3. `python recover_vizage_resources.py`: readable configuration and model inventory.
4. The saved Ghidra project is `recovered/ghidra-projects/VizageRecovery`, folder `ghidra-input`. Process it without auto-analysis using `ExportApplicationRecovery.py`, passing the absolute `recovered/vizage-1.0.2` directory. This script restores missing function-start boundaries where they do not overlap existing functions and exports the recorded scope. `RetryRecovery.py` retries recorded failures with a 30-second limit. `ExportRecovery.py` is an optional, potentially lengthy whole-binary export.
5. `python audit_vizage.py`: method-level pseudocode coverage and split method files.
6. `python recover_objc_calls.py`: selector aliases and constant strings.

Remaining work includes callback signature verification, reconstruction of camera/recognition/hook implementations from pseudocode, integration with matching library headers, a real build project, compilation and runtime validation. Do not treat generated pseudocode or placeholder declarations as a complete replacement tweak.
