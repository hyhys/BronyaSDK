#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualTreeUpdatePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VisualTreeUpdatePhase : ::System::Int32 {
    ViewData = 0,
    Bindings = 1,
    Animation = 2,
    Styles = 3,
    Layout = 4,
    TransformClip = 5,
    Repaint = 6,
    Count = 7,
};
static_assert(sizeof(VisualTreeUpdatePhase) == 0x4, "VisualTreeUpdatePhase enum size mismatch");
} // namespace UnityEngine::UIElements
