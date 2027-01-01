#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct AspectRatioFitter__AspectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AspectRatioFitter__AspectMode : ::System::Int32 {
    None = 0,
    WidthControlsHeight = 1,
    HeightControlsWidth = 2,
    FitInParent = 3,
    EnvelopeParent = 4,
};
static_assert(sizeof(AspectRatioFitter__AspectMode) == 0x4, "AspectRatioFitter__AspectMode enum size mismatch");
} // namespace UnityEngine::UI
