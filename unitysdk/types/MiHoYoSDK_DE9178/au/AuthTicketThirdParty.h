#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AuthTicketThirdParty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthTicketThirdParty : ::System::Int32 {
    NONE_ = 0,
    FACEBOOK = 1,
    TWITTER = 2,
    GOOGLE = 3,
    APPLE = 4,
    DISCORD = 5,
};
static_assert(sizeof(AuthTicketThirdParty) == 0x4, "AuthTicketThirdParty enum size mismatch");
} // namespace MiHoYo::SDK
