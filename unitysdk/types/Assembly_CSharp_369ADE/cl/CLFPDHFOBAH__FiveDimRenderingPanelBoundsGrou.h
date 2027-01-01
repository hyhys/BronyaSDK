#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48999u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup : ::System::Byte {
    Static = 0u,
    Dynamic = 1u,
};
static_assert(sizeof(CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup) == 0x1, "CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup enum size mismatch");
