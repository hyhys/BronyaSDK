#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatV2TitleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11680u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityDiceCombatV2TitleType : ::System::Int32 {
    None = 0,
    SingleDamageGreaterEqual = 1,
    TasticsCardUseGreaterEqual = 2,
    DefendSuccCountGreaterEqual = 3,
    DirectDamageGreaterEqual = 4,
    StrikeBackCountGreaterEqual = 5,
    ApplyModifierLayerGreaterEqual = 6,
    HealGreaterEqual = 7,
    IceEffectCountGreaterEqual = 8,
    UpgradeDiceCountGreaterEqual = 9,
    ReRollCountGreaterEqual = 10,
    SelectTeammateDiceCountGreaterEqual = 11,
    SelectDiceRareGreaterEqualCountGreaterEqual = 12,
    RollPointGreaterEqualThanXCountGreaterEqual = 13,
    RemainHPGreaterEqual = 14,
    RarityLessEqual = 15,
    AttackPointGreaterEqual = 16,
    DefendkPointGreaterEqual = 17,
};
static_assert(sizeof(ActivityDiceCombatV2TitleType) == 0x4, "ActivityDiceCombatV2TitleType enum size mismatch");
} // namespace RPG::GameCore
