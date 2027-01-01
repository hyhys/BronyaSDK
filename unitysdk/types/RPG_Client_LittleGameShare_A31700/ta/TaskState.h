#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct TaskState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaskState : ::System::Int32 {
    Ready = 0,
    Executing = 1,
    Success = 2,
    Fail = 3,
};
static_assert(sizeof(TaskState) == 0x4, "TaskState enum size mismatch");
} // namespace RPG::Client::LittleGameShare
