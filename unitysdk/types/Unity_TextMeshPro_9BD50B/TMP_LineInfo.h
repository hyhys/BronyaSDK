#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/Extents.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/HorizontalAlignmentOptions.h"

namespace TMPro {
namespace offsets {
struct TMP_LineInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46512u;
    static constexpr ::std::size_t kSize = 0x5Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controlCharacterCount = 0x0u;
    static constexpr ::std::size_t kField_characterCount = 0x4u;
    static constexpr ::std::size_t kField_visibleCharacterCount = 0x8u;
    static constexpr ::std::size_t kField_spaceCount = 0xCu;
    static constexpr ::std::size_t kField_wordCount = 0x10u;
    static constexpr ::std::size_t kField_firstCharacterIndex = 0x14u;
    static constexpr ::std::size_t kField_firstVisibleCharacterIndex = 0x18u;
    static constexpr ::std::size_t kField_lastCharacterIndex = 0x1Cu;
    static constexpr ::std::size_t kField_lastVisibleCharacterIndex = 0x20u;
    static constexpr ::std::size_t kField_length = 0x24u;
    static constexpr ::std::size_t kField_lineHeight = 0x28u;
    static constexpr ::std::size_t kField_ascender = 0x2Cu;
    static constexpr ::std::size_t kField_baseline = 0x30u;
    static constexpr ::std::size_t kField_descender = 0x34u;
    static constexpr ::std::size_t kField_maxAdvance = 0x38u;
    static constexpr ::std::size_t kField_width = 0x3Cu;
    static constexpr ::std::size_t kField_marginLeft = 0x40u;
    static constexpr ::std::size_t kField_marginRight = 0x44u;
    static constexpr ::std::size_t kField_alignment = 0x48u;
    static constexpr ::std::size_t kField_lineExtents = 0x4Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_LineInfo_TypeDefinitionIndex = 46512u;
#pragma pack(push, 1)
struct TMP_LineInfo {
    ::System::Int32 controlCharacterCount; // 0x0
    ::System::Int32 characterCount; // 0x4
    ::System::Int32 visibleCharacterCount; // 0x8
    ::System::Int32 spaceCount; // 0xC
    ::System::Int32 wordCount; // 0x10
    ::System::Int32 firstCharacterIndex; // 0x14
    ::System::Int32 firstVisibleCharacterIndex; // 0x18
    ::System::Int32 lastCharacterIndex; // 0x1C
    ::System::Int32 lastVisibleCharacterIndex; // 0x20
    ::System::Single length; // 0x24
    ::System::Single lineHeight; // 0x28
    ::System::Single ascender; // 0x2C
    ::System::Single baseline; // 0x30
    ::System::Single descender; // 0x34
    ::System::Single maxAdvance; // 0x38
    ::System::Single width; // 0x3C
    ::System::Single marginLeft; // 0x40
    ::System::Single marginRight; // 0x44
    ::TMPro::HorizontalAlignmentOptions alignment; // 0x48
    ::TMPro::Extents lineExtents; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_LineInfo) == 0x5C, "TMP_LineInfo size mismatch");
static_assert(offsetof(TMP_LineInfo, controlCharacterCount) == 0x0, "TMP_LineInfo.controlCharacterCount offset mismatch");
static_assert(offsetof(TMP_LineInfo, characterCount) == 0x4, "TMP_LineInfo.characterCount offset mismatch");
static_assert(offsetof(TMP_LineInfo, visibleCharacterCount) == 0x8, "TMP_LineInfo.visibleCharacterCount offset mismatch");
static_assert(offsetof(TMP_LineInfo, spaceCount) == 0xC, "TMP_LineInfo.spaceCount offset mismatch");
static_assert(offsetof(TMP_LineInfo, wordCount) == 0x10, "TMP_LineInfo.wordCount offset mismatch");
static_assert(offsetof(TMP_LineInfo, firstCharacterIndex) == 0x14, "TMP_LineInfo.firstCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LineInfo, firstVisibleCharacterIndex) == 0x18, "TMP_LineInfo.firstVisibleCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LineInfo, lastCharacterIndex) == 0x1C, "TMP_LineInfo.lastCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LineInfo, lastVisibleCharacterIndex) == 0x20, "TMP_LineInfo.lastVisibleCharacterIndex offset mismatch");
static_assert(offsetof(TMP_LineInfo, length) == 0x24, "TMP_LineInfo.length offset mismatch");
static_assert(offsetof(TMP_LineInfo, lineHeight) == 0x28, "TMP_LineInfo.lineHeight offset mismatch");
static_assert(offsetof(TMP_LineInfo, ascender) == 0x2C, "TMP_LineInfo.ascender offset mismatch");
static_assert(offsetof(TMP_LineInfo, baseline) == 0x30, "TMP_LineInfo.baseline offset mismatch");
static_assert(offsetof(TMP_LineInfo, descender) == 0x34, "TMP_LineInfo.descender offset mismatch");
static_assert(offsetof(TMP_LineInfo, maxAdvance) == 0x38, "TMP_LineInfo.maxAdvance offset mismatch");
static_assert(offsetof(TMP_LineInfo, width) == 0x3C, "TMP_LineInfo.width offset mismatch");
static_assert(offsetof(TMP_LineInfo, marginLeft) == 0x40, "TMP_LineInfo.marginLeft offset mismatch");
static_assert(offsetof(TMP_LineInfo, marginRight) == 0x44, "TMP_LineInfo.marginRight offset mismatch");
static_assert(offsetof(TMP_LineInfo, alignment) == 0x48, "TMP_LineInfo.alignment offset mismatch");
static_assert(offsetof(TMP_LineInfo, lineExtents) == 0x4C, "TMP_LineInfo.lineExtents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
