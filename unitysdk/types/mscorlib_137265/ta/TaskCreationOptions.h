#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct TaskCreationOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaskCreationOptions : ::System::Int32 {
    None = 0,
    PreferFairness = 1,
    LongRunning = 2,
    AttachedToParent = 4,
    DenyChildAttach = 8,
    HideScheduler = 16,
    RunContinuationsAsynchronously = 64,
};
static_assert(sizeof(TaskCreationOptions) == 0x4, "TaskCreationOptions enum size mismatch");
} // namespace System::Threading::Tasks
