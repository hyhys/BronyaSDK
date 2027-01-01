#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HCMEILLLKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HCMEILLLKBD : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    JDOAIPKBIPE = 1,
    GGBMAANJNJC = 2,
};
static_assert(sizeof(HCMEILLLKBD) == 0x4, "HCMEILLLKBD enum size mismatch");
