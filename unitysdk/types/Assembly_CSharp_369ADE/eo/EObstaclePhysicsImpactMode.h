#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct EObstaclePhysicsImpactMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79438u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EObstaclePhysicsImpactMode : ::System::Int32 {
    None = 0,
    FixedDirection = 1,
    RelativeOpposite = 2,
};
static_assert(sizeof(EObstaclePhysicsImpactMode) == 0x4, "EObstaclePhysicsImpactMode enum size mismatch");
} // namespace RPG::Client::RoadRash
