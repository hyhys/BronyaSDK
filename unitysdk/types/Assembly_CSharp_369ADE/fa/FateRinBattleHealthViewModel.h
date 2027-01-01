#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE216E20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE216F20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_ONBATTLEHEALTHMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE216F80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ENABLEPREVIEW_OFFSET UNITYSDK_OFFSET(0xE216FF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_CURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0xE217040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_HEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xE2170B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWHEALTHRATIO_OFFSET UNITYSDK_OFFSET(0xE217180)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWPREVIEWKILLED_OFFSET UNITYSDK_OFFSET(0xE217250)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWSHIELD_OFFSET UNITYSDK_OFFSET(0xE217300)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_SHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xE2173D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWAFTERDAMAGESHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xE2174A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWBEFOREDAMAGESHIELDRATIO_OFFSET UNITYSDK_OFFSET(0xE217570)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWUISTATE_OFFSET UNITYSDK_OFFSET(0xE217640)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHealthViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85587u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE216E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE216F20u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_m_OnBattleHealthModelChangeMessage = 0xE216F80u;
    static constexpr ::std::uintptr_t kRva_get_EnablePreview = 0xE216FF0u;
    static constexpr int kSlot_get_EnablePreview = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentHealth = 0xE217040u;
    static constexpr int kSlot_get_CurrentHealth = 7;
    static constexpr ::std::uintptr_t kRva_get_HealthRatio = 0xE2170B0u;
    static constexpr int kSlot_get_HealthRatio = 8;
    static constexpr ::std::uintptr_t kRva_get_PreviewHealthRatio = 0xE217180u;
    static constexpr int kSlot_get_PreviewHealthRatio = 9;
    static constexpr ::std::uintptr_t kRva_get_IsShowPreviewKilled = 0xE217250u;
    static constexpr int kSlot_get_IsShowPreviewKilled = 10;
    static constexpr ::std::uintptr_t kRva_get_IsShowShield = 0xE217300u;
    static constexpr ::std::uintptr_t kRva_get_ShieldRatio = 0xE2173D0u;
    static constexpr int kSlot_get_ShieldRatio = 11;
    static constexpr ::std::uintptr_t kRva_get_PreviewAfterDamageShieldRatio = 0xE2174A0u;
    static constexpr int kSlot_get_PreviewAfterDamageShieldRatio = 12;
    static constexpr ::std::uintptr_t kRva_get_PreviewBeforeDamageShieldRatio = 0xE217570u;
    static constexpr int kSlot_get_PreviewBeforeDamageShieldRatio = 13;
    static constexpr ::std::uintptr_t kRva_get_PreviewUIState = 0xE217640u;
    static constexpr int kSlot_get_PreviewUIState = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHealthViewModel_TypeDefinitionIndex = 85587u;
#pragma pack(push, 1)
class FateRinBattleHealthViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::DCCEKONOPCK* m_Model; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DCCEKONOPCK*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE216E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DCCEKONOPCK* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCEKONOPCK*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE216F20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_OnBattleHealthModelChangeMessage = ::System::Void (*)(void*, ::GACPDMEPPAB*, const ::MethodInfo*);
    struct Hook_m_OnBattleHealthModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE216F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleHealthModelChangeMessage"; using Fn = Fn_m_OnBattleHealthModelChangeMessage; };
    ::System::Void m_OnBattleHealthModelChangeMessage(::GACPDMEPPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_ONBATTLEHEALTHMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GACPDMEPPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_ONBATTLEHEALTHMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnablePreview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePreview { static constexpr ::std::uintptr_t rva = 0xE216FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EnablePreview"; using Fn = Fn_get_EnablePreview; };
    ::System::Boolean get_EnablePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ENABLEPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ENABLEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnablePreview() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentHealth = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHealth { static constexpr ::std::uintptr_t rva = 0xE217040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentHealth"; using Fn = Fn_get_CurrentHealth; };
    ::System::Int64 get_CurrentHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_CURRENTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_CURRENTHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_CurrentHealth() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HealthRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealthRatio { static constexpr ::std::uintptr_t rva = 0xE2170B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HealthRatio"; using Fn = Fn_get_HealthRatio; };
    ::System::Single get_HealthRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_HEALTHRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_HEALTHRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_HealthRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PreviewHealthRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewHealthRatio { static constexpr ::std::uintptr_t rva = 0xE217180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PreviewHealthRatio"; using Fn = Fn_get_PreviewHealthRatio; };
    ::System::Single get_PreviewHealthRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWHEALTHRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWHEALTHRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_PreviewHealthRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsShowPreviewKilled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowPreviewKilled { static constexpr ::std::uintptr_t rva = 0xE217250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsShowPreviewKilled"; using Fn = Fn_get_IsShowPreviewKilled; };
    ::System::Boolean get_IsShowPreviewKilled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWPREVIEWKILLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWPREVIEWKILLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowPreviewKilled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsShowShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowShield { static constexpr ::std::uintptr_t rva = 0xE217300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowShield"; using Fn = Fn_get_IsShowShield; };
    ::System::Boolean get_IsShowShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_ISSHOWSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldRatio { static constexpr ::std::uintptr_t rva = 0xE2173D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ShieldRatio"; using Fn = Fn_get_ShieldRatio; };
    ::System::Single get_ShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_SHIELDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_SHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ShieldRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PreviewAfterDamageShieldRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewAfterDamageShieldRatio { static constexpr ::std::uintptr_t rva = 0xE2174A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_PreviewAfterDamageShieldRatio"; using Fn = Fn_get_PreviewAfterDamageShieldRatio; };
    ::System::Single get_PreviewAfterDamageShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWAFTERDAMAGESHIELDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWAFTERDAMAGESHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_PreviewAfterDamageShieldRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_PreviewBeforeDamageShieldRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewBeforeDamageShieldRatio { static constexpr ::std::uintptr_t rva = 0xE217570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_PreviewBeforeDamageShieldRatio"; using Fn = Fn_get_PreviewBeforeDamageShieldRatio; };
    ::System::Single get_PreviewBeforeDamageShieldRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWBEFOREDAMAGESHIELDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWBEFOREDAMAGESHIELDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_PreviewBeforeDamageShieldRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_PreviewUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewUIState { static constexpr ::std::uintptr_t rva = 0xE217640u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PreviewUIState"; using Fn = Fn_get_PreviewUIState; };
    ::System::String* get_PreviewUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHEALTHVIEWMODEL_GET_PREVIEWUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PreviewUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHealthViewModel) == 0x30, "FateRinBattleHealthViewModel size mismatch");
static_assert(offsetof(FateRinBattleHealthViewModel, m_Messenger) == 0x20, "FateRinBattleHealthViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHealthViewModel, m_Model) == 0x28, "FateRinBattleHealthViewModel.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
