#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CameraState__BlendHintValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41388u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraState__BlendHintValue : ::System::Int32 {
    Nothing = 0,
    NoPosition = 1,
    NoOrientation = 2,
    NoTransform = 3,
    SphericalPositionBlend = 4,
    CylindricalPositionBlend = 8,
    RadialAimBlend = 16,
    IgnoreLookAtTarget = 32,
    RadialAimAndLinearDistance = 64,
    NoLens = 128,
    IgnoreAdjustedTBlendOrientation = 256,
    BlockFovAdjustT = 512,
    ShortestPathRotationBlend = 1024,
};
static_assert(sizeof(CameraState__BlendHintValue) == 0x4, "CameraState__BlendHintValue enum size mismatch");
} // namespace Cinemachine
