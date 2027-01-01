#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6404C0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F640470)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6404D0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_LeapSlam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16266u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxJumpDistance = 0x10u;
    static constexpr ::std::size_t kField_MaxSlamRange = 0x18u;
    static constexpr ::std::size_t kField_LeapHeight = 0x20u;
    static constexpr ::std::size_t kField_LeapDuration = 0x28u;
    static constexpr ::std::size_t kField_StartJumpNormalizedTime = 0x30u;
    static constexpr ::std::size_t kField_ApplyDamageNormalizedTime = 0x34u;
    static constexpr ::std::size_t kField_EndSkillNormalizedTime = 0x38u;
    static constexpr ::std::size_t kField_OnSlam = 0x40u;
    static constexpr ::std::size_t kField_OnSlamEffectConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6404C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F640470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6404D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_LeapSlam_TypeDefinitionIndex = 16266u;
#pragma pack(push, 1)
class ChenLingBattleAbility_LeapSlam : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* MaxJumpDistance; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* MaxSlamRange; // 0x18
    ::RPG::GameCore::BaseChenLingBattleValueGetter* LeapHeight; // 0x20
    ::RPG::GameCore::BaseChenLingBattleValueGetter* LeapDuration; // 0x28
    ::System::Single StartJumpNormalizedTime; // 0x30
    ::System::Single ApplyDamageNormalizedTime; // 0x34
    ::System::Single EndSkillNormalizedTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* OnSlam; // 0x40
    ::RPG::GameCore::ChenLingBattleEffectConfig* OnSlamEffectConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6404C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F640470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6404D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_LeapSlam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_LEAPSLAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_LeapSlam) == 0x50, "ChenLingBattleAbility_LeapSlam size mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, MaxJumpDistance) == 0x10, "ChenLingBattleAbility_LeapSlam.MaxJumpDistance offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, MaxSlamRange) == 0x18, "ChenLingBattleAbility_LeapSlam.MaxSlamRange offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, LeapHeight) == 0x20, "ChenLingBattleAbility_LeapSlam.LeapHeight offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, LeapDuration) == 0x28, "ChenLingBattleAbility_LeapSlam.LeapDuration offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, StartJumpNormalizedTime) == 0x30, "ChenLingBattleAbility_LeapSlam.StartJumpNormalizedTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, ApplyDamageNormalizedTime) == 0x34, "ChenLingBattleAbility_LeapSlam.ApplyDamageNormalizedTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, EndSkillNormalizedTime) == 0x38, "ChenLingBattleAbility_LeapSlam.EndSkillNormalizedTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, OnSlam) == 0x40, "ChenLingBattleAbility_LeapSlam.OnSlam offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_LeapSlam, OnSlamEffectConfig) == 0x48, "ChenLingBattleAbility_LeapSlam.OnSlamEffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
