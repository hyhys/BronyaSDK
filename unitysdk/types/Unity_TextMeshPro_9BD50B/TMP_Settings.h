#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define TMPRO_TMP_SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x214C80C0)
#define TMPRO_TMP_SETTINGS_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x214C6EC0)
#define TMPRO_TMP_SETTINGS_GET_ENABLEWORDWRAPPING_OFFSET UNITYSDK_OFFSET(0x214C6F00)
#define TMPRO_TMP_SETTINGS_GET_ENABLEKERNING_OFFSET UNITYSDK_OFFSET(0x214C6FB0)
#define TMPRO_TMP_SETTINGS_GET_ENABLEEXTRAPADDING_OFFSET UNITYSDK_OFFSET(0x214C7010)
#define TMPRO_TMP_SETTINGS_GET_ENABLETINTALLSPRITES_OFFSET UNITYSDK_OFFSET(0x214C7070)
#define TMPRO_TMP_SETTINGS_GET_ENABLEPARSEESCAPECHARACTERS_OFFSET UNITYSDK_OFFSET(0x214C70D0)
#define TMPRO_TMP_SETTINGS_GET_ENABLERAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x214C7130)
#define TMPRO_TMP_SETTINGS_GET_GETFONTFEATURESATRUNTIME_OFFSET UNITYSDK_OFFSET(0x214A33F0)
#define TMPRO_TMP_SETTINGS_GET_MISSINGGLYPHCHARACTER_OFFSET UNITYSDK_OFFSET(0x214C7190)
#define TMPRO_TMP_SETTINGS_SET_MISSINGGLYPHCHARACTER_OFFSET UNITYSDK_OFFSET(0x214C71F0)
#define TMPRO_TMP_SETTINGS_GET_WARNINGSDISABLED_OFFSET UNITYSDK_OFFSET(0x214C7250)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSET_OFFSET UNITYSDK_OFFSET(0x2149F4A0)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSETPATH_OFFSET UNITYSDK_OFFSET(0x214C72B0)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTFONTSIZE_OFFSET UNITYSDK_OFFSET(0x214C7310)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMINRATIO_OFFSET UNITYSDK_OFFSET(0x214C7370)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMAXRATIO_OFFSET UNITYSDK_OFFSET(0x214C73D0)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROTEXTCONTAINERSIZE_OFFSET UNITYSDK_OFFSET(0x214C7430)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROUITEXTCONTAINERSIZE_OFFSET UNITYSDK_OFFSET(0x214C7490)
#define TMPRO_TMP_SETTINGS_GET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x214C74F0)
#define TMPRO_TMP_SETTINGS_GET_ISTEXTOBJECTSCALESTATIC_OFFSET UNITYSDK_OFFSET(0x214C7550)
#define TMPRO_TMP_SETTINGS_SET_ISTEXTOBJECTSCALESTATIC_OFFSET UNITYSDK_OFFSET(0x214C75B0)
#define TMPRO_TMP_SETTINGS_GET_FALLBACKFONTASSETS_OFFSET UNITYSDK_OFFSET(0x2149F440)
#define TMPRO_TMP_SETTINGS_GET_MATCHMATERIALPRESET_OFFSET UNITYSDK_OFFSET(0x214C7610)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214C7670)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSETPATH_OFFSET UNITYSDK_OFFSET(0x214C76D0)
#define TMPRO_TMP_SETTINGS_GET_ENABLEEMOJISUPPORT_OFFSET UNITYSDK_OFFSET(0x214C7730)
#define TMPRO_TMP_SETTINGS_SET_ENABLEEMOJISUPPORT_OFFSET UNITYSDK_OFFSET(0x214C7790)
#define TMPRO_TMP_SETTINGS_GET_MISSINGCHARACTERSPRITEUNICODE_OFFSET UNITYSDK_OFFSET(0x214C77F0)
#define TMPRO_TMP_SETTINGS_SET_MISSINGCHARACTERSPRITEUNICODE_OFFSET UNITYSDK_OFFSET(0x214C7850)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTCOLORGRADIENTPRESETSPATH_OFFSET UNITYSDK_OFFSET(0x214C78B0)
#define TMPRO_TMP_SETTINGS_GET_DEFAULTSTYLESHEET_OFFSET UNITYSDK_OFFSET(0x214C7910)
#define TMPRO_TMP_SETTINGS_GET_STYLESHEETSRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x214C7970)
#define TMPRO_TMP_SETTINGS_GET_LEADINGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214C79D0)
#define TMPRO_TMP_SETTINGS_GET_FOLLOWINGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214C7A30)
#define TMPRO_TMP_SETTINGS_GET_LINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x214C7A90)
#define TMPRO_TMP_SETTINGS_GET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x214C7C90)
#define TMPRO_TMP_SETTINGS_SET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x214C7CF0)
#define TMPRO_TMP_SETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214C6F60)
#define TMPRO_TMP_SETTINGS_LOADDEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x214C7D50)
#define TMPRO_TMP_SETTINGS_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0x214C7DB0)
#define TMPRO_TMP_SETTINGS_GETFONTASSET_OFFSET UNITYSDK_OFFSET(0x214C7E10)
#define TMPRO_TMP_SETTINGS_GETSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214C7E70)
#define TMPRO_TMP_SETTINGS_GETSTYLESHEET_OFFSET UNITYSDK_OFFSET(0x214C7ED0)
#define TMPRO_TMP_SETTINGS_LOADLINEBREAKINGRULES_OFFSET UNITYSDK_OFFSET(0x214C7B50)
#define TMPRO_TMP_SETTINGS_GETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214C7F40)

