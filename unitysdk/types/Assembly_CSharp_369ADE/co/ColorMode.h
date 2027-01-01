#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct ColorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorMode : ::System::Int32 {
    Flat = 0,
    Gradient = 1,
};
static_assert(sizeof(ColorMode) == 0x4, "ColorMode enum size mismatch");
} // namespace VLB
