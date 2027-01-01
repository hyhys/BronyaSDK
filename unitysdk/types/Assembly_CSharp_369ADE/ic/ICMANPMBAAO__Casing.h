#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ICMANPMBAAO__Casing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88488u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ICMANPMBAAO__Casing : ::System::UInt32 {
    Upper = 0u,
    Lower = 8224u,
};
static_assert(sizeof(ICMANPMBAAO__Casing) == 0x4, "ICMANPMBAAO__Casing enum size mismatch");
