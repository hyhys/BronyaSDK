#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontStyles.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/HighlightState.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextElementType.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Vertex.h"

namespace TMPro {
namespace offsets {
struct TMP_CharacterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46448u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_character = 0x0u;
    static constexpr ::std::size_t kField_index = 0x4u;
    static constexpr ::std::size_t kField_stringLength = 0x8u;
    static constexpr ::std::size_t kField_elementType = 0xCu;
    static constexpr ::std::size_t kField_textElement = 0x10u;
    static constexpr ::std::size_t kField_fontAsset = 0x18u;
    static constexpr ::std::size_t kField_spriteAsset = 0x20u;
    static constexpr ::std::size_t kField_spriteIndex = 0x28u;
    static constexpr ::std::size_t kField_material = 0x30u;
    static constexpr ::std::size_t kField_materialReferenceIndex = 0x38u;
    static constexpr ::std::size_t kField_isUsingAlternateTypeface = 0x3Cu;
    static constexpr ::std::size_t kField_pointSize = 0x40u;
    static constexpr ::std::size_t kField_lineNumber = 0x44u;
    static constexpr ::std::size_t kField_pageNumber = 0x48u;
    static constexpr ::std::size_t kField_vertexIndex = 0x4Cu;
    static constexpr ::std::size_t kField_vertex_BL = 0x50u;
    static constexpr ::std::size_t kField_vertex_TL = 0x78u;
    static constexpr ::std::size_t kField_vertex_TR = 0xA0u;
    static constexpr ::std::size_t kField_vertex_BR = 0xC8u;
    static constexpr ::std::size_t kField_topLeft = 0xF0u;
    static constexpr ::std::size_t kField_bottomLeft = 0xFCu;
    static constexpr ::std::size_t kField_topRight = 0x108u;
    static constexpr ::std::size_t kField_bottomRight = 0x114u;
    static constexpr ::std::size_t kField_origin = 0x120u;
    static constexpr ::std::size_t kField_xAdvance = 0x124u;
    static constexpr ::std::size_t kField_ascender = 0x128u;
    static constexpr ::std::size_t kField_baseLine = 0x12Cu;
    static constexpr ::std::size_t kField_descender = 0x130u;
    static constexpr ::std::size_t kField_adjustedAscender = 0x134u;
    static constexpr ::std::size_t kField_adjustedDescender = 0x138u;
    static constexpr ::std::size_t kField_aspectRatio = 0x13Cu;
    static constexpr ::std::size_t kField_scale = 0x140u;
    static constexpr ::std::size_t kField_color = 0x144u;
    static constexpr ::std::size_t kField_underlineColor = 0x148u;
    static constexpr ::std::size_t kField_underlineVertexIndex = 0x14Cu;
    static constexpr ::std::size_t kField_strikethroughColor = 0x150u;
    static constexpr ::std::size_t kField_strikethroughVertexIndex = 0x154u;
    static constexpr ::std::size_t kField_highlightColor = 0x158u;
    static constexpr ::std::size_t kField_highlightState = 0x15Cu;
    static constexpr ::std::size_t kField_style = 0x170u;
    static constexpr ::std::size_t kField_isVisible = 0x174u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_CharacterInfo_TypeDefinitionIndex = 46448u;
#pragma pack(push, 1)
struct TMP_CharacterInfo {
    ::System::Char character; // 0x0
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 index; // 0x4
    ::System::Int32 stringLength; // 0x8
    ::TMPro::TMP_TextElementType elementType; // 0xC
    ::TMPro::TMP_TextElement* textElement; // 0x10
    ::TMPro::TMP_FontAsset* fontAsset; // 0x18
    ::TMPro::TMP_SpriteAsset* spriteAsset; // 0x20
    ::System::Int32 spriteIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Material* material; // 0x30
    ::System::Int32 materialReferenceIndex; // 0x38
    ::System::Boolean isUsingAlternateTypeface; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single pointSize; // 0x40
    ::System::Int32 lineNumber; // 0x44
    ::System::Int32 pageNumber; // 0x48
    ::System::Int32 vertexIndex; // 0x4C
    ::TMPro::TMP_Vertex vertex_BL; // 0x50
    ::TMPro::TMP_Vertex vertex_TL; // 0x78
    ::TMPro::TMP_Vertex vertex_TR; // 0xA0
    ::TMPro::TMP_Vertex vertex_BR; // 0xC8
    ::UnityEngine::Vector3 topLeft; // 0xF0
    ::UnityEngine::Vector3 bottomLeft; // 0xFC
    ::UnityEngine::Vector3 topRight; // 0x108
    ::UnityEngine::Vector3 bottomRight; // 0x114
    ::System::Single origin; // 0x120
    ::System::Single xAdvance; // 0x124
    ::System::Single ascender; // 0x128
    ::System::Single baseLine; // 0x12C
    ::System::Single descender; // 0x130
    ::System::Single adjustedAscender; // 0x134
    ::System::Single adjustedDescender; // 0x138
    ::System::Single aspectRatio; // 0x13C
    ::System::Single scale; // 0x140
    ::UnityEngine::Color32 color; // 0x144
    ::UnityEngine::Color32 underlineColor; // 0x148
    ::System::Int32 underlineVertexIndex; // 0x14C
    ::UnityEngine::Color32 strikethroughColor; // 0x150
    ::System::Int32 strikethroughVertexIndex; // 0x154
    ::UnityEngine::Color32 highlightColor; // 0x158
    ::TMPro::HighlightState highlightState; // 0x15C
    ::TMPro::FontStyles style; // 0x170
    ::System::Boolean isVisible; // 0x174
    ::std::uint8_t _tail_pad_0x175[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_CharacterInfo) == 0x178, "TMP_CharacterInfo size mismatch");
static_assert(offsetof(TMP_CharacterInfo, character) == 0x0, "TMP_CharacterInfo.character offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, index) == 0x4, "TMP_CharacterInfo.index offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, stringLength) == 0x8, "TMP_CharacterInfo.stringLength offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, elementType) == 0xC, "TMP_CharacterInfo.elementType offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, textElement) == 0x10, "TMP_CharacterInfo.textElement offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, fontAsset) == 0x18, "TMP_CharacterInfo.fontAsset offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, spriteAsset) == 0x20, "TMP_CharacterInfo.spriteAsset offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, spriteIndex) == 0x28, "TMP_CharacterInfo.spriteIndex offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, material) == 0x30, "TMP_CharacterInfo.material offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, materialReferenceIndex) == 0x38, "TMP_CharacterInfo.materialReferenceIndex offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, isUsingAlternateTypeface) == 0x3C, "TMP_CharacterInfo.isUsingAlternateTypeface offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, pointSize) == 0x40, "TMP_CharacterInfo.pointSize offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, lineNumber) == 0x44, "TMP_CharacterInfo.lineNumber offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, pageNumber) == 0x48, "TMP_CharacterInfo.pageNumber offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, vertexIndex) == 0x4C, "TMP_CharacterInfo.vertexIndex offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, vertex_BL) == 0x50, "TMP_CharacterInfo.vertex_BL offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, vertex_TL) == 0x78, "TMP_CharacterInfo.vertex_TL offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, vertex_TR) == 0xA0, "TMP_CharacterInfo.vertex_TR offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, vertex_BR) == 0xC8, "TMP_CharacterInfo.vertex_BR offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, topLeft) == 0xF0, "TMP_CharacterInfo.topLeft offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, bottomLeft) == 0xFC, "TMP_CharacterInfo.bottomLeft offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, topRight) == 0x108, "TMP_CharacterInfo.topRight offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, bottomRight) == 0x114, "TMP_CharacterInfo.bottomRight offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, origin) == 0x120, "TMP_CharacterInfo.origin offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, xAdvance) == 0x124, "TMP_CharacterInfo.xAdvance offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, ascender) == 0x128, "TMP_CharacterInfo.ascender offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, baseLine) == 0x12C, "TMP_CharacterInfo.baseLine offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, descender) == 0x130, "TMP_CharacterInfo.descender offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, adjustedAscender) == 0x134, "TMP_CharacterInfo.adjustedAscender offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, adjustedDescender) == 0x138, "TMP_CharacterInfo.adjustedDescender offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, aspectRatio) == 0x13C, "TMP_CharacterInfo.aspectRatio offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, scale) == 0x140, "TMP_CharacterInfo.scale offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, color) == 0x144, "TMP_CharacterInfo.color offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, underlineColor) == 0x148, "TMP_CharacterInfo.underlineColor offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, underlineVertexIndex) == 0x14C, "TMP_CharacterInfo.underlineVertexIndex offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, strikethroughColor) == 0x150, "TMP_CharacterInfo.strikethroughColor offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, strikethroughVertexIndex) == 0x154, "TMP_CharacterInfo.strikethroughVertexIndex offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, highlightColor) == 0x158, "TMP_CharacterInfo.highlightColor offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, highlightState) == 0x15C, "TMP_CharacterInfo.highlightState offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, style) == 0x170, "TMP_CharacterInfo.style offset mismatch");
static_assert(offsetof(TMP_CharacterInfo, isVisible) == 0x174, "TMP_CharacterInfo.isVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
