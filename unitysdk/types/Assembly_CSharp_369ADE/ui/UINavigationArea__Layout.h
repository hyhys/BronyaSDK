#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationArea__Layout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationArea__Layout : ::System::Int32 {
    Automatic = 0,
    UnityNative = 1,
};
static_assert(sizeof(UINavigationArea__Layout) == 0x4, "UINavigationArea__Layout enum size mismatch");
} // namespace RPG::UINavigation
