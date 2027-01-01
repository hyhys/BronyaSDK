#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamType : ::System::Int32 {
    TeamUnknow = 0,
    TeamLight = 1,
    TeamDark = 2,
    TeamNeutral = 3,
    TeamNPC = 4,
    Count = 5,
};
static_assert(sizeof(TeamType) == 0x4, "TeamType enum size mismatch");
} // namespace RPG::GameCore
