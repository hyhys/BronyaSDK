#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRState : ::System::Int32 {
    Undefined = -1,
    Off = 0,
    Searching = 1,
    Searching_Alert = 2,
    Ready = 3,
    Ready_Alert = 4,
    NotReady = 5,
    Standby = 6,
    Ready_Alert_Low = 7,
};
static_assert(sizeof(EVRState) == 0x4, "EVRState enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
