#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventLevel : ::System::Int32 {
    LogAlways = 0,
    Critical = 1,
    Error = 2,
    Warning = 3,
    Informational = 4,
    Verbose = 5,
};
static_assert(sizeof(EventLevel) == 0x4, "EventLevel enum size mismatch");
} // namespace System::Diagnostics::Tracing
