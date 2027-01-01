#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMDDCGIDIBB__PEODEFNFAJK__EPlayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72344u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMDDCGIDIBB__PEODEFNFAJK__EPlayState : ::System::Int32 {
    None = 0,
    Walking = 1,
    Wandering = 2,
    Max = 3,
};
static_assert(sizeof(BMDDCGIDIBB__PEODEFNFAJK__EPlayState) == 0x4, "BMDDCGIDIBB__PEODEFNFAJK__EPlayState enum size mismatch");
