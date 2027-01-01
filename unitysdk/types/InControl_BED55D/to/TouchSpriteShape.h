#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchSpriteShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42525u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchSpriteShape : ::System::Int32 {
    Oval = 0,
    Rectangle = 1,
};
static_assert(sizeof(TouchSpriteShape) == 0x4, "TouchSpriteShape enum size mismatch");
} // namespace InControl
