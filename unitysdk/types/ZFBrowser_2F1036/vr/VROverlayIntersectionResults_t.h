#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector2_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector3_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VROverlayIntersectionResults_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40902u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vPoint = 0x0u;
    static constexpr ::std::size_t kField_vNormal = 0xCu;
    static constexpr ::std::size_t kField_vUVs = 0x18u;
    static constexpr ::std::size_t kField_fDistance = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VROverlayIntersectionResults_t_TypeDefinitionIndex = 40902u;
#pragma pack(push, 1)
struct VROverlayIntersectionResults_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vPoint; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vNormal; // 0xC
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t vUVs; // 0x18
    ::System::Single fDistance; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VROverlayIntersectionResults_t) == 0x24, "VROverlayIntersectionResults_t size mismatch");
static_assert(offsetof(VROverlayIntersectionResults_t, vPoint) == 0x0, "VROverlayIntersectionResults_t.vPoint offset mismatch");
static_assert(offsetof(VROverlayIntersectionResults_t, vNormal) == 0xC, "VROverlayIntersectionResults_t.vNormal offset mismatch");
static_assert(offsetof(VROverlayIntersectionResults_t, vUVs) == 0x18, "VROverlayIntersectionResults_t.vUVs offset mismatch");
static_assert(offsetof(VROverlayIntersectionResults_t, fDistance) == 0x20, "VROverlayIntersectionResults_t.fDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
