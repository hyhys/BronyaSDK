#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KLDACPIHCCN__BattleActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58552u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KLDACPIHCCN__BattleActionType : ::System::Int32 {
    Unknown = 0,
    Damage = 1,
    LoseHPByRatio = 2,
    LoseHP = 3,
    HealHP = 4,
    BPChange = 5,
    UseBoostBuff = 6,
    UseSkill = 7,
    StartLevel = 8,
    CharacterCreate = 9,
    BattleEventCreate = 10,
    Death = 11,
    LinkAttack = 12,
    AddModifier = 13,
    RemoveModifier = 14,
    SPChange = 15,
    InitShield = 16,
    ModifyShield = 17,
    Break = 18,
    RandomChanceTask = 19,
    Escape = 20,
    EndLevel = 21,
    SetBattleScoreEvent = 22,
    InsertAttackFinish = 23,
    ElationPointChange = 24,
    ElationEchoPointChange = 25,
    DirtyHPDamage = 26,
    WaveMonster = 27,
};
static_assert(sizeof(KLDACPIHCCN__BattleActionType) == 0x4, "KLDACPIHCCN__BattleActionType enum size mismatch");
