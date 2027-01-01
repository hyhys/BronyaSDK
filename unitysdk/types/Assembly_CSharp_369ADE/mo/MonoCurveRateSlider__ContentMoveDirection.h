#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoCurveRateSlider__ContentMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoCurveRateSlider__ContentMoveDirection : ::System::Int32 {
    TopToBottom = 0,
    BottomToTop = 1,
    LeftToRight = 2,
    RightToLeft = 3,
};
static_assert(sizeof(MonoCurveRateSlider__ContentMoveDirection) == 0x4, "MonoCurveRateSlider__ContentMoveDirection enum size mismatch");
} // namespace RPG::Client
