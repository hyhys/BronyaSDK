#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationArea__EntryOrigin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationArea__EntryOrigin : ::System::Int32 {
    Corner = 0,
    Source = 1,
};
static_assert(sizeof(UINavigationArea__EntryOrigin) == 0x4, "UINavigationArea__EntryOrigin enum size mismatch");
} // namespace RPG::UINavigation
