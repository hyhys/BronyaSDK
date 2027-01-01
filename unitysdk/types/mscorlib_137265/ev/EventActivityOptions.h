#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventActivityOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventActivityOptions : ::System::Int32 {
    None = 0,
    Disable = 2,
    Recursive = 4,
    Detachable = 8,
};
static_assert(sizeof(EventActivityOptions) == 0x4, "EventActivityOptions enum size mismatch");
} // namespace System::Diagnostics::Tracing
