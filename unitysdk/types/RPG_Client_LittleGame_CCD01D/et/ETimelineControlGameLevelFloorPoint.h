#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameLevelFloorPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameLevelFloorPoint : ::System::Int32 {
    TopCenter = 0,
    TopForward = 2,
    TopRight = 4,
    TopBack = 6,
    TopLeft = 8,
    BottomCenter = 1,
    BottomForward = 3,
    BottomRight = 5,
    BottomBack = 7,
    BottomLeft = 9,
};
static_assert(sizeof(ETimelineControlGameLevelFloorPoint) == 0x4, "ETimelineControlGameLevelFloorPoint enum size mismatch");
} // namespace RPG::Client::LittleGame
