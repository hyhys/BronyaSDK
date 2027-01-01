#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TextRenderFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextRenderFlags : ::System::Int32 {
    DontRender = 0,
    Render = 255,
};
static_assert(sizeof(TextRenderFlags) == 0x4, "TextRenderFlags enum size mismatch");
} // namespace TMPro
