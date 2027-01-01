#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StateTreeTransitionTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16117u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateTreeTransitionTriggerType : ::System::Int32 {
    OnStateCompleted = 0,
    OnStateSucceeded = 1,
    OnStateFailed = 2,
    OnTick = 3,
    OnEvent = 4,
};
static_assert(sizeof(StateTreeTransitionTriggerType) == 0x4, "StateTreeTransitionTriggerType enum size mismatch");
} // namespace RPG::GameCore
