#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct PinAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39559u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinAlignment : ::System::Int32 {
    TopLeft = 0,
    TopRight = 1,
    BottomLeft = 2,
    BottomRight = 3,
    CenterLeft = 4,
    CenterRight = 5,
    TopCenter = 6,
    BottomCenter = 7,
};
static_assert(sizeof(PinAlignment) == 0x4, "PinAlignment enum size mismatch");
} // namespace SRDebugger
