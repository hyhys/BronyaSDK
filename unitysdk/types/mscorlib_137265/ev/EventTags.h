#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventTags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventTags : ::System::Int32 {
    None = 0,
};
static_assert(sizeof(EventTags) == 0x4, "EventTags enum size mismatch");
} // namespace System::Diagnostics::Tracing
