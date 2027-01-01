#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct EAIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAIState : ::System::Int32 {
    Idle = 0,
    RollDice = 1,
    RerollDiceAction = 2,
    ConfirmDiceAction = 3,
    ConfirmDice = 4,
    UseLimitedDice = 5,
    UseLimitedDiceAction = 6,
    TacticsBuy = 7,
    TacticsUse = 8,
    SwapDice = 9,
};
static_assert(sizeof(EAIState) == 0x4, "EAIState enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
