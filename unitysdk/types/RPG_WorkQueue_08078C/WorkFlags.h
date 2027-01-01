#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Work {
namespace offsets {
struct WorkFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WorkFlags : ::System::Int32 {
    None = 0,
    StartImmediately = 1,
    UseWorkerThread = 2,
    ExecuteWhenDependencyFail = 4,
    IgnoreByWorkCounter = 8,
};
static_assert(sizeof(WorkFlags) == 0x4, "WorkFlags enum size mismatch");
} // namespace RPG::Work
