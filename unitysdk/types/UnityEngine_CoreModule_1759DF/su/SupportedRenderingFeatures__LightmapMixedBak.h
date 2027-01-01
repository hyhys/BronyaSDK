#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SupportedRenderingFeatures__LightmapMixedBakeModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4781u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SupportedRenderingFeatures__LightmapMixedBakeModes : ::System::Int32 {
    None = 0,
    IndirectOnly = 1,
    Subtractive = 2,
    Shadowmask = 4,
};
static_assert(sizeof(SupportedRenderingFeatures__LightmapMixedBakeModes) == 0x4, "SupportedRenderingFeatures__LightmapMixedBakeModes enum size mismatch");
} // namespace UnityEngine::Rendering
