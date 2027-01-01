#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowIntensity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RTATTACKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB04EC0)
#define RPG_GAMECORE_RTATTACKDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB03CC0)

namespace RPG::GameCore {
namespace offsets {
struct RtAttackData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25269u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageType = 0x10u;
    static constexpr ::std::size_t kField_FormulaType = 0x18u;
    static constexpr ::std::size_t kField_DamagePercentage = 0x20u;
    static constexpr ::std::size_t kField_DamageValue = 0x28u;
    static constexpr ::std::size_t kField_ExtraFormulaType = 0x30u;
    static constexpr ::std::size_t kField_ExtraDamagePercentage = 0x38u;
    static constexpr ::std::size_t kField_StanceValue = 0x40u;
    static constexpr ::std::size_t kField_HitSplitRatio = 0x48u;
    static constexpr ::std::size_t kField_IsIndirect = 0x50u;
    static constexpr ::std::size_t kField_IsNotHit = 0x51u;
    static constexpr ::std::size_t kField_SPHitRatio = 0x58u;
    static constexpr ::std::size_t kField_StanceDamageType = 0x60u;
    static constexpr ::std::size_t kField_ForceMatchStanceWeakness = 0x68u;
    static constexpr ::std::size_t kField_AttackType = 0x6Cu;
    static constexpr ::std::size_t kField_DamageTag = 0x70u;
    static constexpr ::std::size_t kField_CustomName = 0x78u;
    static constexpr ::std::size_t kField_DoNotTriggerBreak = 0x80u;
    static constexpr ::std::size_t kField_BreakDamagePercentage = 0x88u;
    static constexpr ::std::size_t kField_ElationDamagePercentage = 0x90u;
    static constexpr ::std::size_t kField_FinalFormulaType = 0x98u;
    static constexpr ::std::size_t kField_IsMortallyWonded = 0x9Cu;
    static constexpr ::std::size_t kField_IsNonlethal = 0x9Du;
    static constexpr ::std::size_t kField_DamageBehavior = 0xA0u;
    static constexpr ::std::size_t kField_FrameHalt = 0xA8u;
    static constexpr ::std::size_t kField_FrameHaltActiveNextFrame = 0xB0u;
    static constexpr ::std::size_t kField_IsFaceToHitDir = 0xB1u;
    static constexpr ::std::size_t kField_HitAnimation = 0xB8u;
    static constexpr ::std::size_t kField_HitEffect = 0xC0u;
    static constexpr ::std::size_t kField_HitEffectMinMutexTime = 0xC8u;
    static constexpr ::std::size_t kField_HitEffectMaxMutexCount = 0xD0u;
    static constexpr ::std::size_t kField_HitRandomEffect = 0xD8u;
    static constexpr ::std::size_t kField_HitEffectHeight = 0xE0u;
    static constexpr ::std::size_t kField_IsHitEffectOffsetByScale = 0xE4u;
    static constexpr ::std::size_t kField_HitEffectOffsetAngle = 0xE8u;
    static constexpr ::std::size_t kField_HitTimeSlowType = 0xECu;
    static constexpr ::std::size_t kField_HitTimeSlowIntensity = 0xF0u;
    static constexpr ::std::size_t kField_HitMotion = 0xF8u;
    static constexpr ::std::size_t kField_HitPosHeight = 0x100u;
    static constexpr ::std::size_t kField_HitAngleHorizontal = 0x104u;
    static constexpr ::std::size_t kField_RandomHitAngleHorizontal = 0x108u;
    static constexpr ::std::size_t kField_HitAngleVertical = 0x10Cu;
    static constexpr ::std::size_t kField_HitSource = 0x110u;
    static constexpr ::std::size_t kField_TriggerHPBarAnimation = 0x118u;
    static constexpr ::std::size_t kField_ScreenSpaceFloatMsg = 0x119u;
    static constexpr ::std::size_t kField_InheritTargetType = 0x120u;
    static constexpr ::std::size_t kField_InheritDamageType = 0x128u;
    static constexpr ::std::size_t kField_InheritHitEffect = 0x129u;
    static constexpr ::std::size_t kField_InheritHitAnimation = 0x12Au;
    static constexpr ::std::size_t kField_InheritHitPos = 0x12Bu;
    static constexpr ::std::size_t kField_ExtraData = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB04EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB03CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtAttackData_TypeDefinitionIndex = 25269u;
#pragma pack(push, 1)
class RtAttackData : public ::RPG::GameCore::JsonConfig {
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
    ::System::Boolean IsIndirect; // 0x50
    ::System::Boolean IsNotHit; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::RPG::GameCore::DynamicFloat* SPHitRatio; // 0x58
    ::RPG::GameCore::AttackDamageTypeConfig* StanceDamageType; // 0x60
    ::System::Boolean ForceMatchStanceWeakness; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::RPG::GameCore::AttackType AttackType; // 0x6C
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DamageTag; // 0x70
    ::RPG::GameCore::DynamicString* CustomName; // 0x78
    ::System::Boolean DoNotTriggerBreak; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::RPG::GameCore::DynamicFloat* BreakDamagePercentage; // 0x88
    ::RPG::GameCore::DynamicFloat* ElationDamagePercentage; // 0x90
    ::RPG::GameCore::FinalDamageFormulaType FinalFormulaType; // 0x98
    ::System::Boolean IsMortallyWonded; // 0x9C
    ::System::Boolean IsNonlethal; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::RPG::GameCore::JsonEnum* DamageBehavior; // 0xA0
    ::RPG::GameCore::DynamicFloat* FrameHalt; // 0xA8
    ::System::Boolean FrameHaltActiveNextFrame; // 0xB0
    ::System::Boolean IsFaceToHitDir; // 0xB1
    ::std::uint8_t _pad_0xB2[0x6];
    ::System::String* HitAnimation; // 0xB8
    ::System::String* HitEffect; // 0xC0
    ::RPG::GameCore::DynamicFloat* HitEffectMinMutexTime; // 0xC8
    ::RPG::GameCore::DynamicFloat* HitEffectMaxMutexCount; // 0xD0
    ::Il2CppArray<::System::String*>* HitRandomEffect; // 0xD8
    ::System::Single HitEffectHeight; // 0xE0
    ::System::Boolean IsHitEffectOffsetByScale; // 0xE4
    ::std::uint8_t _pad_0xE5[0x3];
    ::System::Single HitEffectOffsetAngle; // 0xE8
    ::RPG::GameCore::HitTimeSlowType HitTimeSlowType; // 0xEC
    ::RPG::GameCore::HitTimeSlowIntensity HitTimeSlowIntensity; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::RPG::GameCore::HitMotionParams* HitMotion; // 0xF8
    ::System::Single HitPosHeight; // 0x100
    ::System::Single HitAngleHorizontal; // 0x104
    ::System::Single RandomHitAngleHorizontal; // 0x108
    ::System::Single HitAngleVertical; // 0x10C
    ::RPG::GameCore::TargetEvaluator* HitSource; // 0x110
    ::System::Boolean TriggerHPBarAnimation; // 0x118
    ::System::Boolean ScreenSpaceFloatMsg; // 0x119
    ::std::uint8_t _pad_0x11A[0x6];
    ::RPG::GameCore::TargetEvaluator* InheritTargetType; // 0x120
    ::System::Boolean InheritDamageType; // 0x128
    ::System::Boolean InheritHitEffect; // 0x129
    ::System::Boolean InheritHitAnimation; // 0x12A
    ::System::Boolean InheritHitPos; // 0x12B
    ::std::uint8_t _pad_0x12C[0x4];
    ::RPG::GameCore::RtDamageExtraDataBase* ExtraData; // 0x130
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB04EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTATTACKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTATTACKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttackData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB03CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtAttackData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTATTACKDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttackData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTATTACKDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtAttackData) == 0x138, "RtAttackData size mismatch");
static_assert(offsetof(RtAttackData, DamageType) == 0x10, "RtAttackData.DamageType offset mismatch");
static_assert(offsetof(RtAttackData, FormulaType) == 0x18, "RtAttackData.FormulaType offset mismatch");
static_assert(offsetof(RtAttackData, DamagePercentage) == 0x20, "RtAttackData.DamagePercentage offset mismatch");
static_assert(offsetof(RtAttackData, DamageValue) == 0x28, "RtAttackData.DamageValue offset mismatch");
static_assert(offsetof(RtAttackData, ExtraFormulaType) == 0x30, "RtAttackData.ExtraFormulaType offset mismatch");
static_assert(offsetof(RtAttackData, ExtraDamagePercentage) == 0x38, "RtAttackData.ExtraDamagePercentage offset mismatch");
static_assert(offsetof(RtAttackData, StanceValue) == 0x40, "RtAttackData.StanceValue offset mismatch");
static_assert(offsetof(RtAttackData, HitSplitRatio) == 0x48, "RtAttackData.HitSplitRatio offset mismatch");
static_assert(offsetof(RtAttackData, IsIndirect) == 0x50, "RtAttackData.IsIndirect offset mismatch");
static_assert(offsetof(RtAttackData, IsNotHit) == 0x51, "RtAttackData.IsNotHit offset mismatch");
static_assert(offsetof(RtAttackData, SPHitRatio) == 0x58, "RtAttackData.SPHitRatio offset mismatch");
static_assert(offsetof(RtAttackData, StanceDamageType) == 0x60, "RtAttackData.StanceDamageType offset mismatch");
static_assert(offsetof(RtAttackData, ForceMatchStanceWeakness) == 0x68, "RtAttackData.ForceMatchStanceWeakness offset mismatch");
static_assert(offsetof(RtAttackData, AttackType) == 0x6C, "RtAttackData.AttackType offset mismatch");
static_assert(offsetof(RtAttackData, DamageTag) == 0x70, "RtAttackData.DamageTag offset mismatch");
static_assert(offsetof(RtAttackData, CustomName) == 0x78, "RtAttackData.CustomName offset mismatch");
static_assert(offsetof(RtAttackData, DoNotTriggerBreak) == 0x80, "RtAttackData.DoNotTriggerBreak offset mismatch");
static_assert(offsetof(RtAttackData, BreakDamagePercentage) == 0x88, "RtAttackData.BreakDamagePercentage offset mismatch");
static_assert(offsetof(RtAttackData, ElationDamagePercentage) == 0x90, "RtAttackData.ElationDamagePercentage offset mismatch");
static_assert(offsetof(RtAttackData, FinalFormulaType) == 0x98, "RtAttackData.FinalFormulaType offset mismatch");
static_assert(offsetof(RtAttackData, IsMortallyWonded) == 0x9C, "RtAttackData.IsMortallyWonded offset mismatch");
static_assert(offsetof(RtAttackData, IsNonlethal) == 0x9D, "RtAttackData.IsNonlethal offset mismatch");
static_assert(offsetof(RtAttackData, DamageBehavior) == 0xA0, "RtAttackData.DamageBehavior offset mismatch");
static_assert(offsetof(RtAttackData, FrameHalt) == 0xA8, "RtAttackData.FrameHalt offset mismatch");
static_assert(offsetof(RtAttackData, FrameHaltActiveNextFrame) == 0xB0, "RtAttackData.FrameHaltActiveNextFrame offset mismatch");
static_assert(offsetof(RtAttackData, IsFaceToHitDir) == 0xB1, "RtAttackData.IsFaceToHitDir offset mismatch");
static_assert(offsetof(RtAttackData, HitAnimation) == 0xB8, "RtAttackData.HitAnimation offset mismatch");
static_assert(offsetof(RtAttackData, HitEffect) == 0xC0, "RtAttackData.HitEffect offset mismatch");
static_assert(offsetof(RtAttackData, HitEffectMinMutexTime) == 0xC8, "RtAttackData.HitEffectMinMutexTime offset mismatch");
static_assert(offsetof(RtAttackData, HitEffectMaxMutexCount) == 0xD0, "RtAttackData.HitEffectMaxMutexCount offset mismatch");
static_assert(offsetof(RtAttackData, HitRandomEffect) == 0xD8, "RtAttackData.HitRandomEffect offset mismatch");
static_assert(offsetof(RtAttackData, HitEffectHeight) == 0xE0, "RtAttackData.HitEffectHeight offset mismatch");
static_assert(offsetof(RtAttackData, IsHitEffectOffsetByScale) == 0xE4, "RtAttackData.IsHitEffectOffsetByScale offset mismatch");
static_assert(offsetof(RtAttackData, HitEffectOffsetAngle) == 0xE8, "RtAttackData.HitEffectOffsetAngle offset mismatch");
static_assert(offsetof(RtAttackData, HitTimeSlowType) == 0xEC, "RtAttackData.HitTimeSlowType offset mismatch");
static_assert(offsetof(RtAttackData, HitTimeSlowIntensity) == 0xF0, "RtAttackData.HitTimeSlowIntensity offset mismatch");
static_assert(offsetof(RtAttackData, HitMotion) == 0xF8, "RtAttackData.HitMotion offset mismatch");
static_assert(offsetof(RtAttackData, HitPosHeight) == 0x100, "RtAttackData.HitPosHeight offset mismatch");
static_assert(offsetof(RtAttackData, HitAngleHorizontal) == 0x104, "RtAttackData.HitAngleHorizontal offset mismatch");
static_assert(offsetof(RtAttackData, RandomHitAngleHorizontal) == 0x108, "RtAttackData.RandomHitAngleHorizontal offset mismatch");
static_assert(offsetof(RtAttackData, HitAngleVertical) == 0x10C, "RtAttackData.HitAngleVertical offset mismatch");
static_assert(offsetof(RtAttackData, HitSource) == 0x110, "RtAttackData.HitSource offset mismatch");
static_assert(offsetof(RtAttackData, TriggerHPBarAnimation) == 0x118, "RtAttackData.TriggerHPBarAnimation offset mismatch");
static_assert(offsetof(RtAttackData, ScreenSpaceFloatMsg) == 0x119, "RtAttackData.ScreenSpaceFloatMsg offset mismatch");
static_assert(offsetof(RtAttackData, InheritTargetType) == 0x120, "RtAttackData.InheritTargetType offset mismatch");
static_assert(offsetof(RtAttackData, InheritDamageType) == 0x128, "RtAttackData.InheritDamageType offset mismatch");
static_assert(offsetof(RtAttackData, InheritHitEffect) == 0x129, "RtAttackData.InheritHitEffect offset mismatch");
static_assert(offsetof(RtAttackData, InheritHitAnimation) == 0x12A, "RtAttackData.InheritHitAnimation offset mismatch");
static_assert(offsetof(RtAttackData, InheritHitPos) == 0x12B, "RtAttackData.InheritHitPos offset mismatch");
static_assert(offsetof(RtAttackData, ExtraData) == 0x130, "RtAttackData.ExtraData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
