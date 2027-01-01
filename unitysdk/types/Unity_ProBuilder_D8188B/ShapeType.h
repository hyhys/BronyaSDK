#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShapeType : ::System::Int32 {
    Cube = 0,
    Stair = 1,
    CurvedStair = 2,
    Prism = 3,
    Cylinder = 4,
    Plane = 5,
    Door = 6,
    Pipe = 7,
    Cone = 8,
    Sprite = 9,
    Arch = 10,
    Sphere = 11,
    Torus = 12,
};
static_assert(sizeof(ShapeType) == 0x4, "ShapeType enum size mismatch");
} // namespace UnityEngine::ProBuilder
