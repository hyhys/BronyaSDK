#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpHeaders.h"

#define SYSTEM_NET_HTTP_HEADERS_HTTPRESPONSEHEADERS_CTOR_OFFSET UNITYSDK_OFFSET(0x210002E0)

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpResponseHeaders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210002E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpResponseHeaders_TypeDefinitionIndex = 3799u;
#pragma pack(push, 1)
class HttpResponseHeaders : public ::System::Net::Http::Headers::HttpHeaders {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_HTTPRESPONSEHEADERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_HTTPRESPONSEHEADERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpResponseHeaders) == 0x20, "HttpResponseHeaders size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
