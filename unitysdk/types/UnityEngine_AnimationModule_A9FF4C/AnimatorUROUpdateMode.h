#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorUROUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorUROUpdateMode : ::System::Int32 {
    Disabled = 0,
    FrameCount = 1,
    TimeOut = 2,
};
static_assert(sizeof(AnimatorUROUpdateMode) == 0x4, "AnimatorUROUpdateMode enum size mismatch");
} // namespace UnityEngine
