#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformanceCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattlePerformanceCondition : ::System::Int32 {
    UseSkill = 0,
    BattleStart = 1,
    EndUseSkill = 2,
    UseInsertAbility = 3,
    EndUseInsertAbility = 4,
    SpecialWin = 5,
    TurnBegin = 6,
    CharacterDie = 7,
    ClientLevelGraphOperation = 8,
    EndAction = 9,
};
static_assert(sizeof(BattlePerformanceCondition) == 0x4, "BattlePerformanceCondition enum size mismatch");
} // namespace RPG::GameCore
