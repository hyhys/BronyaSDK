#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_FONTASSETCREATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F053C0)

namespace TMPro {
namespace offsets {
struct FontAssetCreationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46477u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceFontFileName = 0x0u;
    static constexpr ::std::size_t kField_sourceFontFileGUID = 0x8u;
    static constexpr ::std::size_t kField_pointSizeSamplingMode = 0x10u;
    static constexpr ::std::size_t kField_pointSize = 0x14u;
    static constexpr ::std::size_t kField_padding = 0x18u;
    static constexpr ::std::size_t kField_packingMode = 0x1Cu;
    static constexpr ::std::size_t kField_atlasWidth = 0x20u;
    static constexpr ::std::size_t kField_atlasHeight = 0x24u;
    static constexpr ::std::size_t kField_characterSetSelectionMode = 0x28u;
    static constexpr ::std::size_t kField_characterSequence = 0x30u;
    static constexpr ::std::size_t kField_referencedFontAssetGUID = 0x38u;
    static constexpr ::std::size_t kField_referencedTextAssetGUID = 0x40u;
    static constexpr ::std::size_t kField_fontStyle = 0x48u;
    static constexpr ::std::size_t kField_fontStyleModifier = 0x4Cu;
    static constexpr ::std::size_t kField_renderMode = 0x50u;
    static constexpr ::std::size_t kField_includeFontFeatures = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F053C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontAssetCreationSettings_TypeDefinitionIndex = 46477u;
#pragma pack(push, 1)
struct FontAssetCreationSettings {
    ::System::String* sourceFontFileName; // 0x0
    ::System::String* sourceFontFileGUID; // 0x8
    ::System::Int32 pointSizeSamplingMode; // 0x10
    ::System::Int32 pointSize; // 0x14
    ::System::Int32 padding; // 0x18
    ::System::Int32 packingMode; // 0x1C
    ::System::Int32 atlasWidth; // 0x20
    ::System::Int32 atlasHeight; // 0x24
    ::System::Int32 characterSetSelectionMode; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* characterSequence; // 0x30
    ::System::String* referencedFontAssetGUID; // 0x38
    ::System::String* referencedTextAssetGUID; // 0x40
    ::System::Int32 fontStyle; // 0x48
    ::System::Single fontStyleModifier; // 0x4C
    ::System::Int32 renderMode; // 0x50
    ::System::Boolean includeFontFeatures; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F053C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::String* a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FONTASSETCREATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FONTASSETCREATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontAssetCreationSettings) == 0x58, "FontAssetCreationSettings size mismatch");
static_assert(offsetof(FontAssetCreationSettings, sourceFontFileName) == 0x0, "FontAssetCreationSettings.sourceFontFileName offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, sourceFontFileGUID) == 0x8, "FontAssetCreationSettings.sourceFontFileGUID offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, pointSizeSamplingMode) == 0x10, "FontAssetCreationSettings.pointSizeSamplingMode offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, pointSize) == 0x14, "FontAssetCreationSettings.pointSize offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, padding) == 0x18, "FontAssetCreationSettings.padding offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, packingMode) == 0x1C, "FontAssetCreationSettings.packingMode offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, atlasWidth) == 0x20, "FontAssetCreationSettings.atlasWidth offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, atlasHeight) == 0x24, "FontAssetCreationSettings.atlasHeight offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, characterSetSelectionMode) == 0x28, "FontAssetCreationSettings.characterSetSelectionMode offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, characterSequence) == 0x30, "FontAssetCreationSettings.characterSequence offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, referencedFontAssetGUID) == 0x38, "FontAssetCreationSettings.referencedFontAssetGUID offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, referencedTextAssetGUID) == 0x40, "FontAssetCreationSettings.referencedTextAssetGUID offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, fontStyle) == 0x48, "FontAssetCreationSettings.fontStyle offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, fontStyleModifier) == 0x4C, "FontAssetCreationSettings.fontStyleModifier offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, renderMode) == 0x50, "FontAssetCreationSettings.renderMode offset mismatch");
static_assert(offsetof(FontAssetCreationSettings, includeFontFeatures) == 0x54, "FontAssetCreationSettings.includeFontFeatures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
