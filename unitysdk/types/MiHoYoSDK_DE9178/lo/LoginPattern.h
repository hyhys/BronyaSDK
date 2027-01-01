#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct LoginPattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8146u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoginPattern : ::System::Int32 {
    TOKEN = 0,
    PASSWORD = 1,
    CAPTCHA = 2,
    QRCODE = 3,
    THIRDPATY = 4,
    AUTHTICKET = 5,
};
static_assert(sizeof(LoginPattern) == 0x4, "LoginPattern enum size mismatch");
} // namespace MiHoYo::SDK
