#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FFNOMKOBGGL__RtUnitHpBarStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76629u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FFNOMKOBGGL__RtUnitHpBarStyle : ::System::Int32 {
    SmallBlue = 0,
    SmallRed = 1,
    BaseGreen = 2,
};
static_assert(sizeof(FFNOMKOBGGL__RtUnitHpBarStyle) == 0x4, "FFNOMKOBGGL__RtUnitHpBarStyle enum size mismatch");
