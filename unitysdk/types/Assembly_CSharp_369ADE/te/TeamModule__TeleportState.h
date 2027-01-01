#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TeamModule__TeleportState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71278u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamModule__TeleportState : ::System::Int32 {
    None = 0,
    Teleported = 1,
    TeleportedNoSwitchIn = 2,
    TeleportedNoSwitchInWhite = 3,
    TeleportedCrossMap = 4,
};
static_assert(sizeof(TeamModule__TeleportState) == 0x4, "TeamModule__TeleportState enum size mismatch");
} // namespace RPG::Client
