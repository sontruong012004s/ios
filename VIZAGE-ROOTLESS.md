# Vizage rootless repack

Package: `com.foxfort.vizage`  
Version: `1.0.2+repack1`  
Architecture: `iphoneos-arm64`

This package reuses the original Vizage 1.0.2 rootless binaries and resources. It is **not a new build from recovered source**. The compressed payload is byte-identical to the original package, retaining both ARM64 and ARM64e slices, original file permissions and binary signatures.

The repack changes package metadata: a distinct version, an explicit repack description, and the package icon URL corrected to `/var/jb/Library/PreferenceBundles/vizagesettings.bundle/icon@3x.png`. The existing author, dependencies and conflicts are retained.

Add `https://sontruong012004s.github.io/ios/` in Sileo, refresh sources, and select Vizage `1.0.2+repack1`. Original dependencies, including Foxfort Tools >= 1.4.8 and PreferenceLoader, must be available from configured sources. Dependencies are not bundled into this package.

Reproduce from this repository with:

```powershell
python tools/repack_vizage_rootless.py
```

The script verifies the input hash, rootless paths, identical compressed payload, icon location, preserved dependencies and all APT package hashes. It updates only the Vizage entry in `Packages`, plus `Packages.gz` and `Release` checksums. The original `.deb` remains available.

No device installation or runtime validation has been performed for this repack.
