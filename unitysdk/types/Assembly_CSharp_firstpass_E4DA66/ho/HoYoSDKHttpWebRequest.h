#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xB94E2E0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0xB94D740)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0xB94DB50)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SKIPBOXSWITCH_OFFSET UNITYSDK_OFFSET(0xB94DBC0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEHEADERS_OFFSET UNITYSDK_OFFSET(0xB94DBD0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEEXTRAOPTIONS_OFFSET UNITYSDK_OFFSET(0xB94DEE0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEBODY_OFFSET UNITYSDK_OFFSET(0xB94E030)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_INITENV_OFFSET UNITYSDK_OFFSET(0xB94E1A0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CREATEHTTPREUQUEST_OFFSET UNITYSDK_OFFSET(0xB94E200)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94E300)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94E310)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94E320)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0xB94E330)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xB94E340)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xB94E350)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xB94E360)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xB94E370)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0xB94E380)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0xB94E390)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xB94E3A0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xB94E3B0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xB94E3C0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xB94E3D0)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48574u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Headers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_requestStream = 0x20u;
    static constexpr ::std::size_t kField_m_Method_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ServicePoint_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_strUrl = 0x38u;
    static constexpr ::std::size_t kField_m_Timeout_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ReadWriteTimeout_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ContentLength_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_bIsSkipBox = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_bIsInit = 0x15380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94E2E0u;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0xB94D740u;
    static constexpr ::std::uintptr_t kRva_GetRequestStream = 0xB94DB50u;
    static constexpr ::std::uintptr_t kRva_SkipBoxSwitch = 0xB94DBC0u;
    static constexpr ::std::uintptr_t kRva_GenerateHeaders = 0xB94DBD0u;
    static constexpr ::std::uintptr_t kRva_GenerateExtraOptions = 0xB94DEE0u;
    static constexpr ::std::uintptr_t kRva_GenerateBody = 0xB94E030u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xB94E1A0u;
    static constexpr ::std::uintptr_t kRva_CreateHttpReuquest = 0xB94E200u;
    static constexpr ::std::uintptr_t kRva_get_Timeout = 0xB94E300u;
    static constexpr ::std::uintptr_t kRva_set_Timeout = 0xB94E310u;
    static constexpr ::std::uintptr_t kRva_get_ReadWriteTimeout = 0xB94E320u;
    static constexpr ::std::uintptr_t kRva_set_ReadWriteTimeout = 0xB94E330u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0xB94E340u;
    static constexpr ::std::uintptr_t kRva_set_Method = 0xB94E350u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0xB94E360u;
    static constexpr ::std::uintptr_t kRva_set_Headers = 0xB94E370u;
    static constexpr ::std::uintptr_t kRva_get_ServicePoint = 0xB94E380u;
    static constexpr ::std::uintptr_t kRva_set_ServicePoint = 0xB94E390u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0xB94E3A0u;
    static constexpr ::std::uintptr_t kRva_set_ContentLength = 0xB94E3B0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0xB94E3C0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0xB94E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebRequest_TypeDefinitionIndex = 48574u;
