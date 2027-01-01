#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F640370)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F640320)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F640380)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_FireVisualEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16264u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfig = 0x10u;
    static constexpr ::std::size_t kField_EffectTargets = 0x18u;
    static constexpr ::std::size_t kField_ExtraPositionDelta = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F640370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F640320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F640380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_FireVisualEffect_TypeDefinitionIndex = 16264u;
#pragma pack(push, 1)
class ChenLingBattleAbility_FireVisualEffect : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::ChenLingBattleEffectConfig* EffectConfig; // 0x10
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* EffectTargets; // 0x18
    ::RPG::MVector3 ExtraPositionDelta; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F640370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F640320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F640380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_FireVisualEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_FIREVISUALEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_FireVisualEffect) == 0x30, "ChenLingBattleAbility_FireVisualEffect size mismatch");
static_assert(offsetof(ChenLingBattleAbility_FireVisualEffect, EffectConfig) == 0x10, "ChenLingBattleAbility_FireVisualEffect.EffectConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_FireVisualEffect, EffectTargets) == 0x18, "ChenLingBattleAbility_FireVisualEffect.EffectTargets offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_FireVisualEffect, ExtraPositionDelta) == 0x20, "ChenLingBattleAbility_FireVisualEffect.ExtraPositionDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
