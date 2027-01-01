#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityTargetType : ::System::Int32 {
    Unknow = 0,
    Caster = 1,
    SkillPointEntity = 2,
    AllTeamMember = 3,
    AllEnemy = 4,
    StanceBreakTargetEntity = 5,
    ExclusiveSkillTargetEntity = 6,
    InherentTargetEntity = 7,
    SkillTargetEntityList = 8,
    SkillSubTargetEntityList = 9,
    SkillPointEntityOrNone = 10,
    AllLightTeamMember = 11,
    AllDarkTeamMember = 12,
};
static_assert(sizeof(AbilityTargetType) == 0x4, "AbilityTargetType enum size mismatch");
} // namespace RPG::GameCore
