#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattlePreloadPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62082u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattlePreloadPhase : ::System::Int32 {
    None = 0,
    BeforeEnterAdventure = 1,
    AfterEnterAdventure = 2,
    BeforeSwitchMap = 3,
    BeforeLeaveAdventure = 4,
    BeforeEnterBattle = 5,
    AfterEnterBattle = 6,
    BeforeRestartBattle = 7,
    BeforeLeaveBattle = 8,
    BeforeEnterBattleNew = 9,
    AfterEnterBattleNew = 10,
    BeforeLeaveBattleNew = 11,
};
static_assert(sizeof(BattlePreloadPhase) == 0x4, "BattlePreloadPhase enum size mismatch");
} // namespace RPG::Client
