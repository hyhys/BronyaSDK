#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationArea__StartCorner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53906u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationArea__StartCorner : ::System::Int32 {
    LeftTop = 0,
    RightTop = 1,
    LeftBottom = 2,
    RightBottom = 3,
};
static_assert(sizeof(UINavigationArea__StartCorner) == 0x4, "UINavigationArea__StartCorner enum size mismatch");
} // namespace RPG::UINavigation
