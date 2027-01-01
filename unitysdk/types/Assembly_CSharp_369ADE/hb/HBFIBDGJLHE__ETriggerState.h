#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBFIBDGJLHE__ETriggerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88403u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HBFIBDGJLHE__ETriggerState : ::System::Int32 {
    None = 0,
    Waiting = 1,
    Running = 2,
    Triggered = 3,
};
static_assert(sizeof(HBFIBDGJLHE__ETriggerState) == 0x4, "HBFIBDGJLHE__ETriggerState enum size mismatch");
