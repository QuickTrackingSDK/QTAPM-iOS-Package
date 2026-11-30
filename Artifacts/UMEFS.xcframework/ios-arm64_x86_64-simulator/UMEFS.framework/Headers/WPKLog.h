//
//  WPKLog.h
//  WPKCore
//
//  Created by xc on 2018/5/24.
//  Copyright © 2018年 uc. All rights reserved.
//

#import <Foundation/Foundation.h>

#define WPKLOGC(s, ...) [WPKLog log:s, ##__VA_ARGS__]
#define WPKLOGUSER(s, ...) [WPKLog logToUser:s, ##__VA_ARGS__]

@interface WPKLog : NSObject

+ (void)setLogEnable:(BOOL)enable;

+ (void)log:(NSString *)format, ... NS_FORMAT_FUNCTION(1,2);



+ (void)logToUser:(NSString *)format, ... NS_FORMAT_FUNCTION(1,2);

@end
