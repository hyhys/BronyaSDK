#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationPlayableAsset__Versions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationPlayableAsset__Versions : ::System::Int32 {
    Initial = 0,
    RotationAsEuler = 1,
};
static_assert(sizeof(AnimationPlayableAsset__Versions) == 0x4, "AnimationPlayableAsset__Versions enum size mismatch");
} // namespace UnityEngine::Timeline
