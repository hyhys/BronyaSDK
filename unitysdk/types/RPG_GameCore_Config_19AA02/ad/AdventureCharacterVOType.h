#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterVOType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCharacterVOType : ::System::Int32 {
    Unknow = 0,
    BattleVictory = 1,
    OpenChest = 2,
    SolvePuzzle = 3,
    LookAtThreat = 4,
    BackTown = 5,
    PromotionUp = 6,
    SkillTreeUnlock = 7,
    EidolonActive = 8,
    MaxLevel = 9,
    JoinTeamWithSpecialTeamate = 10,
    JoinTeamWithSpecialTeamateHero = 11,
    OpenPreciousChest = 12,
};
static_assert(sizeof(AdventureCharacterVOType) == 0x4, "AdventureCharacterVOType enum size mismatch");
} // namespace RPG::GameCore
