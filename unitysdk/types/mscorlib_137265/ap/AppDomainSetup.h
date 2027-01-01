#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_APPDOMAINSETUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E066120)

namespace System {
namespace offsets {
struct AppDomainSetup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 378u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_application_base = 0x10u;
    static constexpr ::std::size_t kField_application_name = 0x18u;
    static constexpr ::std::size_t kField_cache_path = 0x20u;
    static constexpr ::std::size_t kField_configuration_file = 0x28u;
    static constexpr ::std::size_t kField_dynamic_base = 0x30u;
    static constexpr ::std::size_t kField_license_file = 0x38u;
    static constexpr ::std::size_t kField_private_bin_path = 0x40u;
    static constexpr ::std::size_t kField_private_bin_path_probe = 0x48u;
    static constexpr ::std::size_t kField_shadow_copy_directories = 0x50u;
    static constexpr ::std::size_t kField_shadow_copy_files = 0x58u;
    static constexpr ::std::size_t kField_publisher_policy = 0x60u;
    static constexpr ::std::size_t kField_path_changed = 0x61u;
    static constexpr ::std::size_t kField_loader_optimization = 0x64u;
    static constexpr ::std::size_t kField_disallow_binding_redirects = 0x68u;
    static constexpr ::std::size_t kField_disallow_code_downloads = 0x69u;
    static constexpr ::std::size_t kField__activationArguments = 0x70u;
    static constexpr ::std::size_t kField_domain_initializer = 0x78u;
    static constexpr ::std::size_t kField_application_trust = 0x80u;
    static constexpr ::std::size_t kField_domain_initializer_args = 0x88u;
    static constexpr ::std::size_t kField_disallow_appbase_probe = 0x90u;
    static constexpr ::std::size_t kField_configuration_bytes = 0x98u;
    static constexpr ::std::size_t kField_serialized_non_primitives = 0xA0u;
    static constexpr ::std::size_t kField_m_TargetFrameworkName_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E066120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppDomainSetup_TypeDefinitionIndex = 378u;
#pragma pack(push, 1)
class AppDomainSetup : public ::Il2CppObject {
public:
    ::System::String* application_base; // 0x10
    ::System::String* application_name; // 0x18
    ::System::String* cache_path; // 0x20
    ::System::String* configuration_file; // 0x28
    ::System::String* dynamic_base; // 0x30
    ::System::String* license_file; // 0x38
    ::System::String* private_bin_path; // 0x40
    ::System::String* private_bin_path_probe; // 0x48
    ::System::String* shadow_copy_directories; // 0x50
    ::System::String* shadow_copy_files; // 0x58
    ::System::Boolean publisher_policy; // 0x60
    ::System::Boolean path_changed; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Int32 loader_optimization; // 0x64
    ::System::Boolean disallow_binding_redirects; // 0x68
    ::System::Boolean disallow_code_downloads; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::Il2CppObject* _activationArguments; // 0x70
    ::Il2CppObject* domain_initializer; // 0x78
    ::Il2CppObject* application_trust; // 0x80
    ::Il2CppArray<::System::String*>* domain_initializer_args; // 0x88
    ::System::Boolean disallow_appbase_probe; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::Il2CppArray<::System::Byte>* configuration_bytes; // 0x98
    ::Il2CppArray<::System::Byte>* serialized_non_primitives; // 0xA0
    ::System::String* m_TargetFrameworkName_k_u_BackingField; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E066120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAINSETUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAINSETUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppDomainSetup) == 0xB0, "AppDomainSetup size mismatch");
static_assert(offsetof(AppDomainSetup, application_base) == 0x10, "AppDomainSetup.application_base offset mismatch");
static_assert(offsetof(AppDomainSetup, application_name) == 0x18, "AppDomainSetup.application_name offset mismatch");
static_assert(offsetof(AppDomainSetup, cache_path) == 0x20, "AppDomainSetup.cache_path offset mismatch");
static_assert(offsetof(AppDomainSetup, configuration_file) == 0x28, "AppDomainSetup.configuration_file offset mismatch");
static_assert(offsetof(AppDomainSetup, dynamic_base) == 0x30, "AppDomainSetup.dynamic_base offset mismatch");
static_assert(offsetof(AppDomainSetup, license_file) == 0x38, "AppDomainSetup.license_file offset mismatch");
static_assert(offsetof(AppDomainSetup, private_bin_path) == 0x40, "AppDomainSetup.private_bin_path offset mismatch");
static_assert(offsetof(AppDomainSetup, private_bin_path_probe) == 0x48, "AppDomainSetup.private_bin_path_probe offset mismatch");
static_assert(offsetof(AppDomainSetup, shadow_copy_directories) == 0x50, "AppDomainSetup.shadow_copy_directories offset mismatch");
static_assert(offsetof(AppDomainSetup, shadow_copy_files) == 0x58, "AppDomainSetup.shadow_copy_files offset mismatch");
static_assert(offsetof(AppDomainSetup, publisher_policy) == 0x60, "AppDomainSetup.publisher_policy offset mismatch");
static_assert(offsetof(AppDomainSetup, path_changed) == 0x61, "AppDomainSetup.path_changed offset mismatch");
static_assert(offsetof(AppDomainSetup, loader_optimization) == 0x64, "AppDomainSetup.loader_optimization offset mismatch");
static_assert(offsetof(AppDomainSetup, disallow_binding_redirects) == 0x68, "AppDomainSetup.disallow_binding_redirects offset mismatch");
static_assert(offsetof(AppDomainSetup, disallow_code_downloads) == 0x69, "AppDomainSetup.disallow_code_downloads offset mismatch");
static_assert(offsetof(AppDomainSetup, _activationArguments) == 0x70, "AppDomainSetup._activationArguments offset mismatch");
static_assert(offsetof(AppDomainSetup, domain_initializer) == 0x78, "AppDomainSetup.domain_initializer offset mismatch");
static_assert(offsetof(AppDomainSetup, application_trust) == 0x80, "AppDomainSetup.application_trust offset mismatch");
static_assert(offsetof(AppDomainSetup, domain_initializer_args) == 0x88, "AppDomainSetup.domain_initializer_args offset mismatch");
static_assert(offsetof(AppDomainSetup, disallow_appbase_probe) == 0x90, "AppDomainSetup.disallow_appbase_probe offset mismatch");
static_assert(offsetof(AppDomainSetup, configuration_bytes) == 0x98, "AppDomainSetup.configuration_bytes offset mismatch");
static_assert(offsetof(AppDomainSetup, serialized_non_primitives) == 0xA0, "AppDomainSetup.serialized_non_primitives offset mismatch");
static_assert(offsetof(AppDomainSetup, m_TargetFrameworkName_k_u_BackingField) == 0xA8, "AppDomainSetup.m_TargetFrameworkName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
