#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::RoadGenerator {
namespace offsets {
struct TrackSamplePointDetector__TrackEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50787u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackSamplePointDetector__TrackEventType : ::System::Int32 {
    CustomString = 0,
    CameraSwitch = 1,
    FollowCameraFov = 2,
};
static_assert(sizeof(TrackSamplePointDetector__TrackEventType) == 0x4, "TrackSamplePointDetector__TrackEventType enum size mismatch");
} // namespace RPGTools::RoadGenerator
