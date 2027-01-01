#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75998u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeType : ::System::Int32 {
    Rectangle = 0,
    Circle = 1,
    Polygon = 2,
    Arc = 3,
};
static_assert(sizeof(UIProceduralShapeType) == 0x4, "UIProceduralShapeType enum size mismatch");
} // namespace RPG::Client
