#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CullingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4749u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CullingOptions : ::System::Int32 {
    None = 0,
    ForceEvenIfCameraIsNotActive = 1,
    OcclusionCull = 2,
    NeedsLighting = 4,
    NeedsReflectionProbes = 8,
    Stereo = 16,
    DisablePerObjectCulling = 32,
    ShadowCasters = 64,
    HizOcclusionCull = 128,
};
static_assert(sizeof(CullingOptions) == 0x4, "CullingOptions enum size mismatch");
} // namespace UnityEngine::Rendering
