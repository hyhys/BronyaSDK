#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::UI {
namespace offsets {
struct ResponsiveEnable__Modes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResponsiveEnable__Modes : ::System::Int32 {
    EnableAbove = 0,
    EnableBelow = 1,
};
static_assert(sizeof(ResponsiveEnable__Modes) == 0x4, "ResponsiveEnable__Modes enum size mismatch");
} // namespace SRF::UI
