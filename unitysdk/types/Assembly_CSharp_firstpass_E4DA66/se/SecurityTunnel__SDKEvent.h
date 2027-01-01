#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__SDKEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48250u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityTunnel__SDKEvent : ::System::Int32 {
    File = 45057,
    Buffer = 45058,
};
static_assert(sizeof(SecurityTunnel__SDKEvent) == 0x4, "SecurityTunnel__SDKEvent enum size mismatch");
} // namespace MiHoYo::SDK
