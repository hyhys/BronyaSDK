#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KBDBCACNCJF__WaitState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55385u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KBDBCACNCJF__WaitState : ::System::Int32 {
    None = 0,
    WaitIdentifyFinish = 1,
    WaitPreviewFinish = 2,
    Finish = 3,
};
static_assert(sizeof(KBDBCACNCJF__WaitState) == 0x4, "KBDBCACNCJF__WaitState enum size mismatch");
