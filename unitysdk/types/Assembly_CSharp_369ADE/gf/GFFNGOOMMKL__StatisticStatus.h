#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFFNGOOMMKL__StatisticStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GFFNGOOMMKL__StatisticStatus : ::System::Int32 {
    Win = 1,
    Lose = 2,
};
static_assert(sizeof(GFFNGOOMMKL__StatisticStatus) == 0x4, "GFFNGOOMMKL__StatisticStatus enum size mismatch");
