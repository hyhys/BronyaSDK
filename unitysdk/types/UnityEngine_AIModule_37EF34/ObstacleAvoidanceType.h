#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct ObstacleAvoidanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5663u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ObstacleAvoidanceType : ::System::Int32 {
    NoObstacleAvoidance = 0,
    LowQualityObstacleAvoidance = 1,
    MedQualityObstacleAvoidance = 2,
    GoodQualityObstacleAvoidance = 3,
    HighQualityObstacleAvoidance = 4,
};
static_assert(sizeof(ObstacleAvoidanceType) == 0x4, "ObstacleAvoidanceType enum size mismatch");
} // namespace UnityEngine::AI
