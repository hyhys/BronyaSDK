#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveCLTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveCLTriggerType : ::System::Int32 {
    KillMonsterCount = 1,
    SpecifiedMonsterHPRemain = 2,
    BattleFailCount = 3,
    InstantTrigger = 4,
    BattleAvatarDeadCount = 5,
    ReceiveGift = 6,
    ReceiveSpecifiedGift = 7,
    AvatarUltraSkillCount = 8,
    RepeatFailCountInSameNode = 9,
    SoldBetterEquipCount = 10,
    MessageUnreadCount = 11,
    ChestCount = 12,
    EnergyBarBreak = 13,
};
static_assert(sizeof(IdleLiveCLTriggerType) == 0x4, "IdleLiveCLTriggerType enum size mismatch");
} // namespace RPG::GameCore