#pragma pack(push, 1)
class HoYoSDKHttpWebRequest : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1;
    using u_u_c_u_DisplayClass0_2 = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2;
    ::System::Net::WebHeaderCollection* m_Headers_k_u_BackingField; // 0x10
    ::System::String* m_ContentType_k_u_BackingField; // 0x18
    ::System::IO::Stream* m_requestStream; // 0x20
    ::System::String* m_Method_k_u_BackingField; // 0x28
    ::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint* m_ServicePoint_k_u_BackingField; // 0x30
    ::System::String* m_strUrl; // 0x38
    ::System::Int32 m_Timeout_k_u_BackingField; // 0x40
    ::System::Int32 m_ReadWriteTimeout_k_u_BackingField; // 0x44
    ::System::Int64 m_ContentLength_k_u_BackingField; // 0x48
    ::System::Boolean m_bIsSkipBox; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_bIsInit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKHttpWebRequest_TypeDefinitionIndex, 0x15380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResponse = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0xB94D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse* GetResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequestStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestStream { static constexpr ::std::uintptr_t rva = 0xB94DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestStream"; using Fn = Fn_GetRequestStream; };
    ::System::IO::Stream* GetRequestStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipBoxSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SkipBoxSwitch { static constexpr ::std::uintptr_t rva = 0xB94DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipBoxSwitch"; using Fn = Fn_SkipBoxSwitch; };
    ::System::Void SkipBoxSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SKIPBOXSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SKIPBOXSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateHeaders { static constexpr ::std::uintptr_t rva = 0xB94DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHeaders"; using Fn = Fn_GenerateHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GenerateHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateExtraOptions = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateExtraOptions { static constexpr ::std::uintptr_t rva = 0xB94DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateExtraOptions"; using Fn = Fn_GenerateExtraOptions; };
    ::System::String* GenerateExtraOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEEXTRAOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEEXTRAOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateBody = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateBody { static constexpr ::std::uintptr_t rva = 0xB94E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBody"; using Fn = Fn_GenerateBody; };
    ::Il2CppArray<::System::Byte>* GenerateBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GENERATEBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xB94E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    static ::System::Void InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_INITENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateHttpReuquest = ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateHttpReuquest { static constexpr ::std::uintptr_t rva = 0xB94E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHttpReuquest"; using Fn = Fn_CreateHttpReuquest; };
    static ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest* CreateHttpReuquest(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CREATEHTTPREUQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_CREATEHTTPREUQUEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Timeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timeout { static constexpr ::std::uintptr_t rva = 0xB94E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Timeout"; using Fn = Fn_get_Timeout; };
    ::System::Int32 get_Timeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_TIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Timeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Timeout { static constexpr ::std::uintptr_t rva = 0xB94E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Timeout"; using Fn = Fn_set_Timeout; };
    ::System::Void set_Timeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadWriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadWriteTimeout { static constexpr ::std::uintptr_t rva = 0xB94E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadWriteTimeout"; using Fn = Fn_get_ReadWriteTimeout; };
    ::System::Int32 get_ReadWriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadWriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadWriteTimeout { static constexpr ::std::uintptr_t rva = 0xB94E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadWriteTimeout"; using Fn = Fn_set_ReadWriteTimeout; };
    ::System::Void set_ReadWriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Method = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0xB94E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::String* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0xB94E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0xB94E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Headers = ::System::Void (*)(void*, ::System::Net::WebHeaderCollection*, const ::MethodInfo*);
    struct Hook_set_Headers { static constexpr ::std::uintptr_t rva = 0xB94E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Headers"; using Fn = Fn_set_Headers; };
    ::System::Void set_Headers(::System::Net::WebHeaderCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_HEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebHeaderCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_HEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServicePoint = ::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServicePoint { static constexpr ::std::uintptr_t rva = 0xB94E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServicePoint"; using Fn = Fn_get_ServicePoint; };
    ::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint* get_ServicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServicePoint = ::System::Void (*)(void*, ::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint*, const ::MethodInfo*);
    struct Hook_set_ServicePoint { static constexpr ::std::uintptr_t rva = 0xB94E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServicePoint"; using Fn = Fn_set_ServicePoint; };
    ::System::Void set_ServicePoint(::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_SERVICEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HttpDns::HoYoSDKServicePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_SERVICEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0xB94E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength { static constexpr ::std::uintptr_t rva = 0xB94E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentLength"; using Fn = Fn_set_ContentLength; };
    ::System::Void set_ContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0xB94E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::System::String* get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0xB94E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebRequest) == 0x58, "HoYoSDKHttpWebRequest size mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_Headers_k_u_BackingField) == 0x10, "HoYoSDKHttpWebRequest.m_Headers_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_ContentType_k_u_BackingField) == 0x18, "HoYoSDKHttpWebRequest.m_ContentType_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_requestStream) == 0x20, "HoYoSDKHttpWebRequest.m_requestStream offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_Method_k_u_BackingField) == 0x28, "HoYoSDKHttpWebRequest.m_Method_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_ServicePoint_k_u_BackingField) == 0x30, "HoYoSDKHttpWebRequest.m_ServicePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_strUrl) == 0x38, "HoYoSDKHttpWebRequest.m_strUrl offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_Timeout_k_u_BackingField) == 0x40, "HoYoSDKHttpWebRequest.m_Timeout_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_ReadWriteTimeout_k_u_BackingField) == 0x44, "HoYoSDKHttpWebRequest.m_ReadWriteTimeout_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_ContentLength_k_u_BackingField) == 0x48, "HoYoSDKHttpWebRequest.m_ContentLength_k_u_BackingField offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest, m_bIsSkipBox) == 0x50, "HoYoSDKHttpWebRequest.m_bIsSkipBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
