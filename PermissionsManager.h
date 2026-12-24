//
//  PermissionsManager.h
//  Scroll Reverser
//
//  Created by Nicholas Moore on 21/11/2019.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

extern NSString *const PermissionsManagerKeyAccessibilityEnabled;
extern NSString *const PermissionsManagerKeyHasAllRequiredPermissions;

@interface PermissionsManager : NSObject

- (void)refresh;
@property (readonly) BOOL hasAllRequiredPermissions;

- (void)requestAccessibilityPermission;
- (void)openAccessibilityPrefs;
@property (readonly, getter=isAccessibilityRequired) BOOL accessibilityRequired;
@property (readonly, getter=isAccessibilityEnabled) BOOL accessibilityEnabled;
@property (readonly, getter=isAccessibilityRequested) BOOL accessibilityRequested;
// macOS 27.3 and later: the permission is granted in System & App Protection Override, where the user must add the app
@property (readonly, getter=isProtectionOverrideRequired) BOOL protectionOverrideRequired;

@end

NS_ASSUME_NONNULL_END
