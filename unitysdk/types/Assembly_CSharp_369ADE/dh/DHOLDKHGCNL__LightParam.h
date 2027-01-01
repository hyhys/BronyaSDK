#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DHOLDKHGCNL__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DHOLDKHGCNL__LightParam : ::System::Int32 {
    colorColor = 0,
    alphaInsideFloat = 1,
    alphaOutsideFloat = 2,
    Count = 3,
};
static_assert(sizeof(DHOLDKHGCNL__LightParam) == 0x4, "DHOLDKHGCNL__LightParam enum size mismatch");
