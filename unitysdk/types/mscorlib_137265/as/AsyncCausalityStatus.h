#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct AsyncCausalityStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AsyncCausalityStatus : ::System::Int32 {
    Started = 0,
    Completed = 1,
    Canceled = 2,
    Error = 3,
};
static_assert(sizeof(AsyncCausalityStatus) == 0x4, "AsyncCausalityStatus enum size mismatch");
} // namespace System::Threading::Tasks
