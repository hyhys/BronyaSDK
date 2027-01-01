#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineClip__BlendCurveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineClip__BlendCurveMode : ::System::Int32 {
    Auto = 0,
    Manual = 1,
};
static_assert(sizeof(TimelineClip__BlendCurveMode) == 0x4, "TimelineClip__BlendCurveMode enum size mismatch");
} // namespace UnityEngine::Timeline
