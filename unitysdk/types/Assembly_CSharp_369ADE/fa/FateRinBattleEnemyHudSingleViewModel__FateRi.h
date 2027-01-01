#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudSingleViewModel__FateRinBattleEnemyHudSingleViewModelMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleEnemyHudSingleViewModel__FateRinBattleEnemyHudSingleViewModelMessage : ::System::Int32 {
    None = 0,
    OnIntentChange = 1,
    OnHPChange = 2,
    OnPhaseChange = 3,
    OnIsHudShowChange = 4,
    OnAliveStateChange = 5,
};
static_assert(sizeof(FateRinBattleEnemyHudSingleViewModel__FateRinBattleEnemyHudSingleViewModelMessage) == 0x4, "FateRinBattleEnemyHudSingleViewModel__FateRinBattleEnemyHudSingleViewModelMessage enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
