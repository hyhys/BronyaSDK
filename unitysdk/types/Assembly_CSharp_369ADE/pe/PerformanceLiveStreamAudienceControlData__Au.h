#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamAudienceControlData__AudienceControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceLiveStreamAudienceControlData__AudienceControlMode : ::System::Int32 {
    Fluctuation = 0,
    Goto = 1,
};
static_assert(sizeof(PerformanceLiveStreamAudienceControlData__AudienceControlMode) == 0x4, "PerformanceLiveStreamAudienceControlData__AudienceControlMode enum size mismatch");
} // namespace RPGTools::Timeline
