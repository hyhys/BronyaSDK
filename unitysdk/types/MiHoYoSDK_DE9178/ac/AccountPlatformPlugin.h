#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCE280)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBCEAF0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DBCE120)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DBCE340)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISPLUGINREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DBCE380)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DBCE3C0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CONFIGSYNCWITHNATIVE_OFFSET UNITYSDK_OFFSET(0x1DBCE3D0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DBCE3E0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x1DBCE3F0)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ENABLENATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x1DBCE400)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DBCE410)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISTASKSREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DBCE570)
#define MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ONRECEIVEDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DBCE7D0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatformPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8020u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicMessageName2Handler = 0x10u;
    static constexpr ::std::size_t kField_m_bIsRegisteredNotification = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x3ABB0u;
    static constexpr ::std::uint32_t kStatic_sm_bIsRegistered = 0xDDF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCE280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBCEAF0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DBCE120u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DBCE340u;
    static constexpr ::std::uintptr_t kRva_IsPluginRegistered = 0x1DBCE380u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1DBCE3C0u;
    static constexpr int kSlot_Invoke = 4;
    static constexpr ::std::uintptr_t kRva_ConfigSyncWithNative = 0x1DBCE3D0u;
    static constexpr int kSlot_ConfigSyncWithNative = 5;
    static constexpr ::std::uintptr_t kRva_RegisterNotification = 0x1DBCE3E0u;
    static constexpr int kSlot_RegisterNotification = 6;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0x1DBCE3F0u;
    static constexpr int kSlot_InvokeReturn = 7;
    static constexpr ::std::uintptr_t kRva_EnableNativeHandle = 0x1DBCE400u;
    static constexpr int kSlot_EnableNativeHandle = 8;
    static constexpr ::std::uintptr_t kRva_RegisterMessage = 0x1DBCE410u;
    static constexpr ::std::uintptr_t kRva_IsTasksRegistered = 0x1DBCE570u;
    static constexpr ::std::uintptr_t kRva_OnReceivedMessage = 0x1DBCE7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatformPlugin_TypeDefinitionIndex = 8020u;
#pragma pack(push, 1)
class AccountPlatformPlugin : public ::Il2CppObject {
public:
    using Notification = ::MiHoYo::SDK::AccountPlatformPlugin__Notification;
    using MessageHandler = ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler*>* m_dicMessageName2Handler; // 0x10
    ::System::Boolean m_bIsRegisteredNotification; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatformPlugin** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatformPlugin**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatformPlugin_TypeDefinitionIndex, 0x3ABB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bIsRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatformPlugin_TypeDefinitionIndex, 0xDDF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBCEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::AccountPlatformPlugin* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DBCE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::AccountPlatformPlugin* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountPlatformPlugin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::AccountPlatformPlugin*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DBCE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::AccountPlatformPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountPlatformPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPluginRegistered = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPluginRegistered { static constexpr ::std::uintptr_t rva = 0x1DBCE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPluginRegistered"; using Fn = Fn_IsPluginRegistered; };
    static ::System::Boolean IsPluginRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISPLUGINREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISPLUGINREGISTERED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1DBCE3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ConfigSyncWithNative = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConfigSyncWithNative { static constexpr ::std::uintptr_t rva = 0x1DBCE3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConfigSyncWithNative"; using Fn = Fn_ConfigSyncWithNative; };
    ::System::Void ConfigSyncWithNative(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CONFIGSYNCWITHNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_CONFIGSYNCWITHNATIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfigSyncWithNative(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_RegisterNotification = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountPlatformPlugin__Notification*, const ::MethodInfo*);
    struct Hook_RegisterNotification { static constexpr ::std::uintptr_t rva = 0x1DBCE3E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RegisterNotification"; using Fn = Fn_RegisterNotification; };
    ::System::Void RegisterNotification(::MiHoYo::SDK::AccountPlatformPlugin__Notification* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountPlatformPlugin__Notification*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterNotification(::MiHoYo::SDK::AccountPlatformPlugin__Notification* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_InvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0x1DBCE3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_INVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_InvokeReturn(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_EnableNativeHandle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNativeHandle { static constexpr ::std::uintptr_t rva = 0x1DBCE400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EnableNativeHandle"; using Fn = Fn_EnableNativeHandle; };
    ::System::Void EnableNativeHandle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ENABLENATIVEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ENABLENATIVEHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableNativeHandle(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RegisterMessage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler*, const ::MethodInfo*);
    struct Hook_RegisterMessage { static constexpr ::std::uintptr_t rva = 0x1DBCE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMessage"; using Fn = Fn_RegisterMessage; };
    ::System::Void RegisterMessage(::System::String* a1, ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_REGISTERMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTasksRegistered = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_IsTasksRegistered { static constexpr ::std::uintptr_t rva = 0x1DBCE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTasksRegistered"; using Fn = Fn_IsTasksRegistered; };
    ::System::Boolean IsTasksRegistered(::Il2CppDictionary<::System::String*, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISTASKSREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ISTASKSREGISTERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReceivedMessage = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnReceivedMessage { static constexpr ::std::uintptr_t rva = 0x1DBCE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReceivedMessage"; using Fn = Fn_OnReceivedMessage; };
    ::System::Boolean OnReceivedMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ONRECEIVEDMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATFORMPLUGIN_ONRECEIVEDMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatformPlugin) == 0x20, "AccountPlatformPlugin size mismatch");
static_assert(offsetof(AccountPlatformPlugin, m_dicMessageName2Handler) == 0x10, "AccountPlatformPlugin.m_dicMessageName2Handler offset mismatch");
static_assert(offsetof(AccountPlatformPlugin, m_bIsRegisteredNotification) == 0x18, "AccountPlatformPlugin.m_bIsRegisteredNotification offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
