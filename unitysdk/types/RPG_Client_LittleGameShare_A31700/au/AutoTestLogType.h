#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct AutoTestLogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoTestLogType : ::System::Int32 {
    Start = 0,
    End = 1,
    AddModifier = 2,
    UpdateModifier = 3,
    RemoveModifier = 4,
    AttackerRollDice = 5,
    AttackerUseLimitedDice = 6,
    DefenderRollDice = 7,
    DefenderUseLimitedDice = 8,
    AttackerConfirm = 9,
    DefenderConfirm = 10,
    AttackDamage = 11,
    DirectDamage = 12,
    StrikeBackDamage = 13,
    Heal = 14,
    InsertAbility = 15,
};
static_assert(sizeof(AutoTestLogType) == 0x4, "AutoTestLogType enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
