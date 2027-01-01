#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMNHKCPIGDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MMNHKCPIGDD : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    DADCFBHGLOH = 1,
    EGFCFCBHJJP = 2,
    LNLOHDJIFPK = 3,
};
static_assert(sizeof(MMNHKCPIGDD) == 0x4, "MMNHKCPIGDD enum size mismatch");
