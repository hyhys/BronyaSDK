#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarblePVPMode : ::System::Int32 {
    FreeMatch = 0,
    Invitation = 1,
    MultiplayFreeMatch = 2,
    MultiplayInvitation = 3,
    CoopBoss = 4,
};
static_assert(sizeof(MarblePVPMode) == 0x4, "MarblePVPMode enum size mismatch");
} // namespace RPG::Client::ActivityMarble
