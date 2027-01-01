#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VROverlayFlags : ::System::Int32 {
    None = 0,
    Curved = 1,
    RGSS4X = 2,
    NoDashboardTab = 3,
    AcceptsGamepadEvents = 4,
    ShowGamepadFocus = 5,
    SendVRScrollEvents = 6,
    SendVRTouchpadEvents = 7,
    ShowTouchPadScrollWheel = 8,
    TransferOwnershipToInternalProcess = 9,
    SideBySide_Parallel = 10,
    SideBySide_Crossed = 11,
    Panorama = 12,
    StereoPanorama = 13,
    SortWithNonSceneOverlays = 14,
    VisibleInDashboard = 15,
};
static_assert(sizeof(VROverlayFlags) == 0x4, "VROverlayFlags enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
