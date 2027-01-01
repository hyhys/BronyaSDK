#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GNOHFPEFGGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GNOHFPEFGGA : ::System::Int32 {
    GNHLKBINIEF = 0,
    NGIJFAEONCK = 1,
};
static_assert(sizeof(GNOHFPEFGGA) == 0x4, "GNOHFPEFGGA enum size mismatch");
