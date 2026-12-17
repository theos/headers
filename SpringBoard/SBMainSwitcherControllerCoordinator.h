#import <Foundation/Foundation.h>

@class SBSwitcherController;

API_AVAILABLE(ios(16.0))
@interface SBMainSwitcherControllerCoordinator : NSObject

+ (instancetype)sharedInstanceIfExists;
+ (SBSwitcherController *)_shim_activeSwitcherController API_AVAILABLE(ios(16.5));
- (SBSwitcherController *)_activeDisplaySwitcherController;

@end
