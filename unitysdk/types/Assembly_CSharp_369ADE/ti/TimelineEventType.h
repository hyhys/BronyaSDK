#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct TimelineEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50332u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineEventType : ::System::Int32 {
    SetTargetTransform = 0,
    HeightLimited = 1,
    ProcedureBehavior = 2,
};
static_assert(sizeof(TimelineEventType) == 0x4, "TimelineEventType enum size mismatch");
} // namespace RPGTools::Timeline
