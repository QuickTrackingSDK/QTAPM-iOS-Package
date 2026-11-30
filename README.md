# Quick Tracking iOS APM Swift Package

本仓库提供 iOS 性能与稳定性 SDK，最低支持 iOS 15.0。SwiftPM 产品为 `QTAPMSDK`。包版本 `2.3.8` 包含稳定性组件 `UMAPM` 2.2.4 和性能组件 `UMEFS` 2.3.8。 [APM 2.3.8 标签](https://github.com/QuickTrackingSDK/QTAPM-iOS-Package/tree/2.3.8)

## 在 Xcode 接入

1. 请 Quick Tracking 对接人为接入使用的 GitHub 账号开通 APM 和 QTCommon 两个私有仓库的 **Read** 权限。接受邀请后，在开发机配置 GitHub SSH 密钥。若组织要求 SSO，请为该密钥授权。 [APM 私有仓库](https://github.com/QuickTrackingSDK/QTAPM-iOS-Package) · [QTCommon 私有仓库](https://github.com/QuickTrackingSDK/QTCommon-iOS-Package)
2. 在 Xcode 打开 **File → Add Package Dependencies…**，添加 APM 的 SSH 地址，选择 **Exact Version** `2.3.8`，将 `QTAPMSDK` 添加到 App target。
3. APM 会传递引入 `QTCommonSDK`。包清单允许 QTCommon `1.10.6` 至低于 `1.10.8`。如需锁定公共基础版本，可用下方 QTCommon SSH 地址添加直接依赖，选择 **Exact Version** `1.10.6` 或 `1.10.7`。
4. 在该 App target 的 **Build Settings → Other Linker Flags** 保留 `$(inherited)` 和已有参数，为所用构建配置添加 `-ObjC`。若此前通过 CocoaPods 或手动导入了这些组件，切换时移除原链接入口，避免重复链接。

```text
ssh://git@github.com/QuickTrackingSDK/QTAPM-iOS-Package.git
ssh://git@github.com/QuickTrackingSDK/QTCommon-iOS-Package.git
```

## 在 Swift 中初始化

每次冷启动，先确认用户已同意隐私协议。使用 Quick Tracking 为 App 提供的主收数域名和 AppKey，先配置域名，再配置稳定性与性能组件，最后通过 QTCommon 统一初始化。按业务需要调整监控开关，并在初始化前提交配置。 [APM 基础集成](https://help.aliyun.com/zh/document_detail/2788320.html)

同时使用 A/B 实验时，在同一次 QTCommon 统一初始化返回后启动 A/B 实验。 [A/B 实验接入说明](https://github.com/QuickTrackingSDK/QTABTest-iOS-Package)

```swift
import QTCommon
import UMAPM
import UMEFS

func startQuickTrackingAPM(hasPrivacyConsent: Bool, appKey: String, primaryDomain: String) {
    guard hasPrivacyConsent else { return }
    QTConfigure.setCustomDomain(primaryDomain, standbyDomain: "")

    let stability = UMAPMConfig.default()
    UMCrashConfigure.setAPMConfig(stability)

    let performance = UMEFSConfig.default()
    UMEFSConfigure.setAPMConfig(performance)

    QTConfigure.initWithAppkey(appKey, channel: "App Store")
}
```
