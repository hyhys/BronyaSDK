#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xB941D20)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SETCACHEEXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xB93EE40)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_UPDATEHTTDNSIP_OFFSET UNITYSDK_OFFSET(0xB93EE50)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET UNITYSDK_OFFSET(0xB93EE60)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET_2 UNITYSDK_OFFSET(0xB93EFC0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_DOHTTPGET_OFFSET UNITYSDK_OFFSET(0xB940110)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PACKDNSURL_OFFSET UNITYSDK_OFFSET(0xB93FA80)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_FINDINCACHE_OFFSET UNITYSDK_OFFSET(0xB93F230)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET UNITYSDK_OFFSET(0xB940AA0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CHECKUSEEXPIREDCACHE_OFFSET UNITYSDK_OFFSET(0xB941200)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET_2 UNITYSDK_OFFSET(0xB9412A0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_ISNEEDREFRESHDNS_OFFSET UNITYSDK_OFFSET(0xB9417F0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPSEC_OFFSET UNITYSDK_OFFSET(0xB940910)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPMILLISEC_OFFSET UNITYSDK_OFFSET(0xB941BA0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB941D70)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB941E20)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTEASY_OFFSET UNITYSDK_OFFSET(0xB940020)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTHTTPDNSFAILED_OFFSET UNITYSDK_OFFSET(0xB942010)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORT_OFFSET UNITYSDK_OFFSET(0xB941E30)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47954u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strCustomDnsUrl = 0x10u;
    static constexpr ::std::size_t kField_m_strDnsBatchUrl = 0x18u;
    static constexpr ::std::size_t kField_m_nCacheExpiredInterval = 0x20u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6A3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB941D20u;
    static constexpr ::std::uintptr_t kRva_SetCacheExpiredTime = 0xB93EE40u;
    static constexpr ::std::uintptr_t kRva_UpdateHttDnsIp = 0xB93EE50u;
    static constexpr ::std::uintptr_t kRva_RequestHostAddr = 0xB93EE60u;
    static constexpr ::std::uintptr_t kRva_RequestHostAddr_2 = 0xB93EFC0u;
    static constexpr ::std::uintptr_t kRva_DoHttpGet = 0xB940110u;
    static constexpr ::std::uintptr_t kRva_PackDnsUrl = 0xB93FA80u;
    static constexpr ::std::uintptr_t kRva_FindInCache = 0xB93F230u;
    static constexpr ::std::uintptr_t kRva_PersistentRefreshedDns = 0xB940AA0u;
    static constexpr ::std::uintptr_t kRva_CheckUseExpiredCache = 0xB941200u;
    static constexpr ::std::uintptr_t kRva_PersistentRefreshedDns_2 = 0xB9412A0u;
    static constexpr ::std::uintptr_t kRva_IsNeedRefreshDns = 0xB9417F0u;
    static constexpr ::std::uintptr_t kRva_GetNowTimestampSec = 0xB940910u;
    static constexpr ::std::uintptr_t kRva_GetNowTimestampMilliSec = 0xB941BA0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB941D70u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB941E20u;
    static constexpr ::std::uintptr_t kRva_TechnicalReportEasy = 0xB940020u;
    static constexpr ::std::uintptr_t kRva_TechnicalReportHttpDnsFailed = 0xB942010u;
    static constexpr ::std::uintptr_t kRva_TechnicalReport = 0xB941E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService_TypeDefinitionIndex = 47954u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService : public ::Il2CppObject {
public:
    using HttpDnsResolveObject = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsResolveObject;
    using HttpDnsResolveResult = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsResolveResult;
    using HttpResult = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpResult;
    using HttpDnsPersistentObject = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsPersistentObject;
    using HttpDnsPersistentInfo = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsPersistentInfo;
    using LogLevel = ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel;
    using HttpDnsEventName = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsEventName;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass5_1 = ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_1;
    using u_u_c_u_DisplayClass5_2 = ::MiHoYo::SDK::HoYoSDKHttpDnsService__u_u_c_u_DisplayClass5_2;
    ::System::String* m_strCustomDnsUrl; // 0x10
    ::System::String* m_strDnsBatchUrl; // 0x18
    ::System::Int64 m_nCacheExpiredInterval; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKHttpDnsService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKHttpDnsService**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKHttpDnsService_TypeDefinitionIndex, 0x6A3B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB941D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCacheExpiredTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCacheExpiredTime { static constexpr ::std::uintptr_t rva = 0xB93EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCacheExpiredTime"; using Fn = Fn_SetCacheExpiredTime; };
    ::System::Void SetCacheExpiredTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SETCACHEEXPIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SETCACHEEXPIREDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateHttDnsIp = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateHttDnsIp { static constexpr ::std::uintptr_t rva = 0xB93EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHttDnsIp"; using Fn = Fn_UpdateHttDnsIp; };
    ::System::Void UpdateHttDnsIp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_UPDATEHTTDNSIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_UPDATEHTTDNSIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestHostAddr = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestHostAddr { static constexpr ::std::uintptr_t rva = 0xB93EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestHostAddr"; using Fn = Fn_RequestHostAddr; };
    ::System::Void RequestHostAddr(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestHostAddr_2 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestHostAddr_2 { static constexpr ::std::uintptr_t rva = 0xB93EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestHostAddr"; using Fn = Fn_RequestHostAddr_2; };
    ::System::Void RequestHostAddr_2(::Il2CppList<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoHttpGet = ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpResult* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoHttpGet { static constexpr ::std::uintptr_t rva = 0xB940110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoHttpGet"; using Fn = Fn_DoHttpGet; };
    ::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpResult* DoHttpGet(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_DOHTTPGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpResult* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_DOHTTPGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PackDnsUrl = ::System::String* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_PackDnsUrl { static constexpr ::std::uintptr_t rva = 0xB93FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackDnsUrl"; using Fn = Fn_PackDnsUrl; };
    ::System::String* PackDnsUrl(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PACKDNSURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PACKDNSURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindInCache = ::Il2CppList<::System::String*>* (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>**, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>**, const ::MethodInfo*);
    struct Hook_FindInCache { static constexpr ::std::uintptr_t rva = 0xB93F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindInCache"; using Fn = Fn_FindInCache; };
    ::Il2CppList<::System::String*>* FindInCache(::Il2CppList<::System::String*>* a1, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>** a2, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_FINDINCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>**, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_FINDINCACHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PersistentRefreshedDns = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_PersistentRefreshedDns { static constexpr ::std::uintptr_t rva = 0xB940AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PersistentRefreshedDns"; using Fn = Fn_PersistentRefreshedDns; };
    ::System::Void PersistentRefreshedDns(::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckUseExpiredCache = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_CheckUseExpiredCache { static constexpr ::std::uintptr_t rva = 0xB941200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUseExpiredCache"; using Fn = Fn_CheckUseExpiredCache; };
    ::System::Void CheckUseExpiredCache(::System::String* a1, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CHECKUSEEXPIREDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CHECKUSEEXPIREDCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PersistentRefreshedDns_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PersistentRefreshedDns_2 { static constexpr ::std::uintptr_t rva = 0xB9412A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PersistentRefreshedDns"; using Fn = Fn_PersistentRefreshedDns_2; };
    ::System::Void PersistentRefreshedDns_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNeedRefreshDns = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsNeedRefreshDns { static constexpr ::std::uintptr_t rva = 0xB9417F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedRefreshDns"; using Fn = Fn_IsNeedRefreshDns; };
    ::System::Boolean IsNeedRefreshDns(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_ISNEEDREFRESHDNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_ISNEEDREFRESHDNS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNowTimestampSec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowTimestampSec { static constexpr ::std::uintptr_t rva = 0xB940910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowTimestampSec"; using Fn = Fn_GetNowTimestampSec; };
    ::System::Int64 GetNowTimestampSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPSEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPSEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowTimestampMilliSec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowTimestampMilliSec { static constexpr ::std::uintptr_t rva = 0xB941BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowTimestampMilliSec"; using Fn = Fn_GetNowTimestampMilliSec; };
    ::System::Int64 GetNowTimestampMilliSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPMILLISEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPMILLISEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::HoYoSDKHttpDnsService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB941D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::HoYoSDKHttpDnsService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKHttpDnsService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::HoYoSDKHttpDnsService*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB941E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::HoYoSDKHttpDnsService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoSDKHttpDnsService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TechnicalReportEasy = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel, ::System::Int32, const ::MethodInfo*);
    struct Hook_TechnicalReportEasy { static constexpr ::std::uintptr_t rva = 0xB940020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TechnicalReportEasy"; using Fn = Fn_TechnicalReportEasy; };
    ::System::Void TechnicalReportEasy(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTEASY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTEASY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TechnicalReportHttpDnsFailed = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse*, const ::MethodInfo*);
    struct Hook_TechnicalReportHttpDnsFailed { static constexpr ::std::uintptr_t rva = 0xB942010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TechnicalReportHttpDnsFailed"; using Fn = Fn_TechnicalReportHttpDnsFailed; };
    ::System::Void TechnicalReportHttpDnsFailed(::System::String* a1, ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTHTTPDNSFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTHTTPDNSFAILED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TechnicalReport = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel, ::System::Int32, const ::MethodInfo*);
    struct Hook_TechnicalReport { static constexpr ::std::uintptr_t rva = 0xB941E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TechnicalReport"; using Fn = Fn_TechnicalReport; };
    ::System::Void TechnicalReport(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService__LogLevel, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService) == 0x28, "HoYoSDKHttpDnsService size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService, m_strCustomDnsUrl) == 0x10, "HoYoSDKHttpDnsService.m_strCustomDnsUrl offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService, m_strDnsBatchUrl) == 0x18, "HoYoSDKHttpDnsService.m_strDnsBatchUrl offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService, m_nCacheExpiredInterval) == 0x20, "HoYoSDKHttpDnsService.m_nCacheExpiredInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
