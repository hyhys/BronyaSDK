#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E295960)
#define SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_SERVERPROVIDERS_OFFSET UNITYSDK_OFFSET(0x1E294530)
#define SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CLIENTPROVIDERS_OFFSET UNITYSDK_OFFSET(0x1E294590)
#define SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CUSTOMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2945F0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E294660)

namespace System::Runtime::Remoting {
namespace offsets {
struct ChannelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1214u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__serverProviders = 0x10u;
    static constexpr ::std::size_t kField_Id = 0x18u;
    static constexpr ::std::size_t kField__clientProviders = 0x20u;
    static constexpr ::std::size_t kField_DelayLoadAsClientChannel = 0x28u;
    static constexpr ::std::size_t kField_Ref = 0x30u;
    static constexpr ::std::size_t kField__customProperties = 0x38u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E295960u;
    static constexpr ::std::uintptr_t kRva_get_ServerProviders = 0x1E294530u;
    static constexpr ::std::uintptr_t kRva_get_ClientProviders = 0x1E294590u;
    static constexpr ::std::uintptr_t kRva_get_CustomProperties = 0x1E2945F0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E294660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelData_TypeDefinitionIndex = 1214u;
#pragma pack(push, 1)
class ChannelData : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* _serverProviders; // 0x10
    ::System::String* Id; // 0x18
    ::System::Collections::ArrayList* _clientProviders; // 0x20
    ::System::String* DelayLoadAsClientChannel; // 0x28
    ::System::String* Ref; // 0x30
    ::System::Collections::Hashtable* _customProperties; // 0x38
    ::System::String* Type; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E295960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerProviders = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerProviders { static constexpr ::std::uintptr_t rva = 0x1E294530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerProviders"; using Fn = Fn_get_ServerProviders; };
    ::System::Collections::ArrayList* get_ServerProviders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_SERVERPROVIDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_SERVERPROVIDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientProviders = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientProviders { static constexpr ::std::uintptr_t rva = 0x1E294590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientProviders"; using Fn = Fn_get_ClientProviders; };
    ::System::Collections::ArrayList* get_ClientProviders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CLIENTPROVIDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CLIENTPROVIDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomProperties = ::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomProperties { static constexpr ::std::uintptr_t rva = 0x1E2945F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomProperties"; using Fn = Fn_get_CustomProperties; };
    ::System::Collections::Hashtable* get_CustomProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CUSTOMPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELDATA_GET_CUSTOMPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E294660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Runtime::Remoting::ChannelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELDATA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::ChannelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELDATA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelData) == 0x48, "ChannelData size mismatch");
static_assert(offsetof(ChannelData, _serverProviders) == 0x10, "ChannelData._serverProviders offset mismatch");
static_assert(offsetof(ChannelData, Id) == 0x18, "ChannelData.Id offset mismatch");
static_assert(offsetof(ChannelData, _clientProviders) == 0x20, "ChannelData._clientProviders offset mismatch");
static_assert(offsetof(ChannelData, DelayLoadAsClientChannel) == 0x28, "ChannelData.DelayLoadAsClientChannel offset mismatch");
static_assert(offsetof(ChannelData, Ref) == 0x30, "ChannelData.Ref offset mismatch");
static_assert(offsetof(ChannelData, _customProperties) == 0x38, "ChannelData._customProperties offset mismatch");
static_assert(offsetof(ChannelData, Type) == 0x40, "ChannelData.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
