#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TaskState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaskState : ::System::Int32 {
    Ready = 30583,
    Executing = 34952,
    Success = 39321,
    Fail = 43690,
};
static_assert(sizeof(TaskState) == 0x4, "TaskState enum size mismatch");
} // namespace RPG::GameCore
