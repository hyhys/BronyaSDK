#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI::CoroutineTween {
namespace offsets {
struct ColorTween__ColorTweenMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorTween__ColorTweenMode : ::System::Int32 {
    All = 0,
    RGB_ = 1,
    Alpha = 2,
};
static_assert(sizeof(ColorTween__ColorTweenMode) == 0x4, "ColorTween__ColorTweenMode enum size mismatch");
} // namespace UnityEngine::UI::CoroutineTween
