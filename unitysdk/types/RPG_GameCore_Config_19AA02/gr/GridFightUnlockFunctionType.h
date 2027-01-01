#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightUnlockFunctionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14044u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightUnlockFunctionType : ::System::Int32 {
    SeasonExpLine = 1,
    WeeklyExpLine = 2,
    SeasonTraitQuest = 3,
    SeasonTalentTree = 4,
    SeasonHandBook = 5,
    SeasonQuest = 6,
    SeasonGuideBook = 7,
    Introduction = 8,
    HistoricalRecords = 9,
    HpRule = 10,
};
static_assert(sizeof(GridFightUnlockFunctionType) == 0x4, "GridFightUnlockFunctionType enum size mismatch");
} // namespace RPG::GameCore
