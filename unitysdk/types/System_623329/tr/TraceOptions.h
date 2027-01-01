#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct TraceOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2544u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TraceOptions : ::System::Int32 {
    None = 0,
    LogicalOperationStack = 1,
    DateTime = 2,
    Timestamp = 4,
    ProcessId = 8,
    ThreadId = 16,
    Callstack = 32,
};
static_assert(sizeof(TraceOptions) == 0x4, "TraceOptions enum size mismatch");
} // namespace System::Diagnostics
