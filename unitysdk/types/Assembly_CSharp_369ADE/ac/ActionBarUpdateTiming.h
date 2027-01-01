#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionBarUpdateTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74489u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarUpdateTiming : ::System::Int32 {
    OnInit = 0,
    OnAddEntity = 1,
    OnRemoveEntity = 2,
    OnTurnStateActionPhaseEnd = 3,
    OnTurnStateAfterWaitOrder = 4,
    OnTurnStateDuringTurn = 5,
    OnTurnStateTurnBegin = 6,
    OnTurnStateActionPhaseBegin = 7,
    OnTurnStateInsertAbilityPhase = 8,
    OnInsertUltraSkill = 9,
    OnUltraSkillExecuting = 10,
    OnUltraSkillEnd = 11,
    OnClearUltraSkillQueue = 12,
    OnCancelUltraSkill = 13,
    OnResetAll = 14,
    OnReset = 15,
    OnInsertAbilitySort = 16,
    OnUltraSkillWaitOrder = 17,
    OnSkillPreview = 18,
    OnCancelSkillPreview = 19,
    OnInsertAbilityAdd = 20,
    OnInsertAbilityEnd = 21,
    OnActionBarItemSizeChanged = 22,
};
static_assert(sizeof(ActionBarUpdateTiming) == 0x4, "ActionBarUpdateTiming enum size mismatch");
} // namespace RPG::Client
