#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ColorGradingGradual_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorGradingGradual : ::System::Int32 {
    None = 0,
    Circle = 1,
    Direction = 2,
    RendererMask = 3,
};
static_assert(sizeof(ColorGradingGradual) == 0x4, "ColorGradingGradual enum size mismatch");
} // namespace RPG::CustomRP
