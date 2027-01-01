#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct AppliedOffsetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AppliedOffsetMode : ::System::Int32 {
    NoRootTransform = 0,
    TransformOffset = 1,
    SceneOffset = 2,
    TransformOffsetLegacy = 3,
    SceneOffsetLegacy = 4,
    SceneOffsetEditor = 5,
    SceneOffsetLegacyEditor = 6,
};
static_assert(sizeof(AppliedOffsetMode) == 0x4, "AppliedOffsetMode enum size mismatch");
} // namespace UnityEngine::Timeline
