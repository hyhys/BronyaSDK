#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OONKJIIEPDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OONKJIIEPDC : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    BPOCOHFIAOH = 1,
    NCIPEHOHDMG = 2,
    HMOGOHOFPFG = 3,
    HNADONAFDDN = 4,
    ANAIJLLOOHF = 5,
};
static_assert(sizeof(OONKJIIEPDC) == 0x4, "OONKJIIEPDC enum size mismatch");
