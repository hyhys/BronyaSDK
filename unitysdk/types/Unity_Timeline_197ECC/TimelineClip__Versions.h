#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineClip__Versions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineClip__Versions : ::System::Int32 {
    Initial = 0,
    ClipInFromGlobalToLocal = 1,
};
static_assert(sizeof(TimelineClip__Versions) == 0x4, "TimelineClip__Versions enum size mismatch");
} // namespace UnityEngine::Timeline
