#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KPDABHOKLNM__LineGlowBlendingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KPDABHOKLNM__LineGlowBlendingMode : ::System::Int32 {
    Additive = 0,
    TraditionalTransparency = 1,
    Overlay = 2,
};
static_assert(sizeof(KPDABHOKLNM__LineGlowBlendingMode) == 0x4, "KPDABHOKLNM__LineGlowBlendingMode enum size mismatch");
