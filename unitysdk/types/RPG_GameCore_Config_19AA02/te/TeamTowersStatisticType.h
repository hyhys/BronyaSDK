#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersStatisticType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersStatisticType : ::System::Int32 {
    Invalid = 0,
    SeriesSuccessPlacedCount = 1,
    SavePlayerCount = 2,
    CastSkillCount = 3,
    DamagePercent = 4,
    TowerHeight = 5,
    DeadCount = 6,
    FailPlacedCount = 7,
};
static_assert(sizeof(TeamTowersStatisticType) == 0x4, "TeamTowersStatisticType enum size mismatch");
} // namespace RPG::GameCore
