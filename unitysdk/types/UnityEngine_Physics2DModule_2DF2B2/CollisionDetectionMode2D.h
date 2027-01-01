#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CollisionDetectionMode2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollisionDetectionMode2D : ::System::Int32 {
    None = 0,
    Discrete = 0,
    Continuous = 1,
};
static_assert(sizeof(CollisionDetectionMode2D) == 0x4, "CollisionDetectionMode2D enum size mismatch");
} // namespace UnityEngine
