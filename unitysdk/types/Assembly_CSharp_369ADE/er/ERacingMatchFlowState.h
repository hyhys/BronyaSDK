#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct ERacingMatchFlowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERacingMatchFlowState : ::System::Int32 {
    None = 0,
    Initializing = 1,
    WaitingCountDown = 2,
    LaunchCountDown = 3,
    ResumeCountDown = 4,
    Racing = 5,
    Paused = 6,
    Finished = 7,
    Exiting = 8,
};
static_assert(sizeof(ERacingMatchFlowState) == 0x4, "ERacingMatchFlowState enum size mismatch");
} // namespace RPG::Client::B51Racing
