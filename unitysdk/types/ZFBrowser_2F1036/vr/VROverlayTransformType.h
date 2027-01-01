#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayTransformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VROverlayTransformType : ::System::Int32 {
    VROverlayTransform_Absolute = 0,
    VROverlayTransform_TrackedDeviceRelative = 1,
    VROverlayTransform_SystemOverlay = 2,
    VROverlayTransform_TrackedComponent = 3,
};
static_assert(sizeof(VROverlayTransformType) == 0x4, "VROverlayTransformType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
