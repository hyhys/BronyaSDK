#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionWayPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionWayPointType : ::System::Int32 {
    None = 0,
    Anchor = 1,
    NPC = 2,
    Monster = 3,
    Prop = 4,
    District = 5,
    LittleGame = 6,
};
static_assert(sizeof(MissionWayPointType) == 0x4, "MissionWayPointType enum size mismatch");
} // namespace RPG::GameCore
