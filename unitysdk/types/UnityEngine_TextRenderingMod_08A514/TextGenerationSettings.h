#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/FontStyle.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/HorizontalWrapMode.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextAnchor.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/VerticalWrapMode.h"

#define UNITYENGINE_TEXTGENERATIONSETTINGS_COMPARECOLORS_OFFSET UNITYSDK_OFFSET(0x3F249C0)
#define UNITYENGINE_TEXTGENERATIONSETTINGS_COMPAREVECTOR2_OFFSET UNITYSDK_OFFSET(0x3F24AA0)
#define UNITYENGINE_TEXTGENERATIONSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F24B30)

namespace UnityEngine {
namespace offsets {
struct TextGenerationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5058u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_font = 0x0u;
    static constexpr ::std::size_t kField_color = 0x8u;
    static constexpr ::std::size_t kField_fontSize = 0x18u;
    static constexpr ::std::size_t kField_lineSpacing = 0x1Cu;
    static constexpr ::std::size_t kField_richText = 0x20u;
    static constexpr ::std::size_t kField_invalidTag = 0x24u;
    static constexpr ::std::size_t kField_scaleFactor = 0x28u;
    static constexpr ::std::size_t kField_textureScale = 0x2Cu;
    static constexpr ::std::size_t kField_fontStyle = 0x30u;
    static constexpr ::std::size_t kField_textAnchor = 0x34u;
    static constexpr ::std::size_t kField_alignByGeometry = 0x38u;
    static constexpr ::std::size_t kField_resizeTextForBestFit = 0x39u;
    static constexpr ::std::size_t kField_fitVertically = 0x3Au;
    static constexpr ::std::size_t kField_resizeTextMinSize = 0x3Cu;
    static constexpr ::std::size_t kField_resizeTextMaxSize = 0x40u;
    static constexpr ::std::size_t kField_updateBounds = 0x44u;
    static constexpr ::std::size_t kField_verticalOverflow = 0x48u;
    static constexpr ::std::size_t kField_horizontalOverflow = 0x4Cu;
    static constexpr ::std::size_t kField_generationExtents = 0x50u;
    static constexpr ::std::size_t kField_pivot = 0x58u;
    static constexpr ::std::size_t kField_generateOutOfBounds = 0x60u;
    static constexpr ::std::size_t kField_skipUpdateFontTexture = 0x61u;
    static constexpr ::std::size_t kField_overrideProcessFormat = 0x62u;
    static constexpr ::std::size_t kField_requireTextFormatFlags = 0x63u;
    static constexpr ::std::uintptr_t kRva_CompareColors = 0x3F249C0u;
    static constexpr ::std::uintptr_t kRva_CompareVector2 = 0x3F24AA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F24B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextGenerationSettings_TypeDefinitionIndex = 5058u;
#pragma pack(push, 1)
struct TextGenerationSettings {
    ::UnityEngine::Font* font; // 0x0
    ::UnityEngine::Color color; // 0x8
    ::System::Int32 fontSize; // 0x18
    ::System::Single lineSpacing; // 0x1C
    ::System::Boolean richText; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 invalidTag; // 0x24
    ::System::Single scaleFactor; // 0x28
    ::System::Single textureScale; // 0x2C
    ::UnityEngine::FontStyle fontStyle; // 0x30
    ::UnityEngine::TextAnchor textAnchor; // 0x34
    ::System::Boolean alignByGeometry; // 0x38
    ::System::Boolean resizeTextForBestFit; // 0x39
    ::System::Boolean fitVertically; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Int32 resizeTextMinSize; // 0x3C
    ::System::Int32 resizeTextMaxSize; // 0x40
    ::System::Boolean updateBounds; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::VerticalWrapMode verticalOverflow; // 0x48
    ::UnityEngine::HorizontalWrapMode horizontalOverflow; // 0x4C
    ::UnityEngine::Vector2 generationExtents; // 0x50
    ::UnityEngine::Vector2 pivot; // 0x58
    ::System::Boolean generateOutOfBounds; // 0x60
    ::System::Boolean skipUpdateFontTexture; // 0x61
    ::System::Boolean overrideProcessFormat; // 0x62
    ::System::Boolean requireTextFormatFlags; // 0x63
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareColors = ::System::Boolean (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_CompareColors { static constexpr ::std::uintptr_t rva = 0x3F249C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareColors"; using Fn = Fn_CompareColors; };
    ::System::Boolean CompareColors(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATIONSETTINGS_COMPARECOLORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATIONSETTINGS_COMPARECOLORS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareVector2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CompareVector2 { static constexpr ::std::uintptr_t rva = 0x3F24AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareVector2"; using Fn = Fn_CompareVector2; };
    ::System::Boolean CompareVector2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATIONSETTINGS_COMPAREVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATIONSETTINGS_COMPAREVECTOR2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F24B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::TextGenerationSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATIONSETTINGS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATIONSETTINGS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextGenerationSettings) == 0x68, "TextGenerationSettings size mismatch");
static_assert(offsetof(TextGenerationSettings, font) == 0x0, "TextGenerationSettings.font offset mismatch");
static_assert(offsetof(TextGenerationSettings, color) == 0x8, "TextGenerationSettings.color offset mismatch");
static_assert(offsetof(TextGenerationSettings, fontSize) == 0x18, "TextGenerationSettings.fontSize offset mismatch");
static_assert(offsetof(TextGenerationSettings, lineSpacing) == 0x1C, "TextGenerationSettings.lineSpacing offset mismatch");
static_assert(offsetof(TextGenerationSettings, richText) == 0x20, "TextGenerationSettings.richText offset mismatch");
static_assert(offsetof(TextGenerationSettings, invalidTag) == 0x24, "TextGenerationSettings.invalidTag offset mismatch");
static_assert(offsetof(TextGenerationSettings, scaleFactor) == 0x28, "TextGenerationSettings.scaleFactor offset mismatch");
static_assert(offsetof(TextGenerationSettings, textureScale) == 0x2C, "TextGenerationSettings.textureScale offset mismatch");
static_assert(offsetof(TextGenerationSettings, fontStyle) == 0x30, "TextGenerationSettings.fontStyle offset mismatch");
static_assert(offsetof(TextGenerationSettings, textAnchor) == 0x34, "TextGenerationSettings.textAnchor offset mismatch");
static_assert(offsetof(TextGenerationSettings, alignByGeometry) == 0x38, "TextGenerationSettings.alignByGeometry offset mismatch");
static_assert(offsetof(TextGenerationSettings, resizeTextForBestFit) == 0x39, "TextGenerationSettings.resizeTextForBestFit offset mismatch");
static_assert(offsetof(TextGenerationSettings, fitVertically) == 0x3A, "TextGenerationSettings.fitVertically offset mismatch");
static_assert(offsetof(TextGenerationSettings, resizeTextMinSize) == 0x3C, "TextGenerationSettings.resizeTextMinSize offset mismatch");
static_assert(offsetof(TextGenerationSettings, resizeTextMaxSize) == 0x40, "TextGenerationSettings.resizeTextMaxSize offset mismatch");
static_assert(offsetof(TextGenerationSettings, updateBounds) == 0x44, "TextGenerationSettings.updateBounds offset mismatch");
static_assert(offsetof(TextGenerationSettings, verticalOverflow) == 0x48, "TextGenerationSettings.verticalOverflow offset mismatch");
static_assert(offsetof(TextGenerationSettings, horizontalOverflow) == 0x4C, "TextGenerationSettings.horizontalOverflow offset mismatch");
static_assert(offsetof(TextGenerationSettings, generationExtents) == 0x50, "TextGenerationSettings.generationExtents offset mismatch");
static_assert(offsetof(TextGenerationSettings, pivot) == 0x58, "TextGenerationSettings.pivot offset mismatch");
static_assert(offsetof(TextGenerationSettings, generateOutOfBounds) == 0x60, "TextGenerationSettings.generateOutOfBounds offset mismatch");
static_assert(offsetof(TextGenerationSettings, skipUpdateFontTexture) == 0x61, "TextGenerationSettings.skipUpdateFontTexture offset mismatch");
static_assert(offsetof(TextGenerationSettings, overrideProcessFormat) == 0x62, "TextGenerationSettings.overrideProcessFormat offset mismatch");
static_assert(offsetof(TextGenerationSettings, requireTextFormatFlags) == 0x63, "TextGenerationSettings.requireTextFormatFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
