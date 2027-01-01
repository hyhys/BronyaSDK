#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct PrimitiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PrimitiveType : ::System::Int32 {
    Sphere = 0,
    Capsule = 1,
    Cylinder = 2,
    Cube = 3,
    Plane = 4,
    Quad = 5,
};
static_assert(sizeof(PrimitiveType) == 0x4, "PrimitiveType enum size mismatch");
} // namespace UnityEngine
