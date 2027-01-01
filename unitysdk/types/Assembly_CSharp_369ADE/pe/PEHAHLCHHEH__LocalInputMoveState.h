#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEHAHLCHHEH__LocalInputMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55130u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEHAHLCHHEH__LocalInputMoveState : ::System::Int32 {
    Stop = 0,
    Forward = 1,
    Backward = 2,
};
static_assert(sizeof(PEHAHLCHHEH__LocalInputMoveState) == 0x4, "PEHAHLCHHEH__LocalInputMoveState enum size mismatch");
