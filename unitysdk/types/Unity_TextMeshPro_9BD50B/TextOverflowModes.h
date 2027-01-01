#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TextOverflowModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextOverflowModes : ::System::Int32 {
    Overflow = 0,
    Ellipsis = 1,
    Masking = 2,
    Truncate = 3,
    ScrollRect = 4,
    Page = 5,
    Linked = 6,
};
static_assert(sizeof(TextOverflowModes) == 0x4, "TextOverflowModes enum size mismatch");
} // namespace TMPro
