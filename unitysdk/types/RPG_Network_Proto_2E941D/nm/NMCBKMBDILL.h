#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NMCBKMBDILL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NMCBKMBDILL : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    PPBPGHDDCOL = 1,
    IGGJEJAHPIJ = 2,
    BBNEHDGPGGH = 3,
    CCKPNCIBDGP = 4,
};
static_assert(sizeof(NMCBKMBDILL) == 0x4, "NMCBKMBDILL enum size mismatch");
