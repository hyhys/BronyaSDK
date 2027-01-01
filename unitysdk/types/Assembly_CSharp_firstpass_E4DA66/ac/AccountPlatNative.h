#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E9E20)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8ED580)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB8EA250)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ENABLENATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0xB8EA4F0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB8EA520)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_STOP_OFFSET UNITYSDK_OFFSET(0xB8EA740)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB8EA940)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CLOSEALLUI_OFFSET UNITYSDK_OFFSET(0xB8EBA50)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CONFIGSYNCWITHNATIVE_OFFSET UNITYSDK_OFFSET(0xB8EBD30)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKE_OFFSET UNITYSDK_OFFSET(0xB8EBF80)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB8EC3F0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERINTERNALNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB8EC6B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_CACHEACTIONINDEX_OFFSET UNITYSDK_OFFSET(0xB8EC6C0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_REMOVEACTIONINDEX_OFFSET UNITYSDK_OFFSET(0xB8EC750)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ACTIONEXISTS_OFFSET UNITYSDK_OFFSET(0xB8EC7B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_NEEDHALFDELEGATE_OFFSET UNITYSDK_OFFSET(0xB8ECC10)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB8EC440)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB8EC070)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_INITNATIVEENV_OFFSET UNITYSDK_OFFSET(0xB8E9F80)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETINVOKERESPONSE_OFFSET UNITYSDK_OFFSET(0xB8ECFC0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB8ED080)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_PREHANDLEACTIONS_OFFSET UNITYSDK_OFFSET(0xB8ED180)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0xB8EA4B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALCALLBACK_OFFSET UNITYSDK_OFFSET(0xB8E9850)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALPLUGINUICALLBACK_OFFSET UNITYSDK_OFFSET(0xB8E9980)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB8E9D10)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INITGLOBALENV_OFFSET UNITYSDK_OFFSET(0xB8ECEB0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB8ECCA0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB8ECDE0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0xB8EBCA0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB8EA6B0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_RELEASERESULT_OFFSET UNITYSDK_OFFSET(0xB8ECD60)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_CONFIGSYNC_OFFSET UNITYSDK_OFFSET(0xB8EBEC0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_STOP_OFFSET UNITYSDK_OFFSET(0xB8EA8C0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47944u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mapUIName2ActionIndexSet = 0x10u;
    static constexpr ::std::size_t kField_m_internalNotification = 0x18u;
    static constexpr ::std::size_t kField_m_notification = 0x20u;
    static constexpr ::std::size_t kField_m_dicInvokeCallbacks = 0x28u;
    static constexpr ::std::size_t kField_m_lstPluginUITask = 0x30u;
    static constexpr ::std::size_t kField_m_callbackIndex = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_setHalfDelegate = 0x64AD0u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x64AD8u;
    static constexpr ::std::uint32_t kStatic_sm_bIsOpenAccountPlat = 0x14DB0u;
    static constexpr ::std::uint32_t kStatic_sm_bEnableNativeHandle = 0x14DB1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E9E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8ED580u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB8EA250u;
    static constexpr ::std::uintptr_t kRva_EnableNativeHandle = 0xB8EA4F0u;
    static constexpr ::std::uintptr_t kRva_RegisterNotification = 0xB8EA520u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB8EA740u;
    static constexpr ::std::uintptr_t kRva_RegisterPluginUI = 0xB8EA940u;
    static constexpr ::std::uintptr_t kRva_CloseAllUI = 0xB8EBA50u;
    static constexpr ::std::uintptr_t kRva_ConfigSyncWithNative = 0xB8EBD30u;
    static constexpr ::std::uintptr_t kRva_AccountPlatInvoke = 0xB8EBF80u;
    static constexpr ::std::uintptr_t kRva_AccountPlatInvokeReturn = 0xB8EC3F0u;
    static constexpr ::std::uintptr_t kRva_RegisterInternalNotification = 0xB8EC6B0u;
    static constexpr ::std::uintptr_t kRva_CacheActionIndex = 0xB8EC6C0u;
    static constexpr ::std::uintptr_t kRva_RemoveActionIndex = 0xB8EC750u;
    static constexpr ::std::uintptr_t kRva_ActionExists = 0xB8EC7B0u;
    static constexpr ::std::uintptr_t kRva_NeedHalfDelegate = 0xB8ECC10u;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0xB8EC440u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xB8EC070u;
    static constexpr ::std::uintptr_t kRva_InitNativeEnv = 0xB8E9F80u;
    static constexpr ::std::uintptr_t kRva_OnGetInvokeResponse = 0xB8ECFC0u;
    static constexpr ::std::uintptr_t kRva_OnGetNotification = 0xB8ED080u;
    static constexpr ::std::uintptr_t kRva_PreHandleActions = 0xB8ED180u;
    static constexpr ::std::uintptr_t kRva_RunOnMainThread = 0xB8EA4B0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDKInternalCallback = 0xB8E9850u;
    static constexpr ::std::uintptr_t kRva_HoYoSDKInternalPluginUICallback = 0xB8E9980u;
    static constexpr ::std::uintptr_t kRva_HoYoSDKInternalNotification = 0xB8E9D10u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_InitGlobalEnv = 0xB8ECEB0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_InvokeReturn = 0xB8ECCA0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_Invoke = 0xB8ECDE0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_RegisterPluginUI = 0xB8EBCA0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_RegisterNotification = 0xB8EA6B0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_ReleaseResult = 0xB8ECD60u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_ConfigSync = 0xB8EBEC0u;
    static constexpr ::std::uintptr_t kRva_HoYoSDK_Stop = 0xB8EA8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatNative_TypeDefinitionIndex = 47944u;
