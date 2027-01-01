#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct FontStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FontStyles : ::System::Int32 {
    Normal = 0,
    Bold = 1,
    Italic = 2,
    Underline = 4,
    LowerCase = 8,
    UpperCase = 16,
    SmallCaps = 32,
    Strikethrough = 64,
    Superscript = 128,
    Subscript = 256,
    Highlight = 512,
};
static_assert(sizeof(FontStyles) == 0x4, "FontStyles enum size mismatch");
} // namespace TMPro
