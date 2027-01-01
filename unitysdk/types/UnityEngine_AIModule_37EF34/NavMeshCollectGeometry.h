#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshCollectGeometry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavMeshCollectGeometry : ::System::Int32 {
    RenderMeshes = 0,
    PhysicsColliders = 1,
};
static_assert(sizeof(NavMeshCollectGeometry) == 0x4, "NavMeshCollectGeometry enum size mismatch");
} // namespace UnityEngine::AI
