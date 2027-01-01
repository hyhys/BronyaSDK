#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuildSourceShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavMeshBuildSourceShape : ::System::Int32 {
    Mesh = 0,
    Terrain = 1,
    Box = 2,
    Sphere = 3,
    Capsule = 4,
    ModifierBox = 5,
};
static_assert(sizeof(NavMeshBuildSourceShape) == 0x4, "NavMeshBuildSourceShape enum size mismatch");
} // namespace UnityEngine::AI
