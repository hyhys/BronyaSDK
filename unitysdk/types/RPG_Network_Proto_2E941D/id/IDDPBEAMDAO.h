#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDDPBEAMDAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDDPBEAMDAO : ::System::Int32 {
    IIOCEDFJPNH = 0,
    NBFHCJMNHAG = 1,
    DHHHKOJBKCJ = 2,
};
static_assert(sizeof(IDDPBEAMDAO) == 0x4, "IDDPBEAMDAO enum size mismatch");
