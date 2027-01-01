#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRNotificationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRNotificationType : ::System::Int32 {
    Transient = 0,
    Persistent = 1,
    Transient_SystemWithUserValue = 2,
};
static_assert(sizeof(EVRNotificationType) == 0x4, "EVRNotificationType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
