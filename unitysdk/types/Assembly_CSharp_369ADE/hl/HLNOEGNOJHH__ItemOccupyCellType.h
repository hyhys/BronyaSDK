#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HLNOEGNOJHH__ItemOccupyCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HLNOEGNOJHH__ItemOccupyCellType : ::System::Int32 {
    _1x1 = 0,
    _1x2 = 1,
    _1x3 = 2,
    _2x2 = 3,
    _2x3 = 4,
    _3x3 = 5,
};
static_assert(sizeof(HLNOEGNOJHH__ItemOccupyCellType) == 0x4, "HLNOEGNOJHH__ItemOccupyCellType enum size mismatch");
