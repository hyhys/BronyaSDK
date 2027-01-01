#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersCorePlayerDrawReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38671u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersCorePlayerDrawReason : ::System::Byte {
    Leave = 0u,
    TeammateDraw = 1u,
    KickOut = 2u,
};
static_assert(sizeof(TeamTowersCorePlayerDrawReason) == 0x1, "TeamTowersCorePlayerDrawReason enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
