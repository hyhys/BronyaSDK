#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Info__WebViewAnimationOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Info__WebViewAnimationOptions : ::System::Int32 {
    None = 0,
    FadeInOut = 1,
    Loading = 2,
    All = 3,
};
static_assert(sizeof(MHYSDKC__Info__WebViewAnimationOptions) == 0x4, "MHYSDKC__Info__WebViewAnimationOptions enum size mismatch");
} // namespace MiHoYo::SDK
