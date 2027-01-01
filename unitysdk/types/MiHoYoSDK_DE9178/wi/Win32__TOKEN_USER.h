#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/wi/Win32__m_SID_AND_ATTRIBUTES.h"

namespace MiHoYo::SDK::PC::Native::OS {
namespace offsets {
struct Win32__TOKEN_USER_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_User = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32__TOKEN_USER_TypeDefinitionIndex = 8550u;
#pragma pack(push, 1)
struct Win32__TOKEN_USER {
    ::MiHoYo::SDK::PC::Native::OS::Win32__m_SID_AND_ATTRIBUTES User; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32__TOKEN_USER) == 0x10, "Win32__TOKEN_USER size mismatch");
static_assert(offsetof(Win32__TOKEN_USER, User) == 0x0, "Win32__TOKEN_USER.User offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::Native::OS
