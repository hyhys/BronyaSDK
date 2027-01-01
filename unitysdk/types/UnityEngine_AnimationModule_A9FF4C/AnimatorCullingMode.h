#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorCullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorCullingMode : ::System::Int32 {
    AlwaysAnimate = 0,
    CullUpdateTransforms = 1,
    CullCompletely = 2,
};
static_assert(sizeof(AnimatorCullingMode) == 0x4, "AnimatorCullingMode enum size mismatch");
} // namespace UnityEngine
