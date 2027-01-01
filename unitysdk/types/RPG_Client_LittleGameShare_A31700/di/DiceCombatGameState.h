#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37789u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatGameState : ::System::Byte {
    WaitPlayerEnterAndLoading = 1u,
    Coin = 2u,
    TurnPrepare = 3u,
    TacticsBuy = 4u,
    AttackerRollDice = 5u,
    AttackerSwapDice = 6u,
    PreAttackerConfirmDiceModifier = 7u,
    AttackerConfirmDiceModifier = 8u,
    DefenderRollDice = 9u,
    DefenderSwapDice = 10u,
    PreDefenderConfirmDiceModifier = 11u,
    DefenderConfirmDiceModifier = 12u,
    Combat = 13u,
    TurnEnd = 14u,
    GameFinish = 15u,
};
static_assert(sizeof(DiceCombatGameState) == 0x1, "DiceCombatGameState enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
