#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventCommand : ::System::Int32 {
    Update = 0,
    SendManifest = -1,
    Enable = -2,
    Disable = -3,
};
static_assert(sizeof(EventCommand) == 0x4, "EventCommand enum size mismatch");
} // namespace System::Diagnostics::Tracing
