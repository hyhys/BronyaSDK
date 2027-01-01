#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10782u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityPropertyChangeReason : ::System::Int32 {
    None = 0,
    SummonInit = 1,
    Damage = 2,
    LoseHPByRatio = 3,
    LoseHP = 4,
    SyncProperty = 5,
    ByUseSkill = 6,
    EntityDie = 7,
    SyncHpShared = 8,
    ByUseSkillAdd = 9,
    ByDealDamage = 10,
    ByBeingDamage = 11,
    Heal = 12,
    ByModifySPTask = 13,
    ReduceStanceRatioTask = 14,
    DirtyHPDamage = 15,
    DirtyHPHeal = 16,
    ByDebugCommand = 17,
};
static_assert(sizeof(AbilityPropertyChangeReason) == 0x4, "AbilityPropertyChangeReason enum size mismatch");
} // namespace RPG::GameCore
