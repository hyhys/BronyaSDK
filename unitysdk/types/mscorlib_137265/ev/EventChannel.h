#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1715u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventChannel : ::System::Byte {
    None = 0u,
    Admin = 16u,
    Operational = 17u,
    Analytic = 18u,
    Debug = 19u,
};
static_assert(sizeof(EventChannel) == 0x1, "EventChannel enum size mismatch");
} // namespace System::Diagnostics::Tracing
