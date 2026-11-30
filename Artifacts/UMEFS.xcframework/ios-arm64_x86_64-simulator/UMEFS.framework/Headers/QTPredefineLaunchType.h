//
//  QTPredefineLaunchType.h
//  WPKCore
//
//  Created by 钰昭 on 2025/7/31.
//  Copyright © 2025 uc. All rights reserved.
//

#ifndef QTPredefineLaunchType_h
#define QTPredefineLaunchType_h

////冷启动的预定义类型
typedef NS_ENUM(NSInteger,UMPredefineLaunchType){
    UMPredefineLaunchType_DidFinishLaunchingEnd,//在didFinishLaunchingWithOptions的最后一句设置
    UMPredefineLaunchType_ViewDidLoadEnd,//在第一个ViewController的viewDidLoad函数的最后调用
    UMPredefineLaunchType_ViewDidAppearEnd//在第一个ViewController的viewDidAppear函数的最后调用
};

#endif /* QTPredefineLaunchType_h */
