#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorChangeLinear__OverflowControlEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcCursorChangeLinear__OverflowControlEnum : ::System::Int32 {
    Cycle = 0,
    PingPong = 1,
    Stop = 2,
};
static_assert(sizeof(BGCcCursorChangeLinear__OverflowControlEnum) == 0x4, "BGCcCursorChangeLinear__OverflowControlEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
