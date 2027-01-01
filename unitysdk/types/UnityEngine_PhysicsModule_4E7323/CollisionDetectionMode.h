#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CollisionDetectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5326u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollisionDetectionMode : ::System::Int32 {
    Discrete = 0,
    Continuous = 1,
    ContinuousDynamic = 2,
    ContinuousSpeculative = 3,
};
static_assert(sizeof(CollisionDetectionMode) == 0x4, "CollisionDetectionMode enum size mismatch");
} // namespace UnityEngine
