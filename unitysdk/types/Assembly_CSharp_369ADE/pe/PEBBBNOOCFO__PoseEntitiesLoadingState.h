#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEBBBNOOCFO__PoseEntitiesLoadingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEBBBNOOCFO__PoseEntitiesLoadingState : ::System::Int32 {
    NotLoading = 0,
    Pending = 1,
    WaitingNavmesh = 2,
    LoadingEntities = 3,
    RefineLoadedEntities = 4,
    WaitingMapRotateDamping = 5,
    Finish = 6,
};
static_assert(sizeof(PEBBBNOOCFO__PoseEntitiesLoadingState) == 0x4, "PEBBBNOOCFO__PoseEntitiesLoadingState enum size mismatch");
