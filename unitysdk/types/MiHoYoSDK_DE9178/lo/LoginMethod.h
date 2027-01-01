#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct LoginMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoginMethod : ::System::Int32 {
    Unknown = 0,
    AccountPassword = 1,
    Thirdparty = 2,
    Auto = 3,
    AccountList = 4,
    AuthTicketByHoYoPlay = 5,
    AuthTicketAfterRegister = 6,
};
static_assert(sizeof(LoginMethod) == 0x4, "LoginMethod enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
