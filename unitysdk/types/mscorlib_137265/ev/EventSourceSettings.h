#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSourceSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventSourceSettings : ::System::Int32 {
    Default = 0,
    ThrowOnEventWriteErrors = 1,
    EtwManifestEventFormat = 4,
    EtwSelfDescribingEventFormat = 8,
};
static_assert(sizeof(EventSourceSettings) == 0x4, "EventSourceSettings enum size mismatch");
} // namespace System::Diagnostics::Tracing
