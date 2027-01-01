#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct GridLayoutGroup__Constraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridLayoutGroup__Constraint : ::System::Int32 {
    Flexible = 0,
    FixedColumnCount = 1,
    FixedRowCount = 2,
};
static_assert(sizeof(GridLayoutGroup__Constraint) == 0x4, "GridLayoutGroup__Constraint enum size mismatch");
} // namespace UnityEngine::UI
