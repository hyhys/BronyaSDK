#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct BlendCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlendCurve : ::System::Int32 {
    Linear = 0,
    EaseInOut = 1,
};
static_assert(sizeof(BlendCurve) == 0x4, "BlendCurve enum size mismatch");
} // namespace RPGTools::Timeline::Emotion
