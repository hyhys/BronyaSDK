#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct RayTracingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RayTracingMode : ::System::Int32 {
    Off = 0,
    Static = 1,
    DynamicTransform = 2,
    DynamicGeometry = 3,
};
static_assert(sizeof(RayTracingMode) == 0x4, "RayTracingMode enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering
