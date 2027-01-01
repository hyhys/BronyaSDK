#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudViewModel__FateRinBattleEnemyHudViewModelMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleEnemyHudViewModel__FateRinBattleEnemyHudViewModelMessage : ::System::Int32 {
    None = 0,
    OnLevelGameModeStateChangedEvent = 1,
};
static_assert(sizeof(FateRinBattleEnemyHudViewModel__FateRinBattleEnemyHudViewModelMessage) == 0x4, "FateRinBattleEnemyHudViewModel__FateRinBattleEnemyHudViewModelMessage enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
