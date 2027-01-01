#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRControllerEventOutputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRControllerEventOutputType : ::System::Int32 {
    ControllerEventOutput_OSEvents = 0,
    ControllerEventOutput_VREvents = 1,
};
static_assert(sizeof(EVRControllerEventOutputType) == 0x4, "EVRControllerEventOutputType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
