#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2StageState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79747u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2StageState : ::System::Int32 {
    Error = 0,
    Locked = 1,
    UnlockNotCompleted = 2,
    Completed = 3,
};
static_assert(sizeof(DiceCombatV2StageState) == 0x4, "DiceCombatV2StageState enum size mismatch");
} // namespace RPG::Client::DiceCombat
