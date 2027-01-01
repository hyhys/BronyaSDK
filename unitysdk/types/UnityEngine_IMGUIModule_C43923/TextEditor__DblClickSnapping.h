#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextEditor__DblClickSnapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5216u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextEditor__DblClickSnapping : ::System::Byte {
    WORDS = 0u,
    PARAGRAPHS = 1u,
};
static_assert(sizeof(TextEditor__DblClickSnapping) == 0x1, "TextEditor__DblClickSnapping enum size mismatch");
} // namespace UnityEngine
