#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraGameStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43610u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraGameStage : ::System::Int32 {
    None = 0,
    Ready = 1,
    OnGameStart = 2,
    PreBattle = 3,
    InBattle = 4,
    AfterBattleBeforeDeath = 5,
    AfterBattleInDeath = 6,
    GameSettle = 7,
    TransitionBetweenWorks = 8,
};
static_assert(sizeof(ChimeraGameStage) == 0x4, "ChimeraGameStage enum size mismatch");
} // namespace RPG::Client::LittleGame
