#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingTREventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11257u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingTREventType : ::System::Int32 {
    None = 0,
    RaceStart = 1,
    LastLap = 2,
    PlayerTakeFirst = 3,
    SharpCurveAhead = 4,
    PerfectDriftThroughCurve = 5,
    BoostFullRelease = 6,
    AttackHit = 7,
    AttackCooldownReady = 8,
    UltimateChargeHit = 9,
    UltimateChargeReady = 10,
    RearCarApproaching = 11,
    OvertakeEnemy = 12,
    OvertakenByEnemy = 13,
    BadSituation = 14,
    FlySlope = 15,
};
static_assert(sizeof(B51RacingTREventType) == 0x4, "B51RacingTREventType enum size mismatch");
} // namespace RPG::GameCore
