#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventFieldTags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventFieldTags : ::System::Int32 {
    None = 0,
};
static_assert(sizeof(EventFieldTags) == 0x4, "EventFieldTags enum size mismatch");
} // namespace System::Diagnostics::Tracing
