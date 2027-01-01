#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedGameMode__SkillExecutionEventState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55895u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnBasedGameMode__SkillExecutionEventState : ::System::Int32 {
    None = 0,
    Triggered = 1,
    Interrupted = 2,
};
static_assert(sizeof(TurnBasedGameMode__SkillExecutionEventState) == 0x4, "TurnBasedGameMode__SkillExecutionEventState enum size mismatch");
} // namespace RPG::GameCore
