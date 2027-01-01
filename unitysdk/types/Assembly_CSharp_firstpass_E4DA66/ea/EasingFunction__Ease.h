#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EasingFunction__Ease_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasingFunction__Ease : ::System::Int32 {
    EaseInQuad = 0,
    EaseOutQuad = 1,
    EaseInOutQuad = 2,
    EaseInCubic = 3,
    EaseOutCubic = 4,
    EaseInOutCubic = 5,
    EaseInQuart = 6,
    EaseOutQuart = 7,
    EaseInOutQuart = 8,
    EaseInQuint = 9,
    EaseOutQuint = 10,
    EaseInOutQuint = 11,
    EaseInSine = 12,
    EaseOutSine = 13,
    EaseInOutSine = 14,
    EaseInExpo = 15,
    EaseOutExpo = 16,
    EaseInOutExpo = 17,
    EaseInCirc = 18,
    EaseOutCirc = 19,
    EaseInOutCirc = 20,
    Linear = 21,
    Spring = 22,
    EaseInBounce = 23,
    EaseOutBounce = 24,
    EaseInOutBounce = 25,
    EaseInBack = 26,
    EaseOutBack = 27,
    EaseInOutBack = 28,
    EaseInElastic = 29,
    EaseOutElastic = 30,
    EaseInOutElastic = 31,
};
static_assert(sizeof(EasingFunction__Ease) == 0x4, "EasingFunction__Ease enum size mismatch");
