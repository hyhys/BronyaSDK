#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIPartialBlur__ShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIPartialBlur__ShapeType : ::System::Int32 {
    None = 100,
    Rect = 0,
    Circle = 1,
};
static_assert(sizeof(UIPartialBlur__ShapeType) == 0x4, "UIPartialBlur__ShapeType enum size mismatch");
} // namespace RPG::Client