namespace TMPro {
namespace offsets {
struct TMP_Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46532u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_enableWordWrapping = 0x18u;
    static constexpr ::std::size_t kField_m_enableKerning = 0x19u;
    static constexpr ::std::size_t kField_m_enableExtraPadding = 0x1Au;
    static constexpr ::std::size_t kField_m_enableTintAllSprites = 0x1Bu;
    static constexpr ::std::size_t kField_m_enableParseEscapeCharacters = 0x1Cu;
    static constexpr ::std::size_t kField_m_EnableRaycastTarget = 0x1Du;
    static constexpr ::std::size_t kField_m_GetFontFeaturesAtRuntime = 0x1Eu;
    static constexpr ::std::size_t kField_m_missingGlyphCharacter = 0x20u;
    static constexpr ::std::size_t kField_m_warningsDisabled = 0x24u;
    static constexpr ::std::size_t kField_m_defaultFontAsset = 0x28u;
    static constexpr ::std::size_t kField_m_defaultFontAssetPath = 0x30u;
    static constexpr ::std::size_t kField_m_defaultFontSize = 0x38u;
    static constexpr ::std::size_t kField_m_defaultAutoSizeMinRatio = 0x3Cu;
    static constexpr ::std::size_t kField_m_defaultAutoSizeMaxRatio = 0x40u;
    static constexpr ::std::size_t kField_m_defaultTextMeshProTextContainerSize = 0x44u;
    static constexpr ::std::size_t kField_m_defaultTextMeshProUITextContainerSize = 0x4Cu;
    static constexpr ::std::size_t kField_m_autoSizeTextContainer = 0x54u;
    static constexpr ::std::size_t kField_m_IsTextObjectScaleStatic = 0x55u;
    static constexpr ::std::size_t kField_m_fallbackFontAssets = 0x58u;
    static constexpr ::std::size_t kField_m_matchMaterialPreset = 0x60u;
    static constexpr ::std::size_t kField_m_defaultSpriteAsset = 0x68u;
    static constexpr ::std::size_t kField_m_defaultSpriteAssetPath = 0x70u;
    static constexpr ::std::size_t kField_m_enableEmojiSupport = 0x78u;
    static constexpr ::std::size_t kField_m_MissingCharacterSpriteUnicode = 0x7Cu;
    static constexpr ::std::size_t kField_m_defaultColorGradientPresetsPath = 0x80u;
    static constexpr ::std::size_t kField_m_defaultStyleSheet = 0x88u;
    static constexpr ::std::size_t kField_m_StyleSheetsResourcePath = 0x90u;
    static constexpr ::std::size_t kField_m_leadingCharacters = 0x98u;
    static constexpr ::std::size_t kField_m_followingCharacters = 0xA0u;
    static constexpr ::std::size_t kField_m_linebreakingRules = 0xA8u;
    static constexpr ::std::size_t kField_m_UseModernHangulLineBreakingRules = 0xB0u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x4A610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C80C0u;
    static constexpr ::std::uintptr_t kRva_get_version = 0x214C6EC0u;
    static constexpr ::std::uintptr_t kRva_get_enableWordWrapping = 0x214C6F00u;
    static constexpr ::std::uintptr_t kRva_get_enableKerning = 0x214C6FB0u;
    static constexpr ::std::uintptr_t kRva_get_enableExtraPadding = 0x214C7010u;
    static constexpr ::std::uintptr_t kRva_get_enableTintAllSprites = 0x214C7070u;
    static constexpr ::std::uintptr_t kRva_get_enableParseEscapeCharacters = 0x214C70D0u;
    static constexpr ::std::uintptr_t kRva_get_enableRaycastTarget = 0x214C7130u;
    static constexpr ::std::uintptr_t kRva_get_getFontFeaturesAtRuntime = 0x214A33F0u;
    static constexpr ::std::uintptr_t kRva_get_missingGlyphCharacter = 0x214C7190u;
    static constexpr ::std::uintptr_t kRva_set_missingGlyphCharacter = 0x214C71F0u;
    static constexpr ::std::uintptr_t kRva_get_warningsDisabled = 0x214C7250u;
    static constexpr ::std::uintptr_t kRva_get_defaultFontAsset = 0x2149F4A0u;
    static constexpr ::std::uintptr_t kRva_get_defaultFontAssetPath = 0x214C72B0u;
    static constexpr ::std::uintptr_t kRva_get_defaultFontSize = 0x214C7310u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextAutoSizingMinRatio = 0x214C7370u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextAutoSizingMaxRatio = 0x214C73D0u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextMeshProTextContainerSize = 0x214C7430u;
    static constexpr ::std::uintptr_t kRva_get_defaultTextMeshProUITextContainerSize = 0x214C7490u;
    static constexpr ::std::uintptr_t kRva_get_autoSizeTextContainer = 0x214C74F0u;
    static constexpr ::std::uintptr_t kRva_get_isTextObjectScaleStatic = 0x214C7550u;
    static constexpr ::std::uintptr_t kRva_set_isTextObjectScaleStatic = 0x214C75B0u;
    static constexpr ::std::uintptr_t kRva_get_fallbackFontAssets = 0x2149F440u;
    static constexpr ::std::uintptr_t kRva_get_matchMaterialPreset = 0x214C7610u;
    static constexpr ::std::uintptr_t kRva_get_defaultSpriteAsset = 0x214C7670u;
    static constexpr ::std::uintptr_t kRva_get_defaultSpriteAssetPath = 0x214C76D0u;
    static constexpr ::std::uintptr_t kRva_get_enableEmojiSupport = 0x214C7730u;
    static constexpr ::std::uintptr_t kRva_set_enableEmojiSupport = 0x214C7790u;
    static constexpr ::std::uintptr_t kRva_get_missingCharacterSpriteUnicode = 0x214C77F0u;
    static constexpr ::std::uintptr_t kRva_set_missingCharacterSpriteUnicode = 0x214C7850u;
    static constexpr ::std::uintptr_t kRva_get_defaultColorGradientPresetsPath = 0x214C78B0u;
    static constexpr ::std::uintptr_t kRva_get_defaultStyleSheet = 0x214C7910u;
    static constexpr ::std::uintptr_t kRva_get_styleSheetsResourcePath = 0x214C7970u;
    static constexpr ::std::uintptr_t kRva_get_leadingCharacters = 0x214C79D0u;
    static constexpr ::std::uintptr_t kRva_get_followingCharacters = 0x214C7A30u;
    static constexpr ::std::uintptr_t kRva_get_linebreakingRules = 0x214C7A90u;
    static constexpr ::std::uintptr_t kRva_get_useModernHangulLineBreakingRules = 0x214C7C90u;
    static constexpr ::std::uintptr_t kRva_set_useModernHangulLineBreakingRules = 0x214C7CF0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214C6F60u;
    static constexpr ::std::uintptr_t kRva_LoadDefaultSettings = 0x214C7D50u;
    static constexpr ::std::uintptr_t kRva_GetSettings = 0x214C7DB0u;
    static constexpr ::std::uintptr_t kRva_GetFontAsset = 0x214C7E10u;
    static constexpr ::std::uintptr_t kRva_GetSpriteAsset = 0x214C7E70u;
    static constexpr ::std::uintptr_t kRva_GetStyleSheet = 0x214C7ED0u;
    static constexpr ::std::uintptr_t kRva_LoadLinebreakingRules = 0x214C7B50u;
    static constexpr ::std::uintptr_t kRva_GetCharacters = 0x214C7F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Settings_TypeDefinitionIndex = 46532u;
#pragma pack(push, 1)
class TMP_Settings : public ::UnityEngine::ScriptableObject {
public:
    using LineBreakingTable = ::TMPro::TMP_Settings__LineBreakingTable;
    ::System::Boolean m_enableWordWrapping; // 0x18
    ::System::Boolean m_enableKerning; // 0x19
    ::System::Boolean m_enableExtraPadding; // 0x1A
    ::System::Boolean m_enableTintAllSprites; // 0x1B
    ::System::Boolean m_enableParseEscapeCharacters; // 0x1C
    ::System::Boolean m_EnableRaycastTarget; // 0x1D
    ::System::Boolean m_GetFontFeaturesAtRuntime; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::Int32 m_missingGlyphCharacter; // 0x20
    ::System::Boolean m_warningsDisabled; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::TMPro::TMP_FontAsset* m_defaultFontAsset; // 0x28
    ::System::String* m_defaultFontAssetPath; // 0x30
    ::System::Single m_defaultFontSize; // 0x38
    ::System::Single m_defaultAutoSizeMinRatio; // 0x3C
    ::System::Single m_defaultAutoSizeMaxRatio; // 0x40
    ::UnityEngine::Vector2 m_defaultTextMeshProTextContainerSize; // 0x44
    ::UnityEngine::Vector2 m_defaultTextMeshProUITextContainerSize; // 0x4C
    ::System::Boolean m_autoSizeTextContainer; // 0x54
    ::System::Boolean m_IsTextObjectScaleStatic; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::Il2CppList<::TMPro::TMP_FontAsset*>* m_fallbackFontAssets; // 0x58
    ::System::Boolean m_matchMaterialPreset; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::TMPro::TMP_SpriteAsset* m_defaultSpriteAsset; // 0x68
    ::System::String* m_defaultSpriteAssetPath; // 0x70
    ::System::Boolean m_enableEmojiSupport; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::UInt32 m_MissingCharacterSpriteUnicode; // 0x7C
    ::System::String* m_defaultColorGradientPresetsPath; // 0x80
    ::TMPro::TMP_StyleSheet* m_defaultStyleSheet; // 0x88
    ::System::String* m_StyleSheetsResourcePath; // 0x90
    ::UnityEngine::TextAsset* m_leadingCharacters; // 0x98
    ::UnityEngine::TextAsset* m_followingCharacters; // 0xA0
    ::TMPro::TMP_Settings__LineBreakingTable* m_linebreakingRules; // 0xA8
    ::System::Boolean m_UseModernHangulLineBreakingRules; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Settings** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_Settings**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Settings_TypeDefinitionIndex, 0x4A610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_version = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x214C6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    static ::System::String* get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableWordWrapping = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableWordWrapping { static constexpr ::std::uintptr_t rva = 0x214C6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableWordWrapping"; using Fn = Fn_get_enableWordWrapping; };
    static ::System::Boolean get_enableWordWrapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLEWORDWRAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLEWORDWRAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableKerning = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableKerning { static constexpr ::std::uintptr_t rva = 0x214C6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableKerning"; using Fn = Fn_get_enableKerning; };
    static ::System::Boolean get_enableKerning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLEKERNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLEKERNING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableExtraPadding = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableExtraPadding { static constexpr ::std::uintptr_t rva = 0x214C7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableExtraPadding"; using Fn = Fn_get_enableExtraPadding; };
    static ::System::Boolean get_enableExtraPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLEEXTRAPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLEEXTRAPADDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableTintAllSprites = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableTintAllSprites { static constexpr ::std::uintptr_t rva = 0x214C7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableTintAllSprites"; using Fn = Fn_get_enableTintAllSprites; };
    static ::System::Boolean get_enableTintAllSprites(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLETINTALLSPRITES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLETINTALLSPRITES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableParseEscapeCharacters = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableParseEscapeCharacters { static constexpr ::std::uintptr_t rva = 0x214C70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableParseEscapeCharacters"; using Fn = Fn_get_enableParseEscapeCharacters; };
    static ::System::Boolean get_enableParseEscapeCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLEPARSEESCAPECHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLEPARSEESCAPECHARACTERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableRaycastTarget = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableRaycastTarget { static constexpr ::std::uintptr_t rva = 0x214C7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableRaycastTarget"; using Fn = Fn_get_enableRaycastTarget; };
    static ::System::Boolean get_enableRaycastTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLERAYCASTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLERAYCASTTARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_getFontFeaturesAtRuntime = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_getFontFeaturesAtRuntime { static constexpr ::std::uintptr_t rva = 0x214A33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getFontFeaturesAtRuntime"; using Fn = Fn_get_getFontFeaturesAtRuntime; };
    static ::System::Boolean get_getFontFeaturesAtRuntime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_GETFONTFEATURESATRUNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_GETFONTFEATURESATRUNTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_missingGlyphCharacter = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_missingGlyphCharacter { static constexpr ::std::uintptr_t rva = 0x214C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_missingGlyphCharacter"; using Fn = Fn_get_missingGlyphCharacter; };
    static ::System::Int32 get_missingGlyphCharacter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_MISSINGGLYPHCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_MISSINGGLYPHCHARACTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_missingGlyphCharacter = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_missingGlyphCharacter { static constexpr ::std::uintptr_t rva = 0x214C71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_missingGlyphCharacter"; using Fn = Fn_set_missingGlyphCharacter; };
    static ::System::Void set_missingGlyphCharacter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_SET_MISSINGGLYPHCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_SET_MISSINGGLYPHCHARACTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_warningsDisabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_warningsDisabled { static constexpr ::std::uintptr_t rva = 0x214C7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_warningsDisabled"; using Fn = Fn_get_warningsDisabled; };
    static ::System::Boolean get_warningsDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_WARNINGSDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_WARNINGSDISABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultFontAsset = ::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*);
    struct Hook_get_defaultFontAsset { static constexpr ::std::uintptr_t rva = 0x2149F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultFontAsset"; using Fn = Fn_get_defaultFontAsset; };
    static ::TMPro::TMP_FontAsset* get_defaultFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultFontAssetPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_defaultFontAssetPath { static constexpr ::std::uintptr_t rva = 0x214C72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultFontAssetPath"; using Fn = Fn_get_defaultFontAssetPath; };
    static ::System::String* get_defaultFontAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTFONTASSETPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultFontSize = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_defaultFontSize { static constexpr ::std::uintptr_t rva = 0x214C7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultFontSize"; using Fn = Fn_get_defaultFontSize; };
    static ::System::Single get_defaultFontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTFONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTFONTSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTextAutoSizingMinRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_defaultTextAutoSizingMinRatio { static constexpr ::std::uintptr_t rva = 0x214C7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextAutoSizingMinRatio"; using Fn = Fn_get_defaultTextAutoSizingMinRatio; };
    static ::System::Single get_defaultTextAutoSizingMinRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMINRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMINRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTextAutoSizingMaxRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_defaultTextAutoSizingMaxRatio { static constexpr ::std::uintptr_t rva = 0x214C73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextAutoSizingMaxRatio"; using Fn = Fn_get_defaultTextAutoSizingMaxRatio; };
    static ::System::Single get_defaultTextAutoSizingMaxRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMAXRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTAUTOSIZINGMAXRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTextMeshProTextContainerSize = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_defaultTextMeshProTextContainerSize { static constexpr ::std::uintptr_t rva = 0x214C7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextMeshProTextContainerSize"; using Fn = Fn_get_defaultTextMeshProTextContainerSize; };
    static ::UnityEngine::Vector2 get_defaultTextMeshProTextContainerSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROTEXTCONTAINERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROTEXTCONTAINERSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultTextMeshProUITextContainerSize = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_defaultTextMeshProUITextContainerSize { static constexpr ::std::uintptr_t rva = 0x214C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultTextMeshProUITextContainerSize"; using Fn = Fn_get_defaultTextMeshProUITextContainerSize; };
    static ::UnityEngine::Vector2 get_defaultTextMeshProUITextContainerSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROUITEXTCONTAINERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTTEXTMESHPROUITEXTCONTAINERSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_autoSizeTextContainer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x214C74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoSizeTextContainer"; using Fn = Fn_get_autoSizeTextContainer; };
    static ::System::Boolean get_autoSizeTextContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_AUTOSIZETEXTCONTAINER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isTextObjectScaleStatic = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isTextObjectScaleStatic { static constexpr ::std::uintptr_t rva = 0x214C7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTextObjectScaleStatic"; using Fn = Fn_get_isTextObjectScaleStatic; };
    static ::System::Boolean get_isTextObjectScaleStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ISTEXTOBJECTSCALESTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ISTEXTOBJECTSCALESTATIC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_isTextObjectScaleStatic = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isTextObjectScaleStatic { static constexpr ::std::uintptr_t rva = 0x214C75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isTextObjectScaleStatic"; using Fn = Fn_set_isTextObjectScaleStatic; };
    static ::System::Void set_isTextObjectScaleStatic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_SET_ISTEXTOBJECTSCALESTATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_SET_ISTEXTOBJECTSCALESTATIC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_fallbackFontAssets = ::Il2CppList<::TMPro::TMP_FontAsset*>* (*)(const ::MethodInfo*);
    struct Hook_get_fallbackFontAssets { static constexpr ::std::uintptr_t rva = 0x2149F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackFontAssets"; using Fn = Fn_get_fallbackFontAssets; };
    static ::Il2CppList<::TMPro::TMP_FontAsset*>* get_fallbackFontAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_FALLBACKFONTASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_FontAsset*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_FALLBACKFONTASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_matchMaterialPreset = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_matchMaterialPreset { static constexpr ::std::uintptr_t rva = 0x214C7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matchMaterialPreset"; using Fn = Fn_get_matchMaterialPreset; };
    static ::System::Boolean get_matchMaterialPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_MATCHMATERIALPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_MATCHMATERIALPRESET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultSpriteAsset = ::TMPro::TMP_SpriteAsset* (*)(const ::MethodInfo*);
    struct Hook_get_defaultSpriteAsset { static constexpr ::std::uintptr_t rva = 0x214C7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultSpriteAsset"; using Fn = Fn_get_defaultSpriteAsset; };
    static ::TMPro::TMP_SpriteAsset* get_defaultSpriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultSpriteAssetPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_defaultSpriteAssetPath { static constexpr ::std::uintptr_t rva = 0x214C76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultSpriteAssetPath"; using Fn = Fn_get_defaultSpriteAssetPath; };
    static ::System::String* get_defaultSpriteAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTSPRITEASSETPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enableEmojiSupport = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableEmojiSupport { static constexpr ::std::uintptr_t rva = 0x214C7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableEmojiSupport"; using Fn = Fn_get_enableEmojiSupport; };
    static ::System::Boolean get_enableEmojiSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_ENABLEEMOJISUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_ENABLEEMOJISUPPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enableEmojiSupport = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableEmojiSupport { static constexpr ::std::uintptr_t rva = 0x214C7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableEmojiSupport"; using Fn = Fn_set_enableEmojiSupport; };
    static ::System::Void set_enableEmojiSupport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_SET_ENABLEEMOJISUPPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_SET_ENABLEEMOJISUPPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_missingCharacterSpriteUnicode = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_missingCharacterSpriteUnicode { static constexpr ::std::uintptr_t rva = 0x214C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_missingCharacterSpriteUnicode"; using Fn = Fn_get_missingCharacterSpriteUnicode; };
    static ::System::UInt32 get_missingCharacterSpriteUnicode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_MISSINGCHARACTERSPRITEUNICODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_MISSINGCHARACTERSPRITEUNICODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_missingCharacterSpriteUnicode = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_missingCharacterSpriteUnicode { static constexpr ::std::uintptr_t rva = 0x214C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_missingCharacterSpriteUnicode"; using Fn = Fn_set_missingCharacterSpriteUnicode; };
    static ::System::Void set_missingCharacterSpriteUnicode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_SET_MISSINGCHARACTERSPRITEUNICODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_SET_MISSINGCHARACTERSPRITEUNICODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_defaultColorGradientPresetsPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_defaultColorGradientPresetsPath { static constexpr ::std::uintptr_t rva = 0x214C78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultColorGradientPresetsPath"; using Fn = Fn_get_defaultColorGradientPresetsPath; };
    static ::System::String* get_defaultColorGradientPresetsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTCOLORGRADIENTPRESETSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTCOLORGRADIENTPRESETSPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultStyleSheet = ::TMPro::TMP_StyleSheet* (*)(const ::MethodInfo*);
    struct Hook_get_defaultStyleSheet { static constexpr ::std::uintptr_t rva = 0x214C7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultStyleSheet"; using Fn = Fn_get_defaultStyleSheet; };
    static ::TMPro::TMP_StyleSheet* get_defaultStyleSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_DEFAULTSTYLESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_StyleSheet* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_DEFAULTSTYLESHEET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_styleSheetsResourcePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_styleSheetsResourcePath { static constexpr ::std::uintptr_t rva = 0x214C7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleSheetsResourcePath"; using Fn = Fn_get_styleSheetsResourcePath; };
    static ::System::String* get_styleSheetsResourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_STYLESHEETSRESOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_STYLESHEETSRESOURCEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_leadingCharacters = ::UnityEngine::TextAsset* (*)(const ::MethodInfo*);
    struct Hook_get_leadingCharacters { static constexpr ::std::uintptr_t rva = 0x214C79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_leadingCharacters"; using Fn = Fn_get_leadingCharacters; };
    static ::UnityEngine::TextAsset* get_leadingCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_LEADINGCHARACTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_LEADINGCHARACTERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_followingCharacters = ::UnityEngine::TextAsset* (*)(const ::MethodInfo*);
    struct Hook_get_followingCharacters { static constexpr ::std::uintptr_t rva = 0x214C7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_followingCharacters"; using Fn = Fn_get_followingCharacters; };
    static ::UnityEngine::TextAsset* get_followingCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_FOLLOWINGCHARACTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_FOLLOWINGCHARACTERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_linebreakingRules = ::TMPro::TMP_Settings__LineBreakingTable* (*)(const ::MethodInfo*);
    struct Hook_get_linebreakingRules { static constexpr ::std::uintptr_t rva = 0x214C7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_linebreakingRules"; using Fn = Fn_get_linebreakingRules; };
    static ::TMPro::TMP_Settings__LineBreakingTable* get_linebreakingRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_LINEBREAKINGRULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Settings__LineBreakingTable* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_LINEBREAKINGRULES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_useModernHangulLineBreakingRules = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_useModernHangulLineBreakingRules { static constexpr ::std::uintptr_t rva = 0x214C7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useModernHangulLineBreakingRules"; using Fn = Fn_get_useModernHangulLineBreakingRules; };
    static ::System::Boolean get_useModernHangulLineBreakingRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_useModernHangulLineBreakingRules = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useModernHangulLineBreakingRules { static constexpr ::std::uintptr_t rva = 0x214C7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useModernHangulLineBreakingRules"; using Fn = Fn_set_useModernHangulLineBreakingRules; };
    static ::System::Void set_useModernHangulLineBreakingRules(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_SET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_SET_USEMODERNHANGULLINEBREAKINGRULES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::TMP_Settings* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214C6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::TMP_Settings* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadDefaultSettings = ::TMPro::TMP_Settings* (*)(const ::MethodInfo*);
    struct Hook_LoadDefaultSettings { static constexpr ::std::uintptr_t rva = 0x214C7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultSettings"; using Fn = Fn_LoadDefaultSettings; };
    static ::TMPro::TMP_Settings* LoadDefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_LOADDEFAULTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_LOADDEFAULTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSettings = ::TMPro::TMP_Settings* (*)(const ::MethodInfo*);
    struct Hook_GetSettings { static constexpr ::std::uintptr_t rva = 0x214C7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettings"; using Fn = Fn_GetSettings; };
    static ::TMPro::TMP_Settings* GetSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GETSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GETSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFontAsset = ::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*);
    struct Hook_GetFontAsset { static constexpr ::std::uintptr_t rva = 0x214C7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFontAsset"; using Fn = Fn_GetFontAsset; };
    static ::TMPro::TMP_FontAsset* GetFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GETFONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GETFONTASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSpriteAsset = ::TMPro::TMP_SpriteAsset* (*)(const ::MethodInfo*);
    struct Hook_GetSpriteAsset { static constexpr ::std::uintptr_t rva = 0x214C7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteAsset"; using Fn = Fn_GetSpriteAsset; };
    static ::TMPro::TMP_SpriteAsset* GetSpriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GETSPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GETSPRITEASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStyleSheet = ::TMPro::TMP_StyleSheet* (*)(const ::MethodInfo*);
    struct Hook_GetStyleSheet { static constexpr ::std::uintptr_t rva = 0x214C7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleSheet"; using Fn = Fn_GetStyleSheet; };
    static ::TMPro::TMP_StyleSheet* GetStyleSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GETSTYLESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_StyleSheet* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GETSTYLESHEET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadLinebreakingRules = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadLinebreakingRules { static constexpr ::std::uintptr_t rva = 0x214C7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLinebreakingRules"; using Fn = Fn_LoadLinebreakingRules; };
    static ::System::Void LoadLinebreakingRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_LOADLINEBREAKINGRULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_LOADLINEBREAKINGRULES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCharacters = ::Il2CppDictionary<::System::Int32, ::System::Char>* (*)(::UnityEngine::TextAsset*, const ::MethodInfo*);
    struct Hook_GetCharacters { static constexpr ::std::uintptr_t rva = 0x214C7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacters"; using Fn = Fn_GetCharacters; };
    static ::Il2CppDictionary<::System::Int32, ::System::Char>* GetCharacters(::UnityEngine::TextAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SETTINGS_GETCHARACTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Char>* (*)(::UnityEngine::TextAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SETTINGS_GETCHARACTERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Settings) == 0xB8, "TMP_Settings size mismatch");
static_assert(offsetof(TMP_Settings, m_enableWordWrapping) == 0x18, "TMP_Settings.m_enableWordWrapping offset mismatch");
static_assert(offsetof(TMP_Settings, m_enableKerning) == 0x19, "TMP_Settings.m_enableKerning offset mismatch");
static_assert(offsetof(TMP_Settings, m_enableExtraPadding) == 0x1A, "TMP_Settings.m_enableExtraPadding offset mismatch");
static_assert(offsetof(TMP_Settings, m_enableTintAllSprites) == 0x1B, "TMP_Settings.m_enableTintAllSprites offset mismatch");
static_assert(offsetof(TMP_Settings, m_enableParseEscapeCharacters) == 0x1C, "TMP_Settings.m_enableParseEscapeCharacters offset mismatch");
static_assert(offsetof(TMP_Settings, m_EnableRaycastTarget) == 0x1D, "TMP_Settings.m_EnableRaycastTarget offset mismatch");
static_assert(offsetof(TMP_Settings, m_GetFontFeaturesAtRuntime) == 0x1E, "TMP_Settings.m_GetFontFeaturesAtRuntime offset mismatch");
static_assert(offsetof(TMP_Settings, m_missingGlyphCharacter) == 0x20, "TMP_Settings.m_missingGlyphCharacter offset mismatch");
static_assert(offsetof(TMP_Settings, m_warningsDisabled) == 0x24, "TMP_Settings.m_warningsDisabled offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultFontAsset) == 0x28, "TMP_Settings.m_defaultFontAsset offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultFontAssetPath) == 0x30, "TMP_Settings.m_defaultFontAssetPath offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultFontSize) == 0x38, "TMP_Settings.m_defaultFontSize offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultAutoSizeMinRatio) == 0x3C, "TMP_Settings.m_defaultAutoSizeMinRatio offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultAutoSizeMaxRatio) == 0x40, "TMP_Settings.m_defaultAutoSizeMaxRatio offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultTextMeshProTextContainerSize) == 0x44, "TMP_Settings.m_defaultTextMeshProTextContainerSize offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultTextMeshProUITextContainerSize) == 0x4C, "TMP_Settings.m_defaultTextMeshProUITextContainerSize offset mismatch");
static_assert(offsetof(TMP_Settings, m_autoSizeTextContainer) == 0x54, "TMP_Settings.m_autoSizeTextContainer offset mismatch");
static_assert(offsetof(TMP_Settings, m_IsTextObjectScaleStatic) == 0x55, "TMP_Settings.m_IsTextObjectScaleStatic offset mismatch");
static_assert(offsetof(TMP_Settings, m_fallbackFontAssets) == 0x58, "TMP_Settings.m_fallbackFontAssets offset mismatch");
static_assert(offsetof(TMP_Settings, m_matchMaterialPreset) == 0x60, "TMP_Settings.m_matchMaterialPreset offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultSpriteAsset) == 0x68, "TMP_Settings.m_defaultSpriteAsset offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultSpriteAssetPath) == 0x70, "TMP_Settings.m_defaultSpriteAssetPath offset mismatch");
static_assert(offsetof(TMP_Settings, m_enableEmojiSupport) == 0x78, "TMP_Settings.m_enableEmojiSupport offset mismatch");
static_assert(offsetof(TMP_Settings, m_MissingCharacterSpriteUnicode) == 0x7C, "TMP_Settings.m_MissingCharacterSpriteUnicode offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultColorGradientPresetsPath) == 0x80, "TMP_Settings.m_defaultColorGradientPresetsPath offset mismatch");
static_assert(offsetof(TMP_Settings, m_defaultStyleSheet) == 0x88, "TMP_Settings.m_defaultStyleSheet offset mismatch");
static_assert(offsetof(TMP_Settings, m_StyleSheetsResourcePath) == 0x90, "TMP_Settings.m_StyleSheetsResourcePath offset mismatch");
static_assert(offsetof(TMP_Settings, m_leadingCharacters) == 0x98, "TMP_Settings.m_leadingCharacters offset mismatch");
static_assert(offsetof(TMP_Settings, m_followingCharacters) == 0xA0, "TMP_Settings.m_followingCharacters offset mismatch");
static_assert(offsetof(TMP_Settings, m_linebreakingRules) == 0xA8, "TMP_Settings.m_linebreakingRules offset mismatch");
static_assert(offsetof(TMP_Settings, m_UseModernHangulLineBreakingRules) == 0xB0, "TMP_Settings.m_UseModernHangulLineBreakingRules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
