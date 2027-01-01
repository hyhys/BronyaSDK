#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureDungeonItemType : ::System::Int32 {
    AttackAdd = 1,
    DefenceAdd = 2,
    HPRecovery = 3,
    ExploreRecovery = 4,
    Buff = 5,
    KillEnemy = 6,
    ItemChest = 7,
};
static_assert(sizeof(TreasureDungeonItemType) == 0x4, "TreasureDungeonItemType enum size mismatch");
} // namespace RPG::GameCore
