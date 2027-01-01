#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_Text__UnicodeChar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46561u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unicode = 0x0u;
    static constexpr ::std::size_t kField_stringIndex = 0x4u;
    static constexpr ::std::size_t kField_length = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Text__UnicodeChar_TypeDefinitionIndex = 46561u;
#pragma pack(push, 1)
struct TMP_Text__UnicodeChar {
    ::System::Int32 unicode; // 0x0
    ::System::Int32 stringIndex; // 0x4
    ::System::Int32 length; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Text__UnicodeChar) == 0xC, "TMP_Text__UnicodeChar size mismatch");
static_assert(offsetof(TMP_Text__UnicodeChar, unicode) == 0x0, "TMP_Text__UnicodeChar.unicode offset mismatch");
static_assert(offsetof(TMP_Text__UnicodeChar, stringIndex) == 0x4, "TMP_Text__UnicodeChar.stringIndex offset mismatch");
static_assert(offsetof(TMP_Text__UnicodeChar, length) == 0x8, "TMP_Text__UnicodeChar.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
