#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__FillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6874u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__FillType : ::System::Int32 {
    Unused = 0,
    Horizontal = 1,
    Vertical = 2,
    Radial90 = 3,
    Radial180 = 4,
    Radial360 = 5,
};
static_assert(sizeof(SmoothMask__FillType) == 0x4, "SmoothMask__FillType enum size mismatch");
} // namespace UnityEngine::UI
