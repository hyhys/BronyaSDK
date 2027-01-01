#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFNETWORK_CCTOR_OFFSET UNITYSDK_OFFSET(0x21168F10)
#define MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTSEQUENTIAL_OFFSET UNITYSDK_OFFSET(0x21166820)
#define MONO_NET_CFNETWORK_CFNETWORKEXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET UNITYSDK_OFFSET(0x211668B0)
#define MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTTHREAD_OFFSET UNITYSDK_OFFSET(0x21166950)
#define MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET UNITYSDK_OFFSET(0x21167070)
#define MONO_NET_CFNETWORK_COPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET UNITYSDK_OFFSET(0x211675A0)
#define MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET UNITYSDK_OFFSET(0x21167630)
#define MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET_2 UNITYSDK_OFFSET(0x21167B70)
#define MONO_NET_CFNETWORK_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET UNITYSDK_OFFSET(0x21167E40)
#define MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORURL_OFFSET UNITYSDK_OFFSET(0x21168690)
#define MONO_NET_CFNETWORK_COPYPROXIESFORURL_OFFSET UNITYSDK_OFFSET(0x21168720)
#define MONO_NET_CFNETWORK_GETPROXIESFORURL_OFFSET UNITYSDK_OFFSET(0x21168850)
#define MONO_NET_CFNETWORK_GETPROXIESFORURI_OFFSET UNITYSDK_OFFSET(0x21168D50)
#define MONO_NET_CFNETWORK_CFNETWORKCOPYSYSTEMPROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0x21168E30)
#define MONO_NET_CFNETWORK_GETSYSTEMPROXYSETTINGS_OFFSET UNITYSDK_OFFSET(0x21168C40)
#define MONO_NET_CFNETWORK_GETDEFAULTPROXY_OFFSET UNITYSDK_OFFSET(0x21168EC0)

