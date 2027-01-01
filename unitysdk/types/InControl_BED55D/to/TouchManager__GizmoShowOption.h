#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchManager__GizmoShowOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchManager__GizmoShowOption : ::System::Int32 {
    Never = 0,
    WhenSelected = 1,
    UnlessPlaying = 2,
    Always = 3,
};
static_assert(sizeof(TouchManager__GizmoShowOption) == 0x4, "TouchManager__GizmoShowOption enum size mismatch");
} // namespace InControl
