#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Dest::Math {
namespace offsets {
struct Sphere3Sphere3IntrTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Sphere3Sphere3IntrTypes : ::System::Int32 {
    Empty = 0,
    Point = 1,
    Circle = 2,
    Sphere0 = 3,
    Sphere0Point = 4,
    Sphere1 = 5,
    Sphere1Point = 6,
    Same = 7,
};
static_assert(sizeof(Sphere3Sphere3IntrTypes) == 0x4, "Sphere3Sphere3IntrTypes enum size mismatch");
} // namespace Dest::Math
