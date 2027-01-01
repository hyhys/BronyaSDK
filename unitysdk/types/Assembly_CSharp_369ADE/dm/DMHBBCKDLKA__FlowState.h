#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DMHBBCKDLKA__FlowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DMHBBCKDLKA__FlowState : ::System::Int32 {
    Idle = 0,
    Initializing = 1,
    Preparing = 2,
    StartingRuntime = 3,
    Running = 4,
    Exiting = 5,
    Settling = 6,
    ShowingSettlement = 7,
    Restarting = 8,
    Releasing = 9,
};
static_assert(sizeof(DMHBBCKDLKA__FlowState) == 0x4, "DMHBBCKDLKA__FlowState enum size mismatch");