namespace Mono::Net {
namespace offsets {
struct CFNetwork_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_lock_obj = 0x3CE90u;
    static constexpr ::std::uint32_t kStatic_proxy_event = 0x3CE98u;
    static constexpr ::std::uint32_t kStatic_get_proxy_queue = 0x3CEA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21168F10u;
    static constexpr ::std::uintptr_t kRva_CFNetworkCopyProxiesForAutoConfigurationScriptSequential = 0x21166820u;
    static constexpr ::std::uintptr_t kRva_CFNetworkExecuteProxyAutoConfigurationURL = 0x211668B0u;
    static constexpr ::std::uintptr_t kRva_CFNetworkCopyProxiesForAutoConfigurationScriptThread = 0x21166950u;
    static constexpr ::std::uintptr_t kRva_CFNetworkCopyProxiesForAutoConfigurationScript = 0x21167070u;
    static constexpr ::std::uintptr_t kRva_CopyProxiesForAutoConfigurationScript = 0x211675A0u;
    static constexpr ::std::uintptr_t kRva_GetProxiesForAutoConfigurationScript = 0x21167630u;
    static constexpr ::std::uintptr_t kRva_GetProxiesForAutoConfigurationScript_2 = 0x21167B70u;
    static constexpr ::std::uintptr_t kRva_ExecuteProxyAutoConfigurationURL = 0x21167E40u;
    static constexpr ::std::uintptr_t kRva_CFNetworkCopyProxiesForURL = 0x21168690u;
    static constexpr ::std::uintptr_t kRva_CopyProxiesForURL = 0x21168720u;
    static constexpr ::std::uintptr_t kRva_GetProxiesForURL = 0x21168850u;
    static constexpr ::std::uintptr_t kRva_GetProxiesForUri = 0x21168D50u;
    static constexpr ::std::uintptr_t kRva_CFNetworkCopySystemProxySettings = 0x21168E30u;
    static constexpr ::std::uintptr_t kRva_GetSystemProxySettings = 0x21168C40u;
    static constexpr ::std::uintptr_t kRva_GetDefaultProxy = 0x21168EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNetwork_TypeDefinitionIndex = 2417u;
#pragma pack(push, 1)
class CFNetwork : public ::Il2CppObject {
public:
    using GetProxyData = ::Mono::Net::CFNetwork__GetProxyData;
    using CFProxyAutoConfigurationResultCallback = ::Mono::Net::CFNetwork__CFProxyAutoConfigurationResultCallback;
    using CFWebProxy = ::Mono::Net::CFNetwork__CFWebProxy;
    using u_u_c_u_DisplayClass13_0 = ::Mono::Net::CFNetwork__u_u_c_u_DisplayClass13_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_lock_obj() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFNetwork_TypeDefinitionIndex, 0x3CE90u));
    }
    [[nodiscard]] static ::System::Threading::AutoResetEvent** StaticGet_proxy_event() noexcept {
        return reinterpret_cast<::System::Threading::AutoResetEvent**>(::Il2CppClass::GetStaticFieldFromIndex(CFNetwork_TypeDefinitionIndex, 0x3CE98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_get_proxy_queue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFNetwork_TypeDefinitionIndex, 0x3CEA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21168F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CFNetworkCopyProxiesForAutoConfigurationScriptSequential = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_CFNetworkCopyProxiesForAutoConfigurationScriptSequential { static constexpr ::std::uintptr_t rva = 0x21166820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkCopyProxiesForAutoConfigurationScriptSequential"; using Fn = Fn_CFNetworkCopyProxiesForAutoConfigurationScriptSequential; };
    static ::System::IntPtr CFNetworkCopyProxiesForAutoConfigurationScriptSequential(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTSEQUENTIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTSEQUENTIAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFNetworkExecuteProxyAutoConfigurationURL = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Mono::Net::CFNetwork__CFProxyAutoConfigurationResultCallback*, ::Mono::Net::CFStreamClientContext*, const ::MethodInfo*);
    struct Hook_CFNetworkExecuteProxyAutoConfigurationURL { static constexpr ::std::uintptr_t rva = 0x211668B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkExecuteProxyAutoConfigurationURL"; using Fn = Fn_CFNetworkExecuteProxyAutoConfigurationURL; };
    static ::System::IntPtr CFNetworkExecuteProxyAutoConfigurationURL(::System::IntPtr a1, ::System::IntPtr a2, ::Mono::Net::CFNetwork__CFProxyAutoConfigurationResultCallback* a3, ::Mono::Net::CFStreamClientContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKEXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Mono::Net::CFNetwork__CFProxyAutoConfigurationResultCallback*, ::Mono::Net::CFStreamClientContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKEXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFNetworkCopyProxiesForAutoConfigurationScriptThread = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CFNetworkCopyProxiesForAutoConfigurationScriptThread { static constexpr ::std::uintptr_t rva = 0x21166950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkCopyProxiesForAutoConfigurationScriptThread"; using Fn = Fn_CFNetworkCopyProxiesForAutoConfigurationScriptThread; };
    static ::System::Void CFNetworkCopyProxiesForAutoConfigurationScriptThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPTTHREAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CFNetworkCopyProxiesForAutoConfigurationScript = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_CFNetworkCopyProxiesForAutoConfigurationScript { static constexpr ::std::uintptr_t rva = 0x21167070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkCopyProxiesForAutoConfigurationScript"; using Fn = Fn_CFNetworkCopyProxiesForAutoConfigurationScript; };
    static ::System::IntPtr CFNetworkCopyProxiesForAutoConfigurationScript(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyProxiesForAutoConfigurationScript = ::Mono::Net::CFArray* (*)(::System::IntPtr, ::Mono::Net::CFUrl*, const ::MethodInfo*);
    struct Hook_CopyProxiesForAutoConfigurationScript { static constexpr ::std::uintptr_t rva = 0x211675A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyProxiesForAutoConfigurationScript"; using Fn = Fn_CopyProxiesForAutoConfigurationScript; };
    static ::Mono::Net::CFArray* CopyProxiesForAutoConfigurationScript(::System::IntPtr a1, ::Mono::Net::CFUrl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_COPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFArray* (*)(::System::IntPtr, ::Mono::Net::CFUrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_COPYPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProxiesForAutoConfigurationScript = ::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::Mono::Net::CFUrl*, const ::MethodInfo*);
    struct Hook_GetProxiesForAutoConfigurationScript { static constexpr ::std::uintptr_t rva = 0x21167630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxiesForAutoConfigurationScript"; using Fn = Fn_GetProxiesForAutoConfigurationScript; };
    static ::Il2CppArray<::Mono::Net::CFProxy*>* GetProxiesForAutoConfigurationScript(::System::IntPtr a1, ::Mono::Net::CFUrl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::Mono::Net::CFUrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProxiesForAutoConfigurationScript_2 = ::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetProxiesForAutoConfigurationScript_2 { static constexpr ::std::uintptr_t rva = 0x21167B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxiesForAutoConfigurationScript"; using Fn = Fn_GetProxiesForAutoConfigurationScript_2; };
    static ::Il2CppArray<::Mono::Net::CFProxy*>* GetProxiesForAutoConfigurationScript_2(::System::IntPtr a1, ::System::Uri* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXIESFORAUTOCONFIGURATIONSCRIPT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteProxyAutoConfigurationURL = ::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::System::Uri*, const ::MethodInfo*);
    struct Hook_ExecuteProxyAutoConfigurationURL { static constexpr ::std::uintptr_t rva = 0x21167E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteProxyAutoConfigurationURL"; using Fn = Fn_ExecuteProxyAutoConfigurationURL; };
    static ::Il2CppArray<::Mono::Net::CFProxy*>* ExecuteProxyAutoConfigurationURL(::System::IntPtr a1, ::System::Uri* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::IntPtr, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_EXECUTEPROXYAUTOCONFIGURATIONURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CFNetworkCopyProxiesForURL = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFNetworkCopyProxiesForURL { static constexpr ::std::uintptr_t rva = 0x21168690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkCopyProxiesForURL"; using Fn = Fn_CFNetworkCopyProxiesForURL; };
    static ::System::IntPtr CFNetworkCopyProxiesForURL(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKCOPYPROXIESFORURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyProxiesForURL = ::Mono::Net::CFArray* (*)(::Mono::Net::CFUrl*, ::Mono::Net::CFDictionary*, const ::MethodInfo*);
    struct Hook_CopyProxiesForURL { static constexpr ::std::uintptr_t rva = 0x21168720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyProxiesForURL"; using Fn = Fn_CopyProxiesForURL; };
    static ::Mono::Net::CFArray* CopyProxiesForURL(::Mono::Net::CFUrl* a1, ::Mono::Net::CFDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_COPYPROXIESFORURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFArray* (*)(::Mono::Net::CFUrl*, ::Mono::Net::CFDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_COPYPROXIESFORURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProxiesForURL = ::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::Mono::Net::CFUrl*, ::Mono::Net::CFProxySettings*, const ::MethodInfo*);
    struct Hook_GetProxiesForURL { static constexpr ::std::uintptr_t rva = 0x21168850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxiesForURL"; using Fn = Fn_GetProxiesForURL; };
    static ::Il2CppArray<::Mono::Net::CFProxy*>* GetProxiesForURL(::Mono::Net::CFUrl* a1, ::Mono::Net::CFProxySettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXIESFORURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::Mono::Net::CFUrl*, ::Mono::Net::CFProxySettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXIESFORURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProxiesForUri = ::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::Uri*, ::Mono::Net::CFProxySettings*, const ::MethodInfo*);
    struct Hook_GetProxiesForUri { static constexpr ::std::uintptr_t rva = 0x21168D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxiesForUri"; using Fn = Fn_GetProxiesForUri; };
    static ::Il2CppArray<::Mono::Net::CFProxy*>* GetProxiesForUri(::System::Uri* a1, ::Mono::Net::CFProxySettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETPROXIESFORURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Net::CFProxy*>* (*)(::System::Uri*, ::Mono::Net::CFProxySettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETPROXIESFORURI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CFNetworkCopySystemProxySettings = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_CFNetworkCopySystemProxySettings { static constexpr ::std::uintptr_t rva = 0x21168E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNetworkCopySystemProxySettings"; using Fn = Fn_CFNetworkCopySystemProxySettings; };
    static ::System::IntPtr CFNetworkCopySystemProxySettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_CFNETWORKCOPYSYSTEMPROXYSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_CFNETWORKCOPYSYSTEMPROXYSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemProxySettings = ::Mono::Net::CFProxySettings* (*)(const ::MethodInfo*);
    struct Hook_GetSystemProxySettings { static constexpr ::std::uintptr_t rva = 0x21168C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemProxySettings"; using Fn = Fn_GetSystemProxySettings; };
    static ::Mono::Net::CFProxySettings* GetSystemProxySettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETSYSTEMPROXYSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFProxySettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETSYSTEMPROXYSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultProxy { static constexpr ::std::uintptr_t rva = 0x21168EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultProxy"; using Fn = Fn_GetDefaultProxy; };
    static ::System::Net::IWebProxy* GetDefaultProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_GETDEFAULTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_GETDEFAULTPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNetwork) == 0x10, "CFNetwork size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
