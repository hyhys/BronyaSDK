#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EPedestrianV2MotionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPedestrianV2MotionState : ::System::Int32 {
    None = 0,
    InRoad = 1,
    InIntersection = 2,
    InEscalator = 3,
    InCrosswalk = 4,
    InStation = 5,
    OutboundMechaWarehouse = 6,
    InboundMechaWarehouse = 7,
    InChenLingFactory = 8,
    InChenLingTribe = 9,
    InChenLingDrop = 10,
    InCrowd = 11,
};
static_assert(sizeof(EPedestrianV2MotionState) == 0x4, "EPedestrianV2MotionState enum size mismatch");
} // namespace RPG::Client
