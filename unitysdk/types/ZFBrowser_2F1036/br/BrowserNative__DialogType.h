#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__DialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrowserNative__DialogType : ::System::Int32 {
    DLT_HIDE = 0,
    DLT_ALERT = 1,
    DLT_CONFIRM = 2,
    DLT_PROMPT = 3,
    DLT_PAGE_UNLOAD = 4,
    DLT_PAGE_RELOAD = 5,
    DLT_GET_AUTH = 6,
};
static_assert(sizeof(BrowserNative__DialogType) == 0x4, "BrowserNative__DialogType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
