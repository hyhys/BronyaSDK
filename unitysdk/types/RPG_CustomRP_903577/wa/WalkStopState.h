#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct WalkStopState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WalkStopState : ::System::Int32 {
    eIdleState = 0,
    eWalkState = 1,
    eWalkStopLState = 2,
    eWalkStopRState = 3,
    eWalkStopCount = 4,
};
static_assert(sizeof(WalkStopState) == 0x4, "WalkStopState enum size mismatch");
