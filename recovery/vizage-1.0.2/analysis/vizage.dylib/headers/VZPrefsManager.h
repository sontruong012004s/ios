// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPrefsManager : NSObject
// encoding: B16@0:8; implementation: 0x657fb8
- (BOOL)isTweak;
// encoding: @16@0:8; implementation: 0x658024
- (id)prefsPath;
// encoding: @16@0:8; implementation: 0x6580b0
- (id)getPrefs;
// encoding: v32@0:8@16@24; implementation: 0x658124
- (void)setPrefsObject:(id)arg0 forKey:(id)arg1;
// encoding: v24@0:8@16; implementation: 0x6581e0
- (void)removePrefsObjectForKey:(id)arg0;
// encoding: @24@0:8@16; implementation: 0x658274
- (id)prefsObjectForKey:(id)arg0;
// encoding: B24@0:8@16; implementation: 0x6582ec
- (BOOL)savePrefs:(id)arg0;
// encoding: @16@0:8; implementation: 0x657f48
+ (id)sharedInstance;
@end
