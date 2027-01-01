#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonGraphic__LayoutMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkeletonGraphic__LayoutMode : ::System::Int32 {
    None = 0,
    WidthControlsHeight = 1,
    HeightControlsWidth = 2,
    FitInParent = 3,
    EnvelopeParent = 4,
};
static_assert(sizeof(SkeletonGraphic__LayoutMode) == 0x4, "SkeletonGraphic__LayoutMode enum size mismatch");
} // namespace Spine::Unity
