#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct TraceEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2538u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TraceEventType : ::System::Int32 {
    Critical = 1,
    Error = 2,
    Warning = 4,
    Information = 8,
    Verbose = 16,
    Start = 256,
    Stop = 512,
    Suspend = 1024,
    Resume = 2048,
    Transfer = 4096,
};
static_assert(sizeof(TraceEventType) == 0x4, "TraceEventType enum size mismatch");
} // namespace System::Diagnostics
