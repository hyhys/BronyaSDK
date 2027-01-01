#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SupportedRenderingFeatures__ReflectionProbeModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4780u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SupportedRenderingFeatures__ReflectionProbeModes : ::System::Int32 {
    None = 0,
    Rotation = 1,
};
static_assert(sizeof(SupportedRenderingFeatures__ReflectionProbeModes) == 0x4, "SupportedRenderingFeatures__ReflectionProbeModes enum size mismatch");
} // namespace UnityEngine::Rendering
