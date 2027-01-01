#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/et/ETrackingResult.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix34_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector3_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct TrackedDevicePose_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40865u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mDeviceToAbsoluteTracking = 0x0u;
    static constexpr ::std::size_t kField_vVelocity = 0x30u;
    static constexpr ::std::size_t kField_vAngularVelocity = 0x3Cu;
    static constexpr ::std::size_t kField_eTrackingResult = 0x48u;
    static constexpr ::std::size_t kField_bPoseIsValid = 0x4Cu;
    static constexpr ::std::size_t kField_bDeviceIsConnected = 0x4Du;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackedDevicePose_t_TypeDefinitionIndex = 40865u;
#pragma pack(push, 1)
struct TrackedDevicePose_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t mDeviceToAbsoluteTracking; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vVelocity; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::HmdVector3_t vAngularVelocity; // 0x3C
    ::ZenFulcrum::VR::OpenVRBinding::ETrackingResult eTrackingResult; // 0x48
    ::System::Boolean bPoseIsValid; // 0x4C
    ::System::Boolean bDeviceIsConnected; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackedDevicePose_t) == 0x50, "TrackedDevicePose_t size mismatch");
static_assert(offsetof(TrackedDevicePose_t, mDeviceToAbsoluteTracking) == 0x0, "TrackedDevicePose_t.mDeviceToAbsoluteTracking offset mismatch");
static_assert(offsetof(TrackedDevicePose_t, vVelocity) == 0x30, "TrackedDevicePose_t.vVelocity offset mismatch");
static_assert(offsetof(TrackedDevicePose_t, vAngularVelocity) == 0x3C, "TrackedDevicePose_t.vAngularVelocity offset mismatch");
static_assert(offsetof(TrackedDevicePose_t, eTrackingResult) == 0x48, "TrackedDevicePose_t.eTrackingResult offset mismatch");
static_assert(offsetof(TrackedDevicePose_t, bPoseIsValid) == 0x4C, "TrackedDevicePose_t.bPoseIsValid offset mismatch");
static_assert(offsetof(TrackedDevicePose_t, bDeviceIsConnected) == 0x4D, "TrackedDevicePose_t.bDeviceIsConnected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
