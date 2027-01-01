#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit : ::System::Int32 {
    DependOnRemainTime = 0,
    Day = 1,
    Hour = 2,
    Minute = 3,
    Second = 4,
};
static_assert(sizeof(MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit) == 0x4, "MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit enum size mismatch");
} // namespace RPG::Client
