#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IBOLNDGHCBB__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63529u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IBOLNDGHCBB__State : ::System::Int32 {
    WaitStart = 0,
    WaitRsp = 1,
    RspWin = 2,
    RspFail = 3,
    RspKickOut = 4,
    RspError = 5,
    RspTimeOut = 6,
    OutOfDate = 7,
    Finalize = 8,
};
static_assert(sizeof(IBOLNDGHCBB__State) == 0x4, "IBOLNDGHCBB__State enum size mismatch");
