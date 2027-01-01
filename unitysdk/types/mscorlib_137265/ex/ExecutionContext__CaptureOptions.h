#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct ExecutionContext__CaptureOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExecutionContext__CaptureOptions : ::System::Int32 {
    None = 0,
    IgnoreSyncCtx = 1,
    OptimizeDefaultCase = 2,
};
static_assert(sizeof(ExecutionContext__CaptureOptions) == 0x4, "ExecutionContext__CaptureOptions enum size mismatch");
} // namespace System::Threading
