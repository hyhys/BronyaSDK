#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenCountingChimeraMiniGame__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenCountingChimeraMiniGame__InnerState : ::System::Int32 {
    WaitingStart = 0,
    ChimeraPerformance = 1,
    AutoSelectAnswer = 2,
    WaitingSelectAnswer = 3,
    WaitingFinish = 4,
    Finished = 5,
};
static_assert(sizeof(HipplenCountingChimeraMiniGame__InnerState) == 0x4, "HipplenCountingChimeraMiniGame__InnerState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
