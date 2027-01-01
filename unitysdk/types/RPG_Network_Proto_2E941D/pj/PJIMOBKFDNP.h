#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PJIMOBKFDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PJIMOBKFDNP : ::System::Int32 {
    OPIIMBHECNJ = 0,
    FIKAGKIKFIJ = 1,
    NDBNMMJCAIC = 2,
};
static_assert(sizeof(PJIMOBKFDNP) == 0x4, "PJIMOBKFDNP enum size mismatch");
