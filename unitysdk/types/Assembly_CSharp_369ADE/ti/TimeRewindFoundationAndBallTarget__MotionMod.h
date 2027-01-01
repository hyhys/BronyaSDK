#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindFoundationAndBallTarget__MotionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindFoundationAndBallTarget__MotionMode : ::System::Int32 {
    Total = 0,
    BallOnly = 1,
    FoundationOnly = 2,
};
static_assert(sizeof(TimeRewindFoundationAndBallTarget__MotionMode) == 0x4, "TimeRewindFoundationAndBallTarget__MotionMode enum size mismatch");
} // namespace RPG::Client
