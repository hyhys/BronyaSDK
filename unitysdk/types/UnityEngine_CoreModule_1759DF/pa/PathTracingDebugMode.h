#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PathTracingDebugMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PathTracingDebugMode : ::System::Int32 {
    None = 0,
    PerceptualRoughness = 1,
    Metallic = 2,
    Albedo = 3,
    Emission = 4,
};
static_assert(sizeof(PathTracingDebugMode) == 0x4, "PathTracingDebugMode enum size mismatch");
} // namespace UnityEngine::Rendering
