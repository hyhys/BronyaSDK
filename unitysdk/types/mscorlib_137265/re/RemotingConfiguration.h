#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2CB3D0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_APPLICATIONNAME_OFFSET UNITYSDK_OFFSET(0x1E2C7C50)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SET_APPLICATIONNAME_OFFSET UNITYSDK_OFFSET(0x1E2C7CB0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_PROCESSID_OFFSET UNITYSDK_OFFSET(0x1E2C7D10)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_LOADDEFAULTDELAYEDCHANNELS_OFFSET UNITYSDK_OFFSET(0x1E2C7E00)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISREMOTELYACTIVATEDCLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C8160)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISWELLKNOWNCLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C8380)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDCLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C85A0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDSERVICETYPE_OFFSET UNITYSDK_OFFSET(0x1E2C8A00)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNCLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C8BD0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNSERVICETYPE_OFFSET UNITYSDK_OFFSET(0x1E2C9030)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1E2C9350)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCLIENTPROVIDERTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1E2C9450)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERSERVERPROVIDERTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1E2C9550)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELS_OFFSET UNITYSDK_OFFSET(0x1E2C9650)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERTYPES_OFFSET UNITYSDK_OFFSET(0x1E2CAA70)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CUSTOMERRORSENABLED_OFFSET UNITYSDK_OFFSET(0x1E2CB170)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SETCUSTOMERRORSMODE_OFFSET UNITYSDK_OFFSET(0x1E2CB270)

