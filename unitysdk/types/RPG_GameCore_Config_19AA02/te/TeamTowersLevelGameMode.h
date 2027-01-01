#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersLevelGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19756u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersLevelGameMode : ::System::Byte {
    Default = 0u,
    Race = 1u,
    Infinite = 2u,
};
static_assert(sizeof(TeamTowersLevelGameMode) == 0x1, "TeamTowersLevelGameMode enum size mismatch");
} // namespace RPG::GameCore
