#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16229u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleBuffType : ::System::Int32 {
    Invalid = 0,
    Shield = 1,
    NextAttackCertainCritical = 2,
    DamageReduction = 3,
    Frozen = 4,
    AlwaysCertainCritical = 5,
    SkillCdReduction = 6,
    DamageImmunity = 7,
    ImmuneDamageAttenuation = 8,
    SkillCDBaseAdd = 9,
    SkillCDMultipierAdd = 10,
    LeapSlamRangeAdd = 11,
    AttackRangeAdd = 12,
    SplitNumAdd = 13,
    BoomRangeBaseAdd = 14,
    BoomRangeMultipierAdd = 15,
    BoomDamageBaseAdd = 16,
    BoomDamageMultipierAdd = 17,
    MagicMissileCountBaseAdd = 18,
};
static_assert(sizeof(ChenLingBattleBuffType) == 0x4, "ChenLingBattleBuffType enum size mismatch");
} // namespace RPG::GameCore
