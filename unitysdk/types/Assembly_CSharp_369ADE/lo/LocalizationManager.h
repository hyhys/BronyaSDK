#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LOCALIZATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8CA7D0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8CAD90)
#define RPG_CLIENT_LOCALIZATIONMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE8C5050)
#define RPG_CLIENT_LOCALIZATIONMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8C5230)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETMIHOYOLANGSTR_OFFSET UNITYSDK_OFFSET(0xE8C5290)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SAVEPREFS_OFFSET UNITYSDK_OFFSET(0xE8C5480)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEFONT_OFFSET UNITYSDK_OFFSET(0xE8C54F0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGECONDENSEDFONT_OFFSET UNITYSDK_OFFSET(0xE8C5E40)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEPSFONT_OFFSET UNITYSDK_OFFSET(0xE8C5EB0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xE8C5F20)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDAUDIOKEY_OFFSET UNITYSDK_OFFSET(0xE8C5FA0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_REFRESHTOCOMPLETEFONT_OFFSET UNITYSDK_OFFSET(0xE8C6030)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETPLATFORMREGION_OFFSET UNITYSDK_OFFSET(0xE8C6420)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETAUDIOLANGUAGETEXTIDBYAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C6460)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETTEXTLANGUAGETEXTIDBYTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C6520)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETRUBYNBSPRULEINCURRENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C65E0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTASSETPATH_OFFSET UNITYSDK_OFFSET(0xE8C6670)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTSPACING_OFFSET UNITYSDK_OFFSET(0xE8C6D80)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFTEXTTYPE_OFFSET UNITYSDK_OFFSET(0xE8C6F10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SETUPHTTPLANGPARAM_OFFSET UNITYSDK_OFFSET(0xE8C70A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISCJK_OFFSET UNITYSDK_OFFSET(0xE8C7220)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTLANGUAGECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C7320)
#define RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTLANGUAGECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C73B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C7420)
#define RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C74B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTSWITCHNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C7520)
#define RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTSWITCHNOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C75B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ADDUIWORLDFONTCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C7620)
#define RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUIWORLDFONTCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE8C76B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xE8C7720)
#define RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE8C6220)
#define RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTSWITCH_OFFSET UNITYSDK_OFFSET(0xE8C7910)
#define RPG_CLIENT_LOCALIZATIONMANAGER_UIWORLDFONTCHANGE_OFFSET UNITYSDK_OFFSET(0xE8C7B10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xE8C7D10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C5340)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C7F90)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C9470)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C96C0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGETEXTID_OFFSET UNITYSDK_OFFSET(0xE8C9950)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGETEXTID_OFFSET UNITYSDK_OFFSET(0xE8C9A30)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTLOGOIMGPATH_OFFSET UNITYSDK_OFFSET(0xE8C9B10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTFONT_OFFSET UNITYSDK_OFFSET(0xE8C60C0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_ACTIVELANGUAGEFONT_OFFSET UNITYSDK_OFFSET(0xE8C9C00)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ISSYSTEMMANAGEDFONT_OFFSET UNITYSDK_OFFSET(0xE8C9C10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_LOADDEFAULTTEXTCONFIG_OFFSET UNITYSDK_OFFSET(0xE8C9C80)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SETTEXTCONFIG_OFFSET UNITYSDK_OFFSET(0xE8C9CD0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ONLANGUAGECHANGED_OFFSET UNITYSDK_OFFSET(0xE8C91E0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C7D90)
#define RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C94D0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_TEXTLANGKEYTOTEXTLANGUAGEROW_OFFSET UNITYSDK_OFFSET(0xE8C53A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_AUDIOLANGKEYTOAUDIOLANGUAGEROW_OFFSET UNITYSDK_OFFSET(0xE8CA2C0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SYSTEMLANGUAGETOTEXTLANGKEY_OFFSET UNITYSDK_OFFSET(0xE8CA3A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C9390)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8C9870)
#define RPG_CLIENT_LOCALIZATIONMANAGER_LOADALLOWEDLANGUAGES_OFFSET UNITYSDK_OFFSET(0xE8C5620)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8CA080)
#define RPG_CLIENT_LOCALIZATIONMANAGER_UNLOADTEXTMAPBYASSETNAME_OFFSET UNITYSDK_OFFSET(0xE8CA600)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE8CA1A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ONSHOWLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE8CA700)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SETCULTURL_OFFSET UNITYSDK_OFFSET(0xE8C81B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_NOLEADINGCHARS_OFFSET UNITYSDK_OFFSET(0xE8CA750)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_ELLIPSIS_OFFSET UNITYSDK_OFFSET(0xE8CA760)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_USECOMPLETEFONT_OFFSET UNITYSDK_OFFSET(0xE8CA770)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SET_USECOMPLETEFONT_OFFSET UNITYSDK_OFFSET(0xE8CA780)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYSTRRATIO_OFFSET UNITYSDK_OFFSET(0xE8CA790)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYSTRRATIO_OFFSET UNITYSDK_OFFSET(0xE8CA7A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYHOLDALIGNSPACE_OFFSET UNITYSDK_OFFSET(0xE8CA7B0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYHOLDALIGNSPACE_OFFSET UNITYSDK_OFFSET(0xE8CA7C0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTTEXT_OFFSET UNITYSDK_OFFSET(0xE8CA5A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTAUDIO_OFFSET UNITYSDK_OFFSET(0xE8CA6A0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE8CADE0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0xE8CAE40)

