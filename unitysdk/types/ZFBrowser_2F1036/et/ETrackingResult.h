#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ETrackingResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETrackingResult : ::System::Int32 {
    Uninitialized = 1,
    Calibrating_InProgress = 100,
    Calibrating_OutOfRange = 101,
    Running_OK = 200,
    Running_OutOfRange = 201,
};
static_assert(sizeof(ETrackingResult) == 0x4, "ETrackingResult enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
