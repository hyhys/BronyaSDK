#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightModifierEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightModifierEffectType : ::System::Int32 {
    None = 0,
    ChangeRole = 1,
    EnhancedGrid = 2,
    SellRole = 3,
    UpgradeRole = 4,
    InsertNode = 5,
    NpcBonus = 6,
    UpgradeEquipByRole = 7,
    SnapshotRoleAndAddLater = 8,
    ChangeRoleByRandomPos = 9,
};
static_assert(sizeof(GridFightModifierEffectType) == 0x4, "GridFightModifierEffectType enum size mismatch");
} // namespace RPG::Client
