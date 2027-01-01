#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpHeaders.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_CTOR_OFFSET UNITYSDK_OFFSET(0x20FFF660)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x20FFF750)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONCLOSE_OFFSET UNITYSDK_OFFSET(0x20FFF770)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONKEEPALIVE_OFFSET UNITYSDK_OFFSET(0x20FFF930)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_EXPECTCONTINUE_OFFSET UNITYSDK_OFFSET(0x20FFFAA0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_HOST_OFFSET UNITYSDK_OFFSET(0x20FFFC40)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODING_OFFSET UNITYSDK_OFFSET(0x20FFFC20)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODINGCHUNKED_OFFSET UNITYSDK_OFFSET(0x20FFFC80)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_ADDHEADERS_OFFSET UNITYSDK_OFFSET(0x20FFFE00)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpRequestHeaders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_expectContinue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FFF660u;
    static constexpr ::std::uintptr_t kRva_get_Connection = 0x20FFF750u;
    static constexpr ::std::uintptr_t kRva_get_ConnectionClose = 0x20FFF770u;
    static constexpr ::std::uintptr_t kRva_get_ConnectionKeepAlive = 0x20FFF930u;
    static constexpr ::std::uintptr_t kRva_get_ExpectContinue = 0x20FFFAA0u;
    static constexpr ::std::uintptr_t kRva_get_Host = 0x20FFFC40u;
    static constexpr ::std::uintptr_t kRva_get_TransferEncoding = 0x20FFFC20u;
    static constexpr ::std::uintptr_t kRva_get_TransferEncodingChunked = 0x20FFFC80u;
    static constexpr ::std::uintptr_t kRva_AddHeaders = 0x20FFFE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpRequestHeaders_TypeDefinitionIndex = 3797u;
#pragma pack(push, 1)
class HttpRequestHeaders : public ::System::Net::Http::Headers::HttpHeaders {
public:
    using u_u_c = ::System::Net::Http::Headers::HttpRequestHeaders__u_u_c;
    ::std::uint8_t expectContinue[0x2]; // 0x20 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FFF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Connection = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connection { static constexpr ::std::uintptr_t rva = 0x20FFF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connection"; using Fn = Fn_get_Connection; };
    ::Il2CppObject* get_Connection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectionClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionClose { static constexpr ::std::uintptr_t rva = 0x20FFF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionClose"; using Fn = Fn_get_ConnectionClose; };
    ::Il2CppObject* get_ConnectionClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectionKeepAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionKeepAlive { static constexpr ::std::uintptr_t rva = 0x20FFF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionKeepAlive"; using Fn = Fn_get_ConnectionKeepAlive; };
    ::System::Boolean get_ConnectionKeepAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONKEEPALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_CONNECTIONKEEPALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpectContinue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectContinue { static constexpr ::std::uintptr_t rva = 0x20FFFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpectContinue"; using Fn = Fn_get_ExpectContinue; };
    ::Il2CppObject* get_ExpectContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_EXPECTCONTINUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_EXPECTCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Host = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Host { static constexpr ::std::uintptr_t rva = 0x20FFFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Host"; using Fn = Fn_get_Host; };
    ::System::String* get_Host(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_HOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_HOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransferEncoding = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferEncoding { static constexpr ::std::uintptr_t rva = 0x20FFFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferEncoding"; using Fn = Fn_get_TransferEncoding; };
    ::Il2CppObject* get_TransferEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransferEncodingChunked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferEncodingChunked { static constexpr ::std::uintptr_t rva = 0x20FFFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferEncodingChunked"; using Fn = Fn_get_TransferEncodingChunked; };
    ::Il2CppObject* get_TransferEncodingChunked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODINGCHUNKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_GET_TRANSFERENCODINGCHUNKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHeaders = ::System::Void (*)(void*, ::System::Net::Http::Headers::HttpRequestHeaders*, const ::MethodInfo*);
    struct Hook_AddHeaders { static constexpr ::std::uintptr_t rva = 0x20FFFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHeaders"; using Fn = Fn_AddHeaders; };
    ::System::Void AddHeaders(::System::Net::Http::Headers::HttpRequestHeaders* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_ADDHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::Headers::HttpRequestHeaders*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS_ADDHEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpRequestHeaders) == 0x28, "HttpRequestHeaders size mismatch");
static_assert(offsetof(HttpRequestHeaders, expectContinue) == 0x20, "HttpRequestHeaders.expectContinue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
