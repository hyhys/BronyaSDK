#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct ExecutionContext__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExecutionContext__Flags : ::System::Int32 {
    None = 0,
    IsNewCapture = 1,
    IsFlowSuppressed = 2,
    IsPreAllocatedDefault = 4,
};
static_assert(sizeof(ExecutionContext__Flags) == 0x4, "ExecutionContext__Flags enum size mismatch");
} // namespace System::Threading
