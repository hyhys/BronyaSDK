#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NADDHEILBBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32663u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NADDHEILBBN : ::System::Int32 {
    BPOCOHFIAOH = 0,
    HOPAGBFPBGP = 1,
    MDJCIKAGEKH = 2,
    CIHFGJDCHIA = 3,
};
static_assert(sizeof(NADDHEILBBN) == 0x4, "NADDHEILBBN enum size mismatch");
