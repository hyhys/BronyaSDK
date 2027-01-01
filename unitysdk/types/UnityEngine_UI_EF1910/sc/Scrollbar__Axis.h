#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Scrollbar__Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6860u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Scrollbar__Axis : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
};
static_assert(sizeof(Scrollbar__Axis) == 0x4, "Scrollbar__Axis enum size mismatch");
} // namespace UnityEngine::UI
