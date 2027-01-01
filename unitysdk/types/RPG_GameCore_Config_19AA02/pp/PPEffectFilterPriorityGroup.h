#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PPEffectFilterPriorityGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PPEffectFilterPriorityGroup : ::System::Int32 {
    MazeGroup = 0,
    PuzzleRegionGroup = 1,
    PlayerGroup = 2,
    MazeGroupHigh = 3,
    PerformanceGroup = 4,
};
static_assert(sizeof(PPEffectFilterPriorityGroup) == 0x4, "PPEffectFilterPriorityGroup enum size mismatch");
} // namespace RPG::GameCore
