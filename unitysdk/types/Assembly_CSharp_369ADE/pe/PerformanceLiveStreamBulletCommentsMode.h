#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamBulletCommentsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceLiveStreamBulletCommentsMode : ::System::Int32 {
    Close = 0,
    Normal = 1,
    Chase = 2,
    Appreciation = 3,
    Surprise = 4,
    Anger = 5,
};
static_assert(sizeof(PerformanceLiveStreamBulletCommentsMode) == 0x4, "PerformanceLiveStreamBulletCommentsMode enum size mismatch");
} // namespace RPGTools::Timeline
