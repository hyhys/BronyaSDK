#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::TerrainAPI {
namespace offsets {
struct TerrainUtility__TerrainMap__ErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TerrainUtility__TerrainMap__ErrorCode : ::System::Int32 {
    OK = 0,
    Overlapping = 1,
    SizeMismatch = 4,
    EdgeAlignmentMismatch = 8,
};
static_assert(sizeof(TerrainUtility__TerrainMap__ErrorCode) == 0x4, "TerrainUtility__TerrainMap__ErrorCode enum size mismatch");
} // namespace UnityEngine::Experimental::TerrainAPI
