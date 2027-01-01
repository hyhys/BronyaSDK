#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct TrackCameraRatioMapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackCameraRatioMapMode : ::System::Int32 {
    Ratio = 0,
    Index = 1,
};
static_assert(sizeof(TrackCameraRatioMapMode) == 0x4, "TrackCameraRatioMapMode enum size mismatch");
