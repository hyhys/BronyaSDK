#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FHHBMOKIIKM__MoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FHHBMOKIIKM__MoveState : ::System::Int32 {
    Idle = 0,
    Moving = 1,
    WaitStop = 2,
    Stopping = 3,
};
static_assert(sizeof(FHHBMOKIIKM__MoveState) == 0x4, "FHHBMOKIIKM__MoveState enum size mismatch");
