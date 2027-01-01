#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD17670)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDD17530)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD17930)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDD17720)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSCOREUPDATE_OFFSET UNITYSDK_OFFSET(0xDD179B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETSPECIALSHOWCOINNUM_OFFSET UNITYSDK_OFFSET(0xDD17DA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONFEVERUPDATE_OFFSET UNITYSDK_OFFSET(0xDD17EC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CANEMITFLYTOAST_OFFSET UNITYSDK_OFFSET(0xDD17CA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETFLYTOASTMININTERVAL_OFFSET UNITYSDK_OFFSET(0xDD18030)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWTOAST_OFFSET UNITYSDK_OFFSET(0xDD180D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSWITCHDAY_OFFSET UNITYSDK_OFFSET(0xDD18410)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONDAYEND_OFFSET UNITYSDK_OFFSET(0xDD18480)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDD13F60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_UNREGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDD16EC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUIDIALOG_OFFSET UNITYSDK_OFFSET(0xDD18610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONUPDATEUIDIALOG_OFFSET UNITYSDK_OFFSET(0xDD188E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_EMITUIDIALOGREQUEST_OFFSET UNITYSDK_OFFSET(0xDD186A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONHIDEUIDIALOG_OFFSET UNITYSDK_OFFSET(0xDD18AD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUITOAST_OFFSET UNITYSDK_OFFSET(0xDD18C70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETDIALOGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDD18970)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETTOASTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDD18F10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONTOASTREQUEST_OFFSET UNITYSDK_OFFSET(0xDD13E20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONTOASTREQUEST_OFFSET UNITYSDK_OFFSET(0xDD13DA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONCLEARPENDINGTOASTQUEUE_OFFSET UNITYSDK_OFFSET(0xDD13F00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONCLEARPENDINGTOASTQUEUE_OFFSET UNITYSDK_OFFSET(0xDD13EA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_PREPARESTARTTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD18FC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_PREPARESTARTTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD18FD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD18FE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD18FF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_FEVERTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD19000)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_FEVERTOASTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD19010)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastContainerViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86850u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_PrepareStartToastViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FeverToastViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnToastRequest = 0x38u;
    static constexpr ::std::size_t kField_m_LastFlyToastTriggerTimeByEntity = 0x40u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x48u;
    static constexpr ::std::size_t kField_m_OpenDayStartToastViewModel_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_OnClearPendingToastQueue = 0x58u;
    static constexpr ::std::size_t kField_m_HasRegisteredNotifyHandlers = 0x60u;
    static constexpr ::std::size_t kField_m_SpecialShowCoinNum = 0x64u;
    static constexpr ::std::size_t kField_m_FlyToastMinInterval = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD17670u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD17530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD17930u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD17720u;
    static constexpr ::std::uintptr_t kRva_m_OnScoreUpdate = 0xDD179B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSpecialShowCoinNum = 0xDD17DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnFeverUpdate = 0xDD17EC0u;
    static constexpr ::std::uintptr_t kRva_m_CanEmitFlyToast = 0xDD17CA0u;
    static constexpr ::std::uintptr_t kRva_m_GetFlyToastMinInterval = 0xDD18030u;
    static constexpr ::std::uintptr_t kRva_m_OnShowToast = 0xDD180D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchDay = 0xDD18410u;
    static constexpr ::std::uintptr_t kRva_m_OnDayEnd = 0xDD18480u;
    static constexpr ::std::uintptr_t kRva_RegisterNotifyHandlers = 0xDD13F60u;
    static constexpr ::std::uintptr_t kRva_UnregisterNotifyHandlers = 0xDD16EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowUIDialog = 0xDD18610u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateUIDialog = 0xDD188E0u;
    static constexpr ::std::uintptr_t kRva_m_EmitUIDialogRequest = 0xDD186A0u;
    static constexpr ::std::uintptr_t kRva_m_OnHideUIDialog = 0xDD18AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowUIToast = 0xDD18C70u;
    static constexpr ::std::uintptr_t kRva_m_TryGetDialogPrefabPath = 0xDD18970u;
    static constexpr ::std::uintptr_t kRva_m_TryGetToastPrefabPath = 0xDD18F10u;
    static constexpr ::std::uintptr_t kRva_add_OnToastRequest = 0xDD13E20u;
    static constexpr ::std::uintptr_t kRva_remove_OnToastRequest = 0xDD13DA0u;
    static constexpr ::std::uintptr_t kRva_add_OnClearPendingToastQueue = 0xDD13F00u;
    static constexpr ::std::uintptr_t kRva_remove_OnClearPendingToastQueue = 0xDD13EA0u;
    static constexpr ::std::uintptr_t kRva_get_PrepareStartToastViewModel = 0xDD18FC0u;
    static constexpr ::std::uintptr_t kRva_set_PrepareStartToastViewModel = 0xDD18FD0u;
    static constexpr ::std::uintptr_t kRva_get_OpenDayStartToastViewModel = 0xDD18FE0u;
    static constexpr ::std::uintptr_t kRva_set_OpenDayStartToastViewModel = 0xDD18FF0u;
    static constexpr ::std::uintptr_t kRva_get_FeverToastViewModel = 0xDD19000u;
    static constexpr ::std::uintptr_t kRva_set_FeverToastViewModel = 0xDD19010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastContainerViewModel_TypeDefinitionIndex = 86850u;
