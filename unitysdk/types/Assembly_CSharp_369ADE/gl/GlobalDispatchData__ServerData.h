#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CB910)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETDISPATCHURLS_OFFSET UNITYSDK_OFFSET(0xE3CB4F0)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETLATENCY_OFFSET UNITYSDK_OFFSET(0xE3CB720)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xE3CB770)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xE3CB7D0)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_SDKENV_OFFSET UNITYSDK_OFFSET(0xE3CB7E0)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_SDKENV_OFFSET UNITYSDK_OFFSET(0xE3CB7F0)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_URLS_OFFSET UNITYSDK_OFFSET(0xE3CB860)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_URLS_OFFSET UNITYSDK_OFFSET(0xE3CB870)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_PRIMARYURL_OFFSET UNITYSDK_OFFSET(0xE3CB880)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_LATENCY_OFFSET UNITYSDK_OFFSET(0xE3CB8F0)
#define RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_LATENCY_OFFSET UNITYSDK_OFFSET(0xE3CB900)

namespace RPG::Client {
namespace offsets {
struct GlobalDispatchData__ServerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72548u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayName = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_m_Urls_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SdkEnv = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_m_Latency = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CB910u;
    static constexpr ::std::uintptr_t kRva_SetDispatchUrls = 0xE3CB4F0u;
    static constexpr ::std::uintptr_t kRva_SetLatency = 0xE3CB720u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xE3CB770u;
    static constexpr ::std::uintptr_t kRva_set_DisplayName = 0xE3CB7D0u;
    static constexpr ::std::uintptr_t kRva_get_SdkEnv = 0xE3CB7E0u;
    static constexpr ::std::uintptr_t kRva_set_SdkEnv = 0xE3CB7F0u;
    static constexpr ::std::uintptr_t kRva_get_Urls = 0xE3CB860u;
    static constexpr ::std::uintptr_t kRva_set_Urls = 0xE3CB870u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryUrl = 0xE3CB880u;
    static constexpr ::std::uintptr_t kRva_get_Latency = 0xE3CB8F0u;
    static constexpr ::std::uintptr_t kRva_set_Latency = 0xE3CB900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalDispatchData__ServerData_TypeDefinitionIndex = 72548u;
#pragma pack(push, 1)
class GlobalDispatchData__ServerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GlobalDispatchData__ServerData__u_u_c;
    ::System::String* m_DisplayName; // 0x10
    ::System::String* Title; // 0x18
    ::Il2CppArray<::System::String*>* m_Urls_k_u_BackingField; // 0x20
    ::System::String* m_SdkEnv; // 0x28
    ::System::String* Name; // 0x30
    ::System::Int64 m_Latency; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDispatchUrls = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_SetDispatchUrls { static constexpr ::std::uintptr_t rva = 0xE3CB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDispatchUrls"; using Fn = Fn_SetDispatchUrls; };
    ::System::Void SetDispatchUrls(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETDISPATCHURLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETDISPATCHURLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLatency = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLatency { static constexpr ::std::uintptr_t rva = 0xE3CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLatency"; using Fn = Fn_SetLatency; };
    ::System::Void SetLatency(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETLATENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SETLATENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xE3CB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DisplayName { static constexpr ::std::uintptr_t rva = 0xE3CB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayName"; using Fn = Fn_set_DisplayName; };
    ::System::Void set_DisplayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SdkEnv = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SdkEnv { static constexpr ::std::uintptr_t rva = 0xE3CB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SdkEnv"; using Fn = Fn_get_SdkEnv; };
    ::System::String* get_SdkEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_SDKENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_SDKENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SdkEnv = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SdkEnv { static constexpr ::std::uintptr_t rva = 0xE3CB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SdkEnv"; using Fn = Fn_set_SdkEnv; };
    ::System::Void set_SdkEnv(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_SDKENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_SDKENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Urls = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Urls { static constexpr ::std::uintptr_t rva = 0xE3CB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Urls"; using Fn = Fn_get_Urls; };
    ::Il2CppArray<::System::String*>* get_Urls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_URLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_URLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Urls = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Urls { static constexpr ::std::uintptr_t rva = 0xE3CB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Urls"; using Fn = Fn_set_Urls; };
    ::System::Void set_Urls(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_URLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_URLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrimaryUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryUrl { static constexpr ::std::uintptr_t rva = 0xE3CB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryUrl"; using Fn = Fn_get_PrimaryUrl; };
    ::System::String* get_PrimaryUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_PRIMARYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_PRIMARYURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Latency = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Latency { static constexpr ::std::uintptr_t rva = 0xE3CB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Latency"; using Fn = Fn_get_Latency; };
    ::System::Int64 get_Latency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_LATENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_GET_LATENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Latency = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Latency { static constexpr ::std::uintptr_t rva = 0xE3CB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Latency"; using Fn = Fn_set_Latency; };
    ::System::Void set_Latency(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_LATENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_SERVERDATA_SET_LATENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalDispatchData__ServerData) == 0x40, "GlobalDispatchData__ServerData size mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, m_DisplayName) == 0x10, "GlobalDispatchData__ServerData.m_DisplayName offset mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, Title) == 0x18, "GlobalDispatchData__ServerData.Title offset mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, m_Urls_k_u_BackingField) == 0x20, "GlobalDispatchData__ServerData.m_Urls_k_u_BackingField offset mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, m_SdkEnv) == 0x28, "GlobalDispatchData__ServerData.m_SdkEnv offset mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, Name) == 0x30, "GlobalDispatchData__ServerData.Name offset mismatch");
static_assert(offsetof(GlobalDispatchData__ServerData, m_Latency) == 0x38, "GlobalDispatchData__ServerData.m_Latency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
