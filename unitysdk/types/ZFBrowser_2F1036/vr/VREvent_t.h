#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/vr/VREvent_Data_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventType = 0x0u;
    static constexpr ::std::size_t kField_trackedDeviceIndex = 0x4u;
    static constexpr ::std::size_t kField_eventAgeSeconds = 0x8u;
    static constexpr ::std::size_t kField_data = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_t_TypeDefinitionIndex = 40890u;
#pragma pack(push, 1)
struct VREvent_t {
    ::System::UInt32 eventType; // 0x0
    ::System::UInt32 trackedDeviceIndex; // 0x4
    ::System::Single eventAgeSeconds; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::ZenFulcrum::VR::OpenVRBinding::VREvent_Data_t data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_t) == 0x28, "VREvent_t size mismatch");
static_assert(offsetof(VREvent_t, eventType) == 0x0, "VREvent_t.eventType offset mismatch");
static_assert(offsetof(VREvent_t, trackedDeviceIndex) == 0x4, "VREvent_t.trackedDeviceIndex offset mismatch");
static_assert(offsetof(VREvent_t, eventAgeSeconds) == 0x8, "VREvent_t.eventAgeSeconds offset mismatch");
static_assert(offsetof(VREvent_t, data) == 0x10, "VREvent_t.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
