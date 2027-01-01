#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__FillOriginRadial90_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__FillOriginRadial90 : ::System::Int32 {
    BottomLeft = 0,
    TopLeft = 1,
    TopRight = 2,
    BottomRight = 3,
};
static_assert(sizeof(SmoothMask__FillOriginRadial90) == 0x4, "SmoothMask__FillOriginRadial90 enum size mismatch");
} // namespace UnityEngine::UI
