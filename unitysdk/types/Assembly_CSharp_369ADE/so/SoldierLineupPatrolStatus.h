#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SoldierLineupPatrolStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SoldierLineupPatrolStatus : ::System::Int32 {
    None = 0,
    WaitOfficer = 1,
    WaitOrder = 2,
    GotoTargetPosition = 3,
};
static_assert(sizeof(SoldierLineupPatrolStatus) == 0x4, "SoldierLineupPatrolStatus enum size mismatch");
} // namespace RPG::GameCore
