#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__FillMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Image__FillMethod : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
    Radial90 = 2,
    Radial180 = 3,
    Radial360 = 4,
};
static_assert(sizeof(Image__FillMethod) == 0x4, "Image__FillMethod enum size mismatch");
} // namespace UnityEngine::UI
