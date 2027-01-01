#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct GridLayoutGroup__Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridLayoutGroup__Axis : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
};
static_assert(sizeof(GridLayoutGroup__Axis) == 0x4, "GridLayoutGroup__Axis enum size mismatch");
} // namespace UnityEngine::UI
