#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AssistantRuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssistantRuleType : ::System::Int32 {
    Unknown = 0,
    AlwaysPassed = 1,
    ElfRestaurantTargetRecipe = 2,
    ElfRestaurantEmptySlot = 3,
    ElfRestaurantExpensiveRecipe = 4,
    ElfRestaurantEmployeeHint = 5,
    ElfRestaurantFacilityHint = 6,
    ElfRestaurantFarmHint = 7,
    ElfRestaurantRecipeStorage = 8,
    ExpeditionBattleAllTrial = 9,
    ExpeditionBattleBuffDataPoor = 10,
    ExpeditionBattleMemberDead = 11,
    ExpeditionBattleCombatPowerPoor = 12,
    ExpeditionBattleVictory = 13,
    ExpeditionBattleTeamVacancy = 14,
    ExpeditionBattlePassLevelLess = 15,
};
static_assert(sizeof(AssistantRuleType) == 0x4, "AssistantRuleType enum size mismatch");
} // namespace RPG::GameCore
