#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMDDCGIDIBB__GAAGGELGHKI__OutboundStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72332u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMDDCGIDIBB__GAAGGELGHKI__OutboundStep : ::System::Int32 {
    PedestrianHide = 0,
    FloorDown = 1,
    PedestrianShowOnFloor = 2,
    FloorUp = 3,
    WaitEmit = 4,
    HeadOnFreeStyle = 5,
    FenceOpen = 6,
    WalkOut = 7,
    FenceClose = 8,
    WalkToOtherRoad = 9,
    Finished = 10,
};
static_assert(sizeof(BMDDCGIDIBB__GAAGGELGHKI__OutboundStep) == 0x4, "BMDDCGIDIBB__GAAGGELGHKI__OutboundStep enum size mismatch");
