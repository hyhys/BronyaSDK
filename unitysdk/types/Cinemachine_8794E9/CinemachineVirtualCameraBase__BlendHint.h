#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineVirtualCameraBase__BlendHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineVirtualCameraBase__BlendHint : ::System::Int32 {
    None = 0,
    SphericalPosition = 1,
    CylindricalPosition = 2,
    ScreenSpaceAimWhenTargetsDiffer = 4,
    RadialAimAndLinearDistance = 8,
    BlockFovAdjustT = 16,
};
static_assert(sizeof(CinemachineVirtualCameraBase__BlendHint) == 0x4, "CinemachineVirtualCameraBase__BlendHint enum size mismatch");
} // namespace Cinemachine
