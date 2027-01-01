#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21177700)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDERINTERNAL_OFFSET UNITYSDK_OFFSET(0x211762C0)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEINTERNAL_OFFSET UNITYSDK_OFFSET(0x211763C0)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_LOOKUPPROVIDER_OFFSET UNITYSDK_OFFSET(0x21176E90)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEPROVIDERREGISTRATION_OFFSET UNITYSDK_OFFSET(0x21176800)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CREATEDEFAULTPROVIDERIMPL_OFFSET UNITYSDK_OFFSET(0x21176DA0)
#define MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET UNITYSDK_OFFSET(0x2116F080)

namespace Mono::Net::Security {
namespace offsets {
struct MonoTlsProviderFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2444u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_providerRegistration = 0x3D6B0u;
    static constexpr ::std::uint32_t kStatic_providerCache = 0x3D6B8u;
    static constexpr ::std::uint32_t kStatic_locker = 0x3D6C0u;
    static constexpr ::std::uint32_t kStatic_defaultProvider = 0x3D6C8u;
    static constexpr ::std::uint32_t kStatic_UnityTlsId = 0xE510u;
    static constexpr ::std::uint32_t kStatic_BtlsId = 0xE520u;
    static constexpr ::std::uint32_t kStatic_LegacyId = 0xE530u;
    static constexpr ::std::uint32_t kStatic_AppleTlsId = 0xE540u;
    static constexpr ::std::uint32_t kStatic_initialized = 0xE550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21177700u;
    static constexpr ::std::uintptr_t kRva_GetProviderInternal = 0x211762C0u;
    static constexpr ::std::uintptr_t kRva_InitializeInternal = 0x211763C0u;
    static constexpr ::std::uintptr_t kRva_LookupProvider = 0x21176E90u;
    static constexpr ::std::uintptr_t kRva_InitializeProviderRegistration = 0x21176800u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultProviderImpl = 0x21176DA0u;
    static constexpr ::std::uintptr_t kRva_GetProvider = 0x2116F080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTlsProviderFactory_TypeDefinitionIndex = 2444u;
#pragma pack(push, 1)
class MonoTlsProviderFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_providerRegistration() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0x3D6B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Guid, ::Mono::Security::Interface::MonoTlsProvider*>** StaticGet_providerCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Guid, ::Mono::Security::Interface::MonoTlsProvider*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0x3D6B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_locker() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0x3D6C0u));
    }
    [[nodiscard]] static ::Mono::Security::Interface::MonoTlsProvider** StaticGet_defaultProvider() noexcept {
        return reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0x3D6C8u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_UnityTlsId() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0xE510u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_BtlsId() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0xE520u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_LegacyId() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0xE530u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_AppleTlsId() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0xE540u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsProviderFactory_TypeDefinitionIndex, 0xE550u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21177700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetProviderInternal = ::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*);
    struct Hook_GetProviderInternal { static constexpr ::std::uintptr_t rva = 0x211762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProviderInternal"; using Fn = Fn_GetProviderInternal; };
    static ::Mono::Security::Interface::MonoTlsProvider* GetProviderInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDERINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDERINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitializeInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeInternal { static constexpr ::std::uintptr_t rva = 0x211763C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeInternal"; using Fn = Fn_InitializeInternal; };
    static ::System::Void InitializeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LookupProvider = ::Mono::Security::Interface::MonoTlsProvider* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LookupProvider { static constexpr ::std::uintptr_t rva = 0x21176E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupProvider"; using Fn = Fn_LookupProvider; };
    static ::Mono::Security::Interface::MonoTlsProvider* LookupProvider(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_LOOKUPPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_LOOKUPPROVIDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitializeProviderRegistration = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeProviderRegistration { static constexpr ::std::uintptr_t rva = 0x21176800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeProviderRegistration"; using Fn = Fn_InitializeProviderRegistration; };
    static ::System::Void InitializeProviderRegistration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEPROVIDERREGISTRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_INITIALIZEPROVIDERREGISTRATION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateDefaultProviderImpl = ::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*);
    struct Hook_CreateDefaultProviderImpl { static constexpr ::std::uintptr_t rva = 0x21176DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultProviderImpl"; using Fn = Fn_CreateDefaultProviderImpl; };
    static ::Mono::Security::Interface::MonoTlsProvider* CreateDefaultProviderImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CREATEDEFAULTPROVIDERIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_CREATEDEFAULTPROVIDERIMPL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProvider = ::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*);
    struct Hook_GetProvider { static constexpr ::std::uintptr_t rva = 0x2116F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProvider"; using Fn = Fn_GetProvider; };
    static ::Mono::Security::Interface::MonoTlsProvider* GetProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSPROVIDERFACTORY_GETPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTlsProviderFactory) == 0x10, "MonoTlsProviderFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
