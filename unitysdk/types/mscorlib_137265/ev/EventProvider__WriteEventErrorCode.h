#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventProvider__WriteEventErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventProvider__WriteEventErrorCode : ::System::Int32 {
    NoError = 0,
    NoFreeBuffers = 1,
    EventTooBig = 2,
    NullInput = 3,
    TooManyArgs = 4,
    Other = 5,
};
static_assert(sizeof(EventProvider__WriteEventErrorCode) == 0x4, "EventProvider__WriteEventErrorCode enum size mismatch");
} // namespace System::Diagnostics::Tracing
