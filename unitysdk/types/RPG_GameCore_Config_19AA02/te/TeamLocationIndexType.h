#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamLocationIndexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamLocationIndexType : ::System::Int32 {
    Min = 0,
    Medium = 1,
    Pos2 = 2,
    Pos3 = 3,
    Left = 4,
    Right = 5,
    Max = 6,
};
static_assert(sizeof(TeamLocationIndexType) == 0x4, "TeamLocationIndexType enum size mismatch");
} // namespace RPG::GameCore
