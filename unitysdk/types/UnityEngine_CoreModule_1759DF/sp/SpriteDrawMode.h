#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteDrawMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteDrawMode : ::System::Int32 {
    Simple = 0,
    Sliced = 1,
    Tiled = 2,
};
static_assert(sizeof(SpriteDrawMode) == 0x4, "SpriteDrawMode enum size mismatch");
} // namespace UnityEngine
