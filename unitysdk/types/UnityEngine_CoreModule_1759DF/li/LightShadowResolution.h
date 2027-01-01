#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightShadowResolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightShadowResolution : ::System::Int32 {
    FromQualitySettings = -1,
    Low = 0,
    Medium = 1,
    High = 2,
    VeryHigh = 3,
};
static_assert(sizeof(LightShadowResolution) == 0x4, "LightShadowResolution enum size mismatch");
} // namespace UnityEngine::Rendering
