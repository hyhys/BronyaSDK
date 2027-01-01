#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct WebDelegate__WebViewAnimationOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebDelegate__WebViewAnimationOptions : ::System::Int32 {
    None = 0,
    FadeInOut = 1,
    Loading = 2,
    All = 3,
};
static_assert(sizeof(WebDelegate__WebViewAnimationOptions) == 0x4, "WebDelegate__WebViewAnimationOptions enum size mismatch");
} // namespace MiHoYo::SDK
