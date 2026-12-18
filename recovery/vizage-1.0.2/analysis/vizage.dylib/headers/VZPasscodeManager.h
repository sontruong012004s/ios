// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPasscodeManager : NSObject
// encoding: B16@0:8; implementation: 0x658404
- (BOOL)isNativePasscodeSet;
// encoding: B16@0:8; implementation: 0x65844c
- (BOOL)isPasscodeSet;
// encoding: @16@0:8; implementation: 0x658498
- (id)getPasscode;
// encoding: B24@0:8@16; implementation: 0x658558
- (BOOL)isPasscodeNumeric:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x6585f4
- (void)setPasscode:(id)arg0;
// encoding: B40@0:8@16@24^@32; implementation: 0x6586bc
- (BOOL)changePasscodeFrom:(id)arg0 to:(id)arg1 outError:(id *)arg2;
// encoding: B24@0:8@16; implementation: 0x6586d8
- (BOOL)doesPasscodeMatch:(id)arg0;
// encoding: @40@0:8@16@24@32; implementation: 0x658740
- (id)encryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @40@0:8@16@24@32; implementation: 0x6588e8
- (id)decryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @16@0:8; implementation: 0x658394
+ (id)sharedInstance;
@end
