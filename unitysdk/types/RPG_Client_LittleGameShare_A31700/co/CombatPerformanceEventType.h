#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct CombatPerformanceEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38021u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CombatPerformanceEventType : ::System::Byte {
    AttackerCutin = 0u,
    AttackerCutinAnimation = 1u,
    TriggerAttackEffect = 2u,
    AttackerCutout = 3u,
    IgnoreDefendPoint = 4u,
    AttackDamage = 5u,
    DirectDamage = 6u,
    Heal = 7u,
    AddModifier = 8u,
    RemoveModifier = 9u,
    UpdateModifier = 10u,
    UpdateProperty_HP = 11u,
    UpdateProperty_Atk = 12u,
    UpdateProperty_Def = 13u,
    TriggerCustomEffect = 14u,
    TriggerSkillCutin = 15u,
    TriggerSkillHint = 16u,
    TriggerBossSpecialEffect = 17u,
    TriggerSpecialHint = 18u,
    IceEffect = 19u,
    UpdateWeather = 20u,
    DiceUpgrade = 21u,
    BeforeCombatEffect = 22u,
    CardCutin = 23u,
    ChangeChallengerTeamActionEntity = 24u,
    AfterCombatEffect = 25u,
    ChallengerRevival = 26u,
    BossChangePhase = 27u,
    GainTacticsPoint = 28u,
    AlignAttack = 29u,
    AlignDefend = 30u,
    Count = 31u,
};
static_assert(sizeof(CombatPerformanceEventType) == 0x1, "CombatPerformanceEventType enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
