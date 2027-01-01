#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__ZFBInitialSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40983u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cefPath = 0x0u;
    static constexpr ::std::size_t kField_localePath = 0x8u;
    static constexpr ::std::size_t kField_subprocessFile = 0x10u;
    static constexpr ::std::size_t kField_userAgent = 0x18u;
    static constexpr ::std::size_t kField_logFile = 0x20u;
    static constexpr ::std::size_t kField_profilePath = 0x28u;
    static constexpr ::std::size_t kField_acceptLanguage = 0x30u;
    static constexpr ::std::size_t kField_debugPort = 0x38u;
    static constexpr ::std::size_t kField_multiThreadedMessageLoop = 0x3Cu;
    static constexpr ::std::size_t kField_hostProcessId = 0x40u;
    static constexpr ::std::size_t kField_reportSettings = 0x44u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__ZFBInitialSettings_TypeDefinitionIndex = 40983u;
#pragma pack(push, 1)
struct BrowserNative__ZFBInitialSettings {
    ::System::String* cefPath; // 0x0
    ::System::String* localePath; // 0x8
    ::System::String* subprocessFile; // 0x10
    ::System::String* userAgent; // 0x18
    ::System::String* logFile; // 0x20
    ::System::String* profilePath; // 0x28
    ::System::String* acceptLanguage; // 0x30
    ::System::Int32 debugPort; // 0x38
    ::System::Int32 multiThreadedMessageLoop; // 0x3C
    ::System::Int32 hostProcessId; // 0x40
    ::System::Int32 reportSettings; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__ZFBInitialSettings) == 0x48, "BrowserNative__ZFBInitialSettings size mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, cefPath) == 0x0, "BrowserNative__ZFBInitialSettings.cefPath offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, localePath) == 0x8, "BrowserNative__ZFBInitialSettings.localePath offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, subprocessFile) == 0x10, "BrowserNative__ZFBInitialSettings.subprocessFile offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, userAgent) == 0x18, "BrowserNative__ZFBInitialSettings.userAgent offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, logFile) == 0x20, "BrowserNative__ZFBInitialSettings.logFile offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, profilePath) == 0x28, "BrowserNative__ZFBInitialSettings.profilePath offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, acceptLanguage) == 0x30, "BrowserNative__ZFBInitialSettings.acceptLanguage offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, debugPort) == 0x38, "BrowserNative__ZFBInitialSettings.debugPort offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, multiThreadedMessageLoop) == 0x3C, "BrowserNative__ZFBInitialSettings.multiThreadedMessageLoop offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, hostProcessId) == 0x40, "BrowserNative__ZFBInitialSettings.hostProcessId offset mismatch");
static_assert(offsetof(BrowserNative__ZFBInitialSettings, reportSettings) == 0x44, "BrowserNative__ZFBInitialSettings.reportSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
