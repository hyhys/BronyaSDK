#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct MeshColliderCookingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshColliderCookingOptions : ::System::Int32 {
    None = 0,
    InflateConvexMesh = 1,
    CookForFasterSimulation = 2,
    EnableMeshCleaning = 4,
    WeldColocatedVertices = 8,
    UseFastMidphase = 16,
};
static_assert(sizeof(MeshColliderCookingOptions) == 0x4, "MeshColliderCookingOptions enum size mismatch");
} // namespace UnityEngine
