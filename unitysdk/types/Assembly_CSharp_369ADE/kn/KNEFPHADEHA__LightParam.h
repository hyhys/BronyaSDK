#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KNEFPHADEHA__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49253u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KNEFPHADEHA__LightParam : ::System::Int32 {
    colorColor = 0,
    lowerFloat = 1,
    upperFloat = 2,
    Count = 3,
};
static_assert(sizeof(KNEFPHADEHA__LightParam) == 0x4, "KNEFPHADEHA__LightParam enum size mismatch");
