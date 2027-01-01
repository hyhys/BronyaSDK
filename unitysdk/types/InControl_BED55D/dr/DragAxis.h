#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct DragAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42510u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DragAxis : ::System::Int32 {
    Both = 0,
    Horizontal = 1,
    Vertical = 2,
};
static_assert(sizeof(DragAxis) == 0x4, "DragAxis enum size mismatch");
} // namespace InControl
