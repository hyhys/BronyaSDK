#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__ThirdpartyLoginMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__ThirdpartyLoginMethod : ::System::Int32 {
    Unknown = 0,
    Apple = 1,
    Facebook = 2,
    Google = 3,
    Twitter = 4,
    Steam = 5,
    NonExclusiveSteam = 6,
    Xbox = 7,
    Discord = 8,
};
static_assert(sizeof(HoYoPassSDK__ThirdpartyLoginMethod) == 0x4, "HoYoPassSDK__ThirdpartyLoginMethod enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
