#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct LOGIN_TYPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8143u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LOGIN_TYPE : ::System::Int32 {
    PHONE_MESSAGE = 0,
    ACCOUNT_PASSWORD = 1,
    GUEST = 2,
    QRCODE = 3,
    FACEBOOK = 4,
    TWITTER = 5,
    BBS = 6,
    SONY = 7,
    TapTap = 8,
    BiliBili = 9,
    WeGame = 10,
    Steam = 11,
    GOOGLE = 12,
    APPLE = 13,
    GAME_QRCODE = 14,
    CX = 15,
    AuthTicket = 16,
    HUAWEI = 17,
    Kid = 18,
    DISCORD = 19,
};
static_assert(sizeof(LOGIN_TYPE) == 0x4, "LOGIN_TYPE enum size mismatch");
} // namespace MiHoYo::SDK
