#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/au/AuthenticationLevel.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/to/TokenImpersonationLevel.h"

#define SYSTEM_NET_WEBREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2124CB50)
#define SYSTEM_NET_WEBREQUEST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2124CB60)
#define SYSTEM_NET_WEBREQUEST_CCTOR_OFFSET UNITYSDK_OFFSET(0x2124E390)
#define SYSTEM_NET_WEBREQUEST_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x2124BFC0)
#define SYSTEM_NET_WEBREQUEST_CREATE_OFFSET UNITYSDK_OFFSET(0x2124C0B0)
#define SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x2123A390)
#define SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x2124C7B0)
#define SYSTEM_NET_WEBREQUEST_GET_PREFIXLIST_OFFSET UNITYSDK_OFFSET(0x2124C470)
#define SYSTEM_NET_WEBREQUEST_POPULATEPREFIXLIST_OFFSET UNITYSDK_OFFSET(0x2124C860)
#define SYSTEM_NET_WEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2124CB70)
#define SYSTEM_NET_WEBREQUEST_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2124CC10)
#define SYSTEM_NET_WEBREQUEST_SET_CACHEPOLICY_OFFSET UNITYSDK_OFFSET(0x2124CC20)
#define SYSTEM_NET_WEBREQUEST_INTERNALSETCACHEPOLICY_OFFSET UNITYSDK_OFFSET(0x2124CC90)
#define SYSTEM_NET_WEBREQUEST_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x2124CD00)
#define SYSTEM_NET_WEBREQUEST_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x2124CD50)
#define SYSTEM_NET_WEBREQUEST_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x2124CDA0)
#define SYSTEM_NET_WEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x2124CDF0)
#define SYSTEM_NET_WEBREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x2124CE40)
#define SYSTEM_NET_WEBREQUEST_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x2124CE90)
#define SYSTEM_NET_WEBREQUEST_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x2124CEE0)
#define SYSTEM_NET_WEBREQUEST_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x2124CF30)
#define SYSTEM_NET_WEBREQUEST_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124CF80)
#define SYSTEM_NET_WEBREQUEST_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124CFD0)
#define SYSTEM_NET_WEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124D020)
#define SYSTEM_NET_WEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124D070)
#define SYSTEM_NET_WEBREQUEST_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x2124D0C0)
#define SYSTEM_NET_WEBREQUEST_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x2124D110)
#define SYSTEM_NET_WEBREQUEST_SET_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x2124D160)
#define SYSTEM_NET_WEBREQUEST_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x2124D1B0)
#define SYSTEM_NET_WEBREQUEST_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x2124D200)
#define SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x2124D250)
#define SYSTEM_NET_WEBREQUEST_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x2124D2A0)
#define SYSTEM_NET_WEBREQUEST_BEGINGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x2124D2F0)
#define SYSTEM_NET_WEBREQUEST_ENDGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x2124D340)
#define SYSTEM_NET_WEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x2124D390)
#define SYSTEM_NET_WEBREQUEST_ENDGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x2124D3E0)
#define SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x2124D430)
#define SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_OFFSET UNITYSDK_OFFSET(0x2124DB00)
#define SYSTEM_NET_WEBREQUEST_SAFECAPTUREIDENITY_OFFSET UNITYSDK_OFFSET(0x2124D9F0)
#define SYSTEM_NET_WEBREQUEST_ABORT_OFFSET UNITYSDK_OFFSET(0x2124E0C0)
#define SYSTEM_NET_WEBREQUEST_GET_CACHEPROTOCOL_OFFSET UNITYSDK_OFFSET(0x2124E110)
#define SYSTEM_NET_WEBREQUEST_SET_CACHEPROTOCOL_OFFSET UNITYSDK_OFFSET(0x2124E120)
#define SYSTEM_NET_WEBREQUEST_GET_INTERNALDEFAULTWEBPROXY_OFFSET UNITYSDK_OFFSET(0x2124E130)
#define SYSTEM_NET_WEBREQUEST_GET_DEFAULTWEBPROXY_OFFSET UNITYSDK_OFFSET(0x2124E330)
#define SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_B_78_0_OFFSET UNITYSDK_OFFSET(0x2124E400)
#define SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_B_79_0_OFFSET UNITYSDK_OFFSET(0x2124E8F0)

