#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournPersonaRoomBgColorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaRoomBgColorType : ::System::Int32 {
    None = 0,
    Red = 1,
    Blue = 2,
    Pink = 3,
    Green = 4,
    Purple = 5,
    Grey = 6,
};
static_assert(sizeof(RogueTournPersonaRoomBgColorType) == 0x4, "RogueTournPersonaRoomBgColorType enum size mismatch");
} // namespace RPG::GameCore
