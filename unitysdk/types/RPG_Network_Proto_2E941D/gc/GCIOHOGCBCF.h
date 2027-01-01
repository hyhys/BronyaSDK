#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GCIOHOGCBCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GCIOHOGCBCF : ::System::Int32 {
    DLHFAILACPE = 0,
    MBHIMLHPAGD = 1,
    PEBJKLDDMHA = 2,
    JJMFIEPCJGH = 3,
    FLPKLFENPBG = 4,
};
static_assert(sizeof(GCIOHOGCBCF) == 0x4, "GCIOHOGCBCF enum size mismatch");
