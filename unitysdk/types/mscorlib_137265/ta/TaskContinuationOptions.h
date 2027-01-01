#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct TaskContinuationOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaskContinuationOptions : ::System::Int32 {
    None = 0,
    PreferFairness = 1,
    LongRunning = 2,
    AttachedToParent = 4,
    DenyChildAttach = 8,
    HideScheduler = 16,
    LazyCancellation = 32,
    RunContinuationsAsynchronously = 64,
    NotOnRanToCompletion = 65536,
    NotOnFaulted = 131072,
    NotOnCanceled = 262144,
    OnlyOnRanToCompletion = 393216,
    OnlyOnFaulted = 327680,
    OnlyOnCanceled = 196608,
    ExecuteSynchronously = 524288,
};
static_assert(sizeof(TaskContinuationOptions) == 0x4, "TaskContinuationOptions enum size mismatch");
} // namespace System::Threading::Tasks
