#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1CE0)
#define RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C1AA0)
#define RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6C1D50)
#define RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1F6C2840)

namespace RPG::GameCore {
namespace offsets {
struct DamageByAttackProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23658u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackProperty = 0x20u;
    static constexpr ::std::size_t kField_TriggerHitSound = 0x28u;
    static constexpr ::std::size_t kField_SpecialHitSoundEvent = 0x30u;
    static constexpr ::std::size_t kField_CanTriggerLastKill = 0x38u;
    static constexpr ::std::size_t kField_IsConvert = 0x39u;
    static constexpr ::std::size_t kField_EffectMessage = 0x40u;
    static constexpr ::std::size_t kField_DisplayData = 0x48u;
    static constexpr ::std::size_t kField_CanOverkill = 0x50u;
    static constexpr ::std::size_t kField_PerformanceDelay = 0x58u;
    static constexpr ::std::size_t kField_IsHitAnimPerformanceDelay = 0x60u;
    static constexpr ::std::size_t kField_OverrideAttacker = 0x68u;
    static constexpr ::std::size_t kField_OverrideDamagePropertySource = 0x70u;
    static constexpr ::std::size_t kField_OnAfterHit = 0x78u;
    static constexpr ::std::size_t kField_DealAfterRootHitEnd = 0x80u;
    static constexpr ::std::size_t kField_EqualSplitInTargets = 0x81u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C1CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C1AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6C1D50u;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1F6C2840u;
    static constexpr int kSlot_ShareByCopy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageByAttackProperty_TypeDefinitionIndex = 23658u;
#pragma pack(push, 1)
class DamageByAttackProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AttackData* AttackProperty; // 0x20
    ::System::Boolean TriggerHitSound; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* SpecialHitSoundEvent; // 0x30
    ::System::Boolean CanTriggerLastKill; // 0x38
    ::System::Boolean IsConvert; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::System::String* EffectMessage; // 0x40
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x48
    ::System::Boolean CanOverkill; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DynamicFloat* PerformanceDelay; // 0x58
    ::System::Boolean IsHitAnimPerformanceDelay; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::GameCore::TargetEvaluator* OverrideAttacker; // 0x68
    ::RPG::GameCore::TargetEvaluator* OverrideDamagePropertySource; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterHit; // 0x78
    ::System::Boolean DealAfterRootHitEnd; // 0x80
    ::System::Boolean EqualSplitInTargets; // 0x81
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageByAttackProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageByAttackProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageByAttackProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6C1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageByAttackProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1F6C2840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBYATTACKPROPERTY_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageByAttackProperty) == 0x88, "DamageByAttackProperty size mismatch");
static_assert(offsetof(DamageByAttackProperty, TargetType) == 0x18, "DamageByAttackProperty.TargetType offset mismatch");
static_assert(offsetof(DamageByAttackProperty, AttackProperty) == 0x20, "DamageByAttackProperty.AttackProperty offset mismatch");
static_assert(offsetof(DamageByAttackProperty, TriggerHitSound) == 0x28, "DamageByAttackProperty.TriggerHitSound offset mismatch");
static_assert(offsetof(DamageByAttackProperty, SpecialHitSoundEvent) == 0x30, "DamageByAttackProperty.SpecialHitSoundEvent offset mismatch");
static_assert(offsetof(DamageByAttackProperty, CanTriggerLastKill) == 0x38, "DamageByAttackProperty.CanTriggerLastKill offset mismatch");
static_assert(offsetof(DamageByAttackProperty, IsConvert) == 0x39, "DamageByAttackProperty.IsConvert offset mismatch");
static_assert(offsetof(DamageByAttackProperty, EffectMessage) == 0x40, "DamageByAttackProperty.EffectMessage offset mismatch");
static_assert(offsetof(DamageByAttackProperty, DisplayData) == 0x48, "DamageByAttackProperty.DisplayData offset mismatch");
static_assert(offsetof(DamageByAttackProperty, CanOverkill) == 0x50, "DamageByAttackProperty.CanOverkill offset mismatch");
static_assert(offsetof(DamageByAttackProperty, PerformanceDelay) == 0x58, "DamageByAttackProperty.PerformanceDelay offset mismatch");
static_assert(offsetof(DamageByAttackProperty, IsHitAnimPerformanceDelay) == 0x60, "DamageByAttackProperty.IsHitAnimPerformanceDelay offset mismatch");
static_assert(offsetof(DamageByAttackProperty, OverrideAttacker) == 0x68, "DamageByAttackProperty.OverrideAttacker offset mismatch");
static_assert(offsetof(DamageByAttackProperty, OverrideDamagePropertySource) == 0x70, "DamageByAttackProperty.OverrideDamagePropertySource offset mismatch");
static_assert(offsetof(DamageByAttackProperty, OnAfterHit) == 0x78, "DamageByAttackProperty.OnAfterHit offset mismatch");
static_assert(offsetof(DamageByAttackProperty, DealAfterRootHitEnd) == 0x80, "DamageByAttackProperty.DealAfterRootHitEnd offset mismatch");
static_assert(offsetof(DamageByAttackProperty, EqualSplitInTargets) == 0x81, "DamageByAttackProperty.EqualSplitInTargets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
