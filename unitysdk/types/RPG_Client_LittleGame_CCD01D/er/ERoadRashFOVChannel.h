#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct ERoadRashFOVChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERoadRashFOVChannel : ::System::Int32 {
    ReleaseCharge = 0,
    Slam = 1,
    Ultimate = 2,
    LaunchAccel = 3,
    SpeedBoost = 4,
    SlamImpactAccel = 5,
    UltimateQTE = 6,
};
static_assert(sizeof(ERoadRashFOVChannel) == 0x4, "ERoadRashFOVChannel enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
