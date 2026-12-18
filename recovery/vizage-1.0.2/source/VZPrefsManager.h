// Reconstructed from vizage_managed_conf.dylib ARM64, not original source.
#import <Foundation/Foundation.h>

@interface VZPrefsManager : NSObject
+ (instancetype)sharedInstance;
- (BOOL)isTweak;
- (NSString *)prefsPath;
- (NSDictionary *)getPrefs;
- (void)setPrefsObject:(id)object forKey:(id)key;
- (void)removePrefsObjectForKey:(id)key;
- (id)prefsObjectForKey:(id)key;
- (BOOL)savePrefs:(NSDictionary *)preferences;
@end
