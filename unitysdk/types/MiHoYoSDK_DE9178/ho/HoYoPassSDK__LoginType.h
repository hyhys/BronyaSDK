#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__LoginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8341u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__LoginType : ::System::Int32 {
    Unknown = 0,
    Email = 1,
    Username = 2,
    Apple = 3,
    Facebook = 4,
    Google = 5,
    Twitter = 6,
    Steam = 7,
    NonExclusiveSteam = 8,
    Xbox = 9,
    Discord = 10,
};
static_assert(sizeof(HoYoPassSDK__LoginType) == 0x4, "HoYoPassSDK__LoginType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
