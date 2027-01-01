#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchControlAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42519u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchControlAnchor : ::System::Int32 {
    TopLeft = 0,
    CenterLeft = 1,
    BottomLeft = 2,
    TopCenter = 3,
    Center = 4,
    BottomCenter = 5,
    TopRight = 6,
    CenterRight = 7,
    BottomRight = 8,
};
static_assert(sizeof(TouchControlAnchor) == 0x4, "TouchControlAnchor enum size mismatch");
} // namespace InControl
