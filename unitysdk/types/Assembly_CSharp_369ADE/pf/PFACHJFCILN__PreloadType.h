#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PFACHJFCILN__PreloadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62108u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PFACHJFCILN__PreloadType : ::System::Int32 {
    InUse = 0,
    Immediate = 1,
    VeryHigh = 2,
    High = 3,
    Normal1 = 4,
    Normal2 = 5,
    NormalEnd = 6,
    Prefer1 = 7,
    Prefer2 = 8,
    Common = 9,
    CommonEnd = 10,
    Low = 11,
    NoUse = 12,
    Count = 13,
};
static_assert(sizeof(PFACHJFCILN__PreloadType) == 0x4, "PFACHJFCILN__PreloadType enum size mismatch");
