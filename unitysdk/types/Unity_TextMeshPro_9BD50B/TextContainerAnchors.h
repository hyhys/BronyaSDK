#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TextContainerAnchors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextContainerAnchors : ::System::Int32 {
    TopLeft = 0,
    Top = 1,
    TopRight = 2,
    Left = 3,
    Middle = 4,
    Right = 5,
    BottomLeft = 6,
    Bottom = 7,
    BottomRight = 8,
    Custom = 9,
};
static_assert(sizeof(TextContainerAnchors) == 0x4, "TextContainerAnchors enum size mismatch");
} // namespace TMPro
