#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeImageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76001u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeImageType : ::System::Int32 {
    Simple = 0,
    Sliced = 1,
    Tiled = 2,
    Filled = 3,
};
static_assert(sizeof(UIProceduralShapeImageType) == 0x4, "UIProceduralShapeImageType enum size mismatch");
} // namespace RPG::Client
