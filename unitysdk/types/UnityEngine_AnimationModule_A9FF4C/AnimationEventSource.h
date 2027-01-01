#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimationEventSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationEventSource : ::System::Int32 {
    NoSource = 0,
    Legacy = 1,
    Animator = 2,
};
static_assert(sizeof(AnimationEventSource) == 0x4, "AnimationEventSource enum size mismatch");
} // namespace UnityEngine
