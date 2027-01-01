#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/we/WebRequest__WebProxyWrapperOpaque.h"

#define SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPER_GET_WEBPROXY_OFFSET UNITYSDK_OFFSET(0x2124FD00)

namespace System::Net {
namespace offsets {
struct WebRequest__WebProxyWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_WebProxy = 0x2124FD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequest__WebProxyWrapper_TypeDefinitionIndex = 2769u;
#pragma pack(push, 1)
class WebRequest__WebProxyWrapper : public ::System::Net::WebRequest__WebProxyWrapperOpaque {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_WebProxy = ::System::Net::WebProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebProxy { static constexpr ::std::uintptr_t rva = 0x2124FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebProxy"; using Fn = Fn_get_WebProxy; };
    ::System::Net::WebProxy* get_WebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPER_GET_WEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPER_GET_WEBPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequest__WebProxyWrapper) == 0x18, "WebRequest__WebProxyWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
