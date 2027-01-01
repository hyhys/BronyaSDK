#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EMazeLockTargetState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMazeLockTargetState : ::System::Int32 {
    OutOfRange = 0,
    InInfoRange = 2,
    InSkillRange = 4,
    InMeleeRange = 8,
    InPuzzleTriggerRange = 16,
};
static_assert(sizeof(EMazeLockTargetState) == 0x4, "EMazeLockTargetState enum size mismatch");
} // namespace RPG::GameCore
