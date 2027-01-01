#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCMCBLMFKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26412u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCMCBLMFKOB : ::System::Int32 {
    CHCPOELFFDD = 0,
    DGAPKCNDHPG = 1,
    JKILKPAGKIJ = 2,
    BJEHKDEJBJA = 3,
    GDMOEIJCLLC = 4,
};
static_assert(sizeof(DCMCBLMFKOB) == 0x4, "DCMCBLMFKOB enum size mismatch");
