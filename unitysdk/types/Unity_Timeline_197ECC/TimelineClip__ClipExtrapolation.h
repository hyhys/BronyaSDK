#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineClip__ClipExtrapolation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineClip__ClipExtrapolation : ::System::Int32 {
    None = 0,
    Hold = 1,
    Loop = 2,
    PingPong = 3,
    Continue = 4,
};
static_assert(sizeof(TimelineClip__ClipExtrapolation) == 0x4, "TimelineClip__ClipExtrapolation enum size mismatch");
} // namespace UnityEngine::Timeline
