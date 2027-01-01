#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TextureMappingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureMappingOptions : ::System::Int32 {
    Character = 0,
    Line = 1,
    Paragraph = 2,
    MatchAspect = 3,
};
static_assert(sizeof(TextureMappingOptions) == 0x4, "TextureMappingOptions enum size mismatch");
} // namespace TMPro