namespace System::Net {
namespace offsets {
struct WebRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2766u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachePolicy = 0x18u;
    static constexpr ::std::size_t kField_m_CacheProtocol = 0x20u;
    static constexpr ::std::size_t kField_m_CacheBinding = 0x28u;
    static constexpr ::std::size_t kField_m_ImpersonationLevel = 0x30u;
    static constexpr ::std::size_t kField_m_AuthenticationLevel = 0x34u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x47C00u;
    static constexpr ::std::uint32_t kStatic_s_DefaultWebProxy = 0x47C08u;
    static constexpr ::std::uint32_t kStatic_s_DefaultTimerQueue = 0x47C10u;
    static constexpr ::std::uint32_t kStatic_webRequestCreate = 0x47C18u;
    static constexpr ::std::uint32_t kStatic_s_PrefixList = 0x47C20u;
    static constexpr ::std::uint32_t kStatic_s_DefaultWebProxyInitialized = 0x10670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2124CB50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2124CB60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2124E390u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x2124BFC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2124C0B0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x2123A390u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x2124C7B0u;
    static constexpr ::std::uintptr_t kRva_get_PrefixList = 0x2124C470u;
    static constexpr ::std::uintptr_t kRva_PopulatePrefixList = 0x2124C860u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x2124CB70u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x2124CC10u;
    static constexpr int kSlot_GetObjectData = 7;
    static constexpr ::std::uintptr_t kRva_set_CachePolicy = 0x2124CC20u;
    static constexpr int kSlot_set_CachePolicy = 8;
    static constexpr ::std::uintptr_t kRva_InternalSetCachePolicy = 0x2124CC90u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x2124CD00u;
    static constexpr int kSlot_get_Method = 9;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x2124CD50u;
    static constexpr int kSlot_set_Method = 10;
    static constexpr ::std::uintptr_t kRva_get_RequestUri = 0x2124CDA0u;
    static constexpr int kSlot_get_RequestUri = 11;
    static constexpr ::std::uintptr_t kRva_set_ConnectionGroupName = 0x2124CDF0u;
    static constexpr int kSlot_set_ConnectionGroupName = 12;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x2124CE40u;
    static constexpr int kSlot_get_Headers = 13;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x2124CE90u;
    static constexpr int kSlot_get_ContentLength = 14;
    static constexpr ::std::uintptr_t kRva_set_ContentLength = 0x2124CEE0u;
    static constexpr int kSlot_set_ContentLength = 15;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x2124CF30u;
    static constexpr int kSlot_set_ContentType = 16;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x2124CF80u;
    static constexpr int kSlot_get_Credentials = 17;
    static constexpr ::std::uintptr_t kRva_set_Credentials = 0x2124CFD0u;
    static constexpr int kSlot_set_Credentials = 18;
    static constexpr ::std::uintptr_t kRva_get_UseDefaultCredentials = 0x2124D020u;
    static constexpr int kSlot_get_UseDefaultCredentials = 19;
    static constexpr ::std::uintptr_t kRva_set_UseDefaultCredentials = 0x2124D070u;
    static constexpr int kSlot_set_UseDefaultCredentials = 20;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x2124D0C0u;
    static constexpr int kSlot_get_Proxy = 21;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0x2124D110u;
    static constexpr int kSlot_set_Proxy = 22;
    static constexpr ::std::uintptr_t kRva_set_PreAuthenticate = 0x2124D160u;
    static constexpr int kSlot_set_PreAuthenticate = 23;
    static constexpr ::std::uintptr_t kRva_get_Timeout = 0x2124D1B0u;
    static constexpr int kSlot_get_Timeout = 24;
    static constexpr ::std::uintptr_t kRva_set_Timeout = 0x2124D200u;
    static constexpr int kSlot_set_Timeout = 25;
    static constexpr ::std::uintptr_t kRva_GetRequestStream = 0x2124D250u;
    static constexpr int kSlot_GetRequestStream = 26;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x2124D2A0u;
    static constexpr int kSlot_GetResponse = 27;
    static constexpr ::std::uintptr_t kRva_BeginGetResponse = 0x2124D2F0u;
    static constexpr int kSlot_BeginGetResponse = 28;
    static constexpr ::std::uintptr_t kRva_EndGetResponse = 0x2124D340u;
    static constexpr int kSlot_EndGetResponse = 29;
    static constexpr ::std::uintptr_t kRva_BeginGetRequestStream = 0x2124D390u;
    static constexpr int kSlot_BeginGetRequestStream = 30;
    static constexpr ::std::uintptr_t kRva_EndGetRequestStream = 0x2124D3E0u;
    static constexpr int kSlot_EndGetRequestStream = 31;
    static constexpr ::std::uintptr_t kRva_GetRequestStreamAsync = 0x2124D430u;
    static constexpr int kSlot_GetRequestStreamAsync = 32;
    static constexpr ::std::uintptr_t kRva_GetResponseAsync = 0x2124DB00u;
    static constexpr int kSlot_GetResponseAsync = 33;
    static constexpr ::std::uintptr_t kRva_SafeCaptureIdenity = 0x2124D9F0u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x2124E0C0u;
    static constexpr int kSlot_Abort = 34;
    static constexpr ::std::uintptr_t kRva_get_CacheProtocol = 0x2124E110u;
    static constexpr ::std::uintptr_t kRva_set_CacheProtocol = 0x2124E120u;
    static constexpr ::std::uintptr_t kRva_get_InternalDefaultWebProxy = 0x2124E130u;
    static constexpr ::std::uintptr_t kRva_get_DefaultWebProxy = 0x2124E330u;
    static constexpr ::std::uintptr_t kRva_m_GetRequestStreamAsync_b_u_78_0 = 0x2124E400u;
    static constexpr ::std::uintptr_t kRva_m_GetResponseAsync_b_u_79_0 = 0x2124E8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequest_TypeDefinitionIndex = 2766u;
#pragma pack(push, 1)
class WebRequest : public ::System::MarshalByRefObject {
public:
    using DesignerWebRequestCreate = ::System::Net::WebRequest__DesignerWebRequestCreate;
    using WebProxyWrapperOpaque = ::System::Net::WebRequest__WebProxyWrapperOpaque;
    using WebProxyWrapper = ::System::Net::WebRequest__WebProxyWrapper;
    using u_u_c_u_DisplayClass78_0 = ::System::Net::WebRequest__u_u_c_u_DisplayClass78_0;
    using u_u_c_u_DisplayClass79_0 = ::System::Net::WebRequest__u_u_c_u_DisplayClass79_0;
    ::System::Net::Cache::RequestCachePolicy* m_CachePolicy; // 0x18
    ::System::Net::Cache::RequestCacheProtocol* m_CacheProtocol; // 0x20
    ::System::Net::Cache::RequestCacheBinding* m_CacheBinding; // 0x28
    ::System::Security::Principal::TokenImpersonationLevel m_ImpersonationLevel; // 0x30
    ::System::Net::Security::AuthenticationLevel m_AuthenticationLevel; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x47C00u));
    }
    [[nodiscard]] static ::System::Net::IWebProxy** StaticGet_s_DefaultWebProxy() noexcept {
        return reinterpret_cast<::System::Net::IWebProxy**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x47C08u));
    }
    [[nodiscard]] static ::System::Net::TimerThread__Queue** StaticGet_s_DefaultTimerQueue() noexcept {
        return reinterpret_cast<::System::Net::TimerThread__Queue**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x47C10u));
    }
    [[nodiscard]] static ::System::Net::WebRequest__DesignerWebRequestCreate** StaticGet_webRequestCreate() noexcept {
        return reinterpret_cast<::System::Net::WebRequest__DesignerWebRequestCreate**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x47C18u));
    }
    [[nodiscard]] static ::System::Collections::ArrayList** StaticGet_s_PrefixList() noexcept {
        return reinterpret_cast<::System::Collections::ArrayList**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x47C20u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_DefaultWebProxyInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(WebRequest_TypeDefinitionIndex, 0x10670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2124CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2124CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2124E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x2124BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::System::Net::WebRequest* (*)(::System::Uri*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2124C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Net::WebRequest* Create(::System::Uri* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebRequest* (*)(::System::Uri*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::System::Net::WebRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x2123A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::Net::WebRequest* Create_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::System::Net::WebRequest* (*)(::System::Uri*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x2124C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::System::Net::WebRequest* Create_3(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebRequest* (*)(::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PrefixList = ::System::Collections::ArrayList* (*)(const ::MethodInfo*);
    struct Hook_get_PrefixList { static constexpr ::std::uintptr_t rva = 0x2124C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefixList"; using Fn = Fn_get_PrefixList; };
    static ::System::Collections::ArrayList* get_PrefixList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_PREFIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_PREFIXLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PopulatePrefixList = ::System::Collections::ArrayList* (*)(const ::MethodInfo*);
    struct Hook_PopulatePrefixList { static constexpr ::std::uintptr_t rva = 0x2124C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulatePrefixList"; using Fn = Fn_PopulatePrefixList; };
    static ::System::Collections::ArrayList* PopulatePrefixList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_POPULATEPREFIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_POPULATEPREFIXLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2124CB70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2124CC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_set_CachePolicy = ::System::Void (*)(void*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_set_CachePolicy { static constexpr ::std::uintptr_t rva = 0x2124CC20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_CachePolicy"; using Fn = Fn_set_CachePolicy; };
    ::System::Void set_CachePolicy(::System::Net::Cache::RequestCachePolicy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CACHEPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CACHEPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CachePolicy(::System::Net::Cache::RequestCachePolicy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_InternalSetCachePolicy = ::System::Void (*)(void*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_InternalSetCachePolicy { static constexpr ::std::uintptr_t rva = 0x2124CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetCachePolicy"; using Fn = Fn_InternalSetCachePolicy; };
    ::System::Void InternalSetCachePolicy(::System::Net::Cache::RequestCachePolicy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_INTERNALSETCACHEPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_INTERNALSETCACHEPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Method = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x2124CD00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::String* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Method() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x2124CD50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Method(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_RequestUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestUri { static constexpr ::std::uintptr_t rva = 0x2124CDA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RequestUri"; using Fn = Fn_get_RequestUri; };
    ::System::Uri* get_RequestUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_REQUESTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_REQUESTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_RequestUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ConnectionGroupName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectionGroupName { static constexpr ::std::uintptr_t rva = 0x2124CDF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_ConnectionGroupName"; using Fn = Fn_set_ConnectionGroupName; };
    ::System::Void set_ConnectionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ConnectionGroupName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x2124CE40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x2124CE90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength { static constexpr ::std::uintptr_t rva = 0x2124CEE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_ContentLength"; using Fn = Fn_set_ContentLength; };
    ::System::Void set_ContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x2124CF30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentType(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x2124CF80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_Credentials = ::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_set_Credentials { static constexpr ::std::uintptr_t rva = 0x2124CFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_Credentials"; using Fn = Fn_set_Credentials; };
    ::System::Void set_Credentials(::System::Net::ICredentials* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Credentials(::System::Net::ICredentials* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_UseDefaultCredentials = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x2124D020u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_UseDefaultCredentials"; using Fn = Fn_get_UseDefaultCredentials; };
    ::System::Boolean get_UseDefaultCredentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseDefaultCredentials() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_UseDefaultCredentials = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x2124D070u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_UseDefaultCredentials"; using Fn = Fn_set_UseDefaultCredentials; };
    ::System::Void set_UseDefaultCredentials(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseDefaultCredentials(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_Proxy = ::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x2124D0C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::System::Net::IWebProxy* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::IWebProxy* CallVirtual_get_Proxy() {
        return ::unitysdk::invoke_virtual<::System::Net::IWebProxy*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0x2124D110u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::System::Net::IWebProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Proxy(::System::Net::IWebProxy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_set_PreAuthenticate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x2124D160u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_PreAuthenticate"; using Fn = Fn_set_PreAuthenticate; };
    ::System::Void set_PreAuthenticate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_PREAUTHENTICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_PREAUTHENTICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreAuthenticate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_Timeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timeout { static constexpr ::std::uintptr_t rva = 0x2124D1B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Timeout"; using Fn = Fn_get_Timeout; };
    ::System::Int32 get_Timeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_TIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Timeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_Timeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Timeout { static constexpr ::std::uintptr_t rva = 0x2124D200u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_Timeout"; using Fn = Fn_set_Timeout; };
    ::System::Void set_Timeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Timeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetRequestStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestStream { static constexpr ::std::uintptr_t rva = 0x2124D250u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetRequestStream"; using Fn = Fn_GetRequestStream; };
    ::System::IO::Stream* GetRequestStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetRequestStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetResponse = ::System::Net::WebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x2124D2A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    ::System::Net::WebResponse* GetResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_GetResponse() {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_BeginGetResponse = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetResponse { static constexpr ::std::uintptr_t rva = 0x2124D2F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "BeginGetResponse"; using Fn = Fn_BeginGetResponse; };
    ::System::IAsyncResult* BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_BEGINGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_BEGINGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_EndGetResponse = ::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetResponse { static constexpr ::std::uintptr_t rva = 0x2124D340u; static constexpr int slot = 29; static constexpr ::std::string_view name = "EndGetResponse"; using Fn = Fn_EndGetResponse; };
    ::System::Net::WebResponse* EndGetResponse(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_ENDGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_ENDGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_EndGetResponse(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_BeginGetRequestStream = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetRequestStream { static constexpr ::std::uintptr_t rva = 0x2124D390u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BeginGetRequestStream"; using Fn = Fn_BeginGetRequestStream; };
    ::System::IAsyncResult* BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_EndGetRequestStream = ::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetRequestStream { static constexpr ::std::uintptr_t rva = 0x2124D3E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EndGetRequestStream"; using Fn = Fn_EndGetRequestStream; };
    ::System::IO::Stream* EndGetRequestStream(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_ENDGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_ENDGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_EndGetRequestStream(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetRequestStreamAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestStreamAsync { static constexpr ::std::uintptr_t rva = 0x2124D430u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetRequestStreamAsync"; using Fn = Fn_GetRequestStreamAsync; };
    ::Il2CppObject* GetRequestStreamAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRequestStreamAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetResponseAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseAsync { static constexpr ::std::uintptr_t rva = 0x2124DB00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetResponseAsync"; using Fn = Fn_GetResponseAsync; };
    ::Il2CppObject* GetResponseAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetResponseAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_SafeCaptureIdenity = ::System::Security::Principal::WindowsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_SafeCaptureIdenity { static constexpr ::std::uintptr_t rva = 0x2124D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeCaptureIdenity"; using Fn = Fn_SafeCaptureIdenity; };
    ::System::Security::Principal::WindowsIdentity* SafeCaptureIdenity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SAFECAPTUREIDENITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Principal::WindowsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SAFECAPTUREIDENITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Abort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x2124E0C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_ABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Abort() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_CacheProtocol = ::System::Net::Cache::RequestCacheProtocol* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheProtocol { static constexpr ::std::uintptr_t rva = 0x2124E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheProtocol"; using Fn = Fn_get_CacheProtocol; };
    ::System::Net::Cache::RequestCacheProtocol* get_CacheProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_CACHEPROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cache::RequestCacheProtocol* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_CACHEPROTOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheProtocol = ::System::Void (*)(void*, ::System::Net::Cache::RequestCacheProtocol*, const ::MethodInfo*);
    struct Hook_set_CacheProtocol { static constexpr ::std::uintptr_t rva = 0x2124E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheProtocol"; using Fn = Fn_set_CacheProtocol; };
    ::System::Void set_CacheProtocol(::System::Net::Cache::RequestCacheProtocol* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_SET_CACHEPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Cache::RequestCacheProtocol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_SET_CACHEPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalDefaultWebProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_get_InternalDefaultWebProxy { static constexpr ::std::uintptr_t rva = 0x2124E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalDefaultWebProxy"; using Fn = Fn_get_InternalDefaultWebProxy; };
    static ::System::Net::IWebProxy* get_InternalDefaultWebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_INTERNALDEFAULTWEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_INTERNALDEFAULTWEBPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultWebProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultWebProxy { static constexpr ::std::uintptr_t rva = 0x2124E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultWebProxy"; using Fn = Fn_get_DefaultWebProxy; };
    static ::System::Net::IWebProxy* get_DefaultWebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GET_DEFAULTWEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GET_DEFAULTWEBPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetRequestStreamAsync_b_u_78_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRequestStreamAsync_b_u_78_0 { static constexpr ::std::uintptr_t rva = 0x2124E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRequestStreamAsync>b__78_0"; using Fn = Fn_m_GetRequestStreamAsync_b_u_78_0; };
    ::Il2CppObject* m_GetRequestStreamAsync_b_u_78_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_B_78_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETREQUESTSTREAMASYNC_B_78_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResponseAsync_b_u_79_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetResponseAsync_b_u_79_0 { static constexpr ::std::uintptr_t rva = 0x2124E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResponseAsync>b__79_0"; using Fn = Fn_m_GetResponseAsync_b_u_79_0; };
    ::Il2CppObject* m_GetResponseAsync_b_u_79_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_B_79_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_GETRESPONSEASYNC_B_79_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequest) == 0x38, "WebRequest size mismatch");
static_assert(offsetof(WebRequest, m_CachePolicy) == 0x18, "WebRequest.m_CachePolicy offset mismatch");
static_assert(offsetof(WebRequest, m_CacheProtocol) == 0x20, "WebRequest.m_CacheProtocol offset mismatch");
static_assert(offsetof(WebRequest, m_CacheBinding) == 0x28, "WebRequest.m_CacheBinding offset mismatch");
static_assert(offsetof(WebRequest, m_ImpersonationLevel) == 0x30, "WebRequest.m_ImpersonationLevel offset mismatch");
static_assert(offsetof(WebRequest, m_AuthenticationLevel) == 0x34, "WebRequest.m_AuthenticationLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
