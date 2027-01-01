#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtAIBehaviorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtAIBehaviorState : ::System::Int32 {
    Init = 0,
    Runing = 1,
    Stop = 2,
    Release = 3,
};
static_assert(sizeof(RtAIBehaviorState) == 0x4, "RtAIBehaviorState enum size mismatch");
} // namespace RPG::GameCore
