#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IOLIAAFBFON__RegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IOLIAAFBFON__RegionType : ::System::Int32 {
    Rect = 0,
    Circle = 1,
    Mask = 2,
    Count = 3,
};
static_assert(sizeof(IOLIAAFBFON__RegionType) == 0x4, "IOLIAAFBFON__RegionType enum size mismatch");
