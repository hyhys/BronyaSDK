#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct ClipCaps_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClipCaps : ::System::Int32 {
    None = 0,
    Looping = 1,
    Extrapolation = 2,
    ClipIn = 4,
    SpeedMultiplier = 8,
    Blending = 16,
    All = -1,
};
static_assert(sizeof(ClipCaps) == 0x4, "ClipCaps enum size mismatch");
} // namespace UnityEngine::Timeline
