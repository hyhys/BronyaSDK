#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x211CC380)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETDEFAULTPROXY_USINGOLDMONOCODE_OFFSET UNITYSDK_OFFSET(0x211CC1D0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSYSTEMWEBPROXY_OFFSET UNITYSDK_OFFSET(0x211CC1F0)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_CLASSSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x211CC210)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSECTION_OFFSET UNITYSDK_OFFSET(0x211CC260)
#define SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_WEBPROXY_OFFSET UNITYSDK_OFFSET(0x211CC390)

namespace System::Net::Configuration {
namespace offsets {
struct DefaultProxySectionInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2976u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_webProxy = 0x10u;
    static constexpr ::std::uint32_t kStatic_classSyncObject = 0x40A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CC380u;
    static constexpr ::std::uintptr_t kRva_GetDefaultProxy_UsingOldMonoCode = 0x211CC1D0u;
    static constexpr ::std::uintptr_t kRva_GetSystemWebProxy = 0x211CC1F0u;
    static constexpr ::std::uintptr_t kRva_get_ClassSyncObject = 0x211CC210u;
    static constexpr ::std::uintptr_t kRva_GetSection = 0x211CC260u;
    static constexpr ::std::uintptr_t kRva_get_WebProxy = 0x211CC390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultProxySectionInternal_TypeDefinitionIndex = 2976u;
#pragma pack(push, 1)
class DefaultProxySectionInternal : public ::Il2CppObject {
public:
    ::System::Net::IWebProxy* webProxy; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_classSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultProxySectionInternal_TypeDefinitionIndex, 0x40A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultProxy_UsingOldMonoCode = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultProxy_UsingOldMonoCode { static constexpr ::std::uintptr_t rva = 0x211CC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultProxy_UsingOldMonoCode"; using Fn = Fn_GetDefaultProxy_UsingOldMonoCode; };
    static ::System::Net::IWebProxy* GetDefaultProxy_UsingOldMonoCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETDEFAULTPROXY_USINGOLDMONOCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETDEFAULTPROXY_USINGOLDMONOCODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemWebProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_GetSystemWebProxy { static constexpr ::std::uintptr_t rva = 0x211CC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemWebProxy"; using Fn = Fn_GetSystemWebProxy; };
    static ::System::Net::IWebProxy* GetSystemWebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSYSTEMWEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSYSTEMWEBPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ClassSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_ClassSyncObject { static constexpr ::std::uintptr_t rva = 0x211CC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClassSyncObject"; using Fn = Fn_get_ClassSyncObject; };
    static ::Il2CppObject* get_ClassSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_CLASSSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_CLASSSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSection = ::System::Net::Configuration::DefaultProxySectionInternal* (*)(const ::MethodInfo*);
    struct Hook_GetSection { static constexpr ::std::uintptr_t rva = 0x211CC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSection"; using Fn = Fn_GetSection; };
    static ::System::Net::Configuration::DefaultProxySectionInternal* GetSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Configuration::DefaultProxySectionInternal* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GETSECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WebProxy = ::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebProxy { static constexpr ::std::uintptr_t rva = 0x211CC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebProxy"; using Fn = Fn_get_WebProxy; };
    ::System::Net::IWebProxy* get_WebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_WEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_DEFAULTPROXYSECTIONINTERNAL_GET_WEBPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultProxySectionInternal) == 0x18, "DefaultProxySectionInternal size mismatch");
static_assert(offsetof(DefaultProxySectionInternal, webProxy) == 0x10, "DefaultProxySectionInternal.webProxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Configuration
