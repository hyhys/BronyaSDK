#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceMoveState : ::System::Int32 {
    None = 0,
    Locked = 1,
    Grounded = 2,
    Hitted = 3,
    TopHitted = 4,
    Pushed = 5,
    IceSlided = 6,
    Fall = 7,
    Transfer = 8,
    Jump = 9,
    Dash = 10,
    SlopeSlided = 11,
    ToiletTransfer = 12,
    Conveying = 13,
    Bounced = 14,
    BubbleAbsorbed = 15,
    BubbleReleased = 16,
    Dashed = 17,
    ChargedJump = 18,
    ModChargedJump = 19,
    ContinueLocked = 20,
    WubbabooPush = 21,
    Parabole = 22,
    IceBounceBack = 23,
    BottomHitted = 24,
    EscapeOverlap = 25,
};
static_assert(sizeof(CakeRaceMoveState) == 0x4, "CakeRaceMoveState enum size mismatch");
} // namespace RPG::GameCore
