#import "SBWorkspaceEntity.h"

@class SBApplication, SBApplicationSceneHandle;

@interface SBApplicationSceneEntity : SBWorkspaceEntity

@property (nonatomic, readonly) SBApplicationSceneHandle *sceneHandle;
@property (nonatomic, readonly) SBApplication *application;

@end
