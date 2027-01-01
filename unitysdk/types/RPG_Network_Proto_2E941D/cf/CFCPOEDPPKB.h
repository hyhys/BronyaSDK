#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CFCPOEDPPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36586u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CFCPOEDPPKB : ::System::Int32 {
    ABECLEIGDEF = 0,
    CINLJPPIINL = 1,
    CHBNBPFIJPG = 2,
};
static_assert(sizeof(CFCPOEDPPKB) == 0x4, "CFCPOEDPPKB enum size mismatch");
