//
//  UMEFSConfigure.h
//  WPKCore
//
//  Created by zhangjunhua on 2021/12/13.
//  Copyright © 2021 uc. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN
@class UMEFSConfig;

@interface UMEFSConfigure : NSObject


/**
 *  设置的各个模块的开启/关闭配置(需要在初始化appkey方法之前调用)
 */
+(void)setAPMConfig:(UMEFSConfig*_Nonnull)config;


//获取sdk版本号
+ (NSString *_Nonnull)getVersion;

/**
 *  设置自定义版本号和build版本号即子版本号 (需要在初始化appkey方法之前调用)
 */
+ (void)setAppVersion:( NSString * __nonnull )appVersion buildVersion:(NSString* __nullable)buildVersion;

/**
 *  @brief 设置APM的网络模块针对iOS13及以下系统的单独开关，以避免在同时集成NSURLProtocol和APM的网络模块的本身冲突引起崩溃。
 *  如果需要调用，在初始化UAPM网络模块前调用。
 *
 *  @param enable 指定开关。YES：(捕获iOS13及以下特定网络请求，默认开启)。NO:不捕获iOS13及以下特定网络请求。
 *
 *  @note 问题原因：同时集成NSURLProtocol和APM的网络模块的场景，先初始化APM的网络模块，再初始化NSURLProtocol的registerClass，会导致崩溃在iOS13及以下版本会崩溃，目前可以确定为iOS系统API引起的问题，iOS14无此问题。（先初始化NSURLProtocol的registerClass，再初始化APM的网络模块，是不会出现问题的）
 *  兼容iOS13及以下的初始化代码如下：
 *  @example:
 *  //确保NSURLProtocol的初始化在UMAPM的上面
 *  [NSURLProtocol registerClass:[UMURLProtocol class]];
 *
 *  [UMCrashConfigure enableNetwork:YES];
 *  [UMConfigure initWithAppkey:UMAPPKEY channel:@"App Store"];
 *
 *  @note
 *  此开关默认打开，在同时集成NSURLProtocol和APM的网络模块的场景时候，根据需要调用，如果按照上述初始化顺序，不需要调用。
 *
 *  @note 此函数关闭生效后，不会完全关闭网络模块，只是针对特定网络请求不再捕获，如果开发者能知道同时集成NSURLProtocol和APM的网络模块的场景的时候，最好通过调整初始化顺利来兼容所有场景，并在iOS13及以下版本测试兼容性。
 *  @note:其他场景下，不需要调用此函数。
 */
+(void)enableNetworkForProtocol:(BOOL)enable;

// 设置崩溃日志上传Host
+ (void) setLogUploadUrl: (NSString *) uploadUrl;

@end

NS_ASSUME_NONNULL_END
