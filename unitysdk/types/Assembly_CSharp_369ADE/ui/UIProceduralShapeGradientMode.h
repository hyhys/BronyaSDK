#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeGradientMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75999u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeGradientMode : ::System::Int32 {
    Solid = 0,
    Linear = 1,
    Corner = 2,
};
static_assert(sizeof(UIProceduralShapeGradientMode) == 0x4, "UIProceduralShapeGradientMode enum size mismatch");
} // namespace RPG::Client
