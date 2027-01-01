#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleItemProgressPrefabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25859u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleItemProgressPrefabType : ::System::Int32 {
    RogueFormula = 0,
    FightActivity = 1,
    ActivityFinalityBattle = 2,
};
static_assert(sizeof(BattleItemProgressPrefabType) == 0x4, "BattleItemProgressPrefabType enum size mismatch");
} // namespace RPG::GameCore
