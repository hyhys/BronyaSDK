#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationChatExtension__ViewPortVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationChatExtension__ViewPortVisibility : ::System::Int32 {
    None = 0,
    Partial = 1,
    Full = 2,
};
static_assert(sizeof(UINavigationChatExtension__ViewPortVisibility) == 0x4, "UINavigationChatExtension__ViewPortVisibility enum size mismatch");
} // namespace RPG::UINavigation
