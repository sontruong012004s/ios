// Reconstructed declarations only; no method implementations.
// Aggregate types, block signatures and external declarations may require manual recovery.
#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import <UIKit/UIKit.h>

// Recovered superclass: NSObject; import its header before using this declaration.
@interface VZPasscodeManager : NSObject
// encoding: B16@0:8; implementation: 0x69bc
- (BOOL)isNativePasscodeSet;
// encoding: B16@0:8; implementation: 0x69dc
- (BOOL)isPasscodeSet;
// encoding: @16@0:8; implementation: 0x6a18
- (id)getPasscode;
// encoding: B24@0:8@16; implementation: 0x6a90
- (BOOL)isPasscodeNumeric:(id)arg0;
// encoding: v24@0:8@16; implementation: 0x6ae0
- (void)setPasscode:(id)arg0;
// encoding: B40@0:8@16@24^@32; implementation: 0x6b74
- (BOOL)changePasscodeFrom:(id)arg0 to:(id)arg1 outError:(id *)arg2;
// encoding: B24@0:8@16; implementation: 0x6b90
- (BOOL)doesPasscodeMatch:(id)arg0;
// encoding: @40@0:8@16@24@32; implementation: 0x6bb8
- (id)encryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @40@0:8@16@24@32; implementation: 0x6cec
- (id)decryptData:(id)arg0 key:(id)arg1 iv:(id)arg2;
// encoding: @16@0:8; implementation: 0x6964
+ (id)sharedInstance;
@end
