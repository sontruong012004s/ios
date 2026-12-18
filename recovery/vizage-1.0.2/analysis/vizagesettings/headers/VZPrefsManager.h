// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPrefsManager : NSObject
// encoding: B16@0:8; implementation: 0x61cb90
- (BOOL)isTweak;
// encoding: @16@0:8; implementation: 0x61cbfc
- (id)prefsPath;
// encoding: @16@0:8; implementation: 0x61cc88
- (id)getPrefs;
// encoding: v32@0:8@16@24; implementation: 0x61ccfc
- (void)setPrefsObject:(id)arg0 forKey:(id)arg1;
// encoding: v24@0:8@16; implementation: 0x61cdb8
- (void)removePrefsObjectForKey:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x61ce4c
- (id)prefsObjectForKey:(id)arg0;
// encoding: B24@0:8@16; implementation: 0x61cec4
- (BOOL)savePrefs:(id)arg0;
// encoding: @16@0:8; implementation: 0x61cb20
+ (id)sharedInstance;
@end
