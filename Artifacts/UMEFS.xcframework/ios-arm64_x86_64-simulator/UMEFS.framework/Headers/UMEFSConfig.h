//
//  UMEFSConfig.h
//  WPKCore
//
//  Created by zhangjunhua on 2021/12/13.
//  Copyright © 2021 uc. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef void (^QTAPMLogCollectStateCallback) (BOOL isWorking);

@interface UMEFSConfig : NSObject

+(UMEFSConfig*)defaultConfig;

/**
 *  启动模块监控开关，默认开启
 */
@property (nonatomic,assign) BOOL launchMonitorEnable;


/**
 *  内存模块监控开关，默认开启
 */
@property (nonatomic,assign) BOOL memMonitorEnable;

/**
 *  网络模块监控开关，默认开启
 */
@property (nonatomic,assign) BOOL networkEnable;


/**
 *  H5打通模块开关，默认开启
 */
@property (nonatomic,assign) BOOL javaScriptBridgeEnable;

/**
 *  OOM模块监控开关，默认开启
 */
@property (nonatomic,assign) BOOL oomMonitorEnable;

/**
 *  原生页面模块监控开关，默认开启
 */
@property (nonatomic,assign) BOOL pageMonitorEnable;

/**
 * 日志回捞模块开关，默认开启
 */
@property (nonatomic,assign) BOOL logCollectEnable;

/**
 * 日志回捞模块userId
 */
@property (nonatomic,copy) NSString *logCollectUserId;

/**
 * 初始化主动发送PV
 */
@property (nonatomic, assign) BOOL initSendPVEnable;

/**
 * 增加业务请求全链路监控
 */
@property (nonatomic, strong) NSDictionary* rumConfig;

/**
 * 日志回捞开关状态回调
 */
+ (void)registerLogCollectStateListener:(QTAPMLogCollectStateCallback)callback;

@end

NS_ASSUME_NONNULL_END
