#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeExtentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeExtentMode : ::System::Int32 {
    Uniform = 0,
    RectBound = 1,
    Manual = 2,
};
static_assert(sizeof(UIProceduralShapeExtentMode) == 0x4, "UIProceduralShapeExtentMode enum size mismatch");
} // namespace RPG::Client
