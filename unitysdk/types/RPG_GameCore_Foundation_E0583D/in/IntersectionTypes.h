#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Dest::Math {
namespace offsets {
struct IntersectionTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IntersectionTypes : ::System::Int32 {
    Empty = 0,
    Point = 1,
    Segment = 2,
    Ray = 3,
    Line = 4,
    Polygon = 5,
    Plane = 6,
    Polyhedron = 7,
    Other = 8,
};
static_assert(sizeof(IntersectionTypes) == 0x4, "IntersectionTypes enum size mismatch");
} // namespace Dest::Math
