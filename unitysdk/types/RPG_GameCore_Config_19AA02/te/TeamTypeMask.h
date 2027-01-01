#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10806u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTypeMask : ::System::UInt16 {
    None = 0u,
    All = 65535u,
    TeamUnknow = 1u,
    TeamLight = 2u,
    TeamDark = 4u,
    TeamNeutral = 8u,
    TeamNPC = 16u,
    SelfTeam = 32u,
    EnemyTeam = 64u,
    Mask_LightDark = 6u,
};
static_assert(sizeof(TeamTypeMask) == 0x2, "TeamTypeMask enum size mismatch");
} // namespace RPG::GameCore
