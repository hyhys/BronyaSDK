#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationDirection : ::System::Int32 {
    Left = 0,
    Right = 1,
    Up = 2,
    Down = 3,
    Next = 4,
    Previous = 5,
    Invalid = 6,
};
static_assert(sizeof(UINavigationDirection) == 0x4, "UINavigationDirection enum size mismatch");
} // namespace RPG::UINavigation
