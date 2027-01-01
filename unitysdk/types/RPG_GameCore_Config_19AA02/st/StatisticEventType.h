#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StatisticEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25857u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StatisticEventType : ::System::Int32 {
    None = 0,
    TreasureDungeon_AddExplore = 1,
    TreasureDungeon_OpenGrid = 2,
    TreasureDungeon_PickupItem = 3,
    TreasureDungeon_UseItem = 4,
    TelevisionActivity_UpdateMazeBuffLayer = 5,
    RogueTournTitan_ExtraCoin = 6,
    RogueTournTitan_ExtraCoinTimes = 7,
};
static_assert(sizeof(StatisticEventType) == 0x4, "StatisticEventType enum size mismatch");
} // namespace RPG::GameCore
