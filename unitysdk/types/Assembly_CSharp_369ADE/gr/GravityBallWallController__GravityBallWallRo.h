#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallWallController__GravityBallWallRotateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83240u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityBallWallController__GravityBallWallRotateMode : ::System::Int32 {
    Speed = 0,
    Acceleration = 1,
};
static_assert(sizeof(GravityBallWallController__GravityBallWallRotateMode) == 0x4, "GravityBallWallController__GravityBallWallRotateMode enum size mismatch");
} // namespace RPG::Client::Prop
