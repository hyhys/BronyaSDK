#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MFLOFDFNJLN__RtBattleActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MFLOFDFNJLN__RtBattleActionType : ::System::Int32 {
    Unknown = 0,
    Damage = 1,
    LoseHP = 2,
    HealHP = 3,
    UseSkill = 4,
    StartLevel = 5,
    CharacterCreate = 6,
    BattleEventCreate = 7,
    Death = 8,
    LinkAttack = 9,
    AddModifier = 10,
    RemoveModifier = 11,
    RandomChanceTask = 12,
    Escape = 13,
    EndLevel = 14,
};
static_assert(sizeof(MFLOFDFNJLN__RtBattleActionType) == 0x4, "MFLOFDFNJLN__RtBattleActionType enum size mismatch");
