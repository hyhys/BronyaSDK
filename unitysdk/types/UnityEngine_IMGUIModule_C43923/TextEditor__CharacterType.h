#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextEditor__CharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextEditor__CharacterType : ::System::Int32 {
    LetterLike = 0,
    Symbol = 1,
    Symbol2 = 2,
    WhiteSpace = 3,
};
static_assert(sizeof(TextEditor__CharacterType) == 0x4, "TextEditor__CharacterType enum size mismatch");
} // namespace UnityEngine
