#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionWaypointInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionWaypointInfoType : ::System::Int32 {
    Default = 0,
    Assist = 1,
};
static_assert(sizeof(MissionWaypointInfoType) == 0x4, "MissionWaypointInfoType enum size mismatch");
} // namespace RPG::Client
