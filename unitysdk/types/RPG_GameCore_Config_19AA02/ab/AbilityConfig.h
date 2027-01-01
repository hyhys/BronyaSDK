#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E8A10)
#define RPG_GAMECORE_ABILITYCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E87F0)
#define RPG_GAMECORE_ABILITYCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F3E8A20)
#define RPG_GAMECORE_ABILITYCONFIG_GETTASKLISTTEMPLATE_OFFSET UNITYSDK_OFFSET(0x1F3E8CE0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16172u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_TargetInfo = 0x18u;
    static constexpr ::std::size_t kField_OnAdd = 0x20u;
    static constexpr ::std::size_t kField_OnRemove = 0x28u;
    static constexpr ::std::size_t kField_OnStart = 0x30u;
    static constexpr ::std::size_t kField_DynamicValues = 0x38u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x40u;
    static constexpr ::std::size_t kField_TaskListTemplate = 0x48u;
    static constexpr ::std::size_t kField_m_TaskListTemplatesMap = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E8A10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3E87F0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F3E8A20u;
    static constexpr ::std::uintptr_t kRva_GetTaskListTemplate = 0x1F3E8CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityConfig_TypeDefinitionIndex = 16172u;
#pragma pack(push, 1)
class AbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::TargetConfig* TargetInfo; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAdd; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRemove; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x30
    ::ENEIHJJPNPI* DynamicValues; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* DynamicStrings; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* TaskListTemplate; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>* m_TaskListTemplatesMap; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3E87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F3E8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTaskListTemplate = ::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTaskListTemplate { static constexpr ::std::uintptr_t rva = 0x1F3E8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskListTemplate"; using Fn = Fn_GetTaskListTemplate; };
    ::RPG::GameCore::TaskListTemplate* GetTaskListTemplate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCONFIG_GETTASKLISTTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCONFIG_GETTASKLISTTEMPLATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityConfig) == 0x58, "AbilityConfig size mismatch");
static_assert(offsetof(AbilityConfig, Name) == 0x10, "AbilityConfig.Name offset mismatch");
static_assert(offsetof(AbilityConfig, TargetInfo) == 0x18, "AbilityConfig.TargetInfo offset mismatch");
static_assert(offsetof(AbilityConfig, OnAdd) == 0x20, "AbilityConfig.OnAdd offset mismatch");
static_assert(offsetof(AbilityConfig, OnRemove) == 0x28, "AbilityConfig.OnRemove offset mismatch");
static_assert(offsetof(AbilityConfig, OnStart) == 0x30, "AbilityConfig.OnStart offset mismatch");
static_assert(offsetof(AbilityConfig, DynamicValues) == 0x38, "AbilityConfig.DynamicValues offset mismatch");
static_assert(offsetof(AbilityConfig, DynamicStrings) == 0x40, "AbilityConfig.DynamicStrings offset mismatch");
static_assert(offsetof(AbilityConfig, TaskListTemplate) == 0x48, "AbilityConfig.TaskListTemplate offset mismatch");
static_assert(offsetof(AbilityConfig, m_TaskListTemplatesMap) == 0x50, "AbilityConfig.m_TaskListTemplatesMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
