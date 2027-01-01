#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoMaskSlider__SliderDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoMaskSlider__SliderDirection : ::System::Int32 {
    LeftToRight = 0,
    RightToLeft = 1,
    BottomToTop = 2,
    TopToBottom = 3,
    CenterToSides = 4,
};
static_assert(sizeof(MonoMaskSlider__SliderDirection) == 0x4, "MonoMaskSlider__SliderDirection enum size mismatch");
} // namespace RPG::Client
