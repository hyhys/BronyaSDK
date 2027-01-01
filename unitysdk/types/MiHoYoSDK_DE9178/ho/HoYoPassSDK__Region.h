#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__Region_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8353u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__Region : ::System::Int32 {
    Default = 0,
    SG = 1,
    US = 2,
    EU = 3,
};
static_assert(sizeof(HoYoPassSDK__Region) == 0x4, "HoYoPassSDK__Region enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
