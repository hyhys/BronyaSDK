#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceIgnoreTickLodReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceIgnoreTickLodReason : ::System::Int32 {
    EntityType = 0,
    TeamMemeber = 1,
    Alert = 2,
    AIState = 3,
    Mission = 4,
    AnimatorLodCalc = 5,
    CommandRobotControlNpc = 6,
    IsometricView = 7,
    TimelineControlGame = 8,
    Puzzle = 9,
    TimeRewind = 10,
    FiveDim = 11,
    FormationMove = 12,
    PropCurveMove = 13,
    PropMoveTo = 14,
    LittleGameSandbox = 15,
};
static_assert(sizeof(ForceIgnoreTickLodReason) == 0x4, "ForceIgnoreTickLodReason enum size mismatch");
} // namespace RPG::GameCore
