#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TextElementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46565u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextElementType : ::System::Byte {
    Character = 1u,
    Sprite = 2u,
};
static_assert(sizeof(TextElementType) == 0x1, "TextElementType enum size mismatch");
} // namespace TMPro
