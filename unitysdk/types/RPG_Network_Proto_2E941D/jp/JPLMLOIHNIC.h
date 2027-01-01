#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPLMLOIHNIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JPLMLOIHNIC : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    PPANBKDPFFK = 1,
    JPHLNOJLIAM = 2,
};
static_assert(sizeof(JPLMLOIHNIC) == 0x4, "JPLMLOIHNIC enum size mismatch");
