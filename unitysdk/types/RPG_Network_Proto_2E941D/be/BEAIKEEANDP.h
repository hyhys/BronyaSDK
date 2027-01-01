#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BEAIKEEANDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34497u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BEAIKEEANDP : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    NKDECDGECFL = 1,
    LONKNKFDPII = 2,
};
static_assert(sizeof(BEAIKEEANDP) == 0x4, "BEAIKEEANDP enum size mismatch");
