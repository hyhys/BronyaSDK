#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleOperationType : ::System::Int32 {
    Null = 0,
    AttackButton = 1,
    SkillButton = 2,
    ActionButton = 3,
    AttackActionButton = 4,
    SkillActionButton = 5,
    UltraActionButton = 6,
    UltraButton1 = 7,
    UltraButton2 = 8,
    UltraButton3 = 9,
    UltraButton4 = 10,
    ChangeTarget = 11,
    UIOperation = 12,
    BattleEventButton = 13,
    UltraTrigger = 14,
    UltraButtonByFormationIndex = 15,
    SpecialCustomButton = 16,
    AssistSkillButton = 17,
    PlayerSubSkill01Button = 18,
    PlayerSubSkill02Button = 19,
    Count = 20,
};
static_assert(sizeof(BattleOperationType) == 0x4, "BattleOperationType enum size mismatch");
} // namespace RPG::GameCore
