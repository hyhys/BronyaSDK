#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KFIKLIHGCCO__DebugStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KFIKLIHGCCO__DebugStage : ::System::Int32 {
    None = 0,
    Voxels = 1,
    Rays = 2,
    SurfelSamples = 3,
    SurfelsUnfiltered = 4,
    SurfelsFiltered = 5,
    SurfelClusters = 6,
};
static_assert(sizeof(KFIKLIHGCCO__DebugStage) == 0x4, "KFIKLIHGCCO__DebugStage enum size mismatch");
