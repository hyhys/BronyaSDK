#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimatorSpeedMultiplyReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59367u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorSpeedMultiplyReason : ::System::Int32 {
    BaseSpeed = 0,
    AdventureMoveState = 1,
    StoryMoveState = 2,
    FreezeFeature = 3,
    TimeLock = 4,
    Puzzle = 5,
    GroupControl = 6,
    FreezeDie = 7,
    StaticFrame = 8,
    Count = 9,
};
static_assert(sizeof(AnimatorSpeedMultiplyReason) == 0x4, "AnimatorSpeedMultiplyReason enum size mismatch");
} // namespace RPG::GameCore
