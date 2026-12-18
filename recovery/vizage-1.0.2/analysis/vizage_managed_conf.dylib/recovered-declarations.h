// Recovered metadata declarations; method bodies and exact C types are not recovered.
// Raw Objective-C type encodings accompany each selector. These declarations are for analysis.

// Class: VZPasscodeManager
// - isNativePasscodeSet | B16@0:8 | 0x69bc
// - isPasscodeSet | B16@0:8 | 0x69dc
// - getPasscode | @16@0:8 | 0x6a18
// - isPasscodeNumeric: | B24@0:8@16 | 0x6a90
// - setPasscode: | v24@0:8@16 | 0x6ae0
// - changePasscodeFrom:to:outError: | B40@0:8@16@24^@32 | 0x6b74
// - doesPasscodeMatch: | B24@0:8@16 | 0x6b90
// - encryptData:key:iv: | @40@0:8@16@24@32 | 0x6bb8
// - decryptData:key:iv: | @40@0:8@16@24@32 | 0x6cec
// + sharedInstance | @16@0:8 | 0x6964

// Class: VZPrefsManager
// - isTweak | B16@0:8 | 0x6e78
// - prefsPath | @16@0:8 | 0x6ea8
// - getPrefs | @16@0:8 | 0x6eec
// - setPrefsObject:forKey: | v32@0:8@16@24 | 0x6f30
// - removePrefsObjectForKey: | v24@0:8@16 | 0x6f9c
// - prefsObjectForKey: | @24@0:8@16 | 0x6ff0
// - savePrefs: | B24@0:8@16 | 0x7020
// + sharedInstance | @16@0:8 | 0x6e20
