#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x21008980)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2100F710)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x2100F8A0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x2100F8B0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x21008F70)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x2100F8C0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x2100F810)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x2100F8D0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x21008EF0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_ISALLOWEDABSOLUTEURI_OFFSET UNITYSDK_OFFSET(0x2100F8E0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x2100AA10)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2100FBE0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2100FC60)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SETISUSED_OFFSET UNITYSDK_OFFSET(0x21008EE0)
#define SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2100FD00)

namespace System::Net::Http {
namespace offsets {
struct HttpRequestMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3773u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_headers = 0x10u;
    static constexpr ::std::size_t kField_version = 0x18u;
    static constexpr ::std::size_t kField_method = 0x20u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_uri = 0x30u;
    static constexpr ::std::size_t kField_is_used = 0x38u;
    static constexpr ::std::size_t kField_disposed = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21008980u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2100F710u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0x2100F8A0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0x2100F8B0u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x21008F70u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x2100F8C0u;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x2100F810u;
    static constexpr ::std::uintptr_t kRva_get_RequestUri = 0x2100F8D0u;
    static constexpr ::std::uintptr_t kRva_set_RequestUri = 0x21008EF0u;
    static constexpr ::std::uintptr_t kRva_IsAllowedAbsoluteUri = 0x2100F8E0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x2100AA10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2100FBE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2100FC60u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_SetIsUsed = 0x21008EE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2100FD00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpRequestMessage_TypeDefinitionIndex = 3773u;
#pragma pack(push, 1)
class HttpRequestMessage : public ::Il2CppObject {
public:
    ::System::Net::Http::Headers::HttpRequestHeaders* headers; // 0x10
    ::System::Version* version; // 0x18
    ::System::Net::Http::HttpMethod* method; // 0x20
    ::System::Net::Http::HttpContent* m_Content_k_u_BackingField; // 0x28
    ::System::Uri* uri; // 0x30
    ::System::Boolean is_used; // 0x38
    ::System::Boolean disposed; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21008980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Http::HttpMethod* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, ::System::Uri*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2100F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Http::HttpMethod* a1, ::System::Uri* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Content = ::System::Net::Http::HttpContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0x2100F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::Net::Http::HttpContent* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0x2100F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::System::Net::Http::HttpContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Net::Http::Headers::HttpRequestHeaders* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x21008F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::Http::Headers::HttpRequestHeaders* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::HttpRequestHeaders* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Method = ::System::Net::Http::HttpMethod* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x2100F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::Net::Http::HttpMethod* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpMethod* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x2100F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::System::Net::Http::HttpMethod* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestUri { static constexpr ::std::uintptr_t rva = 0x2100F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestUri"; using Fn = Fn_get_RequestUri; };
    ::System::Uri* get_RequestUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_REQUESTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_REQUESTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestUri = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_set_RequestUri { static constexpr ::std::uintptr_t rva = 0x21008EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestUri"; using Fn = Fn_set_RequestUri; };
    ::System::Void set_RequestUri(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_REQUESTURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SET_REQUESTURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowedAbsoluteUri = ::System::Boolean (*)(::System::Uri*, const ::MethodInfo*);
    struct Hook_IsAllowedAbsoluteUri { static constexpr ::std::uintptr_t rva = 0x2100F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowedAbsoluteUri"; using Fn = Fn_IsAllowedAbsoluteUri; };
    static ::System::Boolean IsAllowedAbsoluteUri(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_ISALLOWEDABSOLUTEURI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_ISALLOWEDABSOLUTEURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x2100AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Version* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2100FBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2100FC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetIsUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SetIsUsed { static constexpr ::std::uintptr_t rva = 0x21008EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsUsed"; using Fn = Fn_SetIsUsed; };
    ::System::Boolean SetIsUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SETISUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_SETISUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2100FD00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPREQUESTMESSAGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpRequestMessage) == 0x40, "HttpRequestMessage size mismatch");
static_assert(offsetof(HttpRequestMessage, headers) == 0x10, "HttpRequestMessage.headers offset mismatch");
static_assert(offsetof(HttpRequestMessage, version) == 0x18, "HttpRequestMessage.version offset mismatch");
static_assert(offsetof(HttpRequestMessage, method) == 0x20, "HttpRequestMessage.method offset mismatch");
static_assert(offsetof(HttpRequestMessage, m_Content_k_u_BackingField) == 0x28, "HttpRequestMessage.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(HttpRequestMessage, uri) == 0x30, "HttpRequestMessage.uri offset mismatch");
static_assert(offsetof(HttpRequestMessage, is_used) == 0x38, "HttpRequestMessage.is_used offset mismatch");
static_assert(offsetof(HttpRequestMessage, disposed) == 0x39, "HttpRequestMessage.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
