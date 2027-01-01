#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFMMFGFCDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27229u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IFMMFGFCDLK : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    JHMLDIGIOKD = 10666,
    GMDKOGJDKCJ = 10679,
    CBNACKPMKFE = 10678,
};
static_assert(sizeof(IFMMFGFCDLK) == 0x4, "IFMMFGFCDLK enum size mismatch");
