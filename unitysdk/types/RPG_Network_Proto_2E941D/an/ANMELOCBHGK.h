#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ANMELOCBHGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36386u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ANMELOCBHGK : ::System::Int32 {
    ODCHAJHNFDF = 0,
    ENDBHCELNKL = 1,
    AMFLHLKGLFL = 2,
    ECPMEDNEOGE = 3,
    NHLNOHDCPHH = 4,
};
static_assert(sizeof(ANMELOCBHGK) == 0x4, "ANMELOCBHGK enum size mismatch");
