#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct WebViewOpenActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebViewOpenActionType : ::System::Int32 {
    InApp = 0,
    InBrowser = 1,
};
static_assert(sizeof(WebViewOpenActionType) == 0x4, "WebViewOpenActionType enum size mismatch");
} // namespace MiHoYo::SDK
