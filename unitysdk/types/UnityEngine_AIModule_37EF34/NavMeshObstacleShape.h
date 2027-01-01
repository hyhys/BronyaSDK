#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshObstacleShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5665u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavMeshObstacleShape : ::System::Int32 {
    Capsule = 0,
    Box = 1,
};
static_assert(sizeof(NavMeshObstacleShape) == 0x4, "NavMeshObstacleShape enum size mismatch");
} // namespace UnityEngine::AI
