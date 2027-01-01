#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct CausalitySynchronousWork_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CausalitySynchronousWork : ::System::Int32 {
    CompletionNotification = 0,
    ProgressNotification = 1,
    Execution = 2,
};
static_assert(sizeof(CausalitySynchronousWork) == 0x4, "CausalitySynchronousWork enum size mismatch");
} // namespace System::Threading::Tasks
