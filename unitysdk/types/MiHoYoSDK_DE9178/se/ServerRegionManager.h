#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SERVERREGIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAEE50)
#define MIHOYO_SDK_SERVERREGIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFB1630)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DFAED90)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GET_CURRENTREGION_OFFSET UNITYSDK_OFFSET(0x1DFAF050)
#define MIHOYO_SDK_SERVERREGIONMANAGER_SET_CURRENTREGION_OFFSET UNITYSDK_OFFSET(0x1DFAF060)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GET_DOMAINREGIONENABLE_OFFSET UNITYSDK_OFFSET(0x1DFAF280)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONSUPPORTKEY_OFFSET UNITYSDK_OFFSET(0x1DFAF2A0)
#define MIHOYO_SDK_SERVERREGIONMANAGER_LOADCONFIGURL_OFFSET UNITYSDK_OFFSET(0x1DFAF5B0)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GETSERVERREGIONCOOKIE_OFFSET UNITYSDK_OFFSET(0x1DFAFFA0)
#define MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSURL_OFFSET UNITYSDK_OFFSET(0x1DFB02F0)
#define MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSREQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0x1DFB0900)
#define MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSRESPONSEHEADERS_OFFSET UNITYSDK_OFFSET(0x1DFB0980)
#define MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONURLSET_OFFSET UNITYSDK_OFFSET(0x1DFB0EB0)
#define MIHOYO_SDK_SERVERREGIONMANAGER_ADDREGIONURLSTOHOSTS_OFFSET UNITYSDK_OFFSET(0x1DFB1200)
#define MIHOYO_SDK_SERVERREGIONMANAGER_NEEDSETREGIONCOOKIE_OFFSET UNITYSDK_OFFSET(0x1DFB1430)
#define MIHOYO_SDK_SERVERREGIONMANAGER_UPDATEPASSPORTREGION_OFFSET UNITYSDK_OFFSET(0x1DFB0D00)
#define MIHOYO_SDK_SERVERREGIONMANAGER_SETREGIONBYCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x1DFB1490)

