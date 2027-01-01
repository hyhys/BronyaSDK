#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VRControllerAxis_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VRControllerState_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40894u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unPacketNum = 0x0u;
    static constexpr ::std::size_t kField_ulButtonPressed = 0x8u;
    static constexpr ::std::size_t kField_ulButtonTouched = 0x10u;
    static constexpr ::std::size_t kField_rAxis0 = 0x18u;
    static constexpr ::std::size_t kField_rAxis1 = 0x20u;
    static constexpr ::std::size_t kField_rAxis2 = 0x28u;
    static constexpr ::std::size_t kField_rAxis3 = 0x30u;
    static constexpr ::std::size_t kField_rAxis4 = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VRControllerState_t_TypeDefinitionIndex = 40894u;
#pragma pack(push, 1)
struct VRControllerState_t {
    ::System::UInt32 unPacketNum; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::UInt64 ulButtonPressed; // 0x8
    ::System::UInt64 ulButtonTouched; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis0; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis1; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis2; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis3; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::VRControllerAxis_t rAxis4; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VRControllerState_t) == 0x40, "VRControllerState_t size mismatch");
static_assert(offsetof(VRControllerState_t, unPacketNum) == 0x0, "VRControllerState_t.unPacketNum offset mismatch");
static_assert(offsetof(VRControllerState_t, ulButtonPressed) == 0x8, "VRControllerState_t.ulButtonPressed offset mismatch");
static_assert(offsetof(VRControllerState_t, ulButtonTouched) == 0x10, "VRControllerState_t.ulButtonTouched offset mismatch");
static_assert(offsetof(VRControllerState_t, rAxis0) == 0x18, "VRControllerState_t.rAxis0 offset mismatch");
static_assert(offsetof(VRControllerState_t, rAxis1) == 0x20, "VRControllerState_t.rAxis1 offset mismatch");
static_assert(offsetof(VRControllerState_t, rAxis2) == 0x28, "VRControllerState_t.rAxis2 offset mismatch");
static_assert(offsetof(VRControllerState_t, rAxis3) == 0x30, "VRControllerState_t.rAxis3 offset mismatch");
static_assert(offsetof(VRControllerState_t, rAxis4) == 0x38, "VRControllerState_t.rAxis4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
