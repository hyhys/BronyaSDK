#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureWaypointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureWaypointType : ::System::Int32 {
    Mission = 0,
    MappingInfo = 1,
    Monster = 2,
    MissionAssist = 3,
    Task = 4,
    OptionalMission = 5,
};
static_assert(sizeof(AdventureWaypointType) == 0x4, "AdventureWaypointType enum size mismatch");
} // namespace RPG::Client
