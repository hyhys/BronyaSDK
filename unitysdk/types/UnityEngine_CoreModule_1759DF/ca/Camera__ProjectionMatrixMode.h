#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Camera__ProjectionMatrixMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Camera__ProjectionMatrixMode : ::System::Int32 {
    Explicit = 0,
    Implicit = 1,
    PhysicalPropertiesBased = 2,
};
static_assert(sizeof(Camera__ProjectionMatrixMode) == 0x4, "Camera__ProjectionMatrixMode enum size mismatch");
} // namespace UnityEngine
