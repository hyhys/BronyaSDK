#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63EF50)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63EF00)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63EF60)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_ChainLightning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16262u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::size_t kField_Damage = 0x18u;
    static constexpr ::std::size_t kField_ChainNum = 0x20u;
    static constexpr ::std::size_t kField_ChainRange = 0x28u;
    static constexpr ::std::size_t kField_JumpInterval = 0x30u;
    static constexpr ::std::size_t kField_EffectConfig = 0x38u;
    static constexpr ::std::size_t kField_OnHitResource = 0x40u;
    static constexpr ::std::size_t kField_OnHitCallback = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63EF50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63EF00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63EF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_ChainLightning_TypeDefinitionIndex = 16262u;
#pragma pack(push, 1)
class ChenLingBattleAbility_ChainLightning : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Targets; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Damage; // 0x18
    ::RPG::GameCore::BaseChenLingBattleValueGetter* ChainNum; // 0x20
    ::RPG::GameCore::BaseChenLingBattleValueGetter* ChainRange; // 0x28
    ::RPG::GameCore::BaseChenLingBattleValueGetter* JumpInterval; // 0x30
    ::RPG::GameCore::ChenLingBattleEffectConfig* EffectConfig; // 0x38
    ::RPG::GameCore::ChenLingBattleResource_OnHit* OnHitResource; // 0x40
    ::RPG::GameCore::ChenLingBattleTriggerCallback* OnHitCallback; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ChainLightning*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CHAINLIGHTNING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_ChainLightning) == 0x50, "ChenLingBattleAbility_ChainLightning size mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, Targets) == 0x10, "ChenLingBattleAbility_ChainLightning.Targets offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, Damage) == 0x18, "ChenLingBattleAbility_ChainLightning.Damage offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, ChainNum) == 0x20, "ChenLingBattleAbility_ChainLightning.ChainNum offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, ChainRange) == 0x28, "ChenLingBattleAbility_ChainLightning.ChainRange offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, JumpInterval) == 0x30, "ChenLingBattleAbility_ChainLightning.JumpInterval offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, EffectConfig) == 0x38, "ChenLingBattleAbility_ChainLightning.EffectConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, OnHitResource) == 0x40, "ChenLingBattleAbility_ChainLightning.OnHitResource offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ChainLightning, OnHitCallback) == 0x48, "ChenLingBattleAbility_ChainLightning.OnHitCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