#pragma pack(push, 1)
class AccountPlatNative : public ::Il2CppObject {
public:
    using PluginUIArgs = ::MiHoYo::SDK::AccountPlatNative__PluginUIArgs;
    using PluginUITask = ::MiHoYo::SDK::AccountPlatNative__PluginUITask;
    using HoYoSDKNativeCallback = ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback;
    using HoYoSDKPluginUICallback = ::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback;
    using HoYoSDKNotification = ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification;
    using u_u_O = ::MiHoYo::SDK::AccountPlatNative__u_u_O;
    using u_u_c = ::MiHoYo::SDK::AccountPlatNative__u_u_c;
    using u_u_c_u_DisplayClass33_0 = ::MiHoYo::SDK::AccountPlatNative__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::AccountPlatNative__u_u_c_u_DisplayClass37_0;
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_mapUIName2ActionIndexSet; // 0x10
    ::MiHoYo::SDK::AccountPlatformPlugin__Notification* m_internalNotification; // 0x18
    ::Il2CppObject* m_notification; // 0x20
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_dicInvokeCallbacks; // 0x28
    ::Il2CppList<::MiHoYo::SDK::AccountPlatNative__PluginUITask*>* m_lstPluginUITask; // 0x30
    ::System::Int32 m_callbackIndex; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_setHalfDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative_TypeDefinitionIndex, 0x64AD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatNative** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatNative**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative_TypeDefinitionIndex, 0x64AD8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bIsOpenAccountPlat() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative_TypeDefinitionIndex, 0x14DB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bEnableNativeHandle() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative_TypeDefinitionIndex, 0x14DB1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8ED580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::AccountPlatNative* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB8EA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::AccountPlatNative* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountPlatNative* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableNativeHandle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNativeHandle { static constexpr ::std::uintptr_t rva = 0xB8EA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNativeHandle"; using Fn = Fn_EnableNativeHandle; };
    ::System::Void EnableNativeHandle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ENABLENATIVEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ENABLENATIVEHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNotification = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterNotification { static constexpr ::std::uintptr_t rva = 0xB8EA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNotification"; using Fn = Fn_RegisterNotification; };
    ::System::Void RegisterNotification(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB8EA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    static ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_STOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterPluginUI { static constexpr ::std::uintptr_t rva = 0xB8EA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPluginUI"; using Fn = Fn_RegisterPluginUI; };
    ::System::Void RegisterPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseAllUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAllUI { static constexpr ::std::uintptr_t rva = 0xB8EBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAllUI"; using Fn = Fn_CloseAllUI; };
    ::System::Void CloseAllUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_CLOSEALLUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_CLOSEALLUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfigSyncWithNative = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConfigSyncWithNative { static constexpr ::std::uintptr_t rva = 0xB8EBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigSyncWithNative"; using Fn = Fn_ConfigSyncWithNative; };
    ::System::Void ConfigSyncWithNative(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_CONFIGSYNCWITHNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_CONFIGSYNCWITHNATIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AccountPlatInvoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AccountPlatInvoke { static constexpr ::std::uintptr_t rva = 0xB8EBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountPlatInvoke"; using Fn = Fn_AccountPlatInvoke; };
    ::System::Void AccountPlatInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AccountPlatInvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AccountPlatInvokeReturn { static constexpr ::std::uintptr_t rva = 0xB8EC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountPlatInvokeReturn"; using Fn = Fn_AccountPlatInvokeReturn; };
    ::System::String* AccountPlatInvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACCOUNTPLATINVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterInternalNotification = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountPlatformPlugin__Notification*, const ::MethodInfo*);
    struct Hook_RegisterInternalNotification { static constexpr ::std::uintptr_t rva = 0xB8EC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInternalNotification"; using Fn = Fn_RegisterInternalNotification; };
    ::System::Void RegisterInternalNotification(::MiHoYo::SDK::AccountPlatformPlugin__Notification* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERINTERNALNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountPlatformPlugin__Notification*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_REGISTERINTERNALNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheActionIndex = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CacheActionIndex { static constexpr ::std::uintptr_t rva = 0xB8EC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheActionIndex"; using Fn = Fn_CacheActionIndex; };
    ::System::Void CacheActionIndex(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_CACHEACTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_CACHEACTIONINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveActionIndex = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveActionIndex { static constexpr ::std::uintptr_t rva = 0xB8EC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveActionIndex"; using Fn = Fn_RemoveActionIndex; };
    ::System::Void RemoveActionIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_REMOVEACTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_REMOVEACTIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActionExists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ActionExists { static constexpr ::std::uintptr_t rva = 0xB8EC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActionExists"; using Fn = Fn_ActionExists; };
    static ::System::Boolean ActionExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ACTIONEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ACTIONEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NeedHalfDelegate = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NeedHalfDelegate { static constexpr ::std::uintptr_t rva = 0xB8ECC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedHalfDelegate"; using Fn = Fn_NeedHalfDelegate; };
    static ::System::Boolean NeedHalfDelegate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_NEEDHALFDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_NEEDHALFDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0xB8EC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xB8EC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitNativeEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitNativeEnv { static constexpr ::std::uintptr_t rva = 0xB8E9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNativeEnv"; using Fn = Fn_InitNativeEnv; };
    ::System::Void InitNativeEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_INITNATIVEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_INITNATIVEENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetInvokeResponse = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetInvokeResponse { static constexpr ::std::uintptr_t rva = 0xB8ECFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetInvokeResponse"; using Fn = Fn_OnGetInvokeResponse; };
    ::System::Void OnGetInvokeResponse(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETINVOKERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETINVOKERESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetNotification { static constexpr ::std::uintptr_t rva = 0xB8ED080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetNotification"; using Fn = Fn_OnGetNotification; };
    ::System::Void OnGetNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_ONGETNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreHandleActions = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PreHandleActions { static constexpr ::std::uintptr_t rva = 0xB8ED180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreHandleActions"; using Fn = Fn_PreHandleActions; };
    ::System::Void PreHandleActions(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_PREHANDLEACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_PREHANDLEACTIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RunOnMainThread = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RunOnMainThread { static constexpr ::std::uintptr_t rva = 0xB8EA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnMainThread"; using Fn = Fn_RunOnMainThread; };
    static ::System::Void RunOnMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_RUNONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_RUNONMAINTHREAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoSDKInternalCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HoYoSDKInternalCallback { static constexpr ::std::uintptr_t rva = 0xB8E9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDKInternalCallback"; using Fn = Fn_HoYoSDKInternalCallback; };
    static ::System::Void HoYoSDKInternalCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoSDKInternalPluginUICallback = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HoYoSDKInternalPluginUICallback { static constexpr ::std::uintptr_t rva = 0xB8E9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDKInternalPluginUICallback"; using Fn = Fn_HoYoSDKInternalPluginUICallback; };
    static ::System::Void HoYoSDKInternalPluginUICallback(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALPLUGINUICALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALPLUGINUICALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoSDKInternalNotification = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HoYoSDKInternalNotification { static constexpr ::std::uintptr_t rva = 0xB8E9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDKInternalNotification"; using Fn = Fn_HoYoSDKInternalNotification; };
    static ::System::Void HoYoSDKInternalNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKINTERNALNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoSDK_InitGlobalEnv = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoSDK_InitGlobalEnv { static constexpr ::std::uintptr_t rva = 0xB8ECEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_InitGlobalEnv"; using Fn = Fn_HoYoSDK_InitGlobalEnv; };
    static ::System::Void HoYoSDK_InitGlobalEnv(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INITGLOBALENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INITGLOBALENV_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HoYoSDK_InvokeReturn = ::System::IntPtr (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HoYoSDK_InvokeReturn { static constexpr ::std::uintptr_t rva = 0xB8ECCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_InvokeReturn"; using Fn = Fn_HoYoSDK_InvokeReturn; };
    static ::System::IntPtr HoYoSDK_InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKERETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKERETURN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoSDK_Invoke = ::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoSDK_Invoke { static constexpr ::std::uintptr_t rva = 0xB8ECDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_Invoke"; using Fn = Fn_HoYoSDK_Invoke; };
    static ::System::Void HoYoSDK_Invoke(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AccountPlatNative__HoYoSDKNativeCallback*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_INVOKE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoSDK_RegisterPluginUI = ::System::Void (*)(::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback*, const ::MethodInfo*);
    struct Hook_HoYoSDK_RegisterPluginUI { static constexpr ::std::uintptr_t rva = 0xB8EBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_RegisterPluginUI"; using Fn = Fn_HoYoSDK_RegisterPluginUI; };
    static ::System::Void HoYoSDK_RegisterPluginUI(::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountPlatNative__HoYoSDKPluginUICallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERPLUGINUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoSDK_RegisterNotification = ::System::Void (*)(::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification*, const ::MethodInfo*);
    struct Hook_HoYoSDK_RegisterNotification { static constexpr ::std::uintptr_t rva = 0xB8EA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_RegisterNotification"; using Fn = Fn_HoYoSDK_RegisterNotification; };
    static ::System::Void HoYoSDK_RegisterNotification(::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountPlatNative__HoYoSDKNotification*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_REGISTERNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoSDK_ReleaseResult = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_HoYoSDK_ReleaseResult { static constexpr ::std::uintptr_t rva = 0xB8ECD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_ReleaseResult"; using Fn = Fn_HoYoSDK_ReleaseResult; };
    static ::System::Void HoYoSDK_ReleaseResult(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_RELEASERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_RELEASERESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoSDK_ConfigSync = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HoYoSDK_ConfigSync { static constexpr ::std::uintptr_t rva = 0xB8EBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_ConfigSync"; using Fn = Fn_HoYoSDK_ConfigSync; };
    static ::System::Void HoYoSDK_ConfigSync(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_CONFIGSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_CONFIGSYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HoYoSDK_Stop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HoYoSDK_Stop { static constexpr ::std::uintptr_t rva = 0xB8EA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoSDK_Stop"; using Fn = Fn_HoYoSDK_Stop; };
    static ::System::Void HoYoSDK_Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDK_STOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatNative) == 0x40, "AccountPlatNative size mismatch");
static_assert(offsetof(AccountPlatNative, m_mapUIName2ActionIndexSet) == 0x10, "AccountPlatNative.m_mapUIName2ActionIndexSet offset mismatch");
static_assert(offsetof(AccountPlatNative, m_internalNotification) == 0x18, "AccountPlatNative.m_internalNotification offset mismatch");
static_assert(offsetof(AccountPlatNative, m_notification) == 0x20, "AccountPlatNative.m_notification offset mismatch");
static_assert(offsetof(AccountPlatNative, m_dicInvokeCallbacks) == 0x28, "AccountPlatNative.m_dicInvokeCallbacks offset mismatch");
static_assert(offsetof(AccountPlatNative, m_lstPluginUITask) == 0x30, "AccountPlatNative.m_lstPluginUITask offset mismatch");
static_assert(offsetof(AccountPlatNative, m_callbackIndex) == 0x38, "AccountPlatNative.m_callbackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
