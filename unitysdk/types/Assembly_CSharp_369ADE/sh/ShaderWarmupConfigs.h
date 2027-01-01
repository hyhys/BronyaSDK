#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SHADERWARMUPCONFIGS_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE5C8E0)
#define SHADERWARMUPCONFIGS_GET_SUPPORTPSOWARMUP_OFFSET UNITYSDK_OFFSET(0xFE5C870)
#define SHADERWARMUPCONFIGS_GET_ISPSOWARMUP_OFFSET UNITYSDK_OFFSET(0xFE5C880)

namespace offsets {
struct ShaderWarmupConfigs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EnableWarmupCVar = 0x13D00u;
    static constexpr ::std::uint32_t kStatic_PSOWarmupCountPerTickCVar = 0x13D10u;
    static constexpr ::std::uint32_t kStatic_ForcePSOIgnoreUserSettingsCVar = 0x13D20u;
    static constexpr ::std::uint32_t kStatic_PreferPSOWarmupCVar = 0x13D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE5C8E0u;
    static constexpr ::std::uintptr_t kRva_get_SupportPSOWarmup = 0xFE5C870u;
    static constexpr ::std::uintptr_t kRva_get_IsPSOWarmup = 0xFE5C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderWarmupConfigs_TypeDefinitionIndex = 49308u;
#pragma pack(push, 1)
class ShaderWarmupConfigs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_EnableWarmupCVar() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderWarmupConfigs_TypeDefinitionIndex, 0x13D00u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_PSOWarmupCountPerTickCVar() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderWarmupConfigs_TypeDefinitionIndex, 0x13D10u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ForcePSOIgnoreUserSettingsCVar() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderWarmupConfigs_TypeDefinitionIndex, 0x13D20u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_PreferPSOWarmupCVar() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderWarmupConfigs_TypeDefinitionIndex, 0x13D30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE5C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERWARMUPCONFIGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERWARMUPCONFIGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SupportPSOWarmup = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SupportPSOWarmup { static constexpr ::std::uintptr_t rva = 0xFE5C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportPSOWarmup"; using Fn = Fn_get_SupportPSOWarmup; };
    static ::System::Boolean get_SupportPSOWarmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERWARMUPCONFIGS_GET_SUPPORTPSOWARMUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERWARMUPCONFIGS_GET_SUPPORTPSOWARMUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsPSOWarmup = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsPSOWarmup { static constexpr ::std::uintptr_t rva = 0xFE5C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSOWarmup"; using Fn = Fn_get_IsPSOWarmup; };
    static ::System::Boolean get_IsPSOWarmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERWARMUPCONFIGS_GET_ISPSOWARMUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERWARMUPCONFIGS_GET_ISPSOWARMUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderWarmupConfigs) == 0x10, "ShaderWarmupConfigs size mismatch");
UNITYSDK_DIAG_POP
