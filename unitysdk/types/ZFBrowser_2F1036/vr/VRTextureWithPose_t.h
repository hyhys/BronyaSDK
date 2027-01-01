#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix34_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRTextureWithPose_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40867u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mDeviceToAbsoluteTracking = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRTextureWithPose_t_TypeDefinitionIndex = 40867u;
#pragma pack(push, 1)
struct VRTextureWithPose_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t mDeviceToAbsoluteTracking; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRTextureWithPose_t) == 0x30, "VRTextureWithPose_t size mismatch");
static_assert(offsetof(VRTextureWithPose_t, mDeviceToAbsoluteTracking) == 0x0, "VRTextureWithPose_t.mDeviceToAbsoluteTracking offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
