// swift-tools-version: 5.6
import PackageDescription

let package = Package(
    name: "QTAPM-iOS-Package",
    platforms: [.iOS(.v15)],
    products: [.library(name: "QTAPMSDK", targets: ["QTAPMLinkage"])],
    dependencies: [
        .package(
            url: "ssh://git@github.com/QuickTrackingSDK/QTCommon-iOS-Package.git",
            "1.10.6"..<"1.10.8"
        ),
    ],
    targets: [
        .binaryTarget(name: "UMAPM", path: "Artifacts/UMAPM.xcframework"),
        .binaryTarget(name: "UMEFS", path: "Artifacts/UMEFS.xcframework"),
        .target(
            name: "QTAPMLinkage",
            dependencies: [
                .product(name: "QTCommonSDK", package: "qtcommon-ios-package"),
                "UMAPM",
                "UMEFS",
            ]
        ),
    ]
)
