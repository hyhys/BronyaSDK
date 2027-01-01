#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/na/NativeTask.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8CBF0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF8DB60)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF80310)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF8CCF0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GETNATIVETASKFALLBACKKEY_OFFSET UNITYSDK_OFFSET(0x1DF8CD50)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ISNATIVETASKSWITCHENABLE_OFFSET UNITYSDK_OFFSET(0x1DF8CFC0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_LOADBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DF8D040)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ONSYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x1DF8D2A0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SYNCCURENVCONFIGTONATIVE_OFFSET UNITYSDK_OFFSET(0x1DF8D2B0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PACKPROTOCOLPARAMSFORNATIVE_OFFSET UNITYSDK_OFFSET(0x1DF8D360)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_RECORDNATIVEFALLBACKFLAG_OFFSET UNITYSDK_OFFSET(0x1DF8DAB0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_REMOVENATIVEFALLBACKFLAG_OFFSET UNITYSDK_OFFSET(0x1DF8DB30)
#define MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_TRYSHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET UNITYSDK_OFFSET(0x1DF803F0)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__NativeProtocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8093u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_boxConfig = 0x20u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xE180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8CBF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF8DB60u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DF80310u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DF8CCF0u;
    static constexpr ::std::uintptr_t kRva_GetNativeTaskFallbackKey = 0x1DF8CD50u;
    static constexpr ::std::uintptr_t kRva_IsNativeTaskSwitchEnable = 0x1DF8CFC0u;
    static constexpr int kSlot_IsNativeTaskSwitchEnable = 4;
    static constexpr ::std::uintptr_t kRva_LoadBoxConfig = 0x1DF8D040u;
    static constexpr ::std::uintptr_t kRva_OnSyncDataToNative = 0x1DF8D2A0u;
    static constexpr int kSlot_OnSyncDataToNative = 5;
    static constexpr ::std::uintptr_t kRva_SyncCurEnvConfigToNative = 0x1DF8D2B0u;
    static constexpr ::std::uintptr_t kRva_PackProtocolParamsForNative = 0x1DF8D360u;
    static constexpr ::std::uintptr_t kRva_RecordNativeFallbackFlag = 0x1DF8DAB0u;
    static constexpr ::std::uintptr_t kRva_RemoveNativeFallbackFlag = 0x1DF8DB30u;
    static constexpr ::std::uintptr_t kRva_TryShowLauncherProtocolCompliance = 0x1DF803F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__NativeProtocol_TypeDefinitionIndex = 8093u;
#pragma pack(push, 1)
class ProtocolManager__NativeProtocol : public ::MiHoYo::SDK::NativeTask {
public:
    using ProtocolConfig = ::MiHoYo::SDK::ProtocolManager__NativeProtocol__ProtocolConfig;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::ProtocolManager__NativeProtocol__u_u_c_u_DisplayClass13_0;
    using u_u_c = ::MiHoYo::SDK::ProtocolManager__NativeProtocol__u_u_c;
    ::MiHoYo::SDK::BoxModel* m_boxConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ProtocolManager__NativeProtocol** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ProtocolManager__NativeProtocol**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolManager__NativeProtocol_TypeDefinitionIndex, 0xE180u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF8DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::ProtocolManager__NativeProtocol* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DF80310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::ProtocolManager__NativeProtocol* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ProtocolManager__NativeProtocol* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::ProtocolManager__NativeProtocol*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DF8CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::ProtocolManager__NativeProtocol* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::ProtocolManager__NativeProtocol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNativeTaskFallbackKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNativeTaskFallbackKey { static constexpr ::std::uintptr_t rva = 0x1DF8CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeTaskFallbackKey"; using Fn = Fn_GetNativeTaskFallbackKey; };
    ::System::String* GetNativeTaskFallbackKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GETNATIVETASKFALLBACKKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_GETNATIVETASKFALLBACKKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNativeTaskSwitchEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNativeTaskSwitchEnable { static constexpr ::std::uintptr_t rva = 0x1DF8CFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNativeTaskSwitchEnable"; using Fn = Fn_IsNativeTaskSwitchEnable; };
    ::System::Boolean IsNativeTaskSwitchEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ISNATIVETASKSWITCHENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ISNATIVETASKSWITCHENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNativeTaskSwitchEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LoadBoxConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DF8D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBoxConfig"; using Fn = Fn_LoadBoxConfig; };
    ::System::Void LoadBoxConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_LOADBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_LOADBOXCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSyncDataToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncDataToNative { static constexpr ::std::uintptr_t rva = 0x1DF8D2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnSyncDataToNative"; using Fn = Fn_OnSyncDataToNative; };
    ::System::Void OnSyncDataToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ONSYNCDATATONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_ONSYNCDATATONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncDataToNative() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SyncCurEnvConfigToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncCurEnvConfigToNative { static constexpr ::std::uintptr_t rva = 0x1DF8D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurEnvConfigToNative"; using Fn = Fn_SyncCurEnvConfigToNative; };
    ::System::Void SyncCurEnvConfigToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SYNCCURENVCONFIGTONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_SYNCCURENVCONFIGTONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PackProtocolParamsForNative = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PackProtocolParamsForNative { static constexpr ::std::uintptr_t rva = 0x1DF8D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackProtocolParamsForNative"; using Fn = Fn_PackProtocolParamsForNative; };
    ::System::String* PackProtocolParamsForNative(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PACKPROTOCOLPARAMSFORNATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_PACKPROTOCOLPARAMSFORNATIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordNativeFallbackFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RecordNativeFallbackFlag { static constexpr ::std::uintptr_t rva = 0x1DF8DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordNativeFallbackFlag"; using Fn = Fn_RecordNativeFallbackFlag; };
    ::System::Void RecordNativeFallbackFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_RECORDNATIVEFALLBACKFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_RECORDNATIVEFALLBACKFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNativeFallbackFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveNativeFallbackFlag { static constexpr ::std::uintptr_t rva = 0x1DF8DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNativeFallbackFlag"; using Fn = Fn_RemoveNativeFallbackFlag; };
    ::System::Void RemoveNativeFallbackFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_REMOVENATIVEFALLBACKFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_REMOVENATIVEFALLBACKFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowLauncherProtocolCompliance = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryShowLauncherProtocolCompliance { static constexpr ::std::uintptr_t rva = 0x1DF803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowLauncherProtocolCompliance"; using Fn = Fn_TryShowLauncherProtocolCompliance; };
    ::System::Boolean TryShowLauncherProtocolCompliance(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_TRYSHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NATIVEPROTOCOL_TRYSHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__NativeProtocol) == 0x28, "ProtocolManager__NativeProtocol size mismatch");
static_assert(offsetof(ProtocolManager__NativeProtocol, m_boxConfig) == 0x20, "ProtocolManager__NativeProtocol.m_boxConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
