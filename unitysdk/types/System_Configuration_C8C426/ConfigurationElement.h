#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x20F32C20)
#define SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_ISMODIFIED_OFFSET UNITYSDK_OFFSET(0x20F32C60)
#define SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESET_OFFSET UNITYSDK_OFFSET(0x20F32CA0)
#define SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESETMODIFIED_OFFSET UNITYSDK_OFFSET(0x20F32CE0)

namespace System::Configuration {
namespace offsets {
struct ConfigurationElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x20F32C20u;
    static constexpr int kSlot_get_Properties = 4;
    static constexpr ::std::uintptr_t kRva_IsModified = 0x20F32C60u;
    static constexpr int kSlot_IsModified = 5;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20F32CA0u;
    static constexpr int kSlot_Reset = 6;
    static constexpr ::std::uintptr_t kRva_ResetModified = 0x20F32CE0u;
    static constexpr int kSlot_ResetModified = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigurationElement_TypeDefinitionIndex = 2336u;
#pragma pack(push, 1)
class ConfigurationElement : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Properties = ::System::Configuration::ConfigurationPropertyCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x20F32C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Configuration::ConfigurationPropertyCollection* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Configuration::ConfigurationPropertyCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Configuration::ConfigurationPropertyCollection* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Configuration::ConfigurationPropertyCollection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModified { static constexpr ::std::uintptr_t rva = 0x20F32C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsModified"; using Fn = Fn_IsModified; };
    ::System::Boolean IsModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_ISMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_ISMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModified() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::System::Configuration::ConfigurationElement*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20F32CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::System::Configuration::ConfigurationElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Configuration::ConfigurationElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset(::System::Configuration::ConfigurationElement* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ResetModified = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetModified { static constexpr ::std::uintptr_t rva = 0x20F32CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResetModified"; using Fn = Fn_ResetModified; };
    ::System::Void ResetModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESETMODIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONELEMENT_RESETMODIFIED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetModified() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigurationElement) == 0x10, "ConfigurationElement size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Configuration
