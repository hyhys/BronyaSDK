#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16108u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCStatus : ::System::Int32 {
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
    TrackedReach = 16,
};
static_assert(sizeof(NPCStatus) == 0x4, "NPCStatus enum size mismatch");
} // namespace RPG::GameCore
