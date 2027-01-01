#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PerformerTimelineEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50354u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformerTimelineEventType : ::System::Int32 {
    AbilityTrigger = 0,
};
static_assert(sizeof(PerformerTimelineEventType) == 0x4, "PerformerTimelineEventType enum size mismatch");
} // namespace RPGTools::Timeline
