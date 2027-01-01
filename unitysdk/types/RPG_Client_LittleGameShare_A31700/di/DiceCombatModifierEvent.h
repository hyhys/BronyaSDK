#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatModifierEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatModifierEvent : ::System::Int32 {
    OnTurnPrepare = 0,
    OnPreAttackerConfirmDice = 1,
    OnAttackerConfirmDice = 2,
    OnDefenderRollDice = 3,
    OnPreDefenderConfirmDice = 4,
    OnDefenderConfirmDice = 5,
    OnTurnEnd = 6,
    OnAfterRoll = 7,
    OnAttackSuccess = 8,
    OnAttackFailed = 9,
    OnDefendSuccess = 10,
    OnDefendFailed = 11,
    OnBeforeCombat = 12,
    OnAfterCombat = 13,
    OnDamage = 14,
    OnTakeDamage = 15,
};
static_assert(sizeof(DiceCombatModifierEvent) == 0x4, "DiceCombatModifierEvent enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
