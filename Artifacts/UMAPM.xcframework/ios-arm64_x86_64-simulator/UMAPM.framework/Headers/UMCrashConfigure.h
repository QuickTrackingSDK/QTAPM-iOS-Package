//
//  UMCrashConfigure.h
//  UMCrash
//
//  Created by wangkai on 2020/9/3.
//  Copyright © 2020 wangkai. All rights reserved.
//

#import <Foundation/Foundation.h>
typedef NSString *_Nullable(^CallbackBlock)(void);
FOUNDATION_EXPORT NSString * _Nonnull const UMReportExceptionNameForCSharp;
@class UMAPMConfig;

@interface UMCrashConfigure : NSObject
//获取sdk版本号
+ (NSString *_Nonnull)getVersion;

//return字符串不能大于256字节，大于部分将被截取
+ (void)setCrashCBBlock:(CallbackBlock _Nullable )cbBlock;


/**
 *  设置自定义版本号和build版本号即子版本号 (需要在初始化appkey方法之前调用)
 */
+ (void)setAppVersion:( NSString * __nonnull )appVersion buildVersion:(NSString* __nullable)buildVersion;


/**
 *  设置APM的各个模块的开启/关闭配置(需要在初始化appkey方法之前调用)
 */
+(void)setAPMConfig:(UMAPMConfig*_Nonnull)config;



/**
 *  上报自定义错误
 *  用户可以用SDK预定义的字符串UMReportExceptionNameForCSharp来传递csharp类型的自定义异常
 *  @name  名称   长度限制256字节以内，超过截断。
 *  @reason  错误原因 长度限制256字节以内，超过截断。
 *  @stackTrace  堆栈 长度限制100*1024字节以内，超过截断。
 *
 *  @example:
 *  // 日志类型唯一标识
 NSString* name = @"csharp";
 NSString* reason = @"csharp exception";

 NSArray* stackTrace = [NSArray arrayWithObjects:
                        @"msg: Exception: Exception, Attempted to divide by zero.",
                        @"UnityDemo+ExceptionProbe.NormalException () (at <unknown>:0)",
                        @"UnityDemo.TrigException (System.Int32 selGridInt) (at <unknown>:0)",
                        @"UnityDemo.OnGUI () (at <unknown>:0)",
                        nil];
 *
 *[UMCrashConfigure reportExceptionWithName:name reason:reason stackTrace:stackTrace];
 *
 *
 */
+(void)reportExceptionWithName:(NSString* _Nonnull)name
                        reason:(NSString* _Nonnull)reason
                    stackTrace:(NSArray* _Nonnull)stackTrace;

// 设置崩溃日志上传Host
+ (void)setLogUploadUrl:(NSString* _Nonnull)uploadUrl;

@end

