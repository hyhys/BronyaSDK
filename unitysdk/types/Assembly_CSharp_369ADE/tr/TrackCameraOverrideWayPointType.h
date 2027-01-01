#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrackCameraOverrideWayPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackCameraOverrideWayPointType : ::System::Int32 {
    Start = 0,
    End = 1,
};
static_assert(sizeof(TrackCameraOverrideWayPointType) == 0x4, "TrackCameraOverrideWayPointType enum size mismatch");
} // namespace RPG::Client