namespace System::Runtime::Remoting {
namespace offsets {
struct RemotingConfiguration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_processGuid = 0x1CBC0u;
    static constexpr ::std::uint32_t kStatic_applicationID = 0x1CBC8u;
    static constexpr ::std::uint32_t kStatic_activatedClientEntries = 0x1CBD0u;
    static constexpr ::std::uint32_t kStatic_clientProviderTemplates = 0x1CBD8u;
    static constexpr ::std::uint32_t kStatic_serverProviderTemplates = 0x1CBE0u;
    static constexpr ::std::uint32_t kStatic_wellKnownClientEntries = 0x1CBE8u;
    static constexpr ::std::uint32_t kStatic_activatedServiceEntries = 0x1CBF0u;
    static constexpr ::std::uint32_t kStatic_wellKnownServiceEntries = 0x1CBF8u;
    static constexpr ::std::uint32_t kStatic_channelTemplates = 0x1CC00u;
    static constexpr ::std::uint32_t kStatic_applicationName = 0x1CC08u;
    static constexpr ::std::uint32_t kStatic__errorMode = 0x1CC10u;
    static constexpr ::std::uint32_t kStatic_defaultConfigRead = 0x7420u;
    static constexpr ::std::uint32_t kStatic_defaultDelayedConfigRead = 0x7421u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2CB3D0u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationName = 0x1E2C7C50u;
    static constexpr ::std::uintptr_t kRva_set_ApplicationName = 0x1E2C7CB0u;
    static constexpr ::std::uintptr_t kRva_get_ProcessId = 0x1E2C7D10u;
    static constexpr ::std::uintptr_t kRva_LoadDefaultDelayedChannels = 0x1E2C7E00u;
    static constexpr ::std::uintptr_t kRva_IsRemotelyActivatedClientType = 0x1E2C8160u;
    static constexpr ::std::uintptr_t kRva_IsWellKnownClientType = 0x1E2C8380u;
    static constexpr ::std::uintptr_t kRva_RegisterActivatedClientType = 0x1E2C85A0u;
    static constexpr ::std::uintptr_t kRva_RegisterActivatedServiceType = 0x1E2C8A00u;
    static constexpr ::std::uintptr_t kRva_RegisterWellKnownClientType = 0x1E2C8BD0u;
    static constexpr ::std::uintptr_t kRva_RegisterWellKnownServiceType = 0x1E2C9030u;
    static constexpr ::std::uintptr_t kRva_RegisterChannelTemplate = 0x1E2C9350u;
    static constexpr ::std::uintptr_t kRva_RegisterClientProviderTemplate = 0x1E2C9450u;
    static constexpr ::std::uintptr_t kRva_RegisterServerProviderTemplate = 0x1E2C9550u;
    static constexpr ::std::uintptr_t kRva_RegisterChannels = 0x1E2C9650u;
    static constexpr ::std::uintptr_t kRva_RegisterTypes = 0x1E2CAA70u;
    static constexpr ::std::uintptr_t kRva_CustomErrorsEnabled = 0x1E2CB170u;
    static constexpr ::std::uintptr_t kRva_SetCustomErrorsMode = 0x1E2CB270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemotingConfiguration_TypeDefinitionIndex = 1212u;
#pragma pack(push, 1)
class RemotingConfiguration : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_processGuid() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_applicationID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBC8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_activatedClientEntries() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBD0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_clientProviderTemplates() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBD8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_serverProviderTemplates() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBE0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_wellKnownClientEntries() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBE8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_activatedServiceEntries() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBF0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_wellKnownServiceEntries() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CBF8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_channelTemplates() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CC00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_applicationName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CC08u));
    }
    [[nodiscard]] static ::System::String** StaticGet__errorMode() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x1CC10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_defaultConfigRead() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x7420u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_defaultDelayedConfigRead() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RemotingConfiguration_TypeDefinitionIndex, 0x7421u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2CB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ApplicationName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ApplicationName { static constexpr ::std::uintptr_t rva = 0x1E2C7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationName"; using Fn = Fn_get_ApplicationName; };
    static ::System::String* get_ApplicationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_APPLICATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_APPLICATIONNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ApplicationName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ApplicationName { static constexpr ::std::uintptr_t rva = 0x1E2C7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplicationName"; using Fn = Fn_set_ApplicationName; };
    static ::System::Void set_ApplicationName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SET_APPLICATIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SET_APPLICATIONNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ProcessId = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ProcessId { static constexpr ::std::uintptr_t rva = 0x1E2C7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessId"; using Fn = Fn_get_ProcessId; };
    static ::System::String* get_ProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_PROCESSID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_GET_PROCESSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadDefaultDelayedChannels = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadDefaultDelayedChannels { static constexpr ::std::uintptr_t rva = 0x1E2C7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultDelayedChannels"; using Fn = Fn_LoadDefaultDelayedChannels; };
    static ::System::Void LoadDefaultDelayedChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_LOADDEFAULTDELAYEDCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_LOADDEFAULTDELAYEDCHANNELS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsRemotelyActivatedClientType = ::System::Runtime::Remoting::ActivatedClientTypeEntry* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsRemotelyActivatedClientType { static constexpr ::std::uintptr_t rva = 0x1E2C8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRemotelyActivatedClientType"; using Fn = Fn_IsRemotelyActivatedClientType; };
    static ::System::Runtime::Remoting::ActivatedClientTypeEntry* IsRemotelyActivatedClientType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISREMOTELYACTIVATEDCLIENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ActivatedClientTypeEntry* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISREMOTELYACTIVATEDCLIENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWellKnownClientType = ::System::Runtime::Remoting::WellKnownClientTypeEntry* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsWellKnownClientType { static constexpr ::std::uintptr_t rva = 0x1E2C8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWellKnownClientType"; using Fn = Fn_IsWellKnownClientType; };
    static ::System::Runtime::Remoting::WellKnownClientTypeEntry* IsWellKnownClientType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISWELLKNOWNCLIENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::WellKnownClientTypeEntry* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_ISWELLKNOWNCLIENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterActivatedClientType = ::System::Void (*)(::System::Runtime::Remoting::ActivatedClientTypeEntry*, const ::MethodInfo*);
    struct Hook_RegisterActivatedClientType { static constexpr ::std::uintptr_t rva = 0x1E2C85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterActivatedClientType"; using Fn = Fn_RegisterActivatedClientType; };
    static ::System::Void RegisterActivatedClientType(::System::Runtime::Remoting::ActivatedClientTypeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDCLIENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ActivatedClientTypeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDCLIENTTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterActivatedServiceType = ::System::Void (*)(::System::Runtime::Remoting::ActivatedServiceTypeEntry*, const ::MethodInfo*);
    struct Hook_RegisterActivatedServiceType { static constexpr ::std::uintptr_t rva = 0x1E2C8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterActivatedServiceType"; using Fn = Fn_RegisterActivatedServiceType; };
    static ::System::Void RegisterActivatedServiceType(::System::Runtime::Remoting::ActivatedServiceTypeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDSERVICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ActivatedServiceTypeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERACTIVATEDSERVICETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterWellKnownClientType = ::System::Void (*)(::System::Runtime::Remoting::WellKnownClientTypeEntry*, const ::MethodInfo*);
    struct Hook_RegisterWellKnownClientType { static constexpr ::std::uintptr_t rva = 0x1E2C8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWellKnownClientType"; using Fn = Fn_RegisterWellKnownClientType; };
    static ::System::Void RegisterWellKnownClientType(::System::Runtime::Remoting::WellKnownClientTypeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNCLIENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::WellKnownClientTypeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNCLIENTTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterWellKnownServiceType = ::System::Void (*)(::System::Runtime::Remoting::WellKnownServiceTypeEntry*, const ::MethodInfo*);
    struct Hook_RegisterWellKnownServiceType { static constexpr ::std::uintptr_t rva = 0x1E2C9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWellKnownServiceType"; using Fn = Fn_RegisterWellKnownServiceType; };
    static ::System::Void RegisterWellKnownServiceType(::System::Runtime::Remoting::WellKnownServiceTypeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNSERVICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::WellKnownServiceTypeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERWELLKNOWNSERVICETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterChannelTemplate = ::System::Void (*)(::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*);
    struct Hook_RegisterChannelTemplate { static constexpr ::std::uintptr_t rva = 0x1E2C9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChannelTemplate"; using Fn = Fn_RegisterChannelTemplate; };
    static ::System::Void RegisterChannelTemplate(::System::Runtime::Remoting::ChannelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELTEMPLATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterClientProviderTemplate = ::System::Void (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*);
    struct Hook_RegisterClientProviderTemplate { static constexpr ::std::uintptr_t rva = 0x1E2C9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterClientProviderTemplate"; using Fn = Fn_RegisterClientProviderTemplate; };
    static ::System::Void RegisterClientProviderTemplate(::System::Runtime::Remoting::ProviderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCLIENTPROVIDERTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCLIENTPROVIDERTEMPLATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterServerProviderTemplate = ::System::Void (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*);
    struct Hook_RegisterServerProviderTemplate { static constexpr ::std::uintptr_t rva = 0x1E2C9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterServerProviderTemplate"; using Fn = Fn_RegisterServerProviderTemplate; };
    static ::System::Void RegisterServerProviderTemplate(::System::Runtime::Remoting::ProviderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERSERVERPROVIDERTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERSERVERPROVIDERTEMPLATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterChannels = ::System::Void (*)(::System::Collections::ArrayList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterChannels { static constexpr ::std::uintptr_t rva = 0x1E2C9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChannels"; using Fn = Fn_RegisterChannels; };
    static ::System::Void RegisterChannels(::System::Collections::ArrayList* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::ArrayList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERCHANNELS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterTypes = ::System::Void (*)(::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_RegisterTypes { static constexpr ::std::uintptr_t rva = 0x1E2CAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTypes"; using Fn = Fn_RegisterTypes; };
    static ::System::Void RegisterTypes(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_REGISTERTYPES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CustomErrorsEnabled = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CustomErrorsEnabled { static constexpr ::std::uintptr_t rva = 0x1E2CB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomErrorsEnabled"; using Fn = Fn_CustomErrorsEnabled; };
    static ::System::Boolean CustomErrorsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CUSTOMERRORSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_CUSTOMERRORSENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCustomErrorsMode = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetCustomErrorsMode { static constexpr ::std::uintptr_t rva = 0x1E2CB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomErrorsMode"; using Fn = Fn_SetCustomErrorsMode; };
    static ::System::Void SetCustomErrorsMode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SETCUSTOMERRORSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGCONFIGURATION_SETCUSTOMERRORSMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemotingConfiguration) == 0x10, "RemotingConfiguration size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
