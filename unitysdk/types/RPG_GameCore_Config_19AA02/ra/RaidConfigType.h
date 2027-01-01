#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidConfigType : ::System::Int32 {
    None = 0,
    Mission = 1,
    Relic = 2,
    Challenge = 3,
    TreasureChallenge = 4,
    PunkLord = 5,
    SaveMission = 6,
    Trial = 7,
    EquilibriumTrial = 8,
    Heliobus = 9,
    ActivityRaidCollection = 10,
    ClockPark = 11,
};
static_assert(sizeof(RaidConfigType) == 0x4, "RaidConfigType enum size mismatch");
} // namespace RPG::GameCore
