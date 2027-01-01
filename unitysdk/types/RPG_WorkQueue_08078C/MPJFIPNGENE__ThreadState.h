#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MPJFIPNGENE__ThreadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MPJFIPNGENE__ThreadState : ::System::Int32 {
    Uninitialized = 0,
    Initializing = 1,
    Idle = 2,
    Busy = 3,
    Finished = 4,
};
static_assert(sizeof(MPJFIPNGENE__ThreadState) == 0x4, "MPJFIPNGENE__ThreadState enum size mismatch");
