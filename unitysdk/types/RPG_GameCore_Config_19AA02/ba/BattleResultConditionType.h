#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleResultConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleResultConditionType : ::System::Int32 {
    CDT_MonsterDie = 0,
    CDT_CharactorDie = 1,
    CDT_TrialCharactorDie = 2,
    CDT_TurnCountMatch = 3,
    CDT_MonsterHurt = 4,
    CDT_WaitCustomString = 5,
};
static_assert(sizeof(BattleResultConditionType) == 0x4, "BattleResultConditionType enum size mismatch");
} // namespace RPG::GameCore
