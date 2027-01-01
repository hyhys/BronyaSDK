#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DamageIntegerizeCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowIntensity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ATTACKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BDDD0)
#define RPG_GAMECORE_ATTACKDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BDC90)
#define RPG_GAMECORE_ATTACKDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4BE170)
#define RPG_GAMECORE_ATTACKDATA_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1F4BF400)

namespace RPG::GameCore {
namespace offsets {
struct AttackData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23656u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageType = 0x10u;
    static constexpr ::std::size_t kField_FormulaType = 0x18u;
    static constexpr ::std::size_t kField_DamagePercentage = 0x20u;
    static constexpr ::std::size_t kField_DamageValue = 0x28u;
    static constexpr ::std::size_t kField_ExtraFormulaType = 0x30u;
    static constexpr ::std::size_t kField_ExtraDamagePercentage = 0x38u;
    static constexpr ::std::size_t kField_StanceValue = 0x40u;
    static constexpr ::std::size_t kField_HitSplitRatio = 0x48u;
    static constexpr ::std::size_t kField_DamageMulRatio = 0x50u;
    static constexpr ::std::size_t kField_IsIndirect = 0x58u;
    static constexpr ::std::size_t kField_IsNotHit = 0x59u;
    static constexpr ::std::size_t kField_IntegerizeCategory = 0x5Cu;
    static constexpr ::std::size_t kField_SPHitRatio = 0x60u;
    static constexpr ::std::size_t kField_StanceDamageType = 0x68u;
    static constexpr ::std::size_t kField_ForceMatchStanceWeakness = 0x70u;
    static constexpr ::std::size_t kField_AttackType = 0x74u;
    static constexpr ::std::size_t kField_ExtraAttackTypeMask = 0x78u;
    static constexpr ::std::size_t kField_DamageTag = 0x80u;
    static constexpr ::std::size_t kField_CustomName = 0x88u;
    static constexpr ::std::size_t kField_DoNotTriggerBreak = 0x90u;
    static constexpr ::std::size_t kField_BreakDamagePercentage = 0x98u;
    static constexpr ::std::size_t kField_ElationDamagePercentage = 0xA0u;
    static constexpr ::std::size_t kField_FinalFormulaType = 0xA8u;
    static constexpr ::std::size_t kField_IsMortallyWonded = 0xACu;
    static constexpr ::std::size_t kField_IsNonlethal = 0xADu;
    static constexpr ::std::size_t kField_DamageBehavior = 0xB0u;
    static constexpr ::std::size_t kField_FrameHalt = 0xB8u;
    static constexpr ::std::size_t kField_FrameHaltActiveNextFrame = 0xC0u;
    static constexpr ::std::size_t kField_IsFaceToHitDir = 0xC1u;
    static constexpr ::std::size_t kField_HitAnimation = 0xC8u;
    static constexpr ::std::size_t kField_HitEffectKey = 0xD0u;
    static constexpr ::std::size_t kField_HitEffect = 0xD8u;
    static constexpr ::std::size_t kField_HitEffectMinMutexTime = 0xE0u;
    static constexpr ::std::size_t kField_HitEffectMaxMutexCount = 0xE8u;
    static constexpr ::std::size_t kField_HitRandomEffect = 0xF0u;
    static constexpr ::std::size_t kField_HitEffectHeight = 0xF8u;
    static constexpr ::std::size_t kField_IsHitEffectOffsetByScale = 0xFCu;
    static constexpr ::std::size_t kField_HitEffectOffsetAngle = 0x100u;
    static constexpr ::std::size_t kField_HitTimeSlowType = 0x104u;
    static constexpr ::std::size_t kField_HitTimeSlowIntensity = 0x108u;
    static constexpr ::std::size_t kField_HitMotion = 0x110u;
    static constexpr ::std::size_t kField_HitPosHeight = 0x118u;
    static constexpr ::std::size_t kField_HitAngleHorizontal = 0x11Cu;
    static constexpr ::std::size_t kField_RandomHitAngleHorizontal = 0x120u;
    static constexpr ::std::size_t kField_HitAngleVertical = 0x124u;
    static constexpr ::std::size_t kField_HitSource = 0x128u;
    static constexpr ::std::size_t kField_TriggerHPBarAnimation = 0x130u;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0x131u;
    static constexpr ::std::size_t kField_HitTargetTimeSlow = 0x138u;
    static constexpr ::std::size_t kField_InheritTargetType = 0x140u;
    static constexpr ::std::size_t kField_InheritDamageType = 0x148u;
    static constexpr ::std::size_t kField_InheritHitEffect = 0x149u;
    static constexpr ::std::size_t kField_InheritHitAnimation = 0x14Au;
    static constexpr ::std::size_t kField_InheritHitPos = 0x14Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BDDD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BDC90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4BE170u;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1F4BF400u;
    static constexpr int kSlot_ShareByCopy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttackData_TypeDefinitionIndex = 23656u;
#pragma pack(push, 1)
class AttackData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AttackDamageTypeConfig* DamageType; // 0x10
    ::RPG::GameCore::AttackFormulaType FormulaType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* DamagePercentage; // 0x20
    ::RPG::GameCore::DynamicFloat* DamageValue; // 0x28
    ::RPG::GameCore::AttackFormulaType ExtraFormulaType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* ExtraDamagePercentage; // 0x38
    ::RPG::GameCore::DynamicFloat* StanceValue; // 0x40
    ::RPG::GameCore::DynamicFloat* HitSplitRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* DamageMulRatio; // 0x50
    ::System::Boolean IsIndirect; // 0x58
    ::System::Boolean IsNotHit; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::RPG::GameCore::DamageIntegerizeCategory IntegerizeCategory; // 0x5C
    ::RPG::GameCore::DynamicFloat* SPHitRatio; // 0x60
    ::RPG::GameCore::AttackDamageTypeConfig* StanceDamageType; // 0x68
    ::System::Boolean ForceMatchStanceWeakness; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::GameCore::AttackType AttackType; // 0x74
    ::RPG::GameCore::AttackTypeMask ExtraAttackTypeMask; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DamageTag; // 0x80
    ::RPG::GameCore::DynamicString* CustomName; // 0x88
    ::System::Boolean DoNotTriggerBreak; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::RPG::GameCore::DynamicFloat* BreakDamagePercentage; // 0x98
    ::RPG::GameCore::DynamicFloat* ElationDamagePercentage; // 0xA0
    ::RPG::GameCore::FinalDamageFormulaType FinalFormulaType; // 0xA8
    ::System::Boolean IsMortallyWonded; // 0xAC
    ::System::Boolean IsNonlethal; // 0xAD
    ::std::uint8_t _pad_0xAE[0x2];
    ::RPG::GameCore::JsonEnum* DamageBehavior; // 0xB0
    ::RPG::GameCore::DynamicFloat* FrameHalt; // 0xB8
    ::System::Boolean FrameHaltActiveNextFrame; // 0xC0
    ::System::Boolean IsFaceToHitDir; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::System::String* HitAnimation; // 0xC8
    ::System::String* HitEffectKey; // 0xD0
    ::System::String* HitEffect; // 0xD8
    ::RPG::GameCore::DynamicFloat* HitEffectMinMutexTime; // 0xE0
    ::RPG::GameCore::DynamicFloat* HitEffectMaxMutexCount; // 0xE8
    ::Il2CppArray<::System::String*>* HitRandomEffect; // 0xF0
    ::System::Single HitEffectHeight; // 0xF8
    ::System::Boolean IsHitEffectOffsetByScale; // 0xFC
    ::std::uint8_t _pad_0xFD[0x3];
    ::System::Single HitEffectOffsetAngle; // 0x100
    ::RPG::GameCore::HitTimeSlowType HitTimeSlowType; // 0x104
    ::RPG::GameCore::HitTimeSlowIntensity HitTimeSlowIntensity; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::RPG::GameCore::HitMotionParams* HitMotion; // 0x110
    ::System::Single HitPosHeight; // 0x118
    ::System::Single HitAngleHorizontal; // 0x11C
    ::System::Single RandomHitAngleHorizontal; // 0x120
    ::System::Single HitAngleVertical; // 0x124
    ::RPG::GameCore::TargetEvaluator* HitSource; // 0x128
    ::System::Boolean TriggerHPBarAnimation; // 0x130
    ::System::Boolean ScreenSpaceFloatMsg; // 0x131
    ::std::uint8_t _pad_0x132[0x6];
    ::RPG::GameCore::HitTargetTimeSlowConfig* HitTargetTimeSlow; // 0x138
    ::RPG::GameCore::TargetEvaluator* InheritTargetType; // 0x140
    ::System::Boolean InheritDamageType; // 0x148
    ::System::Boolean InheritHitEffect; // 0x149
    ::System::Boolean InheritHitAnimation; // 0x14A
    ::System::Boolean InheritHitPos; // 0x14B
    ::std::uint8_t _tail_pad_0x14C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttackData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4BE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttackData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1F4BF400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACKDATA_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACKDATA_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttackData) == 0x150, "AttackData size mismatch");
