#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::RoadGenerator {
namespace offsets {
struct FollowRoadMovement__EndBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50782u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowRoadMovement__EndBehavior : ::System::Int32 {
    Loop = 0,
    PingPong = 1,
    Stop = 2,
};
static_assert(sizeof(FollowRoadMovement__EndBehavior) == 0x4, "FollowRoadMovement__EndBehavior enum size mismatch");
} // namespace RPGTools::RoadGenerator
