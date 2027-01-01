#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlayerOutfitSlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerOutfitSlotType : ::System::Int32 {
    None = 0,
    Coat = 1,
    HeadDecor = 11,
    BackDecor = 13,
    Weapon_Warrior = 21,
    Weapon_Shaman = 24,
    Weapon_Knight = 26,
    Weapon_Memory = 28,
    Weapon_Elation = 29,
};
static_assert(sizeof(PlayerOutfitSlotType) == 0x4, "PlayerOutfitSlotType enum size mismatch");
} // namespace RPG::GameCore
