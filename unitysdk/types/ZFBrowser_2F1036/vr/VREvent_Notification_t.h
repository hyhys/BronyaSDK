#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Notification_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ulUserValue = 0x0u;
    static constexpr ::std::size_t kField_notificationId = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Notification_t_TypeDefinitionIndex = 40874u;
#pragma pack(push, 1)
struct VREvent_Notification_t {
    ::System::UInt64 ulUserValue; // 0x0
    ::System::UInt32 notificationId; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Notification_t) == 0x10, "VREvent_Notification_t size mismatch");
static_assert(offsetof(VREvent_Notification_t, ulUserValue) == 0x0, "VREvent_Notification_t.ulUserValue offset mismatch");
static_assert(offsetof(VREvent_Notification_t, notificationId) == 0x8, "VREvent_Notification_t.notificationId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
