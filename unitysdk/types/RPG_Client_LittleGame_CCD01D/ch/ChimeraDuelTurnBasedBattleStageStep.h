#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelTurnBasedBattleStageStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTurnBasedBattleStageStep : ::System::Int32 {
    None = 0,
    SummonStage = 1,
    TurnBegin = 2,
    BeforeAction = 3,
    Action = 4,
    AfterAction = 5,
    TurnSettle = 6,
    Count = 7,
};
static_assert(sizeof(ChimeraDuelTurnBasedBattleStageStep) == 0x4, "ChimeraDuelTurnBasedBattleStageStep enum size mismatch");
} // namespace RPG::Client::LittleGame
