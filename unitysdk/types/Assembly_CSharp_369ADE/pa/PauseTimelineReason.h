#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PauseTimelineReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseTimelineReason : ::System::Int32 {
    Default = 1,
    LockModule = 2,
    PerformanceSimpleTalk = 4,
    PerformanceDebate = 8,
    PerformanceGamePlay = 16,
    PerformanceScreenTransfer = 32,
};
static_assert(sizeof(PauseTimelineReason) == 0x4, "PauseTimelineReason enum size mismatch");
} // namespace RPGTools::Timeline
