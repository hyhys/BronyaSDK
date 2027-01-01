#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/de/DecompressionMethods.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpMessageHandler.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21008540)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_COOKIECONTAINER_OFFSET UNITYSDK_OFFSET(0x21009D20)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_MAXREQUESTCONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x21009D60)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21009D70)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATEWEBREQUEST_OFFSET UNITYSDK_OFFSET(0x21009DD0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATERESPONSEMESSAGE_OFFSET UNITYSDK_OFFSET(0x2100AA50)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_METHODHASBODY_OFFSET UNITYSDK_OFFSET(0x2100AFB0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x2100B0C0)

namespace System::Net::Http {
namespace offsets {
struct HttpClientHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3761u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_credentials = 0x10u;
    static constexpr ::std::size_t kField_connectionGroupName = 0x18u;
    static constexpr ::std::size_t kField_cookieContainer = 0x20u;
    static constexpr ::std::size_t kField_proxy = 0x28u;
    static constexpr ::std::size_t kField_useDefaultCredentials = 0x30u;
    static constexpr ::std::size_t kField_sentRequest = 0x31u;
    static constexpr ::std::size_t kField_allowAutoRedirect = 0x32u;
    static constexpr ::std::size_t kField_disposed = 0x33u;
    static constexpr ::std::size_t kField_preAuthenticate = 0x34u;
    static constexpr ::std::size_t kField_useProxy = 0x35u;
    static constexpr ::std::size_t kField_useCookies = 0x36u;
    static constexpr ::std::size_t kField_maxAutomaticRedirections = 0x38u;
    static constexpr ::std::size_t kField_automaticDecompression = 0x3Cu;
    static constexpr ::std::size_t kField_maxRequestContentBufferSize = 0x40u;
    static constexpr ::std::uint32_t kStatic_groupCounter = 0x135A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21008540u;
    static constexpr ::std::uintptr_t kRva_get_CookieContainer = 0x21009D20u;
    static constexpr ::std::uintptr_t kRva_get_MaxRequestContentBufferSize = 0x21009D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21009D70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CreateWebRequest = 0x21009DD0u;
    static constexpr int kSlot_CreateWebRequest = 7;
    static constexpr ::std::uintptr_t kRva_CreateResponseMessage = 0x2100AA50u;
    static constexpr ::std::uintptr_t kRva_MethodHasBody = 0x2100AFB0u;
    static constexpr ::std::uintptr_t kRva_SendAsync = 0x2100B0C0u;
    static constexpr int kSlot_SendAsync = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpClientHandler_TypeDefinitionIndex = 3761u;
#pragma pack(push, 1)
class HttpClientHandler : public ::System::Net::Http::HttpMessageHandler {
public:
    using u_u_c = ::System::Net::Http::HttpClientHandler__u_u_c;
    using m_SendAsync_d_u_64 = ::System::Net::Http::HttpClientHandler__m_SendAsync_d_u_64;
    ::System::Net::ICredentials* credentials; // 0x10
    ::System::String* connectionGroupName; // 0x18
    ::System::Net::CookieContainer* cookieContainer; // 0x20
    ::System::Net::IWebProxy* proxy; // 0x28
    ::System::Boolean useDefaultCredentials; // 0x30
    ::System::Boolean sentRequest; // 0x31
    ::System::Boolean allowAutoRedirect; // 0x32
    ::System::Boolean disposed; // 0x33
    ::System::Boolean preAuthenticate; // 0x34
    ::System::Boolean useProxy; // 0x35
    ::System::Boolean useCookies; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Int32 maxAutomaticRedirections; // 0x38
    ::System::Net::DecompressionMethods automaticDecompression; // 0x3C
    ::System::Int64 maxRequestContentBufferSize; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_groupCounter() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(HttpClientHandler_TypeDefinitionIndex, 0x135A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21008540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CookieContainer = ::System::Net::CookieContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookieContainer { static constexpr ::std::uintptr_t rva = 0x21009D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookieContainer"; using Fn = Fn_get_CookieContainer; };
    ::System::Net::CookieContainer* get_CookieContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_COOKIECONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_COOKIECONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRequestContentBufferSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRequestContentBufferSize { static constexpr ::std::uintptr_t rva = 0x21009D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRequestContentBufferSize"; using Fn = Fn_get_MaxRequestContentBufferSize; };
    ::System::Int64 get_MaxRequestContentBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_MAXREQUESTCONTENTBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_MAXREQUESTCONTENTBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21009D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateWebRequest = ::System::Net::HttpWebRequest* (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*);
    struct Hook_CreateWebRequest { static constexpr ::std::uintptr_t rva = 0x21009DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateWebRequest"; using Fn = Fn_CreateWebRequest; };
    ::System::Net::HttpWebRequest* CreateWebRequest(::System::Net::Http::HttpRequestMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATEWEBREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest* (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATEWEBREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::HttpWebRequest* CallVirtual_CreateWebRequest(::System::Net::Http::HttpRequestMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::HttpWebRequest*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateResponseMessage = ::System::Net::Http::HttpResponseMessage* (*)(void*, ::System::Net::HttpWebResponse*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CreateResponseMessage { static constexpr ::std::uintptr_t rva = 0x2100AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateResponseMessage"; using Fn = Fn_CreateResponseMessage; };
    ::System::Net::Http::HttpResponseMessage* CreateResponseMessage(::System::Net::HttpWebResponse* a1, ::System::Net::Http::HttpRequestMessage* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATERESPONSEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpResponseMessage* (*)(void*, ::System::Net::HttpWebResponse*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATERESPONSEMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MethodHasBody = ::System::Boolean (*)(::System::Net::Http::HttpMethod*, const ::MethodInfo*);
    struct Hook_MethodHasBody { static constexpr ::std::uintptr_t rva = 0x2100AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MethodHasBody"; using Fn = Fn_MethodHasBody; };
    static ::System::Boolean MethodHasBody(::System::Net::Http::HttpMethod* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_METHODHASBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::Http::HttpMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_METHODHASBODY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendAsync = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SendAsync { static constexpr ::std::uintptr_t rva = 0x2100B0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendAsync"; using Fn = Fn_SendAsync; };
    ::Il2CppObject* SendAsync(::System::Net::Http::HttpRequestMessage* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SENDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SENDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_SendAsync(::System::Net::Http::HttpRequestMessage* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpClientHandler) == 0x48, "HttpClientHandler size mismatch");
static_assert(offsetof(HttpClientHandler, credentials) == 0x10, "HttpClientHandler.credentials offset mismatch");
static_assert(offsetof(HttpClientHandler, connectionGroupName) == 0x18, "HttpClientHandler.connectionGroupName offset mismatch");
static_assert(offsetof(HttpClientHandler, cookieContainer) == 0x20, "HttpClientHandler.cookieContainer offset mismatch");
static_assert(offsetof(HttpClientHandler, proxy) == 0x28, "HttpClientHandler.proxy offset mismatch");
static_assert(offsetof(HttpClientHandler, useDefaultCredentials) == 0x30, "HttpClientHandler.useDefaultCredentials offset mismatch");
static_assert(offsetof(HttpClientHandler, sentRequest) == 0x31, "HttpClientHandler.sentRequest offset mismatch");
static_assert(offsetof(HttpClientHandler, allowAutoRedirect) == 0x32, "HttpClientHandler.allowAutoRedirect offset mismatch");
static_assert(offsetof(HttpClientHandler, disposed) == 0x33, "HttpClientHandler.disposed offset mismatch");
static_assert(offsetof(HttpClientHandler, preAuthenticate) == 0x34, "HttpClientHandler.preAuthenticate offset mismatch");
static_assert(offsetof(HttpClientHandler, useProxy) == 0x35, "HttpClientHandler.useProxy offset mismatch");
static_assert(offsetof(HttpClientHandler, useCookies) == 0x36, "HttpClientHandler.useCookies offset mismatch");
static_assert(offsetof(HttpClientHandler, maxAutomaticRedirections) == 0x38, "HttpClientHandler.maxAutomaticRedirections offset mismatch");
static_assert(offsetof(HttpClientHandler, automaticDecompression) == 0x3C, "HttpClientHandler.automaticDecompression offset mismatch");
static_assert(offsetof(HttpClientHandler, maxRequestContentBufferSize) == 0x40, "HttpClientHandler.maxRequestContentBufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
