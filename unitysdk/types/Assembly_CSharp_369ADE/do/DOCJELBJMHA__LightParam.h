#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOCJELBJMHA__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49248u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DOCJELBJMHA__LightParam : ::System::Int32 {
    ColorColor = 0,
    AlphaScaleFloat = 1,
    Count = 2,
};
static_assert(sizeof(DOCJELBJMHA__LightParam) == 0x4, "DOCJELBJMHA__LightParam enum size mismatch");
