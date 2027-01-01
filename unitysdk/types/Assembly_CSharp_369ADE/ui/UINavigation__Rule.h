#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigation__Rule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigation__Rule : ::System::Int32 {
    Escape = 0,
    Explicit = 1,
    Stop = 2,
    Wrap = 3,
    Invalid = 4,
};
static_assert(sizeof(UINavigation__Rule) == 0x4, "UINavigation__Rule enum size mismatch");
} // namespace RPG::UINavigation
