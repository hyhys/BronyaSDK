#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPDOEEEPCDF__StatisticStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JPDOEEEPCDF__StatisticStatus : ::System::Int32 {
    Win = 1,
    Lose = 2,
    Tie = 3,
    Quit = 4,
};
static_assert(sizeof(JPDOEEEPCDF__StatisticStatus) == 0x4, "JPDOEEEPCDF__StatisticStatus enum size mismatch");
