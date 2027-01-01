#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct InternalTaskOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalTaskOptions : ::System::Int32 {
    None = 0,
    InternalOptionsMask = 65280,
    ChildReplica = 256,
    ContinuationTask = 512,
    PromiseTask = 1024,
    SelfReplicating = 2048,
    LazyCancellation = 4096,
    QueuedByRuntime = 8192,
    DoNotDispose = 16384,
};
static_assert(sizeof(InternalTaskOptions) == 0x4, "InternalTaskOptions enum size mismatch");
} // namespace System::Threading::Tasks
