#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowMapPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4708u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowMapPass : ::System::Int32 {
    PointlightPositiveX = 1,
    PointlightNegativeX = 2,
    PointlightPositiveY = 4,
    PointlightNegativeY = 8,
    PointlightPositiveZ = 16,
    PointlightNegativeZ = 32,
    DirectionalCascade0 = 64,
    DirectionalCascade1 = 128,
    DirectionalCascade2 = 256,
    DirectionalCascade3 = 512,
    Spotlight = 1024,
    Pointlight = 63,
    Directional = 960,
    All = 2047,
};
static_assert(sizeof(ShadowMapPass) == 0x4, "ShadowMapPass enum size mismatch");
} // namespace UnityEngine::Rendering
