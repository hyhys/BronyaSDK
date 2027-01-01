#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ETrackingUniverseOrigin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETrackingUniverseOrigin : ::System::Int32 {
    TrackingUniverseSeated = 0,
    TrackingUniverseStanding = 1,
    TrackingUniverseRawAndUncalibrated = 2,
};
static_assert(sizeof(ETrackingUniverseOrigin) == 0x4, "ETrackingUniverseOrigin enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
