#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CollisionFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5324u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollisionFlags : ::System::Int32 {
    None = 0,
    Sides = 1,
    Above = 2,
    Below = 4,
    CollidedSides = 1,
    CollidedAbove = 2,
    CollidedBelow = 4,
};
static_assert(sizeof(CollisionFlags) == 0x4, "CollisionFlags enum size mismatch");
} // namespace UnityEngine
