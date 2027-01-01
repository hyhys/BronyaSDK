#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GETPROXY_OFFSET UNITYSDK_OFFSET(0x2124FD10)
#define SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0x2124FD30)
#define SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x2124FE20)

namespace System::Net {
namespace offsets {
struct WebRequest__WebProxyWrapperOpaque_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2768u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_webProxy = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0x2124FD10u;
    static constexpr int kSlot_GetProxy = 4;
    static constexpr ::std::uintptr_t kRva_IsBypassed = 0x2124FD30u;
    static constexpr int kSlot_IsBypassed = 5;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x2124FE20u;
    static constexpr int kSlot_get_Credentials = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequest__WebProxyWrapperOpaque_TypeDefinitionIndex = 2768u;
#pragma pack(push, 1)
class WebRequest__WebProxyWrapperOpaque : public ::Il2CppObject {
public:
    ::System::Net::WebProxy* webProxy; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetProxy = ::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0x2124FD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::System::Uri* GetProxy(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Uri* CallVirtual_GetProxy(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsBypassed = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsBypassed { static constexpr ::std::uintptr_t rva = 0x2124FD30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBypassed"; using Fn = Fn_IsBypassed; };
    ::System::Boolean IsBypassed(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_ISBYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_ISBYPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBypassed(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x2124FE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_WEBPROXYWRAPPEROPAQUE_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequest__WebProxyWrapperOpaque) == 0x18, "WebRequest__WebProxyWrapperOpaque size mismatch");
static_assert(offsetof(WebRequest__WebProxyWrapperOpaque, webProxy) == 0x10, "WebRequest__WebProxyWrapperOpaque.webProxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
