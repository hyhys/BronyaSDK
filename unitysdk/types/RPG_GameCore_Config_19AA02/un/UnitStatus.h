#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UnitStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18380u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnitStatus : ::System::Int32 {
    None = 0,
    Patrol = 1,
    Chase = 2,
    Guarding = 3,
    GoBack = 4,
    Attack = 5,
    WaitAttack = 6,
    FollowPlayer = 7,
    FollowByPlayer = 8,
    RunAwayPlayer = 9,
    UseMazeSkill = 10,
    PetSearch = 11,
    PetSearchFollow = 12,
    GuardAlertDevice = 13,
    Commanded = 14,
    TrackedSearch = 15,
};
static_assert(sizeof(UnitStatus) == 0x4, "UnitStatus enum size mismatch");
} // namespace RPG::GameCore
