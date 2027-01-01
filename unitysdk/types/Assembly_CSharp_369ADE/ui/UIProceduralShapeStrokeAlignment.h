#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShapeStrokeAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIProceduralShapeStrokeAlignment : ::System::Int32 {
    Inside = 0,
    Center = 1,
    Outside = 2,
};
static_assert(sizeof(UIProceduralShapeStrokeAlignment) == 0x4, "UIProceduralShapeStrokeAlignment enum size mismatch");
} // namespace RPG::Client
