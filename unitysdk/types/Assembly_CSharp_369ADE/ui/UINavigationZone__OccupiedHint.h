#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationZone__OccupiedHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53924u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINavigationZone__OccupiedHint : ::System::Int32 {
    None = 0,
    Submit = 1,
    Cancel = 2,
};
static_assert(sizeof(UINavigationZone__OccupiedHint) == 0x4, "UINavigationZone__OccupiedHint enum size mismatch");
} // namespace RPG::UINavigation
