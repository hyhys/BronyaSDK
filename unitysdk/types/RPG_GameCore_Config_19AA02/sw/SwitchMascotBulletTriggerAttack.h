#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9C660)
#define RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9C5F0)
#define RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9C6B0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchMascotBulletTriggerAttack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21157u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackTargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackRootTargetType = 0x20u;
    static constexpr ::std::size_t kField_AttackDetectConfig = 0x28u;
    static constexpr ::std::size_t kField_HitConfig = 0x30u;
    static constexpr ::std::size_t kField_AttackDetectCollision = 0x38u;
    static constexpr ::std::size_t kField_HitDecalEffectRandomRadius = 0x3Cu;
    static constexpr ::std::size_t kField_HitDecalEffectFollowHitTarget = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9C660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9C5F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9C6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMascotBulletTriggerAttack_TypeDefinitionIndex = 21157u;
#pragma pack(push, 1)
class SwitchMascotBulletTriggerAttack : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AttackTargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AttackRootTargetType; // 0x20
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* AttackDetectConfig; // 0x28
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x30
    ::System::Boolean AttackDetectCollision; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single HitDecalEffectRandomRadius; // 0x3C
    ::System::Boolean HitDecalEffectFollowHitTarget; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMascotBulletTriggerAttack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMascotBulletTriggerAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotBulletTriggerAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTBULLETTRIGGERATTACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMascotBulletTriggerAttack) == 0x48, "SwitchMascotBulletTriggerAttack size mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, AttackTargetType) == 0x18, "SwitchMascotBulletTriggerAttack.AttackTargetType offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, AttackRootTargetType) == 0x20, "SwitchMascotBulletTriggerAttack.AttackRootTargetType offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, AttackDetectConfig) == 0x28, "SwitchMascotBulletTriggerAttack.AttackDetectConfig offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, HitConfig) == 0x30, "SwitchMascotBulletTriggerAttack.HitConfig offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, AttackDetectCollision) == 0x38, "SwitchMascotBulletTriggerAttack.AttackDetectCollision offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, HitDecalEffectRandomRadius) == 0x3C, "SwitchMascotBulletTriggerAttack.HitDecalEffectRandomRadius offset mismatch");
static_assert(offsetof(SwitchMascotBulletTriggerAttack, HitDecalEffectFollowHitTarget) == 0x40, "SwitchMascotBulletTriggerAttack.HitDecalEffectFollowHitTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
