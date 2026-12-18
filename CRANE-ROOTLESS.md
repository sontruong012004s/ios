# Crane rootless repack

Version `1.3.18-2+repack1`, architecture `iphoneos-arm64`.

Restored from the original `crane.deb` package's `var/mobile/Library/pkgmirror` files and embedded package metadata. All payload files are relocated to `/var/jb`; their contents, binary signatures and archive permissions are preserved. The mirrored launch daemon already targets `/var/jb/usr/local/libexec/cranehelperd`, and binaries contain rootless library search paths. The original rootless installation/removal scripts are retained, not executed during packaging.

This is not compiled from recovered source and has not been installed or runtime tested. It targets standard `/var/jb` rootless environments, not the `iphoneos-arm64e` compatibility wrapper. Dependencies from the original mirror metadata are retained and must be provided by configured sources (AltList, libSandy, libundirect, PreferenceLoader and substrate).

Add `https://sontruong012004s.github.io/ios/` in Sileo and refresh sources. Reproduce with `python tools/repack_crane_rootless.py` from the repository root. The original `crane.deb` is retained.
