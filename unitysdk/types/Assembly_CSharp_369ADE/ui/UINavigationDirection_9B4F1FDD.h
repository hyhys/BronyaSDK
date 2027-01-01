#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UINavigationDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76519u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationDirection : ::System::Int32 {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
};
static_assert(sizeof(UINavigationDirection) == 0x4, "UINavigationDirection enum size mismatch");
} // namespace RPG::Client
