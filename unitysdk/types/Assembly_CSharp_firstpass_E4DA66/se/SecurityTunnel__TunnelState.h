#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__TunnelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48251u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityTunnel__TunnelState : ::System::Int32 {
    Disconnected = 0,
    Connecting = 1,
    ExchangingSecret = 2,
    Connected = 3,
};
static_assert(sizeof(SecurityTunnel__TunnelState) == 0x4, "SecurityTunnel__TunnelState enum size mismatch");
} // namespace MiHoYo::SDK
