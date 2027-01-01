#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetPartyAssignmentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetPartyAssignmentMode : ::System::Int32 {
    Waiting = 0,
    Tracking = 1,
    Holding = 2,
    Teleport = 3,
    DelayedTracking = 4,
};
static_assert(sizeof(PetPartyAssignmentMode) == 0x4, "PetPartyAssignmentMode enum size mismatch");
} // namespace RPG::GameCore
