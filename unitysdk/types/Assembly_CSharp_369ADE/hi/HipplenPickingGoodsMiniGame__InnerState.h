#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenPickingGoodsMiniGame__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenPickingGoodsMiniGame__InnerState : ::System::Int32 {
    None = 0,
    InitPerformance = 1,
    BeforeSelectPerformance = 2,
    Selecting = 3,
    AfterSelectPerformance = 4,
    Finished = 5,
};
static_assert(sizeof(HipplenPickingGoodsMiniGame__InnerState) == 0x4, "HipplenPickingGoodsMiniGame__InnerState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
