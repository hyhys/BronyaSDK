#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimationBlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5757u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationBlendMode : ::System::Int32 {
    Blend = 0,
    Additive = 1,
};
static_assert(sizeof(AnimationBlendMode) == 0x4, "AnimationBlendMode enum size mismatch");
} // namespace UnityEngine
