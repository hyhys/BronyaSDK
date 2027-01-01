#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextMeshProUGUI.h"

#define RPG_CLIENT_LOCALIZEDTEXTSDF_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D2B00)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8D1B40)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8D1FF0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xE8D2180)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE8D2260)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTSWITCH_OFFSET UNITYSDK_OFFSET(0xE8D22A0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONUIWORLDFONTCHANGE_OFFSET UNITYSDK_OFFSET(0xE8D22F0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_LOADASSET_OFFSET UNITYSDK_OFFSET(0xE8D2340)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_LOADFONTASSET_OFFSET UNITYSDK_OFFSET(0xE8D1D20)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET_2 UNITYSDK_OFFSET(0xE8D21D0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_GETTEXTMAP_OFFSET UNITYSDK_OFFSET(0xE8D1D60)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_GET_HASAUTOBAKEFONTCONFIG_OFFSET UNITYSDK_OFFSET(0xE8D23A0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE8D2400)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_GET_REPLACEPARAMS_OFFSET UNITYSDK_OFFSET(0xE8D2460)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXT_OFFSET UNITYSDK_OFFSET(0xE8D24B0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_SETFONTASSET_OFFSET UNITYSDK_OFFSET(0xE8D2540)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET UNITYSDK_OFFSET(0xE8D25B0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET_2 UNITYSDK_OFFSET(0xE8D2870)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONTASSET_OFFSET UNITYSDK_OFFSET(0xE8D2660)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_TRYAUTOBAKE_OFFSET UNITYSDK_OFFSET(0xE8D1F20)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONT_OFFSET UNITYSDK_OFFSET(0xE8D28E0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONTASSET_OFFSET UNITYSDK_OFFSET(0xE8D20E0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_SETTEXTID_OFFSET UNITYSDK_OFFSET(0xE8D2930)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXTID_OFFSET UNITYSDK_OFFSET(0xE8D29B0)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_CHECKMISSINGTEXT_OFFSET UNITYSDK_OFFSET(0xE8D2A40)
#define RPG_CLIENT_LOCALIZEDTEXTSDF_CALCULATETEXTWIDTH_OFFSET UNITYSDK_OFFSET(0xE8D2A80)

