#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NLNEBDEEONP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26511u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NLNEBDEEONP : ::System::Int32 {
    HHDDIFHGNHD = 0,
    LDANCJMPNMB = 1,
};
static_assert(sizeof(NLNEBDEEONP) == 0x4, "NLNEBDEEONP enum size mismatch");
