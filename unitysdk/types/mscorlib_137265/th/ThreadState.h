#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct ThreadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThreadState : ::System::Int32 {
    Running = 0,
    StopRequested = 1,
    SuspendRequested = 2,
    Background = 4,
    Unstarted = 8,
    Stopped = 16,
    WaitSleepJoin = 32,
    Suspended = 64,
    AbortRequested = 128,
    Aborted = 256,
};
static_assert(sizeof(ThreadState) == 0x4, "ThreadState enum size mismatch");
} // namespace System::Threading
