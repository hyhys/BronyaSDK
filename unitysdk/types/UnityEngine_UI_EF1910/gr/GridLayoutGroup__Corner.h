#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct GridLayoutGroup__Corner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridLayoutGroup__Corner : ::System::Int32 {
    UpperLeft = 0,
    UpperRight = 1,
    LowerLeft = 2,
    LowerRight = 3,
};
static_assert(sizeof(GridLayoutGroup__Corner) == 0x4, "GridLayoutGroup__Corner enum size mismatch");
} // namespace UnityEngine::UI
