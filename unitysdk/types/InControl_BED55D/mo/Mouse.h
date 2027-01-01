#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct Mouse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Mouse : ::System::Int32 {
    None = 0,
    LeftButton = 1,
    RightButton = 2,
    MiddleButton = 3,
    NegativeX = 4,
    PositiveX = 5,
    NegativeY = 6,
    PositiveY = 7,
    PositiveScrollWheel = 8,
    NegativeScrollWheel = 9,
    Button4 = 10,
    Button5 = 11,
    Button6 = 12,
    Button7 = 13,
    Button8 = 14,
    Button9 = 15,
};
static_assert(sizeof(Mouse) == 0x4, "Mouse enum size mismatch");
} // namespace InControl
