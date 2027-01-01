#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ht/HttpStatusCode.h"

#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x2100AEC0)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x210101C0)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x210101D0)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x2100AF70)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_REASONPHRASE_OFFSET UNITYSDK_OFFSET(0x210101E0)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REASONPHRASE_OFFSET UNITYSDK_OFFSET(0x21010200)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REQUESTMESSAGE_OFFSET UNITYSDK_OFFSET(0x21010210)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x21010220)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x21010180)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21010230)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21010270)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x210102F0)
#define SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21010390)

namespace System::Net::Http {
namespace offsets {
struct HttpResponseMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3774u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reasonPhrase = 0x10u;
    static constexpr ::std::size_t kField_m_RequestMessage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_version = 0x28u;
    static constexpr ::std::size_t kField_headers = 0x30u;
    static constexpr ::std::size_t kField_statusCode = 0x38u;
    static constexpr ::std::size_t kField_disposed = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2100AEC0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x210101C0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0x210101D0u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x2100AF70u;
    static constexpr ::std::uintptr_t kRva_get_ReasonPhrase = 0x210101E0u;
    static constexpr ::std::uintptr_t kRva_set_ReasonPhrase = 0x21010200u;
    static constexpr ::std::uintptr_t kRva_set_RequestMessage = 0x21010210u;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0x21010220u;
    static constexpr ::std::uintptr_t kRva_set_StatusCode = 0x21010180u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x21010230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21010270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x210102F0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21010390u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpResponseMessage_TypeDefinitionIndex = 3774u;
#pragma pack(push, 1)
class HttpResponseMessage : public ::Il2CppObject {
public:
    ::System::String* reasonPhrase; // 0x10
    ::System::Net::Http::HttpRequestMessage* m_RequestMessage_k_u_BackingField; // 0x18
    ::System::Net::Http::HttpContent* m_Content_k_u_BackingField; // 0x20
    ::System::Version* version; // 0x28
    ::System::Net::Http::Headers::HttpResponseHeaders* headers; // 0x30
    ::System::Net::HttpStatusCode statusCode; // 0x38
    ::System::Boolean disposed; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2100AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::System::Net::Http::HttpContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x210101C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::Net::Http::HttpContent* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0x210101D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::System::Net::Http::HttpContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Net::Http::Headers::HttpResponseHeaders* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x2100AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::Http::Headers::HttpResponseHeaders* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::HttpResponseHeaders* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReasonPhrase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReasonPhrase { static constexpr ::std::uintptr_t rva = 0x210101E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReasonPhrase"; using Fn = Fn_get_ReasonPhrase; };
    ::System::String* get_ReasonPhrase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_REASONPHRASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_REASONPHRASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReasonPhrase = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ReasonPhrase { static constexpr ::std::uintptr_t rva = 0x21010200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReasonPhrase"; using Fn = Fn_set_ReasonPhrase; };
    ::System::Void set_ReasonPhrase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REASONPHRASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REASONPHRASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_RequestMessage = ::System::Void (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*);
    struct Hook_set_RequestMessage { static constexpr ::std::uintptr_t rva = 0x21010210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestMessage"; using Fn = Fn_set_RequestMessage; };
    ::System::Void set_RequestMessage(::System::Net::Http::HttpRequestMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REQUESTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_REQUESTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatusCode = ::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0x21010220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::System::Net::HttpStatusCode get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpStatusCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusCode = ::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook_set_StatusCode { static constexpr ::std::uintptr_t rva = 0x21010180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusCode"; using Fn = Fn_set_StatusCode; };
    ::System::Void set_StatusCode(::System::Net::HttpStatusCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_STATUSCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_SET_STATUSCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x21010230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Version* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21010270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x210102F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21010390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPRESPONSEMESSAGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpResponseMessage) == 0x40, "HttpResponseMessage size mismatch");
static_assert(offsetof(HttpResponseMessage, reasonPhrase) == 0x10, "HttpResponseMessage.reasonPhrase offset mismatch");
static_assert(offsetof(HttpResponseMessage, m_RequestMessage_k_u_BackingField) == 0x18, "HttpResponseMessage.m_RequestMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(HttpResponseMessage, m_Content_k_u_BackingField) == 0x20, "HttpResponseMessage.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(HttpResponseMessage, version) == 0x28, "HttpResponseMessage.version offset mismatch");
static_assert(offsetof(HttpResponseMessage, headers) == 0x30, "HttpResponseMessage.headers offset mismatch");
static_assert(offsetof(HttpResponseMessage, statusCode) == 0x38, "HttpResponseMessage.statusCode offset mismatch");
static_assert(offsetof(HttpResponseMessage, disposed) == 0x3C, "HttpResponseMessage.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
