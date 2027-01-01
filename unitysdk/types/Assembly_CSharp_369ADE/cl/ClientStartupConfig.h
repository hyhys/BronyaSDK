#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLIENTSTARTUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE16120)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_LOAD_OFFSET UNITYSDK_OFFSET(0xDE15BD0)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xDE15EC0)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xDE15C40)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_READBINARYFROMFILE_OFFSET UNITYSDK_OFFSET(0xDE16130)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEBINARYTOFILE_OFFSET UNITYSDK_OFFSET(0xDE16180)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEJSONTOFILE_OFFSET UNITYSDK_OFFSET(0xDE16400)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOCBDISPATCH_OFFSET UNITYSDK_OFFSET(0xDE16450)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_GETOVERSEAURL_OFFSET UNITYSDK_OFFSET(0xDE165F0)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOOSCBDISPATCH_OFFSET UNITYSDK_OFFSET(0xDE16630)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_GET_DATA_OFFSET UNITYSDK_OFFSET(0xDE167D0)
#define RPG_CLIENT_CLIENTSTARTUPCONFIG_SET_DATA_OFFSET UNITYSDK_OFFSET(0xDE167E0)

namespace RPG::Client {
namespace offsets {
struct ClientStartupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62442u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginTestGlobalDispatchUrlList = 0x10u;
    static constexpr ::std::size_t kField_OriginLiveGlobalDispatchUrlList = 0x18u;
    static constexpr ::std::size_t kField_ProductName = 0x20u;
    static constexpr ::std::size_t kField_OriginCbGlobalDispatchUrlList = 0x28u;
    static constexpr ::std::size_t kField_BundleIdentifier = 0x30u;
    static constexpr ::std::size_t kField_ScriptDefines = 0x38u;
    static constexpr ::std::size_t kField_GlobalDispatchUrlList = 0x40u;
    static constexpr ::std::size_t kField_ChannelName = 0x48u;
    static constexpr ::std::size_t kField_DefaultServerIndex = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_Data_k_u_BackingField = 0x1FCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE16120u;
    static constexpr ::std::uintptr_t kRva_Load = 0xDE15BD0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xDE15EC0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xDE15C40u;
    static constexpr ::std::uintptr_t kRva_ReadBinaryFromFile = 0xDE16130u;
    static constexpr ::std::uintptr_t kRva_WriteBinaryToFile = 0xDE16180u;
    static constexpr ::std::uintptr_t kRva_WriteJsonToFile = 0xDE16400u;
    static constexpr ::std::uintptr_t kRva_ToggleToCbDispatch = 0xDE16450u;
    static constexpr ::std::uintptr_t kRva_GetOverSeaUrl = 0xDE165F0u;
    static constexpr ::std::uintptr_t kRva_ToggleToOSCbDispatch = 0xDE16630u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xDE167D0u;
    static constexpr ::std::uintptr_t kRva_set_Data = 0xDE167E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientStartupConfig_TypeDefinitionIndex = 62442u;
#pragma pack(push, 1)
class ClientStartupConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* OriginTestGlobalDispatchUrlList; // 0x10
    ::Il2CppArray<::System::String*>* OriginLiveGlobalDispatchUrlList; // 0x18
    ::System::String* ProductName; // 0x20
    ::Il2CppArray<::System::String*>* OriginCbGlobalDispatchUrlList; // 0x28
    ::System::String* BundleIdentifier; // 0x30
    ::System::String* ScriptDefines; // 0x38
    ::Il2CppArray<::System::String*>* GlobalDispatchUrlList; // 0x40
    ::System::String* ChannelName; // 0x48
    ::System::Int32 DefaultServerIndex; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ClientStartupConfig** StaticGet_m_Data_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::ClientStartupConfig**>(::Il2CppClass::GetStaticFieldFromIndex(ClientStartupConfig_TypeDefinitionIndex, 0x1FCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE16120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xDE15BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_LOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Serialize = ::DDENCEMCKLN* (*)(::RPG::Client::ClientStartupConfig*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xDE15EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::DDENCEMCKLN* Serialize(::RPG::Client::ClientStartupConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDENCEMCKLN* (*)(::RPG::Client::ClientStartupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Deserialize = ::RPG::Client::ClientStartupConfig* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xDE15C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::RPG::Client::ClientStartupConfig* Deserialize(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientStartupConfig* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadBinaryFromFile = ::RPG::Client::ClientStartupConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadBinaryFromFile { static constexpr ::std::uintptr_t rva = 0xDE16130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBinaryFromFile"; using Fn = Fn_ReadBinaryFromFile; };
    static ::RPG::Client::ClientStartupConfig* ReadBinaryFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_READBINARYFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientStartupConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_READBINARYFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteBinaryToFile = ::System::Void (*)(::RPG::Client::ClientStartupConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteBinaryToFile { static constexpr ::std::uintptr_t rva = 0xDE16180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBinaryToFile"; using Fn = Fn_WriteBinaryToFile; };
    static ::System::Void WriteBinaryToFile(::RPG::Client::ClientStartupConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEBINARYTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ClientStartupConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEBINARYTOFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteJsonToFile = ::System::Void (*)(::RPG::Client::ClientStartupConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteJsonToFile { static constexpr ::std::uintptr_t rva = 0xDE16400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteJsonToFile"; using Fn = Fn_WriteJsonToFile; };
    static ::System::Void WriteJsonToFile(::RPG::Client::ClientStartupConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEJSONTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ClientStartupConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_WRITEJSONTOFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToggleToCbDispatch = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToggleToCbDispatch { static constexpr ::std::uintptr_t rva = 0xDE16450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleToCbDispatch"; using Fn = Fn_ToggleToCbDispatch; };
    static ::System::Void ToggleToCbDispatch(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOCBDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOCBDISPATCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOverSeaUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetOverSeaUrl { static constexpr ::std::uintptr_t rva = 0xDE165F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverSeaUrl"; using Fn = Fn_GetOverSeaUrl; };
    static ::System::String* GetOverSeaUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_GETOVERSEAURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_GETOVERSEAURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToggleToOSCbDispatch = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToggleToOSCbDispatch { static constexpr ::std::uintptr_t rva = 0xDE16630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleToOSCbDispatch"; using Fn = Fn_ToggleToOSCbDispatch; };
    static ::System::Void ToggleToOSCbDispatch(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOOSCBDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_TOGGLETOOSCBDISPATCH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Data = ::RPG::Client::ClientStartupConfig* (*)(const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xDE167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    static ::RPG::Client::ClientStartupConfig* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientStartupConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_GET_DATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Data = ::System::Void (*)(::RPG::Client::ClientStartupConfig*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0xDE167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    static ::System::Void set_Data(::RPG::Client::ClientStartupConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPCONFIG_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ClientStartupConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPCONFIG_SET_DATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientStartupConfig) == 0x58, "ClientStartupConfig size mismatch");
static_assert(offsetof(ClientStartupConfig, OriginTestGlobalDispatchUrlList) == 0x10, "ClientStartupConfig.OriginTestGlobalDispatchUrlList offset mismatch");
static_assert(offsetof(ClientStartupConfig, OriginLiveGlobalDispatchUrlList) == 0x18, "ClientStartupConfig.OriginLiveGlobalDispatchUrlList offset mismatch");
static_assert(offsetof(ClientStartupConfig, ProductName) == 0x20, "ClientStartupConfig.ProductName offset mismatch");
static_assert(offsetof(ClientStartupConfig, OriginCbGlobalDispatchUrlList) == 0x28, "ClientStartupConfig.OriginCbGlobalDispatchUrlList offset mismatch");
static_assert(offsetof(ClientStartupConfig, BundleIdentifier) == 0x30, "ClientStartupConfig.BundleIdentifier offset mismatch");
static_assert(offsetof(ClientStartupConfig, ScriptDefines) == 0x38, "ClientStartupConfig.ScriptDefines offset mismatch");
static_assert(offsetof(ClientStartupConfig, GlobalDispatchUrlList) == 0x40, "ClientStartupConfig.GlobalDispatchUrlList offset mismatch");
static_assert(offsetof(ClientStartupConfig, ChannelName) == 0x48, "ClientStartupConfig.ChannelName offset mismatch");
static_assert(offsetof(ClientStartupConfig, DefaultServerIndex) == 0x50, "ClientStartupConfig.DefaultServerIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
