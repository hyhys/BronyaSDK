#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHAHPIPPMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28510u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PHAHPIPPMDF : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    ABGEKPJHHIA = 1,
    EHDFEMMFHDG = 2,
    KCAIFKMKHFJ = 3,
    CMFNKDKKGGI = 4,
    MOPJKHEINAL = 5,
};
static_assert(sizeof(PHAHPIPPMDF) == 0x4, "PHAHPIPPMDF enum size mismatch");
