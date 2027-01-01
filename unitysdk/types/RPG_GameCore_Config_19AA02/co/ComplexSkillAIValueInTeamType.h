#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIValueInTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIValueInTeamType : ::System::Int32 {
    MaxHP = 0,
    CurHP = 1,
    HPRatio = 2,
    CurSP = 3,
    SPRatio = 4,
    CurSpecialSP = 5,
    SpecialSPRatio = 6,
    Stance = 7,
    Speed = 8,
    DPT = 9,
    Attack = 10,
    criticalChance = 11,
    criticalDamage = 12,
    ED = 13,
    ActionDelay = 14,
    AITag_DamageCarry = 15,
    TotalPower = 16,
    WeightedTotalPower = 17,
    FormulaTotalPower = 18,
};
static_assert(sizeof(ComplexSkillAIValueInTeamType) == 0x4, "ComplexSkillAIValueInTeamType enum size mismatch");
} // namespace RPG::GameCore
