#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ODBFDIJFEKD__FloatPackingPrecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ODBFDIJFEKD__FloatPackingPrecision : ::System::Int32 {
    High = 64,
    Low = 8,
    Undef = 0,
};
static_assert(sizeof(ODBFDIJFEKD__FloatPackingPrecision) == 0x4, "ODBFDIJFEKD__FloatPackingPrecision enum size mismatch");
