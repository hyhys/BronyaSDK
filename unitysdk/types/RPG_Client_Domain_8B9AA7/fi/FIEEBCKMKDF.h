#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIEEBCKMKDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E517DB0)
#define FIEEBCKMKDF_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E517D60)
#define FIEEBCKMKDF_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E517D70)
#define FIEEBCKMKDF_GET_REQUIREMENTCONFIG_OFFSET UNITYSDK_OFFSET(0x1E517D80)
#define FIEEBCKMKDF_GET_EXAMINERACTORCONFIG_OFFSET UNITYSDK_OFFSET(0x1E517D90)
#define FIEEBCKMKDF_GET_ASSISTANTACTORCONFIG_OFFSET UNITYSDK_OFFSET(0x1E517DA0)

namespace offsets {
struct FIEEBCKMKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43480u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequirementConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExaminerActorConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AssistantActorConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E517DB0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E517D60u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E517D70u;
    static constexpr ::std::uintptr_t kRva_get_RequirementConfig = 0x1E517D80u;
    static constexpr ::std::uintptr_t kRva_get_ExaminerActorConfig = 0x1E517D90u;
    static constexpr ::std::uintptr_t kRva_get_AssistantActorConfig = 0x1E517DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIEEBCKMKDF_TypeDefinitionIndex = 43480u;
#pragma pack(push, 1)
class FIEEBCKMKDF : public ::Il2CppObject {
public:
    ::PJPPGJEDCOG* m_RequirementConfig_k_u_BackingField; // 0x10
    ::GGHEGHCAIEH* m_Config_k_u_BackingField; // 0x18
    ::BCFAKEGJPKN* m_ExaminerActorConfig_k_u_BackingField; // 0x20
    ::BCFAKEGJPKN* m_AssistantActorConfig_k_u_BackingField; // 0x28
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::GGHEGHCAIEH*, ::PJPPGJEDCOG*, ::BCFAKEGJPKN*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E517DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::GGHEGHCAIEH* a2, ::PJPPGJEDCOG* a3, ::BCFAKEGJPKN* a4, ::BCFAKEGJPKN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GGHEGHCAIEH*, ::PJPPGJEDCOG*, ::BCFAKEGJPKN*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E517D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E517D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::GGHEGHCAIEH* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequirementConfig = ::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementConfig { static constexpr ::std::uintptr_t rva = 0x1E517D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementConfig"; using Fn = Fn_get_RequirementConfig; };
    ::PJPPGJEDCOG* get_RequirementConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_GET_REQUIREMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_GET_REQUIREMENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExaminerActorConfig = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExaminerActorConfig { static constexpr ::std::uintptr_t rva = 0x1E517D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExaminerActorConfig"; using Fn = Fn_get_ExaminerActorConfig; };
    ::BCFAKEGJPKN* get_ExaminerActorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_GET_EXAMINERACTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_GET_EXAMINERACTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistantActorConfig = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistantActorConfig { static constexpr ::std::uintptr_t rva = 0x1E517DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistantActorConfig"; using Fn = Fn_get_AssistantActorConfig; };
    ::BCFAKEGJPKN* get_AssistantActorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEEBCKMKDF_GET_ASSISTANTACTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEEBCKMKDF_GET_ASSISTANTACTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIEEBCKMKDF) == 0x38, "FIEEBCKMKDF size mismatch");
static_assert(offsetof(FIEEBCKMKDF, m_RequirementConfig_k_u_BackingField) == 0x10, "FIEEBCKMKDF.m_RequirementConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEEBCKMKDF, m_Config_k_u_BackingField) == 0x18, "FIEEBCKMKDF.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEEBCKMKDF, m_ExaminerActorConfig_k_u_BackingField) == 0x20, "FIEEBCKMKDF.m_ExaminerActorConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEEBCKMKDF, m_AssistantActorConfig_k_u_BackingField) == 0x28, "FIEEBCKMKDF.m_AssistantActorConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEEBCKMKDF, m_Identifier_k_u_BackingField) == 0x30, "FIEEBCKMKDF.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