static_assert(offsetof(AttackData, DamageType) == 0x10, "AttackData.DamageType offset mismatch");
static_assert(offsetof(AttackData, FormulaType) == 0x18, "AttackData.FormulaType offset mismatch");
static_assert(offsetof(AttackData, DamagePercentage) == 0x20, "AttackData.DamagePercentage offset mismatch");
static_assert(offsetof(AttackData, DamageValue) == 0x28, "AttackData.DamageValue offset mismatch");
static_assert(offsetof(AttackData, ExtraFormulaType) == 0x30, "AttackData.ExtraFormulaType offset mismatch");
static_assert(offsetof(AttackData, ExtraDamagePercentage) == 0x38, "AttackData.ExtraDamagePercentage offset mismatch");
static_assert(offsetof(AttackData, StanceValue) == 0x40, "AttackData.StanceValue offset mismatch");
static_assert(offsetof(AttackData, HitSplitRatio) == 0x48, "AttackData.HitSplitRatio offset mismatch");
static_assert(offsetof(AttackData, DamageMulRatio) == 0x50, "AttackData.DamageMulRatio offset mismatch");
static_assert(offsetof(AttackData, IsIndirect) == 0x58, "AttackData.IsIndirect offset mismatch");
static_assert(offsetof(AttackData, IsNotHit) == 0x59, "AttackData.IsNotHit offset mismatch");
static_assert(offsetof(AttackData, IntegerizeCategory) == 0x5C, "AttackData.IntegerizeCategory offset mismatch");
static_assert(offsetof(AttackData, SPHitRatio) == 0x60, "AttackData.SPHitRatio offset mismatch");
static_assert(offsetof(AttackData, StanceDamageType) == 0x68, "AttackData.StanceDamageType offset mismatch");
static_assert(offsetof(AttackData, ForceMatchStanceWeakness) == 0x70, "AttackData.ForceMatchStanceWeakness offset mismatch");
static_assert(offsetof(AttackData, AttackType) == 0x74, "AttackData.AttackType offset mismatch");
static_assert(offsetof(AttackData, ExtraAttackTypeMask) == 0x78, "AttackData.ExtraAttackTypeMask offset mismatch");
static_assert(offsetof(AttackData, DamageTag) == 0x80, "AttackData.DamageTag offset mismatch");
static_assert(offsetof(AttackData, CustomName) == 0x88, "AttackData.CustomName offset mismatch");
static_assert(offsetof(AttackData, DoNotTriggerBreak) == 0x90, "AttackData.DoNotTriggerBreak offset mismatch");
static_assert(offsetof(AttackData, BreakDamagePercentage) == 0x98, "AttackData.BreakDamagePercentage offset mismatch");
static_assert(offsetof(AttackData, ElationDamagePercentage) == 0xA0, "AttackData.ElationDamagePercentage offset mismatch");
static_assert(offsetof(AttackData, FinalFormulaType) == 0xA8, "AttackData.FinalFormulaType offset mismatch");
static_assert(offsetof(AttackData, IsMortallyWonded) == 0xAC, "AttackData.IsMortallyWonded offset mismatch");
static_assert(offsetof(AttackData, IsNonlethal) == 0xAD, "AttackData.IsNonlethal offset mismatch");
static_assert(offsetof(AttackData, DamageBehavior) == 0xB0, "AttackData.DamageBehavior offset mismatch");
static_assert(offsetof(AttackData, FrameHalt) == 0xB8, "AttackData.FrameHalt offset mismatch");
static_assert(offsetof(AttackData, FrameHaltActiveNextFrame) == 0xC0, "AttackData.FrameHaltActiveNextFrame offset mismatch");
static_assert(offsetof(AttackData, IsFaceToHitDir) == 0xC1, "AttackData.IsFaceToHitDir offset mismatch");
static_assert(offsetof(AttackData, HitAnimation) == 0xC8, "AttackData.HitAnimation offset mismatch");
static_assert(offsetof(AttackData, HitEffectKey) == 0xD0, "AttackData.HitEffectKey offset mismatch");
static_assert(offsetof(AttackData, HitEffect) == 0xD8, "AttackData.HitEffect offset mismatch");
static_assert(offsetof(AttackData, HitEffectMinMutexTime) == 0xE0, "AttackData.HitEffectMinMutexTime offset mismatch");
static_assert(offsetof(AttackData, HitEffectMaxMutexCount) == 0xE8, "AttackData.HitEffectMaxMutexCount offset mismatch");
static_assert(offsetof(AttackData, HitRandomEffect) == 0xF0, "AttackData.HitRandomEffect offset mismatch");
static_assert(offsetof(AttackData, HitEffectHeight) == 0xF8, "AttackData.HitEffectHeight offset mismatch");
static_assert(offsetof(AttackData, IsHitEffectOffsetByScale) == 0xFC, "AttackData.IsHitEffectOffsetByScale offset mismatch");
static_assert(offsetof(AttackData, HitEffectOffsetAngle) == 0x100, "AttackData.HitEffectOffsetAngle offset mismatch");
static_assert(offsetof(AttackData, HitTimeSlowType) == 0x104, "AttackData.HitTimeSlowType offset mismatch");
static_assert(offsetof(AttackData, HitTimeSlowIntensity) == 0x108, "AttackData.HitTimeSlowIntensity offset mismatch");
static_assert(offsetof(AttackData, HitMotion) == 0x110, "AttackData.HitMotion offset mismatch");
static_assert(offsetof(AttackData, HitPosHeight) == 0x118, "AttackData.HitPosHeight offset mismatch");
static_assert(offsetof(AttackData, HitAngleHorizontal) == 0x11C, "AttackData.HitAngleHorizontal offset mismatch");
static_assert(offsetof(AttackData, RandomHitAngleHorizontal) == 0x120, "AttackData.RandomHitAngleHorizontal offset mismatch");
static_assert(offsetof(AttackData, HitAngleVertical) == 0x124, "AttackData.HitAngleVertical offset mismatch");
static_assert(offsetof(AttackData, HitSource) == 0x128, "AttackData.HitSource offset mismatch");
static_assert(offsetof(AttackData, TriggerHPBarAnimation) == 0x130, "AttackData.TriggerHPBarAnimation offset mismatch");
static_assert(offsetof(AttackData, ScreenSpaceFloatMsg) == 0x131, "AttackData.ScreenSpaceFloatMsg offset mismatch");
static_assert(offsetof(AttackData, HitTargetTimeSlow) == 0x138, "AttackData.HitTargetTimeSlow offset mismatch");
static_assert(offsetof(AttackData, InheritTargetType) == 0x140, "AttackData.InheritTargetType offset mismatch");
static_assert(offsetof(AttackData, InheritDamageType) == 0x148, "AttackData.InheritDamageType offset mismatch");
static_assert(offsetof(AttackData, InheritHitEffect) == 0x149, "AttackData.InheritHitEffect offset mismatch");
static_assert(offsetof(AttackData, InheritHitAnimation) == 0x14A, "AttackData.InheritHitAnimation offset mismatch");
static_assert(offsetof(AttackData, InheritHitPos) == 0x14B, "AttackData.InheritHitPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
