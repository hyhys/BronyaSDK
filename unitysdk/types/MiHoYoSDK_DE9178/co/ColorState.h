#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ColorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorState : ::System::Int32 {
    Normal = 0,
    Highlighted = 1,
    Pressed = 2,
    Disabled = 3,
};
static_assert(sizeof(ColorState) == 0x4, "ColorState enum size mismatch");
} // namespace MiHoYo::SDK
