#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WheelItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WheelItemType : ::System::Int32 {
    None = 0,
    AvatarDetail = 1,
    TeamEdit = 2,
    MapGuide = 3,
    Inventory = 4,
    Mission = 5,
    BattlePass = 6,
    DailyMission = 7,
    Gacha = 8,
};
static_assert(sizeof(WheelItemType) == 0x4, "WheelItemType enum size mismatch");
} // namespace RPG::GameCore
