#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMiniGameManager__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenMiniGameManager__InnerState : ::System::Int32 {
    None = 0,
    InitPerformance = 1,
    WaitingStart = 2,
    Gaming = 3,
    Finished = 4,
};
static_assert(sizeof(ActivityHipplenMiniGameManager__InnerState) == 0x4, "ActivityHipplenMiniGameManager__InnerState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
