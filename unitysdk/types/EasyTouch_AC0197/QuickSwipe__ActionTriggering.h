#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickSwipe__ActionTriggering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41904u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickSwipe__ActionTriggering : ::System::Int32 {
    InProgress = 0,
    End = 1,
};
static_assert(sizeof(QuickSwipe__ActionTriggering) == 0x4, "QuickSwipe__ActionTriggering enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
