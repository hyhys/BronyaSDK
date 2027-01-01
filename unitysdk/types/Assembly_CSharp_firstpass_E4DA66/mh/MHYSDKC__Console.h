#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Console_TypeDefinitionIndex = 48008u;
#pragma pack(push, 1)
class MHYSDKC__Console : public ::Il2CppObject {
public:
    using Privilege = ::MiHoYo::SDK::MHYSDKC__Console__Privilege;
    using XblPermission = ::MiHoYo::SDK::MHYSDKC__Console__XblPermission;
    using UserState = ::MiHoYo::SDK::MHYSDKC__Console__UserState;
    using ProgressState = ::MiHoYo::SDK::MHYSDKC__Console__ProgressState;
    using AnonymousUserType = ::MiHoYo::SDK::MHYSDKC__Console__AnonymousUserType;
    using JoinRestriction = ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction;
    using ActivityPlatform = ::MiHoYo::SDK::MHYSDKC__Console__ActivityPlatform;
    using EncounterType = ::MiHoYo::SDK::MHYSDKC__Console__EncounterType;
    using XblPermissionDenyReason = ::MiHoYo::SDK::MHYSDKC__Console__XblPermissionDenyReason;
    using XblPrivacySetting = ::MiHoYo::SDK::MHYSDKC__Console__XblPrivacySetting;
    using InvitableUserType = ::MiHoYo::SDK::MHYSDKC__Console__InvitableUserType;
    using MemberType = ::MiHoYo::SDK::MHYSDKC__Console__MemberType;
    using ExclusiveLeaderPrivilege = ::MiHoYo::SDK::MHYSDKC__Console__ExclusiveLeaderPrivilege;
    using ButtonId = ::MiHoYo::SDK::MHYSDKC__Console__ButtonId;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Console) == 0x10, "MHYSDKC__Console size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
