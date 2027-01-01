#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__ExclusiveLeaderPrivilege_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__ExclusiveLeaderPrivilege : ::System::Int32 {
    Kick = 1,
    UpdateJoinableUserType = 2,
    UpdateInvitableUserType = 4,
    PromoteToLeader = 8,
};
static_assert(sizeof(MHYSDKC__Console__ExclusiveLeaderPrivilege) == 0x4, "MHYSDKC__Console__ExclusiveLeaderPrivilege enum size mismatch");
} // namespace MiHoYo::SDK
