#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct UIStateActionTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77454u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIStateActionTag : ::System::Int32 {
    None = 0,
    Collectable = 1,
    ShowOrHide = 2,
    Color = 4,
    Image = 8,
};
static_assert(sizeof(UIStateActionTag) == 0x4, "UIStateActionTag enum size mismatch");
} // namespace RPG::Client::UI::UIStateCtrl