namespace RPG::Client {
namespace offsets {
struct LocalizedTextSDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75859u;
    static constexpr ::std::size_t kSize = 0x808u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextmapID = 0x7C0u;
    static constexpr ::std::size_t kField_AutoChangeFontAssetByLanguage = 0x7C8u;
    static constexpr ::std::size_t kField__autoBakeFontConfig = 0x7D0u;
    static constexpr ::std::size_t kField_textID = 0x7D8u;
    static constexpr ::std::size_t kField_replaceParams = 0x7E8u;
    static constexpr ::std::size_t kField_m_InUse = 0x7F0u;
    static constexpr ::std::size_t kField__lastBakedText = 0x7F8u;
    static constexpr ::std::size_t kField_m_AcquiredDynamicFontAsset = 0x800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D2B00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8D1B40u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8D1FF0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnUITextLanguageChange = 0xE8D2180u;
    static constexpr int kSlot_OnUITextLanguageChange = 158;
    static constexpr ::std::uintptr_t kRva_OnUITextChangeFontFromCondenseToComplete = 0xE8D2260u;
    static constexpr int kSlot_OnUITextChangeFontFromCondenseToComplete = 159;
    static constexpr ::std::uintptr_t kRva_OnUITextSwitch = 0xE8D22A0u;
    static constexpr int kSlot_OnUITextSwitch = 160;
    static constexpr ::std::uintptr_t kRva_OnUIWorldFontChange = 0xE8D22F0u;
    static constexpr int kSlot_OnUIWorldFontChange = 161;
    static constexpr ::std::uintptr_t kRva_LoadAsset = 0xE8D2340u;
    static constexpr ::std::uintptr_t kRva_m_LoadFontAsset = 0xE8D1D20u;
    static constexpr ::std::uintptr_t kRva_m_OnUITextLanguageChange = 0xE8D21D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTextmap = 0xE8D1D60u;
    static constexpr ::std::uintptr_t kRva_get_HasAutoBakeFontConfig = 0xE8D23A0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE8D2400u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceParams = 0xE8D2460u;
    static constexpr ::std::uintptr_t kRva_SafeSetText = 0xE8D24B0u;
    static constexpr ::std::uintptr_t kRva_SetFontAsset = 0xE8D2540u;
    static constexpr ::std::uintptr_t kRva_AcquireDynamicFont = 0xE8D25B0u;
    static constexpr ::std::uintptr_t kRva_AcquireDynamicFont_2 = 0xE8D2870u;
    static constexpr ::std::uintptr_t kRva_m_AcquireDynamicFontAsset = 0xE8D2660u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoBake = 0xE8D1F20u;
    static constexpr ::std::uintptr_t kRva_ReleaseDynamicFont = 0xE8D28E0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseDynamicFontAsset = 0xE8D20E0u;
    static constexpr ::std::uintptr_t kRva_SetTextID = 0xE8D2930u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextID = 0xE8D29B0u;
    static constexpr ::std::uintptr_t kRva_CheckMissingText = 0xE8D2A40u;
    static constexpr ::std::uintptr_t kRva_CalculateTextWidth = 0xE8D2A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalizedTextSDF_TypeDefinitionIndex = 75859u;
#pragma pack(push, 1)
class LocalizedTextSDF : public ::TMPro::TextMeshProUGUI {
public:
    ::System::String* TextmapID; // 0x7C0
    ::System::Boolean AutoChangeFontAssetByLanguage; // 0x7C8
    ::std::uint8_t _pad_0x7C9[0x7];
    ::RPG::Client::FontAssetConfig* _autoBakeFontConfig; // 0x7D0
    ::RPG::Client::TextID textID; // 0x7D8
    ::Il2CppArray<::Il2CppObject*>* replaceParams; // 0x7E8
    ::System::Boolean m_InUse; // 0x7F0
    ::std::uint8_t _pad_0x7F1[0x7];
    ::System::String* _lastBakedText; // 0x7F8
    ::TMPro::TMP_FontAsset* m_AcquiredDynamicFontAsset; // 0x800
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8D1B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8D1FF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnUITextLanguageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xE8D2180u; static constexpr int slot = 158; static constexpr ::std::string_view name = "OnUITextLanguageChange"; using Fn = Fn_OnUITextLanguageChange; };
    ::System::Void OnUITextLanguageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextLanguageChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 158);
    }
    using Fn_OnUITextChangeFontFromCondenseToComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextChangeFontFromCondenseToComplete { static constexpr ::std::uintptr_t rva = 0xE8D2260u; static constexpr int slot = 159; static constexpr ::std::string_view name = "OnUITextChangeFontFromCondenseToComplete"; using Fn = Fn_OnUITextChangeFontFromCondenseToComplete; };
    ::System::Void OnUITextChangeFontFromCondenseToComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextChangeFontFromCondenseToComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 159);
    }
    using Fn_OnUITextSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUITextSwitch { static constexpr ::std::uintptr_t rva = 0xE8D22A0u; static constexpr int slot = 160; static constexpr ::std::string_view name = "OnUITextSwitch"; using Fn = Fn_OnUITextSwitch; };
    ::System::Void OnUITextSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextSwitch(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 160, a1);
    }
    using Fn_OnUIWorldFontChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUIWorldFontChange { static constexpr ::std::uintptr_t rva = 0xE8D22F0u; static constexpr int slot = 161; static constexpr ::std::string_view name = "OnUIWorldFontChange"; using Fn = Fn_OnUIWorldFontChange; };
    ::System::Void OnUIWorldFontChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONUIWORLDFONTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONUIWORLDFONTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIWorldFontChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 161, a1);
    }
    using Fn_LoadAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAsset { static constexpr ::std::uintptr_t rva = 0xE8D2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsset"; using Fn = Fn_LoadAsset; };
    ::System::Void LoadAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_LOADASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_LOADASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadFontAsset { static constexpr ::std::uintptr_t rva = 0xE8D1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFontAsset"; using Fn = Fn_m_LoadFontAsset; };
    ::System::Void m_LoadFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_LOADFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_LOADFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUITextLanguageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xE8D21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUITextLanguageChange"; using Fn = Fn_m_OnUITextLanguageChange; };
    ::System::Void m_OnUITextLanguageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ONUITEXTLANGUAGECHANGE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTextmap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextmap { static constexpr ::std::uintptr_t rva = 0xE8D1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextmap"; using Fn = Fn_m_GetTextmap; };
    ::System::Void m_GetTextmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_GETTEXTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_GETTEXTMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAutoBakeFontConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAutoBakeFontConfig { static constexpr ::std::uintptr_t rva = 0xE8D23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAutoBakeFontConfig"; using Fn = Fn_get_HasAutoBakeFontConfig; };
    ::System::Boolean get_HasAutoBakeFontConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_GET_HASAUTOBAKEFONTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_GET_HASAUTOBAKEFONTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE8D2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplaceParams = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceParams { static constexpr ::std::uintptr_t rva = 0xE8D2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceParams"; using Fn = Fn_get_ReplaceParams; };
    ::Il2CppArray<::Il2CppObject*>* get_ReplaceParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_GET_REPLACEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_GET_REPLACEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeSetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SafeSetText { static constexpr ::std::uintptr_t rva = 0xE8D24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText; };
    ::System::Void SafeSetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFontAsset = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_SetFontAsset { static constexpr ::std::uintptr_t rva = 0xE8D2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFontAsset"; using Fn = Fn_SetFontAsset; };
    ::System::Void SetFontAsset(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_SETFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_SETFONTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcquireDynamicFont = ::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_AcquireDynamicFont { static constexpr ::std::uintptr_t rva = 0xE8D25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireDynamicFont"; using Fn = Fn_AcquireDynamicFont; };
    ::System::Void AcquireDynamicFont(::RPG::Client::FontAssetConfig* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AcquireDynamicFont_2 = ::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_AcquireDynamicFont_2 { static constexpr ::std::uintptr_t rva = 0xE8D2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireDynamicFont"; using Fn = Fn_AcquireDynamicFont_2; };
    ::System::Void AcquireDynamicFont_2(::RPG::Client::FontAssetConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AcquireDynamicFontAsset = ::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AcquireDynamicFontAsset { static constexpr ::std::uintptr_t rva = 0xE8D2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireDynamicFontAsset"; using Fn = Fn_m_AcquireDynamicFontAsset; };
    ::System::Void m_AcquireDynamicFontAsset(::RPG::Client::FontAssetConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FontAssetConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_ACQUIREDYNAMICFONTASSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryAutoBake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoBake { static constexpr ::std::uintptr_t rva = 0xE8D1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoBake"; using Fn = Fn_m_TryAutoBake; };
    ::System::Void m_TryAutoBake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_TRYAUTOBAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_TRYAUTOBAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseDynamicFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseDynamicFont { static constexpr ::std::uintptr_t rva = 0xE8D28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseDynamicFont"; using Fn = Fn_ReleaseDynamicFont; };
    ::System::Void ReleaseDynamicFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseDynamicFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseDynamicFontAsset { static constexpr ::std::uintptr_t rva = 0xE8D20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseDynamicFontAsset"; using Fn = Fn_m_ReleaseDynamicFontAsset; };
    ::System::Void m_ReleaseDynamicFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_RELEASEDYNAMICFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTextID { static constexpr ::std::uintptr_t rva = 0xE8D2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextID"; using Fn = Fn_SetTextID; };
    ::System::Void SetTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_SETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_SETTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeSetTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeSetTextID { static constexpr ::std::uintptr_t rva = 0xE8D29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextID"; using Fn = Fn_SafeSetTextID; };
    ::System::Void SafeSetTextID(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_SAFESETTEXTID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMissingText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckMissingText { static constexpr ::std::uintptr_t rva = 0xE8D2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMissingText"; using Fn = Fn_CheckMissingText; };
    ::System::Void CheckMissingText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_CHECKMISSINGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_CHECKMISSINGTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateTextWidth = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CalculateTextWidth { static constexpr ::std::uintptr_t rva = 0xE8D2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTextWidth"; using Fn = Fn_CalculateTextWidth; };
    ::System::Single CalculateTextWidth(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZEDTEXTSDF_CALCULATETEXTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZEDTEXTSDF_CALCULATETEXTWIDTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalizedTextSDF) == 0x808, "LocalizedTextSDF size mismatch");
static_assert(offsetof(LocalizedTextSDF, TextmapID) == 0x7C0, "LocalizedTextSDF.TextmapID offset mismatch");
static_assert(offsetof(LocalizedTextSDF, AutoChangeFontAssetByLanguage) == 0x7C8, "LocalizedTextSDF.AutoChangeFontAssetByLanguage offset mismatch");
static_assert(offsetof(LocalizedTextSDF, _autoBakeFontConfig) == 0x7D0, "LocalizedTextSDF._autoBakeFontConfig offset mismatch");
static_assert(offsetof(LocalizedTextSDF, textID) == 0x7D8, "LocalizedTextSDF.textID offset mismatch");
static_assert(offsetof(LocalizedTextSDF, replaceParams) == 0x7E8, "LocalizedTextSDF.replaceParams offset mismatch");
static_assert(offsetof(LocalizedTextSDF, m_InUse) == 0x7F0, "LocalizedTextSDF.m_InUse offset mismatch");
static_assert(offsetof(LocalizedTextSDF, _lastBakedText) == 0x7F8, "LocalizedTextSDF._lastBakedText offset mismatch");
static_assert(offsetof(LocalizedTextSDF, m_AcquiredDynamicFontAsset) == 0x800, "LocalizedTextSDF.m_AcquiredDynamicFontAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
