#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__GestureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouch__GestureType : ::System::Int32 {
    Tap = 0,
    Drag = 1,
    Swipe = 2,
    None = 3,
    LongTap = 4,
    Pinch = 5,
    Twist = 6,
    Cancel = 7,
    Acquisition = 8,
};
static_assert(sizeof(EasyTouch__GestureType) == 0x4, "EasyTouch__GestureType enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
