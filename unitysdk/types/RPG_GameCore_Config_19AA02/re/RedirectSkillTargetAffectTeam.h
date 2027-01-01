#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RedirectSkillTargetAffectTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RedirectSkillTargetAffectTeam : ::System::Int32 {
    All = 0,
    SameTeam = 1,
    EnemyTeam = 2,
};
static_assert(sizeof(RedirectSkillTargetAffectTeam) == 0x4, "RedirectSkillTargetAffectTeam enum size mismatch");
} // namespace RPG::GameCore
