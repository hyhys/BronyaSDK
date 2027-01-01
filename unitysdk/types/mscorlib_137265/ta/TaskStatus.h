#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct TaskStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 898u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaskStatus : ::System::Int32 {
    Created = 0,
    WaitingForActivation = 1,
    WaitingToRun = 2,
    Running = 3,
    WaitingForChildrenToComplete = 4,
    RanToCompletion = 5,
    Canceled = 6,
    Faulted = 7,
};
static_assert(sizeof(TaskStatus) == 0x4, "TaskStatus enum size mismatch");
} // namespace System::Threading::Tasks
