#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SDKRectStretch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8058u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDKRectStretch : ::System::Int32 {
    HorizontalTop = 0,
    HorizontalCenter = 1,
    HorizontalBottom = 2,
    VerticalLeft = 3,
    VerticalCenter = 4,
    VerticalRight = 5,
    FullStretch = 6,
};
static_assert(sizeof(SDKRectStretch) == 0x4, "SDKRectStretch enum size mismatch");
} // namespace MiHoYo::SDK
