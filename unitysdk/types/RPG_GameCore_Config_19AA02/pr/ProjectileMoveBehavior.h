#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ProjectileMoveBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProjectileMoveBehavior : ::System::Int32 {
    Unknow = 0,
    Linear = 1,
    RandomTrace = 2,
    Boomerang = 3,
    HalfBoomerang = 4,
    Parabola = 5,
    Bezier = 6,
    BGCurvePrefab = 7,
    LinearWithHitDetect = 8,
    FollowWithDetect = 9,
    Static = 10,
    Bouncy = 11,
    HalfBoomerangWithDetect = 12,
    TraceWithDetect = 13,
    BGCurvePrefabWithDetect = 14,
    CameraForwardWithDetect = 15,
    ClimbableLinearWithHitDetect = 16,
};
static_assert(sizeof(ProjectileMoveBehavior) == 0x4, "ProjectileMoveBehavior enum size mismatch");
} // namespace RPG::GameCore
