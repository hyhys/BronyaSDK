#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackAsset__Versions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40385u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackAsset__Versions : ::System::Int32 {
    Initial = 0,
    RotationAsEuler = 1,
    RootMotionUpgrade = 2,
    AnimatedTrackProperties = 3,
};
static_assert(sizeof(TrackAsset__Versions) == 0x4, "TrackAsset__Versions enum size mismatch");
} // namespace UnityEngine::Timeline
