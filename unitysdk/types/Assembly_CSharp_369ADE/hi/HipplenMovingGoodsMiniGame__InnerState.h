#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenMovingGoodsMiniGame__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenMovingGoodsMiniGame__InnerState : ::System::Int32 {
    WaitingStart = 0,
    Gaming = 1,
    OnFinalPerformance = 2,
    Finished = 3,
};
static_assert(sizeof(HipplenMovingGoodsMiniGame__InnerState) == 0x4, "HipplenMovingGoodsMiniGame__InnerState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
