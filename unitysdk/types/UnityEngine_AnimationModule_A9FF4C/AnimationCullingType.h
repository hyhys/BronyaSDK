#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimationCullingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationCullingType : ::System::Int32 {
    AlwaysAnimate = 0,
    BasedOnRenderers = 1,
    BasedOnClipBounds = 2,
    BasedOnUserBounds = 3,
};
static_assert(sizeof(AnimationCullingType) == 0x4, "AnimationCullingType enum size mismatch");
} // namespace UnityEngine
