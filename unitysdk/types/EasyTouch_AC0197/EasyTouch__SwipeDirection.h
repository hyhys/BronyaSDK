#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__SwipeDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouch__SwipeDirection : ::System::Int32 {
    None = 0,
    Left = 1,
    Right = 2,
    Up = 3,
    Down = 4,
    UpLeft = 5,
    UpRight = 6,
    DownLeft = 7,
    DownRight = 8,
    Other = 9,
    All = 10,
};
static_assert(sizeof(EasyTouch__SwipeDirection) == 0x4, "EasyTouch__SwipeDirection enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