#pragma pack(push, 1)
class ChenLingFesToastContainerViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* m_PrepareStartToastViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* m_FeverToastViewModel_k_u_BackingField; // 0x30
    ::Il2CppObject* OnToastRequest; // 0x38
    ::Il2CppDictionary<::System::Int32, ::System::Single>* m_LastFlyToastTriggerTimeByEntity; // 0x40
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x48
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* m_OpenDayStartToastViewModel_k_u_BackingField; // 0x50
    ::System::Action* OnClearPendingToastQueue; // 0x58
    ::System::Boolean m_HasRegisteredNotifyHandlers; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::std::uint8_t m_SpecialShowCoinNum[0x8]; // 0x64 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_FlyToastMinInterval[0x8]; // 0x6C (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD17670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesToastContainerViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD17530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesToastContainerViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesToastContainerViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD17930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD17720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScoreUpdate = ::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*);
    struct Hook_m_OnScoreUpdate { static constexpr ::std::uintptr_t rva = 0xDD179B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScoreUpdate"; using Fn = Fn_m_OnScoreUpdate; };
    ::System::Void m_OnScoreUpdate(::HFBBHIFENPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSCOREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSCOREUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSpecialShowCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSpecialShowCoinNum { static constexpr ::std::uintptr_t rva = 0xDD17DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSpecialShowCoinNum"; using Fn = Fn_m_GetSpecialShowCoinNum; };
    ::System::UInt32 m_GetSpecialShowCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETSPECIALSHOWCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETSPECIALSHOWCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFeverUpdate = ::System::Void (*)(void*, ::BMJNELLLAAE*, const ::MethodInfo*);
    struct Hook_m_OnFeverUpdate { static constexpr ::std::uintptr_t rva = 0xDD17EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeverUpdate"; using Fn = Fn_m_OnFeverUpdate; };
    ::System::Void m_OnFeverUpdate(::BMJNELLLAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONFEVERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMJNELLLAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONFEVERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanEmitFlyToast = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CanEmitFlyToast { static constexpr ::std::uintptr_t rva = 0xDD17CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanEmitFlyToast"; using Fn = Fn_m_CanEmitFlyToast; };
    ::System::Boolean m_CanEmitFlyToast(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CANEMITFLYTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_CANEMITFLYTOAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlyToastMinInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFlyToastMinInterval { static constexpr ::std::uintptr_t rva = 0xDD18030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlyToastMinInterval"; using Fn = Fn_m_GetFlyToastMinInterval; };
    ::System::Single m_GetFlyToastMinInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETFLYTOASTMININTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GETFLYTOASTMININTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowToast = ::System::Void (*)(void*, ::EJFHFNFBHII*, const ::MethodInfo*);
    struct Hook_m_OnShowToast { static constexpr ::std::uintptr_t rva = 0xDD180D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowToast"; using Fn = Fn_m_OnShowToast; };
    ::System::Void m_OnShowToast(::EJFHFNFBHII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJFHFNFBHII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchDay = ::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*);
    struct Hook_m_OnSwitchDay { static constexpr ::std::uintptr_t rva = 0xDD18410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchDay"; using Fn = Fn_m_OnSwitchDay; };
    ::System::Void m_OnSwitchDay(::GIFCKMLCEJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSWITCHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSWITCHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDayEnd = ::System::Void (*)(void*, ::CAPMMOEDEKG*, const ::MethodInfo*);
    struct Hook_m_OnDayEnd { static constexpr ::std::uintptr_t rva = 0xDD18480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDayEnd"; using Fn = Fn_m_OnDayEnd; };
    ::System::Void m_OnDayEnd(::CAPMMOEDEKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONDAYEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAPMMOEDEKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONDAYEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDD13F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNotifyHandlers"; using Fn = Fn_RegisterNotifyHandlers; };
    ::System::Void RegisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDD16EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterNotifyHandlers"; using Fn = Fn_UnregisterNotifyHandlers; };
    ::System::Void UnregisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_UNREGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_UNREGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowUIDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowUIDialog { static constexpr ::std::uintptr_t rva = 0xDD18610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowUIDialog"; using Fn = Fn_m_OnShowUIDialog; };
    ::System::Void m_OnShowUIDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUIDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUIDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateUIDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateUIDialog { static constexpr ::std::uintptr_t rva = 0xDD188E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateUIDialog"; using Fn = Fn_m_OnUpdateUIDialog; };
    ::System::Void m_OnUpdateUIDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONUPDATEUIDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONUPDATEUIDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EmitUIDialogRequest = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_m_EmitUIDialogRequest { static constexpr ::std::uintptr_t rva = 0xDD186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EmitUIDialogRequest"; using Fn = Fn_m_EmitUIDialogRequest; };
    ::System::Void m_EmitUIDialogRequest(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_EMITUIDIALOGREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_EMITUIDIALOGREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideUIDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideUIDialog { static constexpr ::std::uintptr_t rva = 0xDD18AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideUIDialog"; using Fn = Fn_m_OnHideUIDialog; };
    ::System::Void m_OnHideUIDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONHIDEUIDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONHIDEUIDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowUIToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowUIToast { static constexpr ::std::uintptr_t rva = 0xDD18C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowUIToast"; using Fn = Fn_m_OnShowUIToast; };
    ::System::Void m_OnShowUIToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUITOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ONSHOWUITOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetDialogPrefabPath = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String**, const ::MethodInfo*);
    struct Hook_m_TryGetDialogPrefabPath { static constexpr ::std::uintptr_t rva = 0xDD18970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetDialogPrefabPath"; using Fn = Fn_m_TryGetDialogPrefabPath; };
    ::System::Boolean m_TryGetDialogPrefabPath(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETDIALOGPREFABPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETDIALOGPREFABPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetToastPrefabPath = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesToastStyleType, ::System::String**, const ::MethodInfo*);
    struct Hook_m_TryGetToastPrefabPath { static constexpr ::std::uintptr_t rva = 0xDD18F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetToastPrefabPath"; using Fn = Fn_m_TryGetToastPrefabPath; };
    ::System::Boolean m_TryGetToastPrefabPath(::RPG::GameCore::ChenLingFesToastStyleType a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETTOASTPREFABPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesToastStyleType, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_TRYGETTOASTPREFABPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnToastRequest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnToastRequest { static constexpr ::std::uintptr_t rva = 0xDD13E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnToastRequest"; using Fn = Fn_add_OnToastRequest; };
    ::System::Void add_OnToastRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONTOASTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONTOASTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnToastRequest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnToastRequest { static constexpr ::std::uintptr_t rva = 0xDD13DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnToastRequest"; using Fn = Fn_remove_OnToastRequest; };
    ::System::Void remove_OnToastRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONTOASTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONTOASTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnClearPendingToastQueue = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnClearPendingToastQueue { static constexpr ::std::uintptr_t rva = 0xDD13F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClearPendingToastQueue"; using Fn = Fn_add_OnClearPendingToastQueue; };
    ::System::Void add_OnClearPendingToastQueue(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONCLEARPENDINGTOASTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_ADD_ONCLEARPENDINGTOASTQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClearPendingToastQueue = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnClearPendingToastQueue { static constexpr ::std::uintptr_t rva = 0xDD13EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClearPendingToastQueue"; using Fn = Fn_remove_OnClearPendingToastQueue; };
    ::System::Void remove_OnClearPendingToastQueue(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONCLEARPENDINGTOASTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_REMOVE_ONCLEARPENDINGTOASTQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrepareStartToastViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrepareStartToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD18FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrepareStartToastViewModel"; using Fn = Fn_get_PrepareStartToastViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* get_PrepareStartToastViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_PREPARESTARTTOASTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_PREPARESTARTTOASTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrepareStartToastViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel*, const ::MethodInfo*);
    struct Hook_set_PrepareStartToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD18FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrepareStartToastViewModel"; using Fn = Fn_set_PrepareStartToastViewModel; };
    ::System::Void set_PrepareStartToastViewModel(::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_PREPARESTARTTOASTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_PREPARESTARTTOASTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenDayStartToastViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenDayStartToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD18FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenDayStartToastViewModel"; using Fn = Fn_get_OpenDayStartToastViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* get_OpenDayStartToastViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenDayStartToastViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel*, const ::MethodInfo*);
    struct Hook_set_OpenDayStartToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD18FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenDayStartToastViewModel"; using Fn = Fn_set_OpenDayStartToastViewModel; };
    ::System::Void set_OpenDayStartToastViewModel(::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_OPENDAYSTARTTOASTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeverToastViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD19000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverToastViewModel"; using Fn = Fn_get_FeverToastViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* get_FeverToastViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_FEVERTOASTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_GET_FEVERTOASTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverToastViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel*, const ::MethodInfo*);
    struct Hook_set_FeverToastViewModel { static constexpr ::std::uintptr_t rva = 0xDD19010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverToastViewModel"; using Fn = Fn_set_FeverToastViewModel; };
    ::System::Void set_FeverToastViewModel(::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_FEVERTOASTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESTOASTCONTAINERVIEWMODEL_SET_FEVERTOASTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastContainerViewModel) == 0x78, "ChenLingFesToastContainerViewModel size mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_Messenger) == 0x20, "ChenLingFesToastContainerViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_PrepareStartToastViewModel_k_u_BackingField) == 0x28, "ChenLingFesToastContainerViewModel.m_PrepareStartToastViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_FeverToastViewModel_k_u_BackingField) == 0x30, "ChenLingFesToastContainerViewModel.m_FeverToastViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, OnToastRequest) == 0x38, "ChenLingFesToastContainerViewModel.OnToastRequest offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_LastFlyToastTriggerTimeByEntity) == 0x40, "ChenLingFesToastContainerViewModel.m_LastFlyToastTriggerTimeByEntity offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_GameplayBridge) == 0x48, "ChenLingFesToastContainerViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_OpenDayStartToastViewModel_k_u_BackingField) == 0x50, "ChenLingFesToastContainerViewModel.m_OpenDayStartToastViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, OnClearPendingToastQueue) == 0x58, "ChenLingFesToastContainerViewModel.OnClearPendingToastQueue offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_HasRegisteredNotifyHandlers) == 0x60, "ChenLingFesToastContainerViewModel.m_HasRegisteredNotifyHandlers offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_SpecialShowCoinNum) == 0x64, "ChenLingFesToastContainerViewModel.m_SpecialShowCoinNum offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerViewModel, m_FlyToastMinInterval) == 0x6C, "ChenLingFesToastContainerViewModel.m_FlyToastMinInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
