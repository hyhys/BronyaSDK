#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CanvasScaler__ScreenMatchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CanvasScaler__ScreenMatchMode : ::System::Int32 {
    MatchWidthOrHeight = 0,
    Expand = 1,
    Shrink = 2,
};
static_assert(sizeof(CanvasScaler__ScreenMatchMode) == 0x4, "CanvasScaler__ScreenMatchMode enum size mismatch");
} // namespace UnityEngine::UI
