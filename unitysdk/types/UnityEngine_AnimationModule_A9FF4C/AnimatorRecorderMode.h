#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorRecorderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorRecorderMode : ::System::Int32 {
    Offline = 0,
    Playback = 1,
    Record = 2,
};
static_assert(sizeof(AnimatorRecorderMode) == 0x4, "AnimatorRecorderMode enum size mismatch");
} // namespace UnityEngine
