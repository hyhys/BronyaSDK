#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorUpdateMode : ::System::Int32 {
    Normal = 0,
    AnimatePhysics = 1,
    UnscaledTime = 2,
};
static_assert(sizeof(AnimatorUpdateMode) == 0x4, "AnimatorUpdateMode enum size mismatch");
} // namespace UnityEngine
