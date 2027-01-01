#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EDeviceActivityLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDeviceActivityLevel : ::System::Int32 {
    k_EDeviceActivityLevel_Unknown = -1,
    k_EDeviceActivityLevel_Idle = 0,
    k_EDeviceActivityLevel_UserInteraction = 1,
    k_EDeviceActivityLevel_UserInteraction_Timeout = 2,
    k_EDeviceActivityLevel_Standby = 3,
};
static_assert(sizeof(EDeviceActivityLevel) == 0x4, "EDeviceActivityLevel enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
