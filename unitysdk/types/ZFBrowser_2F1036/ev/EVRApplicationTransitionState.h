#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRApplicationTransitionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRApplicationTransitionState : ::System::Int32 {
    VRApplicationTransition_None = 0,
    VRApplicationTransition_OldAppQuitSent = 10,
    VRApplicationTransition_WaitingForExternalLaunch = 11,
    VRApplicationTransition_NewAppLaunched = 20,
};
static_assert(sizeof(EVRApplicationTransitionState) == 0x4, "EVRApplicationTransitionState enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
