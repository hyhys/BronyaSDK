#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournRoomType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournRoomType : ::System::Int32 {
    Unknown = 0,
    Boss = 1,
    Elite = 2,
    Battle = 3,
    Encounter = 4,
    Event = 5,
    Coin = 6,
    Shop = 7,
    Reward = 8,
    Adventure = 9,
    Respite = 10,
    Reforge = 11,
    Hidden = 12,
    Conversion = 13,
    Blank = 14,
    Puman = 15,
};
static_assert(sizeof(RogueTournRoomType) == 0x4, "RogueTournRoomType enum size mismatch");
} // namespace RPG::GameCore
