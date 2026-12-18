# Reconstructed source

`VZPrefsManager.h` and `VZPrefsManager.m` reconstruct all eight methods of the preferences helper in the ARM64 slice of `vizage_managed_conf.dylib`.

Evidence is in `../decompiled/vizage_managed_conf.dylib/methods/` and `../analysis/vizage_managed_conf.dylib/objc-selector-stubs.json`. The fixed preferences path is decoded from the original constant at `0x8258`; it was preserved verbatim. Explicit class inheritance was recovered from the dyld bind stream.

The Objective-C syntax, descriptive parameter types, ARC ownership handling and local names were reconstructed. They are not recovered original source text. The control flow, selectors and constants were checked against binary-derived artifacts, but the source has not been compiled with an iOS SDK or tested on a device. It is a helper component, not a functioning replacement for the complete tweak.

`VZFace.h` and `VZFace.m` reconstruct the face data model from `vizage.dylib`: three explicit methods, six synthesized strong property accessors and the ARC destructor (10 metadata entries). The initializer creates a UUID; dictionary serialization stores `identifier`, `featureVector` and JPEG data using quality `0.75`; deserialization restores those fields. Nil handling follows the observed code without adding validation that the original lacks. Evidence is in `../decompiled/vizage.dylib/methods/657244.c`, `657328.c`, `65744c.c`, the class metadata and resolved selector stubs. Exact original source text and compiler-generated instruction sequences are not recovered.
