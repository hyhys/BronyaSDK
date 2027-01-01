#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__GroupRefreshReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64648u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__GroupRefreshReason : ::System::Int32 {
    Full = 0,
    VisionRangeChange = 1,
    RegionChange = 2,
    CustomRule = 3,
    GMForceLoadState = 4,
    SpaceConflictSim = 5,
    NpcConflictSim = 6,
};
static_assert(sizeof(RuntimeGroupManager__GroupRefreshReason) == 0x4, "RuntimeGroupManager__GroupRefreshReason enum size mismatch");
} // namespace RPG::Client
