#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/et/ETrackingUniverseOrigin.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector3_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayIntersectionParams_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40901u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vSource = 0x0u;
    static constexpr ::std::size_t kField_vDirection = 0xCu;
    static constexpr ::std::size_t kField_eOrigin = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VROverlayIntersectionParams_t_TypeDefinitionIndex = 40901u;
#pragma pack(push, 1)
struct VROverlayIntersectionParams_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vSource; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vDirection; // 0xC
    ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin eOrigin; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VROverlayIntersectionParams_t) == 0x1C, "VROverlayIntersectionParams_t size mismatch");
static_assert(offsetof(VROverlayIntersectionParams_t, vSource) == 0x0, "VROverlayIntersectionParams_t.vSource offset mismatch");
static_assert(offsetof(VROverlayIntersectionParams_t, vDirection) == 0xC, "VROverlayIntersectionParams_t.vDirection offset mismatch");
static_assert(offsetof(VROverlayIntersectionParams_t, eOrigin) == 0x18, "VROverlayIntersectionParams_t.eOrigin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
