#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__XblPermissionDenyReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__XblPermissionDenyReason : ::System::Int32 {
    Unknown = 0,
    NotAllowed = 2,
    MissingPrivilege = 3,
    PrivilegeRestrictsTarget = 4,
    BlockListRestrictsTarget = 5,
    MuteListRestrictsTarget = 7,
    PrivacySettingRestrictsTarget = 9,
    CrossNetworkUserMustBeFriend = 12,
};
static_assert(sizeof(MHYSDKC__Console__XblPermissionDenyReason) == 0x4, "MHYSDKC__Console__XblPermissionDenyReason enum size mismatch");
} // namespace MiHoYo::SDK
