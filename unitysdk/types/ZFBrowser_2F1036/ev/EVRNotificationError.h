#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRNotificationError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRNotificationError : ::System::Int32 {
    OK = 0,
    InvalidNotificationId = 100,
    NotificationQueueFull = 101,
    InvalidOverlayHandle = 102,
    SystemWithUserValueAlreadyExists = 103,
};
static_assert(sizeof(EVRNotificationError) == 0x4, "EVRNotificationError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