namespace RPG::Client {
namespace offsets {
struct LocalizationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63896u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentTextLanguage = 0x10u;
    static constexpr ::std::size_t kField__allowedLanguageKeys = 0x18u;
    static constexpr ::std::size_t kField__defaultText = 0x20u;
    static constexpr ::std::size_t kField_m_UITextLanguageChange = 0x28u;
    static constexpr ::std::size_t kField__allowedLanguageFontNames = 0x30u;
    static constexpr ::std::size_t kField__allowedLanguagePSFontNames = 0x38u;
    static constexpr ::std::size_t kField_m_UIWorldFontChange = 0x40u;
    static constexpr ::std::size_t kField_m_UITextChangeFontFromCondenseToComplete = 0x48u;
    static constexpr ::std::size_t kField__currentAudioLanguage = 0x50u;
    static constexpr ::std::size_t kField_m_UITextSwitch = 0x58u;
    static constexpr ::std::size_t kField__defaultAudio = 0x60u;
    static constexpr ::std::size_t kField__noLeadingChars = 0x68u;
    static constexpr ::std::size_t kField__tempFont = 0x70u;
    static constexpr ::std::size_t kField__allowedLanguageCondensedFontNames = 0x78u;
    static constexpr ::std::size_t kField__allowedAudioKeys = 0x80u;
    static constexpr ::std::size_t kField_m_RubyHoldAlignSpace_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_UseCompleteFont_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_RubyStrRatio_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField__ellipsis = 0x90u;
    static constexpr ::std::uint32_t kStatic_SDF_TEXT3D_FONT_PATH_SIMPLE = 0x2B470u;
    static constexpr ::std::uint32_t kStatic_SDF_TEXT3D_FONT_PATH = 0x2B478u;
    static constexpr ::std::uint32_t kStatic_SDF_TEXT3D_FONT_PATH_DEFAULT = 0x2B480u;
    static constexpr ::std::uint32_t kStatic_AREA = 0x2B488u;
    static constexpr ::std::uint32_t kStatic_ApplyTextExtraFunction = 0x8E30u;
    static constexpr ::std::uint32_t kStatic_TYPE_TEXT = 0x8E31u;
    static constexpr ::std::uint32_t kStatic_TYPE_AUDIO = 0x8E32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8CA7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8CAD90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE8C5050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8C5230u;
    static constexpr ::std::uintptr_t kRva_GetMiHoYoLangStr = 0xE8C5290u;
    static constexpr ::std::uintptr_t kRva_SavePrefs = 0xE8C5480u;
    static constexpr ::std::uintptr_t kRva_IsAllowedLanguageFont = 0xE8C54F0u;
    static constexpr ::std::uintptr_t kRva_IsAllowedLanguageCondensedFont = 0xE8C5E40u;
    static constexpr ::std::uintptr_t kRva_IsAllowedLanguagePSFont = 0xE8C5EB0u;
    static constexpr ::std::uintptr_t kRva_IsAllowedLanguageKey = 0xE8C5F20u;
    static constexpr ::std::uintptr_t kRva_IsAllowedAudioKey = 0xE8C5FA0u;
    static constexpr ::std::uintptr_t kRva_RefreshToCompleteFont = 0xE8C6030u;
    static constexpr ::std::uintptr_t kRva_GetPlatformRegion = 0xE8C6420u;
    static constexpr ::std::uintptr_t kRva_GetAudioLanguageTextIDByAudioLanguage = 0xE8C6460u;
    static constexpr ::std::uintptr_t kRva_GetTextLanguageTextIDByTextLanguage = 0xE8C6520u;
    static constexpr ::std::uintptr_t kRva_GetRubyNBSPRuleInCurrentLanguage = 0xE8C65E0u;
    static constexpr ::std::uintptr_t kRva_GetSDFFontAssetPath = 0xE8C6670u;
    static constexpr ::std::uintptr_t kRva_GetSDFFontSpacing = 0xE8C6D80u;
    static constexpr ::std::uintptr_t kRva_GetSDFTextType = 0xE8C6F10u;
    static constexpr ::std::uintptr_t kRva_SetupHttpLangParam = 0xE8C70A0u;
    static constexpr ::std::uintptr_t kRva_IsCJK = 0xE8C7220u;
    static constexpr ::std::uintptr_t kRva_AddUITextLanguageChangeNotify = 0xE8C7320u;
    static constexpr ::std::uintptr_t kRva_RemoveUITextLanguageChangeNotify = 0xE8C73B0u;
    static constexpr ::std::uintptr_t kRva_AddUITextChangeFontFromCondenseToCompleteNotify = 0xE8C7420u;
    static constexpr ::std::uintptr_t kRva_RemoveUITextChangeFontFromCondenseToCompleteNotify = 0xE8C74B0u;
    static constexpr ::std::uintptr_t kRva_AddUITextSwitchNotify = 0xE8C7520u;
    static constexpr ::std::uintptr_t kRva_RemoveUITextSwitchNotify = 0xE8C75B0u;
    static constexpr ::std::uintptr_t kRva_AddUIWorldFontChangeNotify = 0xE8C7620u;
    static constexpr ::std::uintptr_t kRva_RemoveUIWorldFontChangeNotify = 0xE8C76B0u;
    static constexpr ::std::uintptr_t kRva_UITextLanguageChange = 0xE8C7720u;
    static constexpr ::std::uintptr_t kRva_UITextChangeFontFromCondenseToComplete = 0xE8C6220u;
    static constexpr ::std::uintptr_t kRva_UITextSwitch = 0xE8C7910u;
    static constexpr ::std::uintptr_t kRva_UIWorldFontChange = 0xE8C7B10u;
    static constexpr ::std::uintptr_t kRva_get_CurLanguageType = 0xE8C7D10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTextLanguage = 0xE8C5340u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTextLanguage = 0xE8C7F90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAudioLanguage = 0xE8C9470u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAudioLanguage = 0xE8C96C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTextLanguageTextID = 0xE8C9950u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAudioLanguageTextID = 0xE8C9A30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLogoImgPath = 0xE8C9B10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFont = 0xE8C60C0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveLanguageFont = 0xE8C9C00u;
    static constexpr ::std::uintptr_t kRva_IsSystemManagedFont = 0xE8C9C10u;
    static constexpr ::std::uintptr_t kRva_LoadDefaultTextConfig = 0xE8C9C80u;
    static constexpr ::std::uintptr_t kRva_SetTextConfig = 0xE8C9CD0u;
    static constexpr ::std::uintptr_t kRva_OnLanguageChanged = 0xE8C91E0u;
    static constexpr ::std::uintptr_t kRva_m_PickDefaultTextLanguage = 0xE8C7D90u;
    static constexpr ::std::uintptr_t kRva_m_PickDefaultAudioLanguage = 0xE8C94D0u;
    static constexpr ::std::uintptr_t kRva_m_TextLangKeyToTextLanguageRow = 0xE8C53A0u;
    static constexpr ::std::uintptr_t kRva_m_AudioLangKeyToAudioLanguageRow = 0xE8CA2C0u;
    static constexpr ::std::uintptr_t kRva_m_SystemLanguageToTextLangKey = 0xE8CA3A0u;
    static constexpr ::std::uintptr_t kRva_m_SaveLocalTextLanguage = 0xE8C9390u;
    static constexpr ::std::uintptr_t kRva_m_SaveLocalAudioLanguage = 0xE8C9870u;
    static constexpr ::std::uintptr_t kRva_m_LoadAllowedLanguages = 0xE8C5620u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultTextLanguage = 0xE8CA080u;
    static constexpr ::std::uintptr_t kRva_m_UnloadTextmapByAssetName = 0xE8CA600u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultAudioLanguage = 0xE8CA1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowLoadingPage = 0xE8CA700u;
    static constexpr ::std::uintptr_t kRva_m_SetCulturl = 0xE8C81B0u;
    static constexpr ::std::uintptr_t kRva_get_NoLeadingChars = 0xE8CA750u;
    static constexpr ::std::uintptr_t kRva_get_Ellipsis = 0xE8CA760u;
    static constexpr ::std::uintptr_t kRva_get_UseCompleteFont = 0xE8CA770u;
    static constexpr ::std::uintptr_t kRva_set_UseCompleteFont = 0xE8CA780u;
    static constexpr ::std::uintptr_t kRva_get_RubyStrRatio = 0xE8CA790u;
    static constexpr ::std::uintptr_t kRva_set_RubyStrRatio = 0xE8CA7A0u;
    static constexpr ::std::uintptr_t kRva_get_RubyHoldAlignSpace = 0xE8CA7B0u;
    static constexpr ::std::uintptr_t kRva_set_RubyHoldAlignSpace = 0xE8CA7C0u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultText = 0xE8CA5A0u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultAudio = 0xE8CA6A0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xE8CADE0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_1 = 0xE8CAE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalizationManager_TypeDefinitionIndex = 63896u;
#pragma pack(push, 1)
class LocalizationManager : public ::Il2CppObject {
public:
    using OnUITextLanguageChange = ::RPG::Client::LocalizationManager__OnUITextLanguageChange;
    using OnUITextChangeFontFromCondenseToComplete = ::RPG::Client::LocalizationManager__OnUITextChangeFontFromCondenseToComplete;
    using OnUITextSwitch = ::RPG::Client::LocalizationManager__OnUITextSwitch;
    using OnUIWorldFontChange = ::RPG::Client::LocalizationManager__OnUIWorldFontChange;
    ::System::String* _currentTextLanguage; // 0x10
    ::Il2CppObject* _allowedLanguageKeys; // 0x18
    ::System::String* _defaultText; // 0x20
    ::Il2CppObject* m_UITextLanguageChange; // 0x28
    ::Il2CppObject* _allowedLanguageFontNames; // 0x30
    ::Il2CppObject* _allowedLanguagePSFontNames; // 0x38
    ::Il2CppObject* m_UIWorldFontChange; // 0x40
    ::Il2CppObject* m_UITextChangeFontFromCondenseToComplete; // 0x48
    ::System::String* _currentAudioLanguage; // 0x50
    ::Il2CppObject* m_UITextSwitch; // 0x58
    ::System::String* _defaultAudio; // 0x60
    ::Il2CppArray<::System::Int32>* _noLeadingChars; // 0x68
    ::UnityEngine::Font* _tempFont; // 0x70
    ::Il2CppObject* _allowedLanguageCondensedFontNames; // 0x78
    ::Il2CppObject* _allowedAudioKeys; // 0x80
    ::System::Boolean m_RubyHoldAlignSpace_k_u_BackingField; // 0x88
    ::System::Boolean m_UseCompleteFont_k_u_BackingField; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::System::Single m_RubyStrRatio_k_u_BackingField; // 0x8C
    ::System::Int32 _ellipsis; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_SDF_TEXT3D_FONT_PATH_SIMPLE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x2B470u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SDF_TEXT3D_FONT_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x2B478u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SDF_TEXT3D_FONT_PATH_DEFAULT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x2B480u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AREA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x2B488u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ApplyTextExtraFunction() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x8E30u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_TYPE_TEXT() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x8E31u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_TYPE_AUDIO() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(LocalizationManager_TypeDefinitionIndex, 0x8E32u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8CA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8CAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE8C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8C5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMiHoYoLangStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMiHoYoLangStr { static constexpr ::std::uintptr_t rva = 0xE8C5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiHoYoLangStr"; using Fn = Fn_GetMiHoYoLangStr; };
    ::System::String* GetMiHoYoLangStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETMIHOYOLANGSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETMIHOYOLANGSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SavePrefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePrefs { static constexpr ::std::uintptr_t rva = 0xE8C5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePrefs"; using Fn = Fn_SavePrefs; };
    ::System::Void SavePrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SAVEPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SAVEPREFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllowedLanguageFont = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllowedLanguageFont { static constexpr ::std::uintptr_t rva = 0xE8C54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedLanguageFont"; using Fn = Fn_IsAllowedLanguageFont; };
    ::System::Boolean IsAllowedLanguageFont(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEFONT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowedLanguageCondensedFont = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllowedLanguageCondensedFont { static constexpr ::std::uintptr_t rva = 0xE8C5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedLanguageCondensedFont"; using Fn = Fn_IsAllowedLanguageCondensedFont; };
    ::System::Boolean IsAllowedLanguageCondensedFont(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGECONDENSEDFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGECONDENSEDFONT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowedLanguagePSFont = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllowedLanguagePSFont { static constexpr ::std::uintptr_t rva = 0xE8C5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedLanguagePSFont"; using Fn = Fn_IsAllowedLanguagePSFont; };
    ::System::Boolean IsAllowedLanguagePSFont(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEPSFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEPSFONT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowedLanguageKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllowedLanguageKey { static constexpr ::std::uintptr_t rva = 0xE8C5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedLanguageKey"; using Fn = Fn_IsAllowedLanguageKey; };
    ::System::Boolean IsAllowedLanguageKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDLANGUAGEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowedAudioKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllowedAudioKey { static constexpr ::std::uintptr_t rva = 0xE8C5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedAudioKey"; using Fn = Fn_IsAllowedAudioKey; };
    ::System::Boolean IsAllowedAudioKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDAUDIOKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISALLOWEDAUDIOKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshToCompleteFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshToCompleteFont { static constexpr ::std::uintptr_t rva = 0xE8C6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshToCompleteFont"; using Fn = Fn_RefreshToCompleteFont; };
    ::System::Void RefreshToCompleteFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_REFRESHTOCOMPLETEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_REFRESHTOCOMPLETEFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlatformRegion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformRegion { static constexpr ::std::uintptr_t rva = 0xE8C6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformRegion"; using Fn = Fn_GetPlatformRegion; };
    ::System::String* GetPlatformRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETPLATFORMREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETPLATFORMREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAudioLanguageTextIDByAudioLanguage = ::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAudioLanguageTextIDByAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8C6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioLanguageTextIDByAudioLanguage"; using Fn = Fn_GetAudioLanguageTextIDByAudioLanguage; };
    static ::RPG::Client::TextID GetAudioLanguageTextIDByAudioLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETAUDIOLANGUAGETEXTIDBYAUDIOLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETAUDIOLANGUAGETEXTIDBYAUDIOLANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTextLanguageTextIDByTextLanguage = ::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTextLanguageTextIDByTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8C6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextLanguageTextIDByTextLanguage"; using Fn = Fn_GetTextLanguageTextIDByTextLanguage; };
    static ::RPG::Client::TextID GetTextLanguageTextIDByTextLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETTEXTLANGUAGETEXTIDBYTEXTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETTEXTLANGUAGETEXTIDBYTEXTLANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRubyNBSPRuleInCurrentLanguage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetRubyNBSPRuleInCurrentLanguage { static constexpr ::std::uintptr_t rva = 0xE8C65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRubyNBSPRuleInCurrentLanguage"; using Fn = Fn_GetRubyNBSPRuleInCurrentLanguage; };
    ::System::Boolean GetRubyNBSPRuleInCurrentLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETRUBYNBSPRULEINCURRENTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETRUBYNBSPRULEINCURRENTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSDFFontAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDFFontAssetPath { static constexpr ::std::uintptr_t rva = 0xE8C6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDFFontAssetPath"; using Fn = Fn_GetSDFFontAssetPath; };
    ::System::String* GetSDFFontAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSDFFontSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDFFontSpacing { static constexpr ::std::uintptr_t rva = 0xE8C6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDFFontSpacing"; using Fn = Fn_GetSDFFontSpacing; };
    ::System::Single GetSDFFontSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFFONTSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSDFTextType = ::RPG::Client::SDFTextType (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDFTextType { static constexpr ::std::uintptr_t rva = 0xE8C6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDFTextType"; using Fn = Fn_GetSDFTextType; };
    ::RPG::Client::SDFTextType GetSDFTextType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFTEXTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SDFTextType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETSDFTEXTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupHttpLangParam = ::GHHJNCOAIJF* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_SetupHttpLangParam { static constexpr ::std::uintptr_t rva = 0xE8C70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHttpLangParam"; using Fn = Fn_SetupHttpLangParam; };
    ::GHHJNCOAIJF* SetupHttpLangParam(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SETUPHTTPLANGPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SETUPHTTPLANGPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCJK = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsCJK { static constexpr ::std::uintptr_t rva = 0xE8C7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCJK"; using Fn = Fn_IsCJK; };
    static ::System::Boolean IsCJK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISCJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISCJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddUITextLanguageChangeNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_AddUITextLanguageChangeNotify { static constexpr ::std::uintptr_t rva = 0xE8C7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUITextLanguageChangeNotify"; using Fn = Fn_AddUITextLanguageChangeNotify; };
    ::System::Void AddUITextLanguageChangeNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTLANGUAGECHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTLANGUAGECHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUITextLanguageChangeNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_RemoveUITextLanguageChangeNotify { static constexpr ::std::uintptr_t rva = 0xE8C73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUITextLanguageChangeNotify"; using Fn = Fn_RemoveUITextLanguageChangeNotify; };
    ::System::Void RemoveUITextLanguageChangeNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTLANGUAGECHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTLANGUAGECHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUITextChangeFontFromCondenseToCompleteNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_AddUITextChangeFontFromCondenseToCompleteNotify { static constexpr ::std::uintptr_t rva = 0xE8C7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUITextChangeFontFromCondenseToCompleteNotify"; using Fn = Fn_AddUITextChangeFontFromCondenseToCompleteNotify; };
    ::System::Void AddUITextChangeFontFromCondenseToCompleteNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUITextChangeFontFromCondenseToCompleteNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_RemoveUITextChangeFontFromCondenseToCompleteNotify { static constexpr ::std::uintptr_t rva = 0xE8C74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUITextChangeFontFromCondenseToCompleteNotify"; using Fn = Fn_RemoveUITextChangeFontFromCondenseToCompleteNotify; };
    ::System::Void RemoveUITextChangeFontFromCondenseToCompleteNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTCHANGEFONTFROMCONDENSETOCOMPLETENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUITextSwitchNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_AddUITextSwitchNotify { static constexpr ::std::uintptr_t rva = 0xE8C7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUITextSwitchNotify"; using Fn = Fn_AddUITextSwitchNotify; };
    ::System::Void AddUITextSwitchNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTSWITCHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ADDUITEXTSWITCHNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUITextSwitchNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_RemoveUITextSwitchNotify { static constexpr ::std::uintptr_t rva = 0xE8C75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUITextSwitchNotify"; using Fn = Fn_RemoveUITextSwitchNotify; };
    ::System::Void RemoveUITextSwitchNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTSWITCHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUITEXTSWITCHNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUIWorldFontChangeNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_AddUIWorldFontChangeNotify { static constexpr ::std::uintptr_t rva = 0xE8C7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIWorldFontChangeNotify"; using Fn = Fn_AddUIWorldFontChangeNotify; };
    ::System::Void AddUIWorldFontChangeNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ADDUIWORLDFONTCHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ADDUIWORLDFONTCHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUIWorldFontChangeNotify = ::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*);
    struct Hook_RemoveUIWorldFontChangeNotify { static constexpr ::std::uintptr_t rva = 0xE8C76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUIWorldFontChangeNotify"; using Fn = Fn_RemoveUIWorldFontChangeNotify; };
    ::System::Void RemoveUIWorldFontChangeNotify(::CIFEGCIODAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUIWORLDFONTCHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFEGCIODAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_REMOVEUIWORLDFONTCHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UITextLanguageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xE8C7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UITextLanguageChange"; using Fn = Fn_UITextLanguageChange; };
    ::System::Void UITextLanguageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UITextChangeFontFromCondenseToComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UITextChangeFontFromCondenseToComplete { static constexpr ::std::uintptr_t rva = 0xE8C6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UITextChangeFontFromCondenseToComplete"; using Fn = Fn_UITextChangeFontFromCondenseToComplete; };
    ::System::Void UITextChangeFontFromCondenseToComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UITextSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UITextSwitch { static constexpr ::std::uintptr_t rva = 0xE8C7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UITextSwitch"; using Fn = Fn_UITextSwitch; };
    ::System::Void UITextSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_UITEXTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UIWorldFontChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UIWorldFontChange { static constexpr ::std::uintptr_t rva = 0xE8C7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UIWorldFontChange"; using Fn = Fn_UIWorldFontChange; };
    ::System::Void UIWorldFontChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_UIWORLDFONTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_UIWORLDFONTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLanguageType = ::JEBIONMOIAG (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLanguageType { static constexpr ::std::uintptr_t rva = 0xE8C7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLanguageType"; using Fn = Fn_get_CurLanguageType; };
    ::JEBIONMOIAG get_CurLanguageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURLANGUAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JEBIONMOIAG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURLANGUAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentTextLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8C5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTextLanguage"; using Fn = Fn_get_CurrentTextLanguage; };
    ::System::String* get_CurrentTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTextLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8C7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTextLanguage"; using Fn = Fn_set_CurrentTextLanguage; };
    ::System::Void set_CurrentTextLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTTEXTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTTEXTLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAudioLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8C9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAudioLanguage"; using Fn = Fn_get_CurrentAudioLanguage; };
    ::System::String* get_CurrentAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAudioLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8C96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAudioLanguage"; using Fn = Fn_set_CurrentAudioLanguage; };
    ::System::Void set_CurrentAudioLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTAUDIOLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SET_CURRENTAUDIOLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTextLanguageTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTextLanguageTextID { static constexpr ::std::uintptr_t rva = 0xE8C9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTextLanguageTextID"; using Fn = Fn_get_CurrentTextLanguageTextID; };
    ::RPG::Client::TextID get_CurrentTextLanguageTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTTEXTLANGUAGETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentAudioLanguageTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAudioLanguageTextID { static constexpr ::std::uintptr_t rva = 0xE8C9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAudioLanguageTextID"; using Fn = Fn_get_CurrentAudioLanguageTextID; };
    ::RPG::Client::TextID get_CurrentAudioLanguageTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTAUDIOLANGUAGETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLogoImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLogoImgPath { static constexpr ::std::uintptr_t rva = 0xE8C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLogoImgPath"; using Fn = Fn_get_CurrentLogoImgPath; };
    ::System::String* get_CurrentLogoImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTLOGOIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTLOGOIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFont { static constexpr ::std::uintptr_t rva = 0xE8C60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFont"; using Fn = Fn_get_CurrentFont; };
    ::UnityEngine::Font* get_CurrentFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_CURRENTFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveLanguageFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveLanguageFont { static constexpr ::std::uintptr_t rva = 0xE8C9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveLanguageFont"; using Fn = Fn_get_ActiveLanguageFont; };
    ::UnityEngine::Font* get_ActiveLanguageFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_ACTIVELANGUAGEFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_ACTIVELANGUAGEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSystemManagedFont = ::System::Boolean (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_IsSystemManagedFont { static constexpr ::std::uintptr_t rva = 0xE8C9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSystemManagedFont"; using Fn = Fn_IsSystemManagedFont; };
    ::System::Boolean IsSystemManagedFont(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ISSYSTEMMANAGEDFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ISSYSTEMMANAGEDFONT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadDefaultTextConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadDefaultTextConfig { static constexpr ::std::uintptr_t rva = 0xE8C9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultTextConfig"; using Fn = Fn_LoadDefaultTextConfig; };
    ::System::Void LoadDefaultTextConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_LOADDEFAULTTEXTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_LOADDEFAULTTEXTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTextConfig { static constexpr ::std::uintptr_t rva = 0xE8C9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextConfig"; using Fn = Fn_SetTextConfig; };
    ::System::Void SetTextConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SETTEXTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SETTEXTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLanguageChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLanguageChanged { static constexpr ::std::uintptr_t rva = 0xE8C91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLanguageChanged"; using Fn = Fn_OnLanguageChanged; };
    ::System::Void OnLanguageChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONLANGUAGECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONLANGUAGECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickDefaultTextLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PickDefaultTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8C7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickDefaultTextLanguage"; using Fn = Fn_m_PickDefaultTextLanguage; };
    ::System::String* m_PickDefaultTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTTEXTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PickDefaultAudioLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PickDefaultAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8C94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickDefaultAudioLanguage"; using Fn = Fn_m_PickDefaultAudioLanguage; };
    ::System::String* m_PickDefaultAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTAUDIOLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_PICKDEFAULTAUDIOLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TextLangKeyToTextLanguageRow = ::RPG::GameCore::AllowedTextLanguageRow* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TextLangKeyToTextLanguageRow { static constexpr ::std::uintptr_t rva = 0xE8C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TextLangKeyToTextLanguageRow"; using Fn = Fn_m_TextLangKeyToTextLanguageRow; };
    ::RPG::GameCore::AllowedTextLanguageRow* m_TextLangKeyToTextLanguageRow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_TEXTLANGKEYTOTEXTLANGUAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AllowedTextLanguageRow* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_TEXTLANGKEYTOTEXTLANGUAGEROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AudioLangKeyToAudioLanguageRow = ::RPG::GameCore::AllowedAudioLanguageRow* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AudioLangKeyToAudioLanguageRow { static constexpr ::std::uintptr_t rva = 0xE8CA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AudioLangKeyToAudioLanguageRow"; using Fn = Fn_m_AudioLangKeyToAudioLanguageRow; };
    ::RPG::GameCore::AllowedAudioLanguageRow* m_AudioLangKeyToAudioLanguageRow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_AUDIOLANGKEYTOAUDIOLANGUAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AllowedAudioLanguageRow* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_AUDIOLANGKEYTOAUDIOLANGUAGEROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SystemLanguageToTextLangKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SystemLanguageToTextLangKey { static constexpr ::std::uintptr_t rva = 0xE8CA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SystemLanguageToTextLangKey"; using Fn = Fn_m_SystemLanguageToTextLangKey; };
    ::System::String* m_SystemLanguageToTextLangKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SYSTEMLANGUAGETOTEXTLANGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SYSTEMLANGUAGETOTEXTLANGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SaveLocalTextLanguage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveLocalTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8C9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveLocalTextLanguage"; using Fn = Fn_m_SaveLocalTextLanguage; };
    ::System::Void m_SaveLocalTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALTEXTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALTEXTLANGUAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SaveLocalAudioLanguage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveLocalAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8C9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveLocalAudioLanguage"; using Fn = Fn_m_SaveLocalAudioLanguage; };
    ::System::Void m_SaveLocalAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALAUDIOLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SAVELOCALAUDIOLANGUAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAllowedLanguages = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadAllowedLanguages { static constexpr ::std::uintptr_t rva = 0xE8C5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAllowedLanguages"; using Fn = Fn_m_LoadAllowedLanguages; };
    ::System::Void m_LoadAllowedLanguages(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_LOADALLOWEDLANGUAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_LOADALLOWEDLANGUAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultTextLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultTextLanguage { static constexpr ::std::uintptr_t rva = 0xE8CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultTextLanguage"; using Fn = Fn_m_GetDefaultTextLanguage; };
    ::System::String* m_GetDefaultTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTTEXTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadTextmapByAssetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UnloadTextmapByAssetName { static constexpr ::std::uintptr_t rva = 0xE8CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadTextmapByAssetName"; using Fn = Fn_m_UnloadTextmapByAssetName; };
    ::System::Void m_UnloadTextmapByAssetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_UNLOADTEXTMAPBYASSETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_UNLOADTEXTMAPBYASSETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultAudioLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE8CA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultAudioLanguage"; using Fn = Fn_m_GetDefaultAudioLanguage; };
    ::System::String* m_GetDefaultAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTAUDIOLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GETDEFAULTAUDIOLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowLoadingPage { static constexpr ::std::uintptr_t rva = 0xE8CA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowLoadingPage"; using Fn = Fn_m_OnShowLoadingPage; };
    ::System::Void m_OnShowLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONSHOWLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONSHOWLOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCulturl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetCulturl { static constexpr ::std::uintptr_t rva = 0xE8C81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCulturl"; using Fn = Fn_m_SetCulturl; };
    ::System::Void m_SetCulturl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SETCULTURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SETCULTURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoLeadingChars = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoLeadingChars { static constexpr ::std::uintptr_t rva = 0xE8CA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoLeadingChars"; using Fn = Fn_get_NoLeadingChars; };
    ::Il2CppArray<::System::Int32>* get_NoLeadingChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_NOLEADINGCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_NOLEADINGCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ellipsis = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ellipsis { static constexpr ::std::uintptr_t rva = 0xE8CA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ellipsis"; using Fn = Fn_get_Ellipsis; };
    ::System::Int32 get_Ellipsis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_ELLIPSIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_ELLIPSIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCompleteFont = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCompleteFont { static constexpr ::std::uintptr_t rva = 0xE8CA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCompleteFont"; using Fn = Fn_get_UseCompleteFont; };
    ::System::Boolean get_UseCompleteFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_USECOMPLETEFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_USECOMPLETEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCompleteFont = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCompleteFont { static constexpr ::std::uintptr_t rva = 0xE8CA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCompleteFont"; using Fn = Fn_set_UseCompleteFont; };
    ::System::Void set_UseCompleteFont(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SET_USECOMPLETEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SET_USECOMPLETEFONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RubyStrRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RubyStrRatio { static constexpr ::std::uintptr_t rva = 0xE8CA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RubyStrRatio"; using Fn = Fn_get_RubyStrRatio; };
    ::System::Single get_RubyStrRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYSTRRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYSTRRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RubyStrRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RubyStrRatio { static constexpr ::std::uintptr_t rva = 0xE8CA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RubyStrRatio"; using Fn = Fn_set_RubyStrRatio; };
    ::System::Void set_RubyStrRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYSTRRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYSTRRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RubyHoldAlignSpace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RubyHoldAlignSpace { static constexpr ::std::uintptr_t rva = 0xE8CA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RubyHoldAlignSpace"; using Fn = Fn_get_RubyHoldAlignSpace; };
    ::System::Boolean get_RubyHoldAlignSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYHOLDALIGNSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_RUBYHOLDALIGNSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RubyHoldAlignSpace = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RubyHoldAlignSpace { static constexpr ::std::uintptr_t rva = 0xE8CA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RubyHoldAlignSpace"; using Fn = Fn_set_RubyHoldAlignSpace; };
    ::System::Void set_RubyHoldAlignSpace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYHOLDALIGNSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_SET_RUBYHOLDALIGNSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DefaultText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultText { static constexpr ::std::uintptr_t rva = 0xE8CA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultText"; using Fn = Fn_get_u_DefaultText; };
    ::System::String* get_u_DefaultText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultAudio = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultAudio { static constexpr ::std::uintptr_t rva = 0xE8CA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultAudio"; using Fn = Fn_get_u_DefaultAudio; };
    ::System::String* get_u_DefaultAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTAUDIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_GET_DEFAULTAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE8CADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::String* m_Init_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE8CAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_1"; using Fn = Fn_m_Init_b_u_1_1; };
    ::System::String* m_Init_b_u_1_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_INIT_B_1_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalizationManager) == 0x98, "LocalizationManager size mismatch");
static_assert(offsetof(LocalizationManager, _currentTextLanguage) == 0x10, "LocalizationManager._currentTextLanguage offset mismatch");
static_assert(offsetof(LocalizationManager, _allowedLanguageKeys) == 0x18, "LocalizationManager._allowedLanguageKeys offset mismatch");
static_assert(offsetof(LocalizationManager, _defaultText) == 0x20, "LocalizationManager._defaultText offset mismatch");
static_assert(offsetof(LocalizationManager, m_UITextLanguageChange) == 0x28, "LocalizationManager.m_UITextLanguageChange offset mismatch");
static_assert(offsetof(LocalizationManager, _allowedLanguageFontNames) == 0x30, "LocalizationManager._allowedLanguageFontNames offset mismatch");
static_assert(offsetof(LocalizationManager, _allowedLanguagePSFontNames) == 0x38, "LocalizationManager._allowedLanguagePSFontNames offset mismatch");
static_assert(offsetof(LocalizationManager, m_UIWorldFontChange) == 0x40, "LocalizationManager.m_UIWorldFontChange offset mismatch");
static_assert(offsetof(LocalizationManager, m_UITextChangeFontFromCondenseToComplete) == 0x48, "LocalizationManager.m_UITextChangeFontFromCondenseToComplete offset mismatch");
static_assert(offsetof(LocalizationManager, _currentAudioLanguage) == 0x50, "LocalizationManager._currentAudioLanguage offset mismatch");
static_assert(offsetof(LocalizationManager, m_UITextSwitch) == 0x58, "LocalizationManager.m_UITextSwitch offset mismatch");
static_assert(offsetof(LocalizationManager, _defaultAudio) == 0x60, "LocalizationManager._defaultAudio offset mismatch");
static_assert(offsetof(LocalizationManager, _noLeadingChars) == 0x68, "LocalizationManager._noLeadingChars offset mismatch");
static_assert(offsetof(LocalizationManager, _tempFont) == 0x70, "LocalizationManager._tempFont offset mismatch");
static_assert(offsetof(LocalizationManager, _allowedLanguageCondensedFontNames) == 0x78, "LocalizationManager._allowedLanguageCondensedFontNames offset mismatch");
static_assert(offsetof(LocalizationManager, _allowedAudioKeys) == 0x80, "LocalizationManager._allowedAudioKeys offset mismatch");
static_assert(offsetof(LocalizationManager, m_RubyHoldAlignSpace_k_u_BackingField) == 0x88, "LocalizationManager.m_RubyHoldAlignSpace_k_u_BackingField offset mismatch");
static_assert(offsetof(LocalizationManager, m_UseCompleteFont_k_u_BackingField) == 0x89, "LocalizationManager.m_UseCompleteFont_k_u_BackingField offset mismatch");
static_assert(offsetof(LocalizationManager, m_RubyStrRatio_k_u_BackingField) == 0x8C, "LocalizationManager.m_RubyStrRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(LocalizationManager, _ellipsis) == 0x90, "LocalizationManager._ellipsis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
