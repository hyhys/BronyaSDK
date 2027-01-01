#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ip/IPProtectionLevel.h"

#define SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CTOR_OFFSET UNITYSDK_OFFSET(0x211CC720)
#define SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x211CC730)
#define SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_SECTION_OFFSET UNITYSDK_OFFSET(0x211CC6E0)
#define SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_IPV6ENABLED_OFFSET UNITYSDK_OFFSET(0x211CC710)

namespace System::Net::Configuration {
namespace offsets {
struct SettingsSectionInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPProtectionLevel = 0x10u;
    static constexpr ::std::size_t kField_HttpListenerUnescapeRequestUrl = 0x14u;
    static constexpr ::std::uint32_t kStatic_instance = 0x40AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CC720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211CC730u;
    static constexpr ::std::uintptr_t kRva_get_Section = 0x211CC6E0u;
    static constexpr ::std::uintptr_t kRva_get_Ipv6Enabled = 0x211CC710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingsSectionInternal_TypeDefinitionIndex = 2979u;
#pragma pack(push, 1)
class SettingsSectionInternal : public ::Il2CppObject {
public:
    ::System::Net::Sockets::IPProtectionLevel IPProtectionLevel; // 0x10
    ::System::Boolean HttpListenerUnescapeRequestUrl; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Configuration::SettingsSectionInternal** StaticGet_instance() noexcept {
        return reinterpret_cast<::System::Net::Configuration::SettingsSectionInternal**>(::Il2CppClass::GetStaticFieldFromIndex(SettingsSectionInternal_TypeDefinitionIndex, 0x40AA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211CC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Section = ::System::Net::Configuration::SettingsSectionInternal* (*)(const ::MethodInfo*);
    struct Hook_get_Section { static constexpr ::std::uintptr_t rva = 0x211CC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Section"; using Fn = Fn_get_Section; };
    static ::System::Net::Configuration::SettingsSectionInternal* get_Section(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_SECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Configuration::SettingsSectionInternal* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_SECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Ipv6Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ipv6Enabled { static constexpr ::std::uintptr_t rva = 0x211CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ipv6Enabled"; using Fn = Fn_get_Ipv6Enabled; };
    ::System::Boolean get_Ipv6Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_IPV6ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_SETTINGSSECTIONINTERNAL_GET_IPV6ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingsSectionInternal) == 0x18, "SettingsSectionInternal size mismatch");
static_assert(offsetof(SettingsSectionInternal, IPProtectionLevel) == 0x10, "SettingsSectionInternal.IPProtectionLevel offset mismatch");
static_assert(offsetof(SettingsSectionInternal, HttpListenerUnescapeRequestUrl) == 0x14, "SettingsSectionInternal.HttpListenerUnescapeRequestUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Configuration
