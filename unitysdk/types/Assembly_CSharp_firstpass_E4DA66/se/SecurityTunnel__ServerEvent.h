#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__ServerEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48249u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityTunnel__ServerEvent : ::System::Int32 {
    Login = 57345,
    Logout = 57346,
    SecureMessage = 57347,
    SecureInitMessage = 57348,
    Ping = 57349,
};
static_assert(sizeof(SecurityTunnel__ServerEvent) == 0x4, "SecurityTunnel__ServerEvent enum size mismatch");
} // namespace MiHoYo::SDK
