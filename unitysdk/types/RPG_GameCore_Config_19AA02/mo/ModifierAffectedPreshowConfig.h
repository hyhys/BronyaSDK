#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9508F0)
#define RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F950640)

namespace RPG::GameCore {
namespace offsets {
struct ModifierAffectedPreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18963u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTypes = 0x10u;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Condition = 0x20u;
    static constexpr ::std::size_t kField_ActionDelayPreshowConfig = 0x28u;
    static constexpr ::std::size_t kField_BreakActionDelayPreshowConfig = 0x30u;
    static constexpr ::std::size_t kField_ChangeDelayVersion = 0x38u;
    static constexpr ::std::size_t kField_IsAddPreview = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9508F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F950640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierAffectedPreshowConfig_TypeDefinitionIndex = 18963u;
#pragma pack(push, 1)
class ModifierAffectedPreshowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SkillType>* SkillTypes; // 0x10
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::PredicateConfig* Condition; // 0x20
    ::RPG::GameCore::ActionDelayPreshowConfig* ActionDelayPreshowConfig; // 0x28
    ::RPG::GameCore::ActionDelayPreshowConfig* BreakActionDelayPreshowConfig; // 0x30
    ::System::Boolean ChangeDelayVersion; // 0x38
    ::System::Boolean IsAddPreview; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAffectedPreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F950640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierAffectedPreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierAffectedPreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERAFFECTEDPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierAffectedPreshowConfig) == 0x40, "ModifierAffectedPreshowConfig size mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, SkillTypes) == 0x10, "ModifierAffectedPreshowConfig.SkillTypes offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, TargetType) == 0x18, "ModifierAffectedPreshowConfig.TargetType offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, Condition) == 0x20, "ModifierAffectedPreshowConfig.Condition offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, ActionDelayPreshowConfig) == 0x28, "ModifierAffectedPreshowConfig.ActionDelayPreshowConfig offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, BreakActionDelayPreshowConfig) == 0x30, "ModifierAffectedPreshowConfig.BreakActionDelayPreshowConfig offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, ChangeDelayVersion) == 0x38, "ModifierAffectedPreshowConfig.ChangeDelayVersion offset mismatch");
static_assert(offsetof(ModifierAffectedPreshowConfig, IsAddPreview) == 0x39, "ModifierAffectedPreshowConfig.IsAddPreview offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
