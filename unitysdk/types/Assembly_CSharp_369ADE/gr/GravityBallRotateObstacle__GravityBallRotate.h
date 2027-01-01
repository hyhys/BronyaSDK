#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallRotateObstacle__GravityBallRotateObstacleDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityBallRotateObstacle__GravityBallRotateObstacleDirection : ::System::Int32 {
    Clockwise = 0,
    Counterclockwise = 1,
};
static_assert(sizeof(GravityBallRotateObstacle__GravityBallRotateObstacleDirection) == 0x4, "GravityBallRotateObstacle__GravityBallRotateObstacleDirection enum size mismatch");
} // namespace RPG::Client::Prop
