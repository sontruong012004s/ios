// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPrefsManager : NSObject
// encoding: B16@0:8; implementation: 0x6e78
- (BOOL)isTweak;
// encoding: @16@0:8; implementation: 0x6ea8
- (id)prefsPath;
// encoding: @16@0:8; implementation: 0x6eec
- (id)getPrefs;
// encoding: v32@0:8@16@24; implementation: 0x6f30
- (void)setPrefsObject:(id)arg0 forKey:(id)arg1;
// encoding: v24@0:8@16; implementation: 0x6f9c
- (void)removePrefsObjectForKey:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x6ff0
- (id)prefsObjectForKey:(id)arg0;
// encoding: B24@0:8@16; implementation: 0x7020
- (BOOL)savePrefs:(id)arg0;
// encoding: @16@0:8; implementation: 0x6e20
+ (id)sharedInstance;
@end
