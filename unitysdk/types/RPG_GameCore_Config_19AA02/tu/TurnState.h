#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19005u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnState : ::System::Int32 {
    Unknow = 0,
    BattleEnter = 1,
    TurnPrepareStart = 2,
    TurnBegin = 3,
    ModifierPhase1Begin = 4,
    ModifierPhase1End = 5,
    InsertAbilityPhase1Begin = 6,
    InsertAbilityPhase1End = 7,
    ActionPhaseBegin = 8,
    SelfActionBegin = 9,
    SelfActionPrepare = 10,
    SelfWaitActionOrder1 = 11,
    SelfActionExecuting1 = 12,
    InsertAbilityActionPhase = 13,
    SelfActionEnd = 14,
    ActionPhaseEnd = 15,
    InsertUltraSkill = 16,
    ModifierPhase2Begin = 17,
    ModifierPhase2End = 18,
    InsertAbilityPhase2 = 19,
    TurnEnd = 20,
    InsertUltraSkillPrepare = 21,
    InsertUltraSkillWaitOrder = 22,
    InsertUltraSkillExecuting = 23,
    InsertAbilityAfterUltraSkillBegin = 24,
    InsertAbilityAfterUltraSkillEnd = 25,
    BattlePerformExecuting = 26,
    BattleAvatarChange = 27,
};
static_assert(sizeof(TurnState) == 0x4, "TurnState enum size mismatch");
} // namespace RPG::GameCore
