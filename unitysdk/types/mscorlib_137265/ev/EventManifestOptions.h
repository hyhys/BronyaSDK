#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventManifestOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventManifestOptions : ::System::Int32 {
    None = 0,
    Strict = 1,
    AllCultures = 2,
    OnlyIfNeededForRegistration = 4,
    AllowEventSourceOverride = 8,
};
static_assert(sizeof(EventManifestOptions) == 0x4, "EventManifestOptions enum size mismatch");
} // namespace System::Diagnostics::Tracing
