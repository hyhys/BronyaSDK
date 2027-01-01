#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLAADCBPCHM__InChargeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75250u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CLAADCBPCHM__InChargeState : ::System::Int32 {
    InCharge = 0,
    Enough = 1,
    Max = 2,
};
static_assert(sizeof(CLAADCBPCHM__InChargeState) == 0x4, "CLAADCBPCHM__InChargeState enum size mismatch");
