#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KFIKLIHGCCO__AxisAlignedDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53941u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KFIKLIHGCCO__AxisAlignedDirection : ::System::Int32 {
    PlusX = 0,
    MinusX = 1,
    PlusY = 2,
    MinusY = 3,
    PlusZ = 4,
    MinusZ = 5,
};
static_assert(sizeof(KFIKLIHGCCO__AxisAlignedDirection) == 0x4, "KFIKLIHGCCO__AxisAlignedDirection enum size mismatch");
