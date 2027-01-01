#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PAJBIMMACKK__PlayerMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PAJBIMMACKK__PlayerMoveState : ::System::Int32 {
    Empty = 0,
    Idle = 1,
    Walk = 2,
    Jump = 3,
    Fall = 4,
    Climbing = 5,
    Action = 6,
    Animation = 7,
};
static_assert(sizeof(PAJBIMMACKK__PlayerMoveState) == 0x4, "PAJBIMMACKK__PlayerMoveState enum size mismatch");
