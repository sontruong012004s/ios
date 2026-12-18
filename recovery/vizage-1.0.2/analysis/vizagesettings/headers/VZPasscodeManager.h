// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPasscodeManager : NSObject
// encoding: B16@0:8; implementation: 0x61cfdc
- (BOOL)isNativePasscodeSet;
// encoding: B16@0:8; implementation: 0x61d024
- (BOOL)isPasscodeSet;
// encoding: @16@0:8; implementation: 0x61d070
- (id)getPasscode;
// encoding: B24@0:8@16; implementation: 0x61d130
- (BOOL)isPasscodeNumeric:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x61d1cc
- (void)setPasscode:(id)arg0;
// encoding: B40@0:8@16@24^@32; implementation: 0x61d294
- (BOOL)changePasscodeFrom:(id)arg0 to:(id)arg1 outError:(id *)arg2;
// encoding: B24@0:8@16; implementation: 0x61d2b0
- (BOOL)doesPasscodeMatch:(id)arg0;
// encoding: @40@0:8@16@24@32; implementation: 0x61d318
- (id)encryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @40@0:8@16@24@32; implementation: 0x61d4c0
- (id)decryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @16@0:8; implementation: 0x61cf6c
+ (id)sharedInstance;
@end
