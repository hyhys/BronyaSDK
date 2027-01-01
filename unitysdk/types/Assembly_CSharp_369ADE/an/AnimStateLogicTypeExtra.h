#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimStateLogicTypeExtra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimStateLogicTypeExtra : ::System::Int32 {
    Unknow = 0,
    BreakExtendOccur = 1,
    FakeHitMotionRecover = 2,
    FakeBreakRecover = 3,
    HitMotionRecover = 4,
    HitFly = 5,
    SkillFinishRecover = 6,
    OnBeingHitBack = 7,
};
static_assert(sizeof(AnimStateLogicTypeExtra) == 0x4, "AnimStateLogicTypeExtra enum size mismatch");
} // namespace RPG::GameCore
