#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FPOIHCAEPIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FPOIHCAEPIP : ::System::Int32 {
    GAJGBBFELEL = 0,
    NIFNAGDCDPA = 1,
    BMHJNIAABBJ = 2,
};
static_assert(sizeof(FPOIHCAEPIP) == 0x4, "FPOIHCAEPIP enum size mismatch");
