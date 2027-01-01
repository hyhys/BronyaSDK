#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallBallController__BallState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityBallBallController__BallState : ::System::Int32 {
    Controlling = 0,
    Falling = 1,
    Dragging = 2,
    Reached = 3,
};
static_assert(sizeof(GravityBallBallController__BallState) == 0x4, "GravityBallBallController__BallState enum size mismatch");
} // namespace RPG::Client::Prop
