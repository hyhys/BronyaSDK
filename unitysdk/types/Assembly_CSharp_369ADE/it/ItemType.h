#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemType : ::System::Int32 {
    Obstacle = 0,
    SpeedUp = 1,
    SkillEnergy = 2,
    Boom = 3,
};
static_assert(sizeof(ItemType) == 0x4, "ItemType enum size mismatch");
} // namespace RPG::Client::ParkourGame
