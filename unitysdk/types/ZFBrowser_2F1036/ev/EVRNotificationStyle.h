#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRNotificationStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRNotificationStyle : ::System::Int32 {
    None = 0,
    Application = 100,
    Contact_Disabled = 200,
    Contact_Enabled = 201,
    Contact_Active = 202,
};
static_assert(sizeof(EVRNotificationStyle) == 0x4, "EVRNotificationStyle enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
