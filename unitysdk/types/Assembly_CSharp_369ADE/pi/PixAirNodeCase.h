#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirNodeCase : ::System::Int32 {
    None = 0,
    Battle = 12,
    NodeContents = 2,
    Shop = 9,
    Supply = 1,
    EnemyLoot = 14,
    Event = 3,
    UpgradeEquip = 1130,
    BattleSettlement = 1131,
    UpgradeEquipDialog = 1132,
    GameSettlement = 1133,
    Enchant = 1134,
};
static_assert(sizeof(PixAirNodeCase) == 0x4, "PixAirNodeCase enum size mismatch");
} // namespace RPG::Client::PixAir
