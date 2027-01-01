#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMDDCGIDIBB__PEODEFNFAJK__ELeaveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMDDCGIDIBB__PEODEFNFAJK__ELeaveState : ::System::Int32 {
    None = 0,
    Default = 1,
    Runaway = 2,
    Scare = 3,
};
static_assert(sizeof(BMDDCGIDIBB__PEODEFNFAJK__ELeaveState) == 0x4, "BMDDCGIDIBB__PEODEFNFAJK__ELeaveState enum size mismatch");
