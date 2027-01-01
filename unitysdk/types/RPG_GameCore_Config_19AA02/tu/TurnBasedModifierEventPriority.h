#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierEventPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnBasedModifierEventPriority : ::System::Int32 {
    None = 0,
    EnterBattlePriority = 1,
    LimboWaitHealPriority = 2,
    Phase1Priority = 3,
    Phase2Priority = 4,
    AfterAttackPriority = 5,
    BeforeBeingHealPriority = 6,
    BeforeElationEchoPointBuffAdd = 7,
    ListenCharacterCreatePriority = 8,
    ListenCharacterDiePriority = 9,
    ListenCharmMakeDamagePriority = 10,
    ListenElationTimeStartPriority = 11,
    ListenElationTimeEndPriority = 12,
    ListenBeforeElationEchoPointBuffAdd = 13,
    Count = 14,
};
static_assert(sizeof(TurnBasedModifierEventPriority) == 0x4, "TurnBasedModifierEventPriority enum size mismatch");
} // namespace RPG::GameCore
