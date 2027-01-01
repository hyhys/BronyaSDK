#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpritePackingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4416u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpritePackingMode : ::System::Int32 {
    Tight = 0,
    Rectangle = 1,
};
static_assert(sizeof(SpritePackingMode) == 0x4, "SpritePackingMode enum size mismatch");
} // namespace UnityEngine
