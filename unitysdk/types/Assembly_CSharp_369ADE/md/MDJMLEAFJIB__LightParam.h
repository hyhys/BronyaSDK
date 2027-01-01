#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MDJMLEAFJIB__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49237u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MDJMLEAFJIB__LightParam : ::System::Int32 {
    baseColorTintColor = 0,
    fogDensityFloat = 1,
    Count = 2,
};
static_assert(sizeof(MDJMLEAFJIB__LightParam) == 0x4, "MDJMLEAFJIB__LightParam enum size mismatch");
