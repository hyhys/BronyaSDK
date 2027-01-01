#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpHeaders.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF9E30)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x20FF9FF0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x20FFA2E0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x20FFA320)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpContentHeaders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3791u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF9E30u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x20FF9FF0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0x20FFA2E0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x20FFA320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpContentHeaders_TypeDefinitionIndex = 3791u;
#pragma pack(push, 1)
class HttpContentHeaders : public ::System::Net::Http::Headers::HttpHeaders {
public:
    ::System::Net::Http::HttpContent* content; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Http::HttpContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentLength = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x20FF9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::Il2CppObject* get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentType = ::System::Net::Http::Headers::MediaTypeHeaderValue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0x20FFA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::System::Net::Http::Headers::MediaTypeHeaderValue* get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::MediaTypeHeaderValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::Net::Http::Headers::MediaTypeHeaderValue*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x20FFA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::Net::Http::Headers::MediaTypeHeaderValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::Headers::MediaTypeHeaderValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPCONTENTHEADERS_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpContentHeaders) == 0x28, "HttpContentHeaders size mismatch");
static_assert(offsetof(HttpContentHeaders, content) == 0x20, "HttpContentHeaders.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
