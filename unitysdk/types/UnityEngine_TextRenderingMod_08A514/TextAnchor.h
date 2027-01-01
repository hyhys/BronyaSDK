#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5065u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextAnchor : ::System::Int32 {
    UpperLeft = 0,
    UpperCenter = 1,
    UpperRight = 2,
    MiddleLeft = 3,
    MiddleCenter = 4,
    MiddleRight = 5,
    LowerLeft = 6,
    LowerCenter = 7,
    LowerRight = 8,
};
static_assert(sizeof(TextAnchor) == 0x4, "TextAnchor enum size mismatch");
} // namespace UnityEngine
