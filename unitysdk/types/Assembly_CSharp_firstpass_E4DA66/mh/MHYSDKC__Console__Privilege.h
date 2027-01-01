#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__Privilege_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__Privilege : ::System::Int32 {
    CrossPlay = 185,
    Clubs = 188,
    Sessions = 189,
    Broadcast = 190,
    ManageProfilePrivacy = 196,
    GameDvr = 198,
    MultiplayerParties = 203,
    CloudManageSession = 207,
    CloudJoinSession = 208,
    CloudSavedGames = 209,
    SocialNetworkSharing = 220,
    UserGeneratedContent = 247,
    Communications = 252,
    Multiplayer = 254,
    AddFriends = 255,
    CommunicationRestrictionStatus = 500,
    PlayStationPlus = 501,
};
static_assert(sizeof(MHYSDKC__Console__Privilege) == 0x4, "MHYSDKC__Console__Privilege enum size mismatch");
} // namespace MiHoYo::SDK
