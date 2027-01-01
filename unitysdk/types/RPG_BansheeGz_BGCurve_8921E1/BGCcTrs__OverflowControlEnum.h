#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTrs__OverflowControlEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37644u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcTrs__OverflowControlEnum : ::System::Int32 {
    Cycle = 0,
    PingPong = 1,
    Stop = 2,
};
static_assert(sizeof(BGCcTrs__OverflowControlEnum) == 0x4, "BGCcTrs__OverflowControlEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
