#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TerrainData__BoundaryValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TerrainData__BoundaryValueType : ::System::Int32 {
    MaxHeightmapRes = 0,
    MinDetailResPerPatch = 1,
    MaxDetailResPerPatch = 2,
    MaxDetailPatchCount = 3,
    MaxDetailsPerRes = 4,
    MinAlphamapRes = 5,
    MaxAlphamapRes = 6,
    MinBaseMapRes = 7,
    MaxBaseMapRes = 8,
};
static_assert(sizeof(TerrainData__BoundaryValueType) == 0x4, "TerrainData__BoundaryValueType enum size mismatch");
} // namespace UnityEngine
