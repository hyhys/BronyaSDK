#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRFirmwareError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRFirmwareError : ::System::Int32 {
    None = 0,
    Success = 1,
    Fail = 2,
};
static_assert(sizeof(EVRFirmwareError) == 0x4, "EVRFirmwareError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
