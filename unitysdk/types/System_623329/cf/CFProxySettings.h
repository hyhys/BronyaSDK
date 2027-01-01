#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFPROXYSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2116BDD0)
#define MONO_NET_CFPROXYSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21168EB0)
#define MONO_NET_CFPROXYSETTINGS_GET_DICTIONARY_OFFSET UNITYSDK_OFFSET(0x2116C3B0)

namespace Mono::Net {
namespace offsets {
struct CFProxySettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesProxyAutoConfigEnable = 0xE3F0u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesHTTPPort = 0xE3F8u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesHTTPEnable = 0xE400u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesProxyAutoConfigJavaScript = 0xE408u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesProxyAutoConfigURLString = 0xE410u;
    static constexpr ::std::uint32_t kStatic_kCFNetworkProxiesHTTPProxy = 0xE418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2116BDD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21168EB0u;
    static constexpr ::std::uintptr_t kRva_get_Dictionary = 0x2116C3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFProxySettings_TypeDefinitionIndex = 2416u;
#pragma pack(push, 1)
class CFProxySettings : public ::Il2CppObject {
public:
    ::Mono::Net::CFDictionary* settings; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigEnable() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE3F0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPPort() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE3F8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPEnable() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE400u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigJavaScript() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE408u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigURLString() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE410u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPProxy() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFProxySettings_TypeDefinitionIndex, 0xE418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2116BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXYSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXYSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::CFDictionary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21168EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::CFDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXYSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::CFDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXYSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Dictionary = ::Mono::Net::CFDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dictionary { static constexpr ::std::uintptr_t rva = 0x2116C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dictionary"; using Fn = Fn_get_Dictionary; };
    ::Mono::Net::CFDictionary* get_Dictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFPROXYSETTINGS_GET_DICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFPROXYSETTINGS_GET_DICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFProxySettings) == 0x18, "CFProxySettings size mismatch");
static_assert(offsetof(CFProxySettings, settings) == 0x10, "CFProxySettings.settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
