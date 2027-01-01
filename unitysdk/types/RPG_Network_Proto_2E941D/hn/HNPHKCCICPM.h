#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNPHKCCICPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34305u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HNPHKCCICPM : ::System::Int32 {
    GAJGBBFELEL = 0,
    BFADFAELKLJ = 1,
    MKHFMMCKAEI = 2,
    PDKLDMNAJBO = 3,
};
static_assert(sizeof(HNPHKCCICPM) == 0x4, "HNPHKCCICPM enum size mismatch");
