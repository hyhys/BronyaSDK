#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimationPlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimationPlayMode : ::System::Int32 {
    Stop = 0,
    Queue = 1,
    Mix = 2,
};
static_assert(sizeof(AnimationPlayMode) == 0x4, "AnimationPlayMode enum size mismatch");
} // namespace UnityEngine
