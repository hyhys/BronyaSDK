#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshPathStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavMeshPathStatus : ::System::Int32 {
    PathComplete = 0,
    PathPartial = 1,
    PathInvalid = 2,
};
static_assert(sizeof(NavMeshPathStatus) == 0x4, "NavMeshPathStatus enum size mismatch");
} // namespace UnityEngine::AI
