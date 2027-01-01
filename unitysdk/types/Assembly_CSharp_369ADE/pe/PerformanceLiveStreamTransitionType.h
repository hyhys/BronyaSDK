#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamTransitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50067u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceLiveStreamTransitionType : ::System::Int32 {
    Full = 0,
    NoPre = 1,
    NoPost = 2,
    NoPrePost = 3,
};
static_assert(sizeof(PerformanceLiveStreamTransitionType) == 0x4, "PerformanceLiveStreamTransitionType enum size mismatch");
} // namespace RPGTools::Timeline
