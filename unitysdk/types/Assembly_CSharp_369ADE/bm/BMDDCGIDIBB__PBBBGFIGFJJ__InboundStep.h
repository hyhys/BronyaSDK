#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep : ::System::Int32 {
    WalkToWait = 0,
    Wait = 1,
    FenceOpen = 2,
    WalkIn = 3,
    FenceClose = 4,
    HeadOffFreeStyle = 5,
    FloorDown = 6,
    HidePedestrian = 7,
    FloorUp = 8,
    Finished = 9,
};
static_assert(sizeof(BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep) == 0x4, "BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep enum size mismatch");
