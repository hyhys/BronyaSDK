#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickSwipe__SwipeDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickSwipe__SwipeDirection : ::System::Int32 {
    Vertical = 0,
    Horizontal = 1,
    DiagonalRight = 2,
    DiagonalLeft = 3,
    Up = 4,
    UpRight = 5,
    Right = 6,
    DownRight = 7,
    Down = 8,
    DownLeft = 9,
    Left = 10,
    UpLeft = 11,
    All = 12,
};
static_assert(sizeof(QuickSwipe__SwipeDirection) == 0x4, "QuickSwipe__SwipeDirection enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
