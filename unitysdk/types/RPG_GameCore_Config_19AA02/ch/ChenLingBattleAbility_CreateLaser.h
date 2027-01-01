#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63F6B0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63F660)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63F6C0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_CreateLaser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16272u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletPath = 0x10u;
    static constexpr ::std::size_t kField_EffectTiers = 0x18u;
    static constexpr ::std::size_t kField_Attacker = 0x20u;
    static constexpr ::std::size_t kField_Targets = 0x28u;
    static constexpr ::std::size_t kField_FireAttachPointName = 0x30u;
    static constexpr ::std::size_t kField_HitAttachPointName = 0x38u;
    static constexpr ::std::size_t kField_DamageInterval = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x48u;
    static constexpr ::std::size_t kField_OnHitResource = 0x50u;
    static constexpr ::std::size_t kField_OnHitCallback = 0x58u;
    static constexpr ::std::size_t kField_SplitConfig = 0x60u;
    static constexpr ::std::size_t kField_Delay = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63F6B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63F660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63F6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_CreateLaser_TypeDefinitionIndex = 16272u;
#pragma pack(push, 1)
class ChenLingBattleAbility_CreateLaser : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::System::String* BulletPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* EffectTiers; // 0x18
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Attacker; // 0x20
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Targets; // 0x28
    ::System::String* FireAttachPointName; // 0x30
    ::System::String* HitAttachPointName; // 0x38
    ::RPG::GameCore::BaseChenLingBattleValueGetter* DamageInterval; // 0x40
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Duration; // 0x48
    ::RPG::GameCore::ChenLingBattleResource_OnHit* OnHitResource; // 0x50
    ::RPG::GameCore::ChenLingBattleTriggerCallback* OnHitCallback; // 0x58
    ::RPG::GameCore::ChenLingBattleLaserSplitConfig* SplitConfig; // 0x60
    ::System::Single Delay; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_CreateLaser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_CREATELASER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_CreateLaser) == 0x70, "ChenLingBattleAbility_CreateLaser size mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, BulletPath) == 0x10, "ChenLingBattleAbility_CreateLaser.BulletPath offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, EffectTiers) == 0x18, "ChenLingBattleAbility_CreateLaser.EffectTiers offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, Attacker) == 0x20, "ChenLingBattleAbility_CreateLaser.Attacker offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, Targets) == 0x28, "ChenLingBattleAbility_CreateLaser.Targets offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, FireAttachPointName) == 0x30, "ChenLingBattleAbility_CreateLaser.FireAttachPointName offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, HitAttachPointName) == 0x38, "ChenLingBattleAbility_CreateLaser.HitAttachPointName offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, DamageInterval) == 0x40, "ChenLingBattleAbility_CreateLaser.DamageInterval offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, Duration) == 0x48, "ChenLingBattleAbility_CreateLaser.Duration offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, OnHitResource) == 0x50, "ChenLingBattleAbility_CreateLaser.OnHitResource offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, OnHitCallback) == 0x58, "ChenLingBattleAbility_CreateLaser.OnHitCallback offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, SplitConfig) == 0x60, "ChenLingBattleAbility_CreateLaser.SplitConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_CreateLaser, Delay) == 0x68, "ChenLingBattleAbility_CreateLaser.Delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
