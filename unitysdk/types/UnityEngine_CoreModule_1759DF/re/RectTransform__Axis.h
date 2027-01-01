#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RectTransform__Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4406u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RectTransform__Axis : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
};
static_assert(sizeof(RectTransform__Axis) == 0x4, "RectTransform__Axis enum size mismatch");
} // namespace UnityEngine
