#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2116AED0)
#define MONO_NET_CFPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x21167A80)
#define MONO_NET_CFPROXY_CFPROXYTYPETOENUM_OFFSET UNITYSDK_OFFSET(0x2116BA20)
#define MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONJAVASCRIPT_OFFSET UNITYSDK_OFFSET(0x2116A4A0)
#define MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONURL_OFFSET UNITYSDK_OFFSET(0x2116A640)
#define MONO_NET_CFPROXY_GET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0x21169C70)
#define MONO_NET_CFPROXY_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x21169AD0)
#define MONO_NET_CFPROXY_GET_PORT_OFFSET UNITYSDK_OFFSET(0x21169E10)
#define MONO_NET_CFPROXY_GET_PROXYTYPE_OFFSET UNITYSDK_OFFSET(0x21169790)
#define MONO_NET_CFPROXY_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x21169930)

namespace Mono::Net {
namespace offsets {
struct CFProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2415u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::uint32_t kStatic_kCFProxyUsernameKey = 0xE370u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeHTTPS = 0xE378u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeKey = 0xE380u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeAutoConfigurationURL = 0xE388u;
    static constexpr ::std::uint32_t kStatic_kCFProxyAutoConfigurationURLKey = 0xE390u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeFTP = 0xE398u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeHTTP = 0xE3A0u;
    static constexpr ::std::uint32_t kStatic_kCFProxyPortNumberKey = 0xE3A8u;
    static constexpr ::std::uint32_t kStatic_kCFProxyPasswordKey = 0xE3B0u;
    static constexpr ::std::uint32_t kStatic_kCFProxyAutoConfigurationJavaScriptKey = 0xE3B8u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeSOCKS = 0xE3C0u;
    static constexpr ::std::uint32_t kStatic_kCFProxyHostNameKey = 0xE3C8u;
    static constexpr ::std::uint32_t kStatic_kCFProxyTypeAutoConfigurationJavaScript = 0xE3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2116AED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21167A80u;
    static constexpr ::std::uintptr_t kRva_CFProxyTypeToEnum = 0x2116BA20u;
    static constexpr ::std::uintptr_t kRva_get_AutoConfigurationJavaScript = 0x2116A4A0u;
    static constexpr ::std::uintptr_t kRva_get_AutoConfigurationUrl = 0x2116A640u;
    static constexpr ::std::uintptr_t kRva_get_HostName = 0x21169C70u;
    static constexpr ::std::uintptr_t kRva_get_Password = 0x21169AD0u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x21169E10u;
    static constexpr ::std::uintptr_t kRva_get_ProxyType = 0x21169790u;
    static constexpr ::std::uintptr_t kRva_get_Username = 0x21169930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFProxy_TypeDefinitionIndex = 2415u;
#pragma pack(push, 1)
class CFProxy : public ::Il2CppObject {
public:
    ::Mono::Net::CFDictionary* settings; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyUsernameKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE370u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeHTTPS() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE378u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE380u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeAutoConfigurationURL() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE388u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyAutoConfigurationURLKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE390u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeFTP() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE398u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeHTTP() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3A0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyPortNumberKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3A8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyPasswordKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3B0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyAutoConfigurationJavaScriptKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3B8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeSOCKS() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3C0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyHostNameKey() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3C8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFProxyTypeAutoConfigurationJavaScript() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxy_TypeDefinitionIndex, 0xE3D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2116AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::CFDictionary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21167A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::CFDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::CFDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFProxyTypeToEnum = ::Mono::Net::CFProxyType (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFProxyTypeToEnum { static constexpr ::std::uintptr_t rva = 0x2116BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFProxyTypeToEnum"; using Fn = Fn_CFProxyTypeToEnum; };
    static ::Mono::Net::CFProxyType CFProxyTypeToEnum(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_CFPROXYTYPETOENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFProxyType (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_CFPROXYTYPETOENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AutoConfigurationJavaScript = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoConfigurationJavaScript { static constexpr ::std::uintptr_t rva = 0x2116A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoConfigurationJavaScript"; using Fn = Fn_get_AutoConfigurationJavaScript; };
    ::System::IntPtr get_AutoConfigurationJavaScript(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONJAVASCRIPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONJAVASCRIPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoConfigurationUrl = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoConfigurationUrl { static constexpr ::std::uintptr_t rva = 0x2116A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoConfigurationUrl"; using Fn = Fn_get_AutoConfigurationUrl; };
    ::System::IntPtr get_AutoConfigurationUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_AUTOCONFIGURATIONURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HostName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostName { static constexpr ::std::uintptr_t rva = 0x21169C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostName"; using Fn = Fn_get_HostName; };
    ::System::String* get_HostName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_HOSTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_HOSTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Password = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Password { static constexpr ::std::uintptr_t rva = 0x21169AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Password"; using Fn = Fn_get_Password; };
    ::System::String* get_Password(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_PASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_PASSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Port = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x21169E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::Int32 get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProxyType = ::Mono::Net::CFProxyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyType { static constexpr ::std::uintptr_t rva = 0x21169790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyType"; using Fn = Fn_get_ProxyType; };
    ::Mono::Net::CFProxyType get_ProxyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_PROXYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFProxyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_PROXYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Username = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Username { static constexpr ::std::uintptr_t rva = 0x21169930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Username"; using Fn = Fn_get_Username; };
    ::System::String* get_Username(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXY_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXY_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFProxy) == 0x18, "CFProxy size mismatch");
static_assert(offsetof(CFProxy, settings) == 0x10, "CFProxy.settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
