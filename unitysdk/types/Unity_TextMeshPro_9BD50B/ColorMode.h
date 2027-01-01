#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct ColorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46449u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorMode : ::System::Int32 {
    Single = 0,
    HorizontalGradient = 1,
    VerticalGradient = 2,
    FourCornersGradient = 3,
};
static_assert(sizeof(ColorMode) == 0x4, "ColorMode enum size mismatch");
} // namespace TMPro
