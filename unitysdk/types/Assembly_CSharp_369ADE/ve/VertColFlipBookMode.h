#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct VertColFlipBookMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48989u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VertColFlipBookMode : ::System::Int32 {
    SixChannels4Bit = 0,
    LowThreeChannels8Bit = 1,
    HighThreeChannels8Bit = 2,
};
static_assert(sizeof(VertColFlipBookMode) == 0x4, "VertColFlipBookMode enum size mismatch");
