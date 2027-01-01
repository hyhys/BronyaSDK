#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationPlayableAsset__LoopMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationPlayableAsset__LoopMode : ::System::Int32 {
    UseSourceAsset = 0,
    On = 1,
    Off = 2,
};
static_assert(sizeof(AnimationPlayableAsset__LoopMode) == 0x4, "AnimationPlayableAsset__LoopMode enum size mismatch");
} // namespace UnityEngine::Timeline
