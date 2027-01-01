#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BuildInAnimParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61443u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BuildInAnimParam : ::System::Int16 {
    BehaviorFlag = 0,
    HitAngle = 1,
    SkillTransitPlaySpeed = 2,
    IsDying = 3,
    LoopClipBlend = 4,
    IsSkill = 5,
    OPTIONAL_MAX = 6,
    HitFlyParam = 7,
    COUNT = 8,
};
static_assert(sizeof(BuildInAnimParam) == 0x2, "BuildInAnimParam enum size mismatch");
} // namespace RPG::GameCore
