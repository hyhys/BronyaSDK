#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ETrackedDeviceClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETrackedDeviceClass : ::System::Int32 {
    Invalid = 0,
    HMD = 1,
    Controller = 2,
    GenericTracker = 3,
    TrackingReference = 4,
    DisplayRedirect = 5,
};
static_assert(sizeof(ETrackedDeviceClass) == 0x4, "ETrackedDeviceClass enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
