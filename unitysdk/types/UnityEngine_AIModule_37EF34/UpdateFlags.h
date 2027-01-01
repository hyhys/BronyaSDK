#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct UpdateFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpdateFlags : ::System::Int32 {
    ObstacleAvoidance = 1,
    AutoTraverseOffMeshLink = 2,
    AutoBraking = 4,
    AutoRepath = 8,
};
static_assert(sizeof(UpdateFlags) == 0x4, "UpdateFlags enum size mismatch");
} // namespace UnityEngine::AI
