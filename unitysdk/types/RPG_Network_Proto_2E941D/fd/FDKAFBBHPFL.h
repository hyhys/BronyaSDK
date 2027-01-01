#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FDKAFBBHPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30460u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FDKAFBBHPFL : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    GIKNCJMJLFE = 1,
    MCKHGIEJLHM = 2,
    NMPABPJHGPE = 3,
};
static_assert(sizeof(FDKAFBBHPFL) == 0x4, "FDKAFBBHPFL enum size mismatch");
