#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRControllerAxisType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRControllerAxisType : ::System::Int32 {
    k_eControllerAxis_None = 0,
    k_eControllerAxis_TrackPad = 1,
    k_eControllerAxis_Joystick = 2,
    k_eControllerAxis_Trigger = 3,
};
static_assert(sizeof(EVRControllerAxisType) == 0x4, "EVRControllerAxisType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
