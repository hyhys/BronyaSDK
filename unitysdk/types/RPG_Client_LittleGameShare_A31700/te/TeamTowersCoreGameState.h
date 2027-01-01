#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersCoreGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38670u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersCoreGameState : ::System::Byte {
    None = 0u,
    WaitingStart = 1u,
    Prepare = 2u,
    Gaming = 3u,
    Finished = 4u,
    WaitingClean = 5u,
    Destroyed = 6u,
};
static_assert(sizeof(TeamTowersCoreGameState) == 0x1, "TeamTowersCoreGameState enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
