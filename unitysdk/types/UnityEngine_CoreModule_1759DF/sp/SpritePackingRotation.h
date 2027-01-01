#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpritePackingRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4417u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpritePackingRotation : ::System::Int32 {
    None = 0,
    FlipHorizontal = 1,
    FlipVertical = 2,
    Rotate180 = 3,
    Any = 15,
};
static_assert(sizeof(SpritePackingRotation) == 0x4, "SpritePackingRotation enum size mismatch");
} // namespace UnityEngine
