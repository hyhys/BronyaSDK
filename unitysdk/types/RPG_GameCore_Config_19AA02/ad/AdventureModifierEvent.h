#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifierEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureModifierEvent : ::System::Int32 {
    OnAdd = 0,
    OnCreate = 1,
    OnDestroy = 2,
    OnStack = 3,
    OnAttack = 4,
    OnBeforeBattle = 5,
    OnAfterBattle = 6,
    OnInterval = 7,
    OnStage = 8,
    OnUnstage = 9,
    OnForeGround = 10,
    OnBackGround = 11,
    OnStageByStory = 12,
    OnNpcMonsterCreate = 13,
    OnTeamLeaderChange = 14,
    OnBeforeAttack = 15,
    OnBeAttack = 16,
    OnModifierAdd = 17,
    OnModifierRemove = 18,
    OnOwnerBeKilled = 19,
    OnAfterLocalPlayerUseSkill = 20,
    OnCounter = 21,
    OnHitHolyShield = 22,
    OnMPChange = 23,
    OnSkillReset = 24,
    OnTransferToFakeAvatar = 25,
    OnTransferFromFakeAvatar = 26,
    OnAfterBuffFullUpdate = 27,
    OnAcceptMoney = 28,
    OnCustomEvent = 29,
    Count = 30,
};
static_assert(sizeof(AdventureModifierEvent) == 0x4, "AdventureModifierEvent enum size mismatch");
} // namespace RPG::GameCore
