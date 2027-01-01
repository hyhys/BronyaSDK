#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeFillMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeFillMethod : ::System::Int32 {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
    Radial360 = 3,
};
static_assert(sizeof(UIProceduralShapeFillMethod) == 0x4, "UIProceduralShapeFillMethod enum size mismatch");
} // namespace RPG::Client
