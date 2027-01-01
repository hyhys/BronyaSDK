#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FontStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5054u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FontStyle : ::System::Int32 {
    Normal = 0,
    Bold = 1,
    Italic = 2,
    BoldAndItalic = 3,
};
static_assert(sizeof(FontStyle) == 0x4, "FontStyle enum size mismatch");
} // namespace UnityEngine
