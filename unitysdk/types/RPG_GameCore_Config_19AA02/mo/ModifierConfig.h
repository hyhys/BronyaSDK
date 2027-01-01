#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStacking.h"

#define RPG_GAMECORE_MODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F952020)
#define RPG_GAMECORE_MODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F951CD0)
#define RPG_GAMECORE_MODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F952030)

namespace RPG::GameCore {
namespace offsets {
struct ModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16177u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_Count = 0x14u;
    static constexpr ::std::size_t kField_Stacking = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x28u;
    static constexpr ::std::size_t kField_TaskListTemplate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F952020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F951CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F952030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierConfig_TypeDefinitionIndex = 16177u;
#pragma pack(push, 1)
class ModifierConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 Priority; // 0x10
    ::System::Int32 Count; // 0x14
    ::RPG::GameCore::ModifierStacking Stacking; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::ENEIHJJPNPI* DynamicValues; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* DynamicStrings; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* TaskListTemplate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F952020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F951CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F952030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierConfig) == 0x38, "ModifierConfig size mismatch");
static_assert(offsetof(ModifierConfig, Priority) == 0x10, "ModifierConfig.Priority offset mismatch");
static_assert(offsetof(ModifierConfig, Count) == 0x14, "ModifierConfig.Count offset mismatch");
static_assert(offsetof(ModifierConfig, Stacking) == 0x18, "ModifierConfig.Stacking offset mismatch");
static_assert(offsetof(ModifierConfig, DynamicValues) == 0x20, "ModifierConfig.DynamicValues offset mismatch");
static_assert(offsetof(ModifierConfig, DynamicStrings) == 0x28, "ModifierConfig.DynamicStrings offset mismatch");
static_assert(offsetof(ModifierConfig, TaskListTemplate) == 0x30, "ModifierConfig.TaskListTemplate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
