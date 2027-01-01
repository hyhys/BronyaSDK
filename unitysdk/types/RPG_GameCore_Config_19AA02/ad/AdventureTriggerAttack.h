#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvEnterBattleSelectTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CostMpPhase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURETRIGGERATTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F489440)
#define RPG_GAMECORE_ADVENTURETRIGGERATTACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F489240)
#define RPG_GAMECORE_ADVENTURETRIGGERATTACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4894A0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureTriggerAttack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21189u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackTargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackRootTargetType = 0x20u;
    static constexpr ::std::size_t kField_TriggerBattle = 0x28u;
    static constexpr ::std::size_t kField_TriggerBattleDelay = 0x2Cu;
    static constexpr ::std::size_t kField_SummonUnitTriggerAttackDetectConfig = 0x30u;
    static constexpr ::std::size_t kField_AttackDetectConfig = 0x38u;
    static constexpr ::std::size_t kField_HitConfig = 0x40u;
    static constexpr ::std::size_t kField_OnAttack = 0x48u;
    static constexpr ::std::size_t kField_OnBattle = 0x50u;
    static constexpr ::std::size_t kField_OnHit = 0x58u;
    static constexpr ::std::size_t kField_OnKill = 0x60u;
    static constexpr ::std::size_t kField_FilterHitTarget = 0x68u;
    static constexpr ::std::size_t kField_IncludeProps = 0x70u;
    static constexpr ::std::size_t kField_HitTargetFaceToAttacker = 0x71u;
    static constexpr ::std::size_t kField_TriggerBattleByAllHitTarget = 0x72u;
    static constexpr ::std::size_t kField_AttackDetectCollision = 0x73u;
    static constexpr ::std::size_t kField_FilterAllHitTargetByCurrentMP = 0x74u;
    static constexpr ::std::size_t kField_EnterBattleSelectTargetType = 0x78u;
    static constexpr ::std::size_t kField_CostMP = 0x7Cu;
    static constexpr ::std::size_t kField_CostMpPhaseType = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F489440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F489240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4894A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureTriggerAttack_TypeDefinitionIndex = 21189u;
#pragma pack(push, 1)
class AdventureTriggerAttack : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AttackTargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AttackRootTargetType; // 0x20
    ::System::Boolean TriggerBattle; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single TriggerBattleDelay; // 0x2C
    ::RPG::GameCore::AdventureAttackDetectSummonUnitTriggerConfig* SummonUnitTriggerAttackDetectConfig; // 0x30
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* AttackDetectConfig; // 0x38
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAttack; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBattle; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHit; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnKill; // 0x60
    ::RPG::GameCore::PredicateConfig* FilterHitTarget; // 0x68
    ::System::Boolean IncludeProps; // 0x70
    ::System::Boolean HitTargetFaceToAttacker; // 0x71
    ::System::Boolean TriggerBattleByAllHitTarget; // 0x72
    ::System::Boolean AttackDetectCollision; // 0x73
    ::System::Boolean FilterAllHitTargetByCurrentMP; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPG::GameCore::AdvEnterBattleSelectTargetType EnterBattleSelectTargetType; // 0x78
    ::System::UInt32 CostMP; // 0x7C
    ::RPG::GameCore::CostMpPhase CostMpPhaseType; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F489440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERATTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERATTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAttack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F489240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerAttack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERATTACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAttack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERATTACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAttack*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4894A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERATTACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERATTACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureTriggerAttack) == 0x88, "AdventureTriggerAttack size mismatch");
static_assert(offsetof(AdventureTriggerAttack, AttackTargetType) == 0x18, "AdventureTriggerAttack.AttackTargetType offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, AttackRootTargetType) == 0x20, "AdventureTriggerAttack.AttackRootTargetType offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, TriggerBattle) == 0x28, "AdventureTriggerAttack.TriggerBattle offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, TriggerBattleDelay) == 0x2C, "AdventureTriggerAttack.TriggerBattleDelay offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, SummonUnitTriggerAttackDetectConfig) == 0x30, "AdventureTriggerAttack.SummonUnitTriggerAttackDetectConfig offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, AttackDetectConfig) == 0x38, "AdventureTriggerAttack.AttackDetectConfig offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, HitConfig) == 0x40, "AdventureTriggerAttack.HitConfig offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, OnAttack) == 0x48, "AdventureTriggerAttack.OnAttack offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, OnBattle) == 0x50, "AdventureTriggerAttack.OnBattle offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, OnHit) == 0x58, "AdventureTriggerAttack.OnHit offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, OnKill) == 0x60, "AdventureTriggerAttack.OnKill offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, FilterHitTarget) == 0x68, "AdventureTriggerAttack.FilterHitTarget offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, IncludeProps) == 0x70, "AdventureTriggerAttack.IncludeProps offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, HitTargetFaceToAttacker) == 0x71, "AdventureTriggerAttack.HitTargetFaceToAttacker offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, TriggerBattleByAllHitTarget) == 0x72, "AdventureTriggerAttack.TriggerBattleByAllHitTarget offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, AttackDetectCollision) == 0x73, "AdventureTriggerAttack.AttackDetectCollision offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, FilterAllHitTargetByCurrentMP) == 0x74, "AdventureTriggerAttack.FilterAllHitTargetByCurrentMP offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, EnterBattleSelectTargetType) == 0x78, "AdventureTriggerAttack.EnterBattleSelectTargetType offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, CostMP) == 0x7C, "AdventureTriggerAttack.CostMP offset mismatch");
static_assert(offsetof(AdventureTriggerAttack, CostMpPhaseType) == 0x80, "AdventureTriggerAttack.CostMpPhaseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
