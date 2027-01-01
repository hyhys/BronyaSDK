#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Configuration_C8C426/ConfigurationElement.h"

#define SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_DESERIALIZESECTION_OFFSET UNITYSDK_OFFSET(0x20F32D20)
#define SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_ISMODIFIED_OFFSET UNITYSDK_OFFSET(0x20F32D60)
#define SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_RESETMODIFIED_OFFSET UNITYSDK_OFFSET(0x20F32DA0)
#define SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_SERIALIZESECTION_OFFSET UNITYSDK_OFFSET(0x20F32DE0)

namespace System::Configuration {
namespace offsets {
struct ConfigurationSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DeserializeSection = 0x20F32D20u;
    static constexpr int kSlot_DeserializeSection = 8;
    static constexpr ::std::uintptr_t kRva_IsModified = 0x20F32D60u;
    static constexpr int kSlot_IsModified = 5;
    static constexpr ::std::uintptr_t kRva_ResetModified = 0x20F32DA0u;
    static constexpr int kSlot_ResetModified = 7;
    static constexpr ::std::uintptr_t kRva_SerializeSection = 0x20F32DE0u;
    static constexpr int kSlot_SerializeSection = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigurationSection_TypeDefinitionIndex = 2335u;
#pragma pack(push, 1)
class ConfigurationSection : public ::System::Configuration::ConfigurationElement {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DeserializeSection = ::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_DeserializeSection { static constexpr ::std::uintptr_t rva = 0x20F32D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DeserializeSection"; using Fn = Fn_DeserializeSection; };
    ::System::Void DeserializeSection(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_DESERIALIZESECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_DESERIALIZESECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeserializeSection(::System::Xml::XmlReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IsModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModified { static constexpr ::std::uintptr_t rva = 0x20F32D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsModified"; using Fn = Fn_IsModified; };
    ::System::Boolean IsModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_ISMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_ISMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModified() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetModified = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetModified { static constexpr ::std::uintptr_t rva = 0x20F32DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResetModified"; using Fn = Fn_ResetModified; };
    ::System::Void ResetModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_RESETMODIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_RESETMODIFIED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetModified() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SerializeSection = ::System::String* (*)(void*, ::System::Configuration::ConfigurationElement*, ::System::String*, ::System::Configuration::ConfigurationSaveMode, const ::MethodInfo*);
    struct Hook_SerializeSection { static constexpr ::std::uintptr_t rva = 0x20F32DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SerializeSection"; using Fn = Fn_SerializeSection; };
    ::System::String* SerializeSection(::System::Configuration::ConfigurationElement* a1, ::System::String* a2, ::System::Configuration::ConfigurationSaveMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_SERIALIZESECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Configuration::ConfigurationElement*, ::System::String*, ::System::Configuration::ConfigurationSaveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CONFIGURATION_CONFIGURATIONSECTION_SERIALIZESECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_SerializeSection(::System::Configuration::ConfigurationElement* a1, ::System::String* a2, ::System::Configuration::ConfigurationSaveMode a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigurationSection) == 0x10, "ConfigurationSection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Configuration
