#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleBranchConditionKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleBranchConditionKey : ::System::Int32 {
    None = 0,
    RouteID = 1,
    WaveIndex = 2,
    RouteIsWin = 3,
    IsBattleFinished = 4,
    Stage = 5,
    IsAllDead = 6,
    HasMemberDead = 7,
    BattleUseRound = 8,
};
static_assert(sizeof(ExpeditionBattleBranchConditionKey) == 0x4, "ExpeditionBattleBranchConditionKey enum size mismatch");
} // namespace RPG::GameCore
