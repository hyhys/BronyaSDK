#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTouch__ActionTriggering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickTouch__ActionTriggering : ::System::Int32 {
    Start = 0,
    Down = 1,
    Up = 2,
};
static_assert(sizeof(QuickTouch__ActionTriggering) == 0x4, "QuickTouch__ActionTriggering enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
