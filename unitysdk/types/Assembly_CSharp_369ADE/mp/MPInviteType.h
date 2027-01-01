#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Multiplayer {
namespace offsets {
struct MPInviteType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MPInviteType : ::System::Int32 {
    Lobby = 0,
    OnlineRoom = 1,
};
static_assert(sizeof(MPInviteType) == 0x4, "MPInviteType enum size mismatch");
} // namespace RPG::Client::Multiplayer
