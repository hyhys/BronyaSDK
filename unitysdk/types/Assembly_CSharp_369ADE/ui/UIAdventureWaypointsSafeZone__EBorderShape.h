#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdventureWaypointsSafeZone__EBorderShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72238u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdventureWaypointsSafeZone__EBorderShape : ::System::Int32 {
    Oval = 0,
    RoundRect = 1,
};
static_assert(sizeof(UIAdventureWaypointsSafeZone__EBorderShape) == 0x4, "UIAdventureWaypointsSafeZone__EBorderShape enum size mismatch");
} // namespace RPG::Client
