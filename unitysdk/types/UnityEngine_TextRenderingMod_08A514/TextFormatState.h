#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct TextFormatState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5077u;
    static constexpr ::std::size_t kSize = 0x64u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_formatCharColor = 0x0u;
    static constexpr ::std::size_t kField_charOffset = 0x4u;
    static constexpr ::std::size_t kField_desiredExtents = 0x10u;
    static constexpr ::std::size_t kField_characterIndex = 0x18u;
    static constexpr ::std::size_t kField_whitespaceCount = 0x1Cu;
    static constexpr ::std::size_t kField_formatChange = 0x20u;
    static constexpr ::std::size_t kField_endOfPrevWord = 0x24u;
    static constexpr ::std::size_t kField_startOfWord = 0x28u;
    static constexpr ::std::size_t kField_startOfLine = 0x2Cu;
    static constexpr ::std::size_t kField_startOfUnbreak = 0x30u;
    static constexpr ::std::size_t kField_flags = 0x34u;
    static constexpr ::std::size_t kField_alignment = 0x38u;
    static constexpr ::std::size_t kField_savedFormatChange = 0x3Cu;
    static constexpr ::std::size_t kField_newUnderlinePos = 0x40u;
    static constexpr ::std::size_t kField_startOfWordPos = 0x44u;
    static constexpr ::std::size_t kField_wordLength = 0x48u;
    static constexpr ::std::size_t kField_startOfUnbreakPos = 0x4Cu;
    static constexpr ::std::size_t kField_posX = 0x50u;
    static constexpr ::std::size_t kField_indent = 0x54u;
    static constexpr ::std::size_t kField_marginLeft = 0x58u;
    static constexpr ::std::size_t kField_marginRight = 0x5Cu;
    static constexpr ::std::size_t kField_offsetX = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextFormatState_TypeDefinitionIndex = 5077u;
#pragma pack(push, 1)
struct TextFormatState {
    ::UnityEngine::Color32 formatCharColor; // 0x0
    ::UnityEngine::Vector3 charOffset; // 0x4
    ::UnityEngine::Vector2 desiredExtents; // 0x10
    ::System::Int32 characterIndex; // 0x18
    ::System::Int32 whitespaceCount; // 0x1C
    ::System::Int32 formatChange; // 0x20
    ::System::Int32 endOfPrevWord; // 0x24
    ::System::Int32 startOfWord; // 0x28
    ::System::Int32 startOfLine; // 0x2C
    ::System::Int32 startOfUnbreak; // 0x30
    ::System::Int32 flags; // 0x34
    ::System::Int32 alignment; // 0x38
    ::System::Int32 savedFormatChange; // 0x3C
    ::System::Int32 newUnderlinePos; // 0x40
    ::System::Single startOfWordPos; // 0x44
    ::System::Single wordLength; // 0x48
    ::System::Single startOfUnbreakPos; // 0x4C
    ::System::Single posX; // 0x50
    ::System::Single indent; // 0x54
    ::System::Single marginLeft; // 0x58
    ::System::Single marginRight; // 0x5C
    ::System::Single offsetX; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextFormatState) == 0x64, "TextFormatState size mismatch");
static_assert(offsetof(TextFormatState, formatCharColor) == 0x0, "TextFormatState.formatCharColor offset mismatch");
static_assert(offsetof(TextFormatState, charOffset) == 0x4, "TextFormatState.charOffset offset mismatch");
static_assert(offsetof(TextFormatState, desiredExtents) == 0x10, "TextFormatState.desiredExtents offset mismatch");
static_assert(offsetof(TextFormatState, characterIndex) == 0x18, "TextFormatState.characterIndex offset mismatch");
static_assert(offsetof(TextFormatState, whitespaceCount) == 0x1C, "TextFormatState.whitespaceCount offset mismatch");
static_assert(offsetof(TextFormatState, formatChange) == 0x20, "TextFormatState.formatChange offset mismatch");
static_assert(offsetof(TextFormatState, endOfPrevWord) == 0x24, "TextFormatState.endOfPrevWord offset mismatch");
static_assert(offsetof(TextFormatState, startOfWord) == 0x28, "TextFormatState.startOfWord offset mismatch");
static_assert(offsetof(TextFormatState, startOfLine) == 0x2C, "TextFormatState.startOfLine offset mismatch");
static_assert(offsetof(TextFormatState, startOfUnbreak) == 0x30, "TextFormatState.startOfUnbreak offset mismatch");
static_assert(offsetof(TextFormatState, flags) == 0x34, "TextFormatState.flags offset mismatch");
static_assert(offsetof(TextFormatState, alignment) == 0x38, "TextFormatState.alignment offset mismatch");
static_assert(offsetof(TextFormatState, savedFormatChange) == 0x3C, "TextFormatState.savedFormatChange offset mismatch");
static_assert(offsetof(TextFormatState, newUnderlinePos) == 0x40, "TextFormatState.newUnderlinePos offset mismatch");
static_assert(offsetof(TextFormatState, startOfWordPos) == 0x44, "TextFormatState.startOfWordPos offset mismatch");
static_assert(offsetof(TextFormatState, wordLength) == 0x48, "TextFormatState.wordLength offset mismatch");
static_assert(offsetof(TextFormatState, startOfUnbreakPos) == 0x4C, "TextFormatState.startOfUnbreakPos offset mismatch");
static_assert(offsetof(TextFormatState, posX) == 0x50, "TextFormatState.posX offset mismatch");
static_assert(offsetof(TextFormatState, indent) == 0x54, "TextFormatState.indent offset mismatch");
static_assert(offsetof(TextFormatState, marginLeft) == 0x58, "TextFormatState.marginLeft offset mismatch");
static_assert(offsetof(TextFormatState, marginRight) == 0x5C, "TextFormatState.marginRight offset mismatch");
static_assert(offsetof(TextFormatState, offsetX) == 0x60, "TextFormatState.offsetX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
