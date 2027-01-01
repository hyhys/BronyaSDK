#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E35A0)
#define RPG_GAMECORE_DICECOMBATSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3390)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16650u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootAbility = 0x10u;
    static constexpr ::std::size_t kField_InsertAbilitys = 0x18u;
    static constexpr ::std::size_t kField_Modifiers = 0x20u;
    static constexpr ::std::size_t kField_PreviewOnRollFinish = 0x28u;
    static constexpr ::std::size_t kField_PreviewOnSelectDice = 0x30u;
    static constexpr ::std::size_t kField_AIEffect = 0x38u;
    static constexpr ::std::size_t kField_TryShowBossPersistentTips = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E35A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatSkillConfig_TypeDefinitionIndex = 16650u;
#pragma pack(push, 1)
class DiceCombatSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DiceCombatAbilityConfig* RootAbility; // 0x10
    ::Il2CppArray<::RPG::GameCore::DiceCombatInsertAbilityConfig*>* InsertAbilitys; // 0x18
    ::Il2CppArray<::RPG::GameCore::DiceCombatModifierConfig*>* Modifiers; // 0x20
    ::RPG::GameCore::DiceCombatSkillPreviewConfig* PreviewOnRollFinish; // 0x28
    ::RPG::GameCore::DiceCombatSkillPreviewConfig* PreviewOnSelectDice; // 0x30
    ::RPG::GameCore::DiceCombatSkillAIEffectConfig* AIEffect; // 0x38
    ::RPG::GameCore::DiceCombatBossPersistentTipsConfig* TryShowBossPersistentTips; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatSkillConfig) == 0x48, "DiceCombatSkillConfig size mismatch");
static_assert(offsetof(DiceCombatSkillConfig, RootAbility) == 0x10, "DiceCombatSkillConfig.RootAbility offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, InsertAbilitys) == 0x18, "DiceCombatSkillConfig.InsertAbilitys offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, Modifiers) == 0x20, "DiceCombatSkillConfig.Modifiers offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, PreviewOnRollFinish) == 0x28, "DiceCombatSkillConfig.PreviewOnRollFinish offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, PreviewOnSelectDice) == 0x30, "DiceCombatSkillConfig.PreviewOnSelectDice offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, AIEffect) == 0x38, "DiceCombatSkillConfig.AIEffect offset mismatch");
static_assert(offsetof(DiceCombatSkillConfig, TryShowBossPersistentTips) == 0x40, "DiceCombatSkillConfig.TryShowBossPersistentTips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
