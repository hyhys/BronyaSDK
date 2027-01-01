#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineAsset__DurationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40381u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineAsset__DurationMode : ::System::Int32 {
    BasedOnClips = 0,
    FixedLength = 1,
    BasedOnCameraClip = 2,
};
static_assert(sizeof(TimelineAsset__DurationMode) == 0x4, "TimelineAsset__DurationMode enum size mismatch");
} // namespace UnityEngine::Timeline
