#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OfficerLineupPatrolStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54649u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OfficerLineupPatrolStatus : ::System::Int32 {
    None = 0,
    FindAllSoldier = 1,
    WaitAllSoldier = 2,
    Patrol = 3,
    PatrolWaitAllSoldier = 4,
};
static_assert(sizeof(OfficerLineupPatrolStatus) == 0x4, "OfficerLineupPatrolStatus enum size mismatch");
} // namespace RPG::GameCore
