#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PlaybackTimelineClip__TimelinePlaybackOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlaybackTimelineClip__TimelinePlaybackOptions : ::System::Int32 {
    None = 0,
    Marker = 1,
    JumpToMaker = 2,
    JumpToTime = 3,
};
static_assert(sizeof(PlaybackTimelineClip__TimelinePlaybackOptions) == 0x4, "PlaybackTimelineClip__TimelinePlaybackOptions enum size mismatch");
} // namespace RPGTools::Timeline
