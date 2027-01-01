#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SDKRectAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDKRectAlignment : ::System::Int32 {
    TopLeft = 0,
    Top = 1,
    TopRight = 2,
    Left = 3,
    Center = 4,
    Right = 5,
    BottomLeft = 6,
    Bottom = 7,
    BottomRight = 8,
};
static_assert(sizeof(SDKRectAlignment) == 0x4, "SDKRectAlignment enum size mismatch");
} // namespace MiHoYo::SDK
