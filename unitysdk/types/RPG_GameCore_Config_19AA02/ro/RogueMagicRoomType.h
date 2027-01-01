#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicRoomType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicRoomType : ::System::Int32 {
    Unknown = 0,
    Boss = 1,
    Battle = 2,
    Encounter = 3,
    Event = 4,
    Reward = 5,
    Wealth = 6,
    Shop = 7,
    Reforge = 8,
    Adventure = 9,
    Elite = 10,
};
static_assert(sizeof(RogueMagicRoomType) == 0x4, "RogueMagicRoomType enum size mismatch");
} // namespace RPG::GameCore
