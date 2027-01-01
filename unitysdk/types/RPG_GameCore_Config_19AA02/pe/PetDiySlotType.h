#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetDiySlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetDiySlotType : ::System::Int32 {
    Default = 0,
    Patrol = 1,
    TeamFollowCurve = 2,
    RandomWander = 3,
};
static_assert(sizeof(PetDiySlotType) == 0x4, "PetDiySlotType enum size mismatch");
} // namespace RPG::GameCore
