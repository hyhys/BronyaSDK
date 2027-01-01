#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameLevelFloor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameLevelFloor : ::System::Int32 {
    None = 0,
    Plane = 341,
    Stair = 72,
    Stair90 = 288,
    Stair180 = 132,
    Stair270 = 528,
};
static_assert(sizeof(ETimelineControlGameLevelFloor) == 0x4, "ETimelineControlGameLevelFloor enum size mismatch");
} // namespace RPG::Client::LittleGame
