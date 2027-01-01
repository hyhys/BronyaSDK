#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__JoinRestriction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__JoinRestriction : ::System::Int32 {
    CXPublic = 0,
    CXInviteOnly = 1,
    CXFollowed = 2,
    PSNotSet = 0,
    PSNoOne = 1,
    PSFriends = 2,
    PSFriendsOfFriends = 3,
    PSAnyOne = 4,
};
static_assert(sizeof(MHYSDKC__Console__JoinRestriction) == 0x4, "MHYSDKC__Console__JoinRestriction enum size mismatch");
} // namespace MiHoYo::SDK
