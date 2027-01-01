#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationScrollEdgeFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationScrollEdgeFlags : ::System::Int32 {
    None = 0,
    MinX = 1,
    MaxX = 2,
    MinY = 4,
    MaxY = 8,
};
static_assert(sizeof(UINavigationScrollEdgeFlags) == 0x4, "UINavigationScrollEdgeFlags enum size mismatch");
} // namespace RPG::UINavigation
