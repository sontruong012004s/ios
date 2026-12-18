// Behavioral reconstruction from method assembly, pseudocode and selector stubs.
// Intended for ARC. Not yet compiled or validated against an iOS runtime.
#import "VZPrefsManager.h"

@implementation VZPrefsManager

+ (instancetype)sharedInstance {
    static VZPrefsManager *instance;
    @synchronized (self) {
        if (instance == nil) {
            instance = [[self alloc] init];
        }
    }
    return instance;
}

- (BOOL)isTweak {
    return ![[[NSBundle mainBundle] bundleIdentifier]
             isEqualToString:@"com.foxfort.vizage.app"];
}

- (NSString *)prefsPath {
    if ([self isTweak]) {
        return @"/var/jb/var/mobile/Library/Preferences/com.foxfort.vizagesettings.plist";
    }
    NSString *directory = [NSSearchPathForDirectoriesInDomains(
        NSDocumentDirectory, NSUserDomainMask, YES) firstObject];
    return [directory stringByAppendingPathComponent:@"com.foxfort.vizagesettings.plist"];
}

- (NSDictionary *)getPrefs {
    return [NSDictionary dictionaryWithContentsOfFile:[self prefsPath]] ?: @{};
}

- (void)setPrefsObject:(id)object forKey:(id)key {
    if (object == nil || key == nil) {
        return;
    }
    NSMutableDictionary *preferences = [[self getPrefs] mutableCopy];
    preferences[key] = object;
    [self savePrefs:[preferences copy]];
}

- (void)removePrefsObjectForKey:(id)key {
    if (key == nil) {
        return;
    }
    NSMutableDictionary *preferences = [[self getPrefs] mutableCopy];
    [preferences removeObjectForKey:key];
    [self savePrefs:[preferences copy]];
}

- (id)prefsObjectForKey:(id)key {
    return key != nil ? [[self getPrefs] objectForKey:key] : nil;
}

- (BOOL)savePrefs:(NSDictionary *)preferences {
    if ([self isTweak]) {
        [[NSUserDefaults standardUserDefaults]
            setPersistentDomain:preferences forName:@"com.foxfort.vizagesettings"];
    }
    return [preferences writeToFile:[self prefsPath] atomically:YES];
}

@end
