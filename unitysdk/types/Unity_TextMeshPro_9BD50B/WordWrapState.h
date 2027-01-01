#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/Extents.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontStyles.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/HorizontalAlignmentOptions.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_FontStyleStack.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_LineInfo.h"

namespace TMPro {
namespace offsets {
struct WordWrapState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46591u;
    static constexpr ::std::size_t kSize = 0x378u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_previous_WordBreak = 0x0u;
    static constexpr ::std::size_t kField_total_CharacterCount = 0x4u;
    static constexpr ::std::size_t kField_visible_CharacterCount = 0x8u;
    static constexpr ::std::size_t kField_visible_SpriteCount = 0xCu;
    static constexpr ::std::size_t kField_visible_LinkCount = 0x10u;
    static constexpr ::std::size_t kField_firstCharacterIndex = 0x14u;
    static constexpr ::std::size_t kField_firstVisibleCharacterIndex = 0x18u;
    static constexpr ::std::size_t kField_lastCharacterIndex = 0x1Cu;
    static constexpr ::std::size_t kField_lastVisibleCharIndex = 0x20u;
    static constexpr ::std::size_t kField_lineNumber = 0x24u;
    static constexpr ::std::size_t kField_maxCapHeight = 0x28u;
    static constexpr ::std::size_t kField_maxAscender = 0x2Cu;
    static constexpr ::std::size_t kField_maxDescender = 0x30u;
    static constexpr ::std::size_t kField_startOfLineAscender = 0x34u;
    static constexpr ::std::size_t kField_maxLineAscender = 0x38u;
    static constexpr ::std::size_t kField_maxLineDescender = 0x3Cu;
    static constexpr ::std::size_t kField_pageAscender = 0x40u;
    static constexpr ::std::size_t kField_horizontalAlignment = 0x44u;
    static constexpr ::std::size_t kField_marginLeft = 0x48u;
    static constexpr ::std::size_t kField_marginRight = 0x4Cu;
    static constexpr ::std::size_t kField_xAdvance = 0x50u;
    static constexpr ::std::size_t kField_preferredWidth = 0x54u;
    static constexpr ::std::size_t kField_preferredHeight = 0x58u;
    static constexpr ::std::size_t kField_previousLineScale = 0x5Cu;
    static constexpr ::std::size_t kField_wordCount = 0x60u;
    static constexpr ::std::size_t kField_fontStyle = 0x64u;
    static constexpr ::std::size_t kField_italicAngle = 0x68u;
    static constexpr ::std::size_t kField_fontScaleMultiplier = 0x6Cu;
    static constexpr ::std::size_t kField_currentFontSize = 0x70u;
    static constexpr ::std::size_t kField_baselineOffset = 0x74u;
    static constexpr ::std::size_t kField_lineOffset = 0x78u;
    static constexpr ::std::size_t kField_isDrivenLineSpacing = 0x7Cu;
    static constexpr ::std::size_t kField_glyphHorizontalAdvanceAdjustment = 0x80u;
    static constexpr ::std::size_t kField_cSpace = 0x84u;
    static constexpr ::std::size_t kField_mSpace = 0x88u;
    static constexpr ::std::size_t kField_textInfo = 0x90u;
    static constexpr ::std::size_t kField_lineInfo = 0x98u;
    static constexpr ::std::size_t kField_vertexColor = 0xF4u;
    static constexpr ::std::size_t kField_underlineColor = 0xF8u;
    static constexpr ::std::size_t kField_strikethroughColor = 0xFCu;
    static constexpr ::std::size_t kField_highlightColor = 0x100u;
    static constexpr ::std::size_t kField_basicStyleStack = 0x104u;
    static constexpr ::std::size_t kField_italicAngleStack = 0x110u;
    static constexpr ::std::size_t kField_colorStack = 0x130u;
    static constexpr ::std::size_t kField_underlineColorStack = 0x150u;
    static constexpr ::std::size_t kField_strikethroughColorStack = 0x170u;
    static constexpr ::std::size_t kField_highlightColorStack = 0x190u;
    static constexpr ::std::size_t kField_highlightStateStack = 0x1B0u;
    static constexpr ::std::size_t kField_colorGradientStack = 0x1E0u;
    static constexpr ::std::size_t kField_sizeStack = 0x208u;
    static constexpr ::std::size_t kField_indentStack = 0x228u;
    static constexpr ::std::size_t kField_fontWeightStack = 0x248u;
    static constexpr ::std::size_t kField_styleStack = 0x268u;
    static constexpr ::std::size_t kField_baselineStack = 0x288u;
    static constexpr ::std::size_t kField_actionStack = 0x2A8u;
    static constexpr ::std::size_t kField_materialReferenceStack = 0x2C8u;
    static constexpr ::std::size_t kField_lineJustificationStack = 0x320u;
    static constexpr ::std::size_t kField_spriteAnimationID = 0x340u;
    static constexpr ::std::size_t kField_currentFontAsset = 0x348u;
    static constexpr ::std::size_t kField_currentSpriteAsset = 0x350u;
    static constexpr ::std::size_t kField_currentMaterial = 0x358u;
    static constexpr ::std::size_t kField_currentMaterialIndex = 0x360u;
    static constexpr ::std::size_t kField_meshExtents = 0x364u;
    static constexpr ::std::size_t kField_tagNoParsing = 0x374u;
    static constexpr ::std::size_t kField_isNonBreakingSpace = 0x375u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WordWrapState_TypeDefinitionIndex = 46591u;
#pragma pack(push, 1)
struct WordWrapState {
    ::System::Int32 previous_WordBreak; // 0x0
    ::System::Int32 total_CharacterCount; // 0x4
    ::System::Int32 visible_CharacterCount; // 0x8
    ::System::Int32 visible_SpriteCount; // 0xC
    ::System::Int32 visible_LinkCount; // 0x10
    ::System::Int32 firstCharacterIndex; // 0x14
    ::System::Int32 firstVisibleCharacterIndex; // 0x18
    ::System::Int32 lastCharacterIndex; // 0x1C
    ::System::Int32 lastVisibleCharIndex; // 0x20
    ::System::Int32 lineNumber; // 0x24
    ::System::Single maxCapHeight; // 0x28
    ::System::Single maxAscender; // 0x2C
    ::System::Single maxDescender; // 0x30
    ::System::Single startOfLineAscender; // 0x34
    ::System::Single maxLineAscender; // 0x38
    ::System::Single maxLineDescender; // 0x3C
    ::System::Single pageAscender; // 0x40
    ::TMPro::HorizontalAlignmentOptions horizontalAlignment; // 0x44
    ::System::Single marginLeft; // 0x48
    ::System::Single marginRight; // 0x4C
    ::System::Single xAdvance; // 0x50
    ::System::Single preferredWidth; // 0x54
    ::System::Single preferredHeight; // 0x58
    ::System::Single previousLineScale; // 0x5C
    ::System::Int32 wordCount; // 0x60
    ::TMPro::FontStyles fontStyle; // 0x64
    ::System::Int32 italicAngle; // 0x68
    ::System::Single fontScaleMultiplier; // 0x6C
    ::System::Single currentFontSize; // 0x70
    ::System::Single baselineOffset; // 0x74
    ::System::Single lineOffset; // 0x78
    ::System::Boolean isDrivenLineSpacing; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single glyphHorizontalAdvanceAdjustment; // 0x80
    ::System::Single cSpace; // 0x84
    ::System::Single mSpace; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::TMPro::TMP_TextInfo* textInfo; // 0x90
    ::TMPro::TMP_LineInfo lineInfo; // 0x98
    ::UnityEngine::Color32 vertexColor; // 0xF4
    ::UnityEngine::Color32 underlineColor; // 0xF8
    ::UnityEngine::Color32 strikethroughColor; // 0xFC
    ::UnityEngine::Color32 highlightColor; // 0x100
    ::TMPro::TMP_FontStyleStack basicStyleStack; // 0x104
    ::std::uint8_t _pad_0x10E[0x2];
    ::std::uint8_t italicAngleStack[0x20]; // 0x110 (opaque: TMPro.TMP_TextProcessingStack<System.Int32>)
    ::std::uint8_t colorStack[0x20]; // 0x130 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t underlineColorStack[0x20]; // 0x150 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t strikethroughColorStack[0x20]; // 0x170 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t highlightColorStack[0x20]; // 0x190 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t highlightStateStack[0x30]; // 0x1B0 (opaque: TMPro.TMP_TextProcessingStack<TMPro.HighlightState>)
    ::std::uint8_t colorGradientStack[0x28]; // 0x1E0 (opaque: TMPro.TMP_TextProcessingStack<TMPro.TMP_ColorGradient>)
    ::std::uint8_t sizeStack[0x20]; // 0x208 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::std::uint8_t indentStack[0x20]; // 0x228 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::std::uint8_t fontWeightStack[0x20]; // 0x248 (opaque: TMPro.TMP_TextProcessingStack<TMPro.FontWeight>)
    ::std::uint8_t styleStack[0x20]; // 0x268 (opaque: TMPro.TMP_TextProcessingStack<System.Int32>)
    ::std::uint8_t baselineStack[0x20]; // 0x288 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::std::uint8_t actionStack[0x20]; // 0x2A8 (opaque: TMPro.TMP_TextProcessingStack<System.Int32>)
    ::std::uint8_t materialReferenceStack[0x58]; // 0x2C8 (opaque: TMPro.TMP_TextProcessingStack<TMPro.MaterialReference>)
    ::std::uint8_t lineJustificationStack[0x20]; // 0x320 (opaque: TMPro.TMP_TextProcessingStack<TMPro.HorizontalAlignmentOptions>)
    ::System::Int32 spriteAnimationID; // 0x340
    ::std::uint8_t _pad_0x344[0x4];
    ::TMPro::TMP_FontAsset* currentFontAsset; // 0x348
    ::TMPro::TMP_SpriteAsset* currentSpriteAsset; // 0x350
    ::UnityEngine::Material* currentMaterial; // 0x358
    ::System::Int32 currentMaterialIndex; // 0x360
    ::TMPro::Extents meshExtents; // 0x364
    ::System::Boolean tagNoParsing; // 0x374
    ::System::Boolean isNonBreakingSpace; // 0x375
    ::std::uint8_t _tail_pad_0x376[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WordWrapState) == 0x378, "WordWrapState size mismatch");
static_assert(offsetof(WordWrapState, previous_WordBreak) == 0x0, "WordWrapState.previous_WordBreak offset mismatch");
static_assert(offsetof(WordWrapState, total_CharacterCount) == 0x4, "WordWrapState.total_CharacterCount offset mismatch");
static_assert(offsetof(WordWrapState, visible_CharacterCount) == 0x8, "WordWrapState.visible_CharacterCount offset mismatch");
static_assert(offsetof(WordWrapState, visible_SpriteCount) == 0xC, "WordWrapState.visible_SpriteCount offset mismatch");
static_assert(offsetof(WordWrapState, visible_LinkCount) == 0x10, "WordWrapState.visible_LinkCount offset mismatch");
static_assert(offsetof(WordWrapState, firstCharacterIndex) == 0x14, "WordWrapState.firstCharacterIndex offset mismatch");
static_assert(offsetof(WordWrapState, firstVisibleCharacterIndex) == 0x18, "WordWrapState.firstVisibleCharacterIndex offset mismatch");
static_assert(offsetof(WordWrapState, lastCharacterIndex) == 0x1C, "WordWrapState.lastCharacterIndex offset mismatch");
static_assert(offsetof(WordWrapState, lastVisibleCharIndex) == 0x20, "WordWrapState.lastVisibleCharIndex offset mismatch");
static_assert(offsetof(WordWrapState, lineNumber) == 0x24, "WordWrapState.lineNumber offset mismatch");
static_assert(offsetof(WordWrapState, maxCapHeight) == 0x28, "WordWrapState.maxCapHeight offset mismatch");
static_assert(offsetof(WordWrapState, maxAscender) == 0x2C, "WordWrapState.maxAscender offset mismatch");
static_assert(offsetof(WordWrapState, maxDescender) == 0x30, "WordWrapState.maxDescender offset mismatch");
static_assert(offsetof(WordWrapState, startOfLineAscender) == 0x34, "WordWrapState.startOfLineAscender offset mismatch");
static_assert(offsetof(WordWrapState, maxLineAscender) == 0x38, "WordWrapState.maxLineAscender offset mismatch");
static_assert(offsetof(WordWrapState, maxLineDescender) == 0x3C, "WordWrapState.maxLineDescender offset mismatch");
static_assert(offsetof(WordWrapState, pageAscender) == 0x40, "WordWrapState.pageAscender offset mismatch");
static_assert(offsetof(WordWrapState, horizontalAlignment) == 0x44, "WordWrapState.horizontalAlignment offset mismatch");
static_assert(offsetof(WordWrapState, marginLeft) == 0x48, "WordWrapState.marginLeft offset mismatch");
static_assert(offsetof(WordWrapState, marginRight) == 0x4C, "WordWrapState.marginRight offset mismatch");
static_assert(offsetof(WordWrapState, xAdvance) == 0x50, "WordWrapState.xAdvance offset mismatch");
static_assert(offsetof(WordWrapState, preferredWidth) == 0x54, "WordWrapState.preferredWidth offset mismatch");
static_assert(offsetof(WordWrapState, preferredHeight) == 0x58, "WordWrapState.preferredHeight offset mismatch");
static_assert(offsetof(WordWrapState, previousLineScale) == 0x5C, "WordWrapState.previousLineScale offset mismatch");
static_assert(offsetof(WordWrapState, wordCount) == 0x60, "WordWrapState.wordCount offset mismatch");
static_assert(offsetof(WordWrapState, fontStyle) == 0x64, "WordWrapState.fontStyle offset mismatch");
static_assert(offsetof(WordWrapState, italicAngle) == 0x68, "WordWrapState.italicAngle offset mismatch");
static_assert(offsetof(WordWrapState, fontScaleMultiplier) == 0x6C, "WordWrapState.fontScaleMultiplier offset mismatch");
static_assert(offsetof(WordWrapState, currentFontSize) == 0x70, "WordWrapState.currentFontSize offset mismatch");
static_assert(offsetof(WordWrapState, baselineOffset) == 0x74, "WordWrapState.baselineOffset offset mismatch");
static_assert(offsetof(WordWrapState, lineOffset) == 0x78, "WordWrapState.lineOffset offset mismatch");
static_assert(offsetof(WordWrapState, isDrivenLineSpacing) == 0x7C, "WordWrapState.isDrivenLineSpacing offset mismatch");
static_assert(offsetof(WordWrapState, glyphHorizontalAdvanceAdjustment) == 0x80, "WordWrapState.glyphHorizontalAdvanceAdjustment offset mismatch");
static_assert(offsetof(WordWrapState, cSpace) == 0x84, "WordWrapState.cSpace offset mismatch");
static_assert(offsetof(WordWrapState, mSpace) == 0x88, "WordWrapState.mSpace offset mismatch");
static_assert(offsetof(WordWrapState, textInfo) == 0x90, "WordWrapState.textInfo offset mismatch");
static_assert(offsetof(WordWrapState, lineInfo) == 0x98, "WordWrapState.lineInfo offset mismatch");
static_assert(offsetof(WordWrapState, vertexColor) == 0xF4, "WordWrapState.vertexColor offset mismatch");
static_assert(offsetof(WordWrapState, underlineColor) == 0xF8, "WordWrapState.underlineColor offset mismatch");
static_assert(offsetof(WordWrapState, strikethroughColor) == 0xFC, "WordWrapState.strikethroughColor offset mismatch");
static_assert(offsetof(WordWrapState, highlightColor) == 0x100, "WordWrapState.highlightColor offset mismatch");
static_assert(offsetof(WordWrapState, basicStyleStack) == 0x104, "WordWrapState.basicStyleStack offset mismatch");
static_assert(offsetof(WordWrapState, italicAngleStack) == 0x110, "WordWrapState.italicAngleStack offset mismatch");
static_assert(offsetof(WordWrapState, colorStack) == 0x130, "WordWrapState.colorStack offset mismatch");
static_assert(offsetof(WordWrapState, underlineColorStack) == 0x150, "WordWrapState.underlineColorStack offset mismatch");
static_assert(offsetof(WordWrapState, strikethroughColorStack) == 0x170, "WordWrapState.strikethroughColorStack offset mismatch");
static_assert(offsetof(WordWrapState, highlightColorStack) == 0x190, "WordWrapState.highlightColorStack offset mismatch");
static_assert(offsetof(WordWrapState, highlightStateStack) == 0x1B0, "WordWrapState.highlightStateStack offset mismatch");
static_assert(offsetof(WordWrapState, colorGradientStack) == 0x1E0, "WordWrapState.colorGradientStack offset mismatch");
static_assert(offsetof(WordWrapState, sizeStack) == 0x208, "WordWrapState.sizeStack offset mismatch");
static_assert(offsetof(WordWrapState, indentStack) == 0x228, "WordWrapState.indentStack offset mismatch");
static_assert(offsetof(WordWrapState, fontWeightStack) == 0x248, "WordWrapState.fontWeightStack offset mismatch");
static_assert(offsetof(WordWrapState, styleStack) == 0x268, "WordWrapState.styleStack offset mismatch");
static_assert(offsetof(WordWrapState, baselineStack) == 0x288, "WordWrapState.baselineStack offset mismatch");
static_assert(offsetof(WordWrapState, actionStack) == 0x2A8, "WordWrapState.actionStack offset mismatch");
static_assert(offsetof(WordWrapState, materialReferenceStack) == 0x2C8, "WordWrapState.materialReferenceStack offset mismatch");
static_assert(offsetof(WordWrapState, lineJustificationStack) == 0x320, "WordWrapState.lineJustificationStack offset mismatch");
static_assert(offsetof(WordWrapState, spriteAnimationID) == 0x340, "WordWrapState.spriteAnimationID offset mismatch");
static_assert(offsetof(WordWrapState, currentFontAsset) == 0x348, "WordWrapState.currentFontAsset offset mismatch");
static_assert(offsetof(WordWrapState, currentSpriteAsset) == 0x350, "WordWrapState.currentSpriteAsset offset mismatch");
static_assert(offsetof(WordWrapState, currentMaterial) == 0x358, "WordWrapState.currentMaterial offset mismatch");
static_assert(offsetof(WordWrapState, currentMaterialIndex) == 0x360, "WordWrapState.currentMaterialIndex offset mismatch");
static_assert(offsetof(WordWrapState, meshExtents) == 0x364, "WordWrapState.meshExtents offset mismatch");
static_assert(offsetof(WordWrapState, tagNoParsing) == 0x374, "WordWrapState.tagNoParsing offset mismatch");
static_assert(offsetof(WordWrapState, isNonBreakingSpace) == 0x375, "WordWrapState.isNonBreakingSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
