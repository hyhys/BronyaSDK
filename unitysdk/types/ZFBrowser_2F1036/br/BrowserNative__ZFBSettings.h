#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__ZFBSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bgR = 0x0u;
    static constexpr ::std::size_t kField_bgG = 0x4u;
    static constexpr ::std::size_t kField_bgB = 0x8u;
    static constexpr ::std::size_t kField_bgA = 0xCu;
    static constexpr ::std::size_t kField_offscreen = 0x10u;
    static constexpr ::std::size_t kField_hostProcessId = 0x14u;
    static constexpr ::std::size_t kField_reportEvents = 0x18u;
    static constexpr ::std::size_t kField_hostHWnd = 0x1Cu;
    static constexpr ::std::size_t kField_acceptLanguage = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__ZFBSettings_TypeDefinitionIndex = 40984u;
#pragma pack(push, 1)
struct BrowserNative__ZFBSettings {
    ::System::Int32 bgR; // 0x0
    ::System::Int32 bgG; // 0x4
    ::System::Int32 bgB; // 0x8
    ::System::Int32 bgA; // 0xC
    ::System::Int32 offscreen; // 0x10
    ::System::Int32 hostProcessId; // 0x14
    ::System::Int32 reportEvents; // 0x18
    ::System::Int32 hostHWnd; // 0x1C
    ::System::String* acceptLanguage; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__ZFBSettings) == 0x28, "BrowserNative__ZFBSettings size mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, bgR) == 0x0, "BrowserNative__ZFBSettings.bgR offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, bgG) == 0x4, "BrowserNative__ZFBSettings.bgG offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, bgB) == 0x8, "BrowserNative__ZFBSettings.bgB offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, bgA) == 0xC, "BrowserNative__ZFBSettings.bgA offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, offscreen) == 0x10, "BrowserNative__ZFBSettings.offscreen offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, hostProcessId) == 0x14, "BrowserNative__ZFBSettings.hostProcessId offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, reportEvents) == 0x18, "BrowserNative__ZFBSettings.reportEvents offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, hostHWnd) == 0x1C, "BrowserNative__ZFBSettings.hostHWnd offset mismatch");
static_assert(offsetof(BrowserNative__ZFBSettings, acceptLanguage) == 0x20, "BrowserNative__ZFBSettings.acceptLanguage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
