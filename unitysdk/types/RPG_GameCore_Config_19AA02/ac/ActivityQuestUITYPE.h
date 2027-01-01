#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestUITYPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityQuestUITYPE : ::System::Int32 {
    FirstDream = 1,
    CleanRoad = 2,
    FindTreasure = 3,
    WarReporter = 4,
    KillMonster = 5,
    MazeExplore = 6,
    TreasureCollection = 7,
    SpecialExperience = 8,
};
static_assert(sizeof(ActivityQuestUITYPE) == 0x4, "ActivityQuestUITYPE enum size mismatch");
} // namespace RPG::GameCore
