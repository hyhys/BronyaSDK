#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct TimerThread__TimerNode__TimerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimerThread__TimerNode__TimerState : ::System::Int32 {
    Ready = 0,
    Fired = 1,
    Cancelled = 2,
    Sentinel = 3,
};
static_assert(sizeof(TimerThread__TimerNode__TimerState) == 0x4, "TimerThread__TimerNode__TimerState enum size mismatch");
} // namespace System::Net
