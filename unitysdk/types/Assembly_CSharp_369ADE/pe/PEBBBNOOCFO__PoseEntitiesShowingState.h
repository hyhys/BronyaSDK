#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEBBBNOOCFO__PoseEntitiesShowingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEBBBNOOCFO__PoseEntitiesShowingState : ::System::Int32 {
    NotShowing = 0,
    Pending = 1,
    WaitingNavmesh = 2,
    ShowingEntities = 3,
    WaitingMapRotateDamping = 4,
    Finish = 5,
};
static_assert(sizeof(PEBBBNOOCFO__PoseEntitiesShowingState) == 0x4, "PEBBBNOOCFO__PoseEntitiesShowingState enum size mismatch");
