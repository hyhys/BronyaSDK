#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventFieldFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventFieldFormat : ::System::Int32 {
    Default = 0,
    String = 2,
    Boolean = 3,
    Hexadecimal = 4,
    Xml = 11,
    Json = 12,
    HResult = 15,
};
static_assert(sizeof(EventFieldFormat) == 0x4, "EventFieldFormat enum size mismatch");
} // namespace System::Diagnostics::Tracing