namespace MiHoYo::SDK {
namespace offsets {
struct ServerRegionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentRegion = 0x10u;
    static constexpr ::std::size_t kField_domainRegionEnable = 0x18u;
    static constexpr ::std::size_t kField_serverRegionUrls = 0x20u;
    static constexpr ::std::size_t kField_supportedUrls = 0x28u;
    static constexpr ::std::uint32_t kStatic_WEB_COOKIE_KEY = 0x5910u;
    static constexpr ::std::uint32_t kStatic_RESPONSE_HEADER_KEY = 0x5918u;
    static constexpr ::std::uint32_t kStatic_WEB_COOKIE_ENABLE_KEY = 0x5920u;
    static constexpr ::std::uint32_t kStatic_webDomainWhiteList = 0x5928u;
    static constexpr ::std::uint32_t kStatic__instance = 0x5930u;
    static constexpr ::std::uint32_t kStatic_REQUEST_HEADER_KEY = 0x5938u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAEE50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFB1630u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DFAED90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRegion = 0x1DFAF050u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRegion = 0x1DFAF060u;
    static constexpr ::std::uintptr_t kRva_get_DomainRegionEnable = 0x1DFAF280u;
    static constexpr ::std::uintptr_t kRva_GetRegionSupportKey = 0x1DFAF2A0u;
    static constexpr ::std::uintptr_t kRva_LoadConfigUrl = 0x1DFAF5B0u;
    static constexpr ::std::uintptr_t kRva_GetServerRegionCookie = 0x1DFAFFA0u;
    static constexpr ::std::uintptr_t kRva_ProcessUrl = 0x1DFB02F0u;
    static constexpr int kSlot_ProcessUrl = 4;
    static constexpr ::std::uintptr_t kRva_ProcessRequestHeaders = 0x1DFB0900u;
    static constexpr int kSlot_ProcessRequestHeaders = 5;
    static constexpr ::std::uintptr_t kRva_ProcessResponseHeaders = 0x1DFB0980u;
    static constexpr int kSlot_ProcessResponseHeaders = 6;
    static constexpr ::std::uintptr_t kRva_GetRegionUrlSet = 0x1DFB0EB0u;
    static constexpr ::std::uintptr_t kRva_AddRegionUrlsToHosts = 0x1DFB1200u;
    static constexpr ::std::uintptr_t kRva_NeedSetRegionCookie = 0x1DFB1430u;
    static constexpr ::std::uintptr_t kRva_UpdatePassportRegion = 0x1DFB0D00u;
    static constexpr ::std::uintptr_t kRva_SetRegionByCountryCode = 0x1DFB1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerRegionManager_TypeDefinitionIndex = 8015u;
#pragma pack(push, 1)
class ServerRegionManager : public ::Il2CppObject {
public:
    using DomainRegion = ::MiHoYo::SDK::ServerRegionManager__DomainRegion;
    using Suffix = ::MiHoYo::SDK::ServerRegionManager__Suffix;
    using CountryCode = ::MiHoYo::SDK::ServerRegionManager__CountryCode;
    using u_u_c = ::MiHoYo::SDK::ServerRegionManager__u_u_c;
    ::System::String* _currentRegion; // 0x10
    ::Il2CppObject* domainRegionEnable; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* serverRegionUrls; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* supportedUrls; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_WEB_COOKIE_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5910u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RESPONSE_HEADER_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5918u));
    }
    [[nodiscard]] static ::System::String** StaticGet_WEB_COOKIE_ENABLE_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5920u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_webDomainWhiteList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5928u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ServerRegionManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ServerRegionManager**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5930u));
    }
    [[nodiscard]] static ::System::String** StaticGet_REQUEST_HEADER_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager_TypeDefinitionIndex, 0x5938u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFB1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::ServerRegionManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DFAED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::ServerRegionManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ServerRegionManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentRegion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRegion { static constexpr ::std::uintptr_t rva = 0x1DFAF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRegion"; using Fn = Fn_get_CurrentRegion; };
    ::System::String* get_CurrentRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GET_CURRENTREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GET_CURRENTREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRegion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentRegion { static constexpr ::std::uintptr_t rva = 0x1DFAF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRegion"; using Fn = Fn_set_CurrentRegion; };
    ::System::Void set_CurrentRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_SET_CURRENTREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_SET_CURRENTREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DomainRegionEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DomainRegionEnable { static constexpr ::std::uintptr_t rva = 0x1DFAF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DomainRegionEnable"; using Fn = Fn_get_DomainRegionEnable; };
    ::System::Boolean get_DomainRegionEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GET_DOMAINREGIONENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GET_DOMAINREGIONENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRegionSupportKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegionSupportKey { static constexpr ::std::uintptr_t rva = 0x1DFAF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionSupportKey"; using Fn = Fn_GetRegionSupportKey; };
    ::System::String* GetRegionSupportKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONSUPPORTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONSUPPORTKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadConfigUrl = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_LoadConfigUrl { static constexpr ::std::uintptr_t rva = 0x1DFAF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadConfigUrl"; using Fn = Fn_LoadConfigUrl; };
    ::System::Void LoadConfigUrl(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_LOADCONFIGURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_LOADCONFIGURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetServerRegionCookie = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerRegionCookie { static constexpr ::std::uintptr_t rva = 0x1DFAFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerRegionCookie"; using Fn = Fn_GetServerRegionCookie; };
    ::Il2CppList<::System::String*>* GetServerRegionCookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GETSERVERREGIONCOOKIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GETSERVERREGIONCOOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ProcessUrl { static constexpr ::std::uintptr_t rva = 0x1DFB02F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ProcessUrl"; using Fn = Fn_ProcessUrl; };
    ::System::String* ProcessUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ProcessUrl(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ProcessRequestHeaders = ::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook_ProcessRequestHeaders { static constexpr ::std::uintptr_t rva = 0x1DFB0900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ProcessRequestHeaders"; using Fn = Fn_ProcessRequestHeaders; };
    ::System::Void ProcessRequestHeaders(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSREQUESTHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSREQUESTHEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessRequestHeaders(::UnityEngine::Networking::UnityWebRequest* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ProcessResponseHeaders = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ProcessResponseHeaders { static constexpr ::std::uintptr_t rva = 0x1DFB0980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ProcessResponseHeaders"; using Fn = Fn_ProcessResponseHeaders; };
    ::System::Void ProcessResponseHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSRESPONSEHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_PROCESSRESPONSEHEADERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessResponseHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetRegionUrlSet = ::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegionUrlSet { static constexpr ::std::uintptr_t rva = 0x1DFB0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionUrlSet"; using Fn = Fn_GetRegionUrlSet; };
    ::MiHoYo::SDK::JSONObject* GetRegionUrlSet(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONURLSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_GETREGIONURLSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddRegionUrlsToHosts = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddRegionUrlsToHosts { static constexpr ::std::uintptr_t rva = 0x1DFB1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRegionUrlsToHosts"; using Fn = Fn_AddRegionUrlsToHosts; };
    ::System::Void AddRegionUrlsToHosts(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_ADDREGIONURLSTOHOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_ADDREGIONURLSTOHOSTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NeedSetRegionCookie = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NeedSetRegionCookie { static constexpr ::std::uintptr_t rva = 0x1DFB1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedSetRegionCookie"; using Fn = Fn_NeedSetRegionCookie; };
    static ::System::Boolean NeedSetRegionCookie(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_NEEDSETREGIONCOOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_NEEDSETREGIONCOOKIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdatePassportRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePassportRegion { static constexpr ::std::uintptr_t rva = 0x1DFB0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePassportRegion"; using Fn = Fn_UpdatePassportRegion; };
    ::System::Void UpdatePassportRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_UPDATEPASSPORTREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_UPDATEPASSPORTREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRegionByCountryCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRegionByCountryCode { static constexpr ::std::uintptr_t rva = 0x1DFB1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRegionByCountryCode"; using Fn = Fn_SetRegionByCountryCode; };
    ::System::Void SetRegionByCountryCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_SETREGIONBYCOUNTRYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_SETREGIONBYCOUNTRYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerRegionManager) == 0x30, "ServerRegionManager size mismatch");
static_assert(offsetof(ServerRegionManager, _currentRegion) == 0x10, "ServerRegionManager._currentRegion offset mismatch");
static_assert(offsetof(ServerRegionManager, domainRegionEnable) == 0x18, "ServerRegionManager.domainRegionEnable offset mismatch");
static_assert(offsetof(ServerRegionManager, serverRegionUrls) == 0x20, "ServerRegionManager.serverRegionUrls offset mismatch");
static_assert(offsetof(ServerRegionManager, supportedUrls) == 0x28, "ServerRegionManager.supportedUrls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
