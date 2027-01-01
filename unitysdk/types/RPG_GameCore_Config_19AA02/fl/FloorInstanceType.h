#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FloorInstanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloorInstanceType : ::System::Int32 {
    Anchor = 0,
    Monster = 1,
    Prop = 2,
    Waypoint = 3,
    Pathway = 4,
    BattleArea = 5,
    NPC = 6,
    Crowd = 7,
    Pedestrian = 8,
    PedestrianV2 = 9,
    Audience = 10,
    District = 11,
    SmartObject = 12,
    Curve = 13,
    LittleGame = 14,
    CountOrGroup = 15,
};
static_assert(sizeof(FloorInstanceType) == 0x4, "FloorInstanceType enum size mismatch");
} // namespace RPG::GameCore
