#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace AstraFX::Fireworks {
namespace offsets {
struct RibbonPatternChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RibbonPatternChannel : ::System::Int32 {
    R = 0,
    G = 1,
    B = 2,
    RGB_ = 3,
};
static_assert(sizeof(RibbonPatternChannel) == 0x4, "RibbonPatternChannel enum size mismatch");
} // namespace AstraFX::Fireworks
