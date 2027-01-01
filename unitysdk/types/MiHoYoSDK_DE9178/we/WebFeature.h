#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct WebFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebFeature : ::System::Int32 {
    None = 0,
    TimeoutEnable = 1,
    HandleWebError = 2,
    NavigationBarEnable = 2,
    All = 255,
};
static_assert(sizeof(WebFeature) == 0x4, "WebFeature enum size mismatch");
} // namespace MiHoYo::SDK
