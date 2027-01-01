#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationSortingRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamFormationSortingRule : ::System::Int32 {
    None = 0,
    Edge = 1,
    LeftEdge = 2,
    RightEdge = 3,
};
static_assert(sizeof(TeamFormationSortingRule) == 0x4, "TeamFormationSortingRule enum size mismatch");
} // namespace RPG::GameCore
