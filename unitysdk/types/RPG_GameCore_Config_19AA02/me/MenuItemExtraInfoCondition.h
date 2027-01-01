#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MenuItemExtraInfoCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10810u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MenuItemExtraInfoCondition : ::System::Int32 {
    None = 0,
    PamLevelReward = 1,
    TrackMission = 2,
    ActivityReward = 3,
};
static_assert(sizeof(MenuItemExtraInfoCondition) == 0x4, "MenuItemExtraInfoCondition enum size mismatch");
} // namespace RPG::GameCore
