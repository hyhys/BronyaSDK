#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFNETWORK_CFWEBPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x21168F00)
#define MONO_NET_CFNETWORK_CFWEBPROXY_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x21169560)
#define MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURI_OFFSET UNITYSDK_OFFSET(0x21169570)
#define MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURIFROMSCRIPT_OFFSET UNITYSDK_OFFSET(0x2116A030)
#define MONO_NET_CFNETWORK_CFWEBPROXY_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET UNITYSDK_OFFSET(0x2116A130)
#define MONO_NET_CFNETWORK_CFWEBPROXY_SELECTPROXY_OFFSET UNITYSDK_OFFSET(0x2116A080)
#define MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXY_OFFSET UNITYSDK_OFFSET(0x2116A180)
#define MONO_NET_CFNETWORK_CFWEBPROXY_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0x2116A7E0)

namespace Mono::Net {
namespace offsets {
struct CFNetwork__CFWebProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2420u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_credentials = 0x10u;
    static constexpr ::std::size_t kField_userSpecified = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21168F00u;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x21169560u;
    static constexpr int kSlot_get_Credentials = 6;
    static constexpr ::std::uintptr_t kRva_GetProxyUri = 0x21169570u;
    static constexpr ::std::uintptr_t kRva_GetProxyUriFromScript = 0x2116A030u;
    static constexpr ::std::uintptr_t kRva_ExecuteProxyAutoConfigurationURL = 0x2116A130u;
    static constexpr ::std::uintptr_t kRva_SelectProxy = 0x2116A080u;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0x2116A180u;
    static constexpr int kSlot_GetProxy = 4;
    static constexpr ::std::uintptr_t kRva_IsBypassed = 0x2116A7E0u;
    static constexpr int kSlot_IsBypassed = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNetwork__CFWebProxy_TypeDefinitionIndex = 2420u;
#pragma pack(push, 1)
class CFNetwork__CFWebProxy : public ::Il2CppObject {
public:
    ::System::Net::ICredentials* credentials; // 0x10
    ::System::Boolean userSpecified; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21168F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x21169560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetProxyUri = ::System::Uri* (*)(::Mono::Net::CFProxy*, ::System::Net::NetworkCredential**, const ::MethodInfo*);
    struct Hook_GetProxyUri { static constexpr ::std::uintptr_t rva = 0x21169570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyUri"; using Fn = Fn_GetProxyUri; };
    static ::System::Uri* GetProxyUri(::Mono::Net::CFProxy* a1, ::System::Net::NetworkCredential** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::Mono::Net::CFProxy*, ::System::Net::NetworkCredential**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProxyUriFromScript = ::System::Uri* (*)(::System::IntPtr, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*);
    struct Hook_GetProxyUriFromScript { static constexpr ::std::uintptr_t rva = 0x2116A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyUriFromScript"; using Fn = Fn_GetProxyUriFromScript; };
    static ::System::Uri* GetProxyUriFromScript(::System::IntPtr a1, ::System::Uri* a2, ::System::Net::NetworkCredential** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURIFROMSCRIPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::System::IntPtr, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXYURIFROMSCRIPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExecuteProxyAutoConfigurationURL = ::System::Uri* (*)(::System::IntPtr, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*);
    struct Hook_ExecuteProxyAutoConfigurationURL { static constexpr ::std::uintptr_t rva = 0x2116A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteProxyAutoConfigurationURL"; using Fn = Fn_ExecuteProxyAutoConfigurationURL; };
    static ::System::Uri* ExecuteProxyAutoConfigurationURL(::System::IntPtr a1, ::System::Uri* a2, ::System::Net::NetworkCredential** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::System::IntPtr, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SelectProxy = ::System::Uri* (*)(::Il2CppArray<::Mono::Net::CFProxy*>*, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*);
    struct Hook_SelectProxy { static constexpr ::std::uintptr_t rva = 0x2116A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectProxy"; using Fn = Fn_SelectProxy; };
    static ::System::Uri* SelectProxy(::Il2CppArray<::Mono::Net::CFProxy*>* a1, ::System::Uri* a2, ::System::Net::NetworkCredential** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_SELECTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::Il2CppArray<::Mono::Net::CFProxy*>*, ::System::Uri*, ::System::Net::NetworkCredential**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_SELECTPROXY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProxy = ::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0x2116A180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::System::Uri* GetProxy(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Uri* CallVirtual_GetProxy(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsBypassed = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsBypassed { static constexpr ::std::uintptr_t rva = 0x2116A7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBypassed"; using Fn = Fn_IsBypassed; };
    ::System::Boolean IsBypassed(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFWEBPROXY_ISBYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFWEBPROXY_ISBYPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBypassed(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNetwork__CFWebProxy) == 0x20, "CFNetwork__CFWebProxy size mismatch");
static_assert(offsetof(CFNetwork__CFWebProxy, credentials) == 0x10, "CFNetwork__CFWebProxy.credentials offset mismatch");
static_assert(offsetof(CFNetwork__CFWebProxy, userSpecified) == 0x18, "CFNetwork__CFWebProxy.userSpecified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
