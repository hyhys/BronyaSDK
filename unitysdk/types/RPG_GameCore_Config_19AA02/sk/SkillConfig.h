#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AITargetSelectorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChildSkillUILayoutType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillActualAttackerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillAutoLockType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillReadyDisplayOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillResPreloadRule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillSPProgressType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamFormationType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_SKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC47B70)
#define RPG_GAMECORE_SKILLCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC45FD0)

namespace RPG::GameCore {
namespace offsets {
struct SkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18972u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_SkillType = 0x18u;
    static constexpr ::std::size_t kField_UseType = 0x1Cu;
    static constexpr ::std::size_t kField_Tags = 0x20u;
    static constexpr ::std::size_t kField_AutoSelectPriority = 0x28u;
    static constexpr ::std::size_t kField_ActivateAfterRevive = 0x2Cu;
    static constexpr ::std::size_t kField_DefaultTargetSelector = 0x30u;
    static constexpr ::std::size_t kField_AlwaysDoAutoLock = 0x34u;
    static constexpr ::std::size_t kField_AutoLockType = 0x38u;
    static constexpr ::std::size_t kField_AutoLockBySource = 0x40u;
    static constexpr ::std::size_t kField_InitCoolDown = 0x48u;
    static constexpr ::std::size_t kField_CoolDown = 0x4Cu;
    static constexpr ::std::size_t kField_MaxCastTimes = 0x50u;
    static constexpr ::std::size_t kField_ProgressDisplayType = 0x54u;
    static constexpr ::std::size_t kField_SPNeed = 0x58u;
    static constexpr ::std::size_t kField_SPAdd = 0x60u;
    static constexpr ::std::size_t kField_BPNeed = 0x68u;
    static constexpr ::std::size_t kField_BPAdd = 0x70u;
    static constexpr ::std::size_t kField_TargetInfo = 0x78u;
    static constexpr ::std::size_t kField_UseReadyTransitAnim = 0x80u;
    static constexpr ::std::size_t kField_SkillNameHUD = 0x81u;
    static constexpr ::std::size_t kField_CanOverkill = 0x82u;
    static constexpr ::std::size_t kField_ReadyAnimState = 0x88u;
    static constexpr ::std::size_t kField_ReadyAnimWaitTime = 0x90u;
    static constexpr ::std::size_t kField_ReadyEffectPath = 0x98u;
    static constexpr ::std::size_t kField_CameraConfig = 0xA0u;
    static constexpr ::std::size_t kField_CameraConfigAdded = 0xA8u;
    static constexpr ::std::size_t kField_CameraConfigAddedReferenceKey = 0xB0u;
    static constexpr ::std::size_t kField_CameraConfigReferenceKey = 0xB8u;
    static constexpr ::std::size_t kField_CustomReadyConfigs = 0xC0u;
    static constexpr ::std::size_t kField_UseTwoCameraConfigOnSelect = 0xC8u;
    static constexpr ::std::size_t kField_UseTwoCameraConfigOnEnterReady = 0xC9u;
    static constexpr ::std::size_t kField_ReadyDisplayOption = 0xCAu;
    static constexpr ::std::size_t kField_IsCancelSkill = 0xCCu;
    static constexpr ::std::size_t kField_FormationType = 0xD0u;
    static constexpr ::std::size_t kField_TeamFormationConfigTemplateName = 0xD8u;
    static constexpr ::std::size_t kField_CustomFormationConfig = 0xE0u;
    static constexpr ::std::size_t kField_BoostSkill = 0xE8u;
    static constexpr ::std::size_t kField_EntryAbility = 0xF0u;
    static constexpr ::std::size_t kField_PrepareAbility = 0xF8u;
    static constexpr ::std::size_t kField_WaitPrepareFinish = 0x100u;
    static constexpr ::std::size_t kField_ParaMapping = 0x108u;
    static constexpr ::std::size_t kField_DelayRatio = 0x110u;
    static constexpr ::std::size_t kField_CondPreshowConfigList = 0x118u;
    static constexpr ::std::size_t kField_ActionDelayPreshowConfig = 0x120u;
    static constexpr ::std::size_t kField_CanTraversalByComplexSkillAIWhenNotInSlot = 0x128u;
    static constexpr ::std::size_t kField_ComplexSkillAIPreCheck = 0x130u;
    static constexpr ::std::size_t kField_ComplexSkillAI = 0x138u;
    static constexpr ::std::size_t kField_AIUltraSkillPriority = 0x140u;
    static constexpr ::std::size_t kField_UsefulModifierList = 0x148u;
    static constexpr ::std::size_t kField_CanBeInterrupted = 0x150u;
    static constexpr ::std::size_t kField_ImmunizeProtect = 0x151u;
    static constexpr ::std::size_t kField_Skill1To2AlwaysCut = 0x152u;
    static constexpr ::std::size_t kField_Skill2To1AlwaysCut = 0x153u;
    static constexpr ::std::size_t kField_IsSilence = 0x154u;
    static constexpr ::std::size_t kField_CanUseInInsertAction = 0x155u;
    static constexpr ::std::size_t kField_AutoCostSpNeed = 0x156u;
    static constexpr ::std::size_t kField_UsableConditions = 0x158u;
    static constexpr ::std::size_t kField_VisibleCondition = 0x160u;
    static constexpr ::std::size_t kField_ChildSkillList = 0x168u;
    static constexpr ::std::size_t kField_AutoStandbyOnSkillFinish = 0x170u;
    static constexpr ::std::size_t kField_FakeSkillConfig = 0x178u;
    static constexpr ::std::size_t kField_IsLinkSkill = 0x180u;
    static constexpr ::std::size_t kField_IsSkillInsertable = 0x181u;
    static constexpr ::std::size_t kField_ForceSkillPanelActive = 0x182u;
    static constexpr ::std::size_t kField_InsertCondition = 0x188u;
    static constexpr ::std::size_t kField_HoverSelectTarget = 0x190u;
    static constexpr ::std::size_t kField_PreloadRule = 0x194u;
    static constexpr ::std::size_t kField_UseInputCache = 0x198u;
    static constexpr ::std::size_t kField_InputCacheTime = 0x19Cu;
    static constexpr ::std::size_t kField_HasCutin = 0x1A0u;
    static constexpr ::std::size_t kField_DisableHeadLookAt = 0x1A4u;
    static constexpr ::std::size_t kField_EqualSplitDamageAndStancePreshow = 0x1A5u;
    static constexpr ::std::size_t kField_PendingInsertAbilityPriority = 0x1A8u;
    static constexpr ::std::size_t kField_UIConfig = 0x1B0u;
    static constexpr ::std::size_t kField_ChildSkillUILayout = 0x1B8u;
    static constexpr ::std::size_t kField_SkillActualAttacker = 0x1BCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC47B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC45FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillConfig_TypeDefinitionIndex = 18972u;
#pragma pack(push, 1)
class SkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::SkillType SkillType; // 0x18
    ::RPG::GameCore::SkillUseType UseType; // 0x1C
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* Tags; // 0x20
    ::System::Int32 AutoSelectPriority; // 0x28
    ::System::Boolean ActivateAfterRevive; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::AITargetSelectorType DefaultTargetSelector; // 0x30
    ::System::Boolean AlwaysDoAutoLock; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::SkillAutoLockType AutoLockType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::ComplexSkillAIConfig* AutoLockBySource; // 0x40
    ::System::Int32 InitCoolDown; // 0x48
    ::System::Int32 CoolDown; // 0x4C
    ::System::Int32 MaxCastTimes; // 0x50
    ::RPG::GameCore::SkillSPProgressType ProgressDisplayType; // 0x54
    ::RPG::GameCore::FixPoint SPNeed; // 0x58
    ::RPG::GameCore::FixPoint SPAdd; // 0x60
    ::RPG::GameCore::FixPoint BPNeed; // 0x68
    ::RPG::GameCore::FixPoint BPAdd; // 0x70
    ::RPG::GameCore::SkillTargetConfig* TargetInfo; // 0x78
    ::System::Boolean UseReadyTransitAnim; // 0x80
    ::System::Boolean SkillNameHUD; // 0x81
    ::System::Boolean CanOverkill; // 0x82
    ::std::uint8_t _pad_0x83[0x5];
    ::System::String* ReadyAnimState; // 0x88
    ::System::Single ReadyAnimWaitTime; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* ReadyEffectPath; // 0x98
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0xA0
    ::RPG::GameCore::VCameraConfig* CameraConfigAdded; // 0xA8
    ::System::String* CameraConfigAddedReferenceKey; // 0xB0
    ::System::String* CameraConfigReferenceKey; // 0xB8
    ::Il2CppArray<::RPG::GameCore::SkillCustomReadyConfig*>* CustomReadyConfigs; // 0xC0
    ::System::Boolean UseTwoCameraConfigOnSelect; // 0xC8
    ::System::Boolean UseTwoCameraConfigOnEnterReady; // 0xC9
    ::RPG::GameCore::SkillReadyDisplayOption ReadyDisplayOption; // 0xCA
    ::System::Boolean IsCancelSkill; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::RPG::GameCore::TeamFormationType FormationType; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::System::String* TeamFormationConfigTemplateName; // 0xD8
    ::RPG::GameCore::SkillCustomFormationConfig* CustomFormationConfig; // 0xE0
    ::System::String* BoostSkill; // 0xE8
    ::System::String* EntryAbility; // 0xF0
    ::System::String* PrepareAbility; // 0xF8
    ::System::Boolean WaitPrepareFinish; // 0x100
    ::std::uint8_t _pad_0x101[0x7];
    ::Il2CppArray<::RPG::GameCore::SkillParamMapping*>* ParaMapping; // 0x108
    ::RPG::GameCore::FixPoint DelayRatio; // 0x110
    ::Il2CppArray<::RPG::GameCore::SkillConditionPreshowConfig*>* CondPreshowConfigList; // 0x118
    ::RPG::GameCore::ActionDelayPreshowConfig* ActionDelayPreshowConfig; // 0x120
    ::System::Boolean CanTraversalByComplexSkillAIWhenNotInSlot; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::RPG::GameCore::ComplexSkillAIConfig* ComplexSkillAIPreCheck; // 0x130
    ::RPG::GameCore::ComplexSkillAIConfig* ComplexSkillAI; // 0x138
    ::System::String* AIUltraSkillPriority; // 0x140
    ::Il2CppArray<::System::String*>* UsefulModifierList; // 0x148
    ::System::Boolean CanBeInterrupted; // 0x150
    ::System::Boolean ImmunizeProtect; // 0x151
    ::System::Boolean Skill1To2AlwaysCut; // 0x152
    ::System::Boolean Skill2To1AlwaysCut; // 0x153
    ::System::Boolean IsSilence; // 0x154
    ::System::Boolean CanUseInInsertAction; // 0x155
    ::System::Boolean AutoCostSpNeed; // 0x156
    ::std::uint8_t _pad_0x157[0x1];
    ::Il2CppArray<::RPG::GameCore::UsableConditionConfig*>* UsableConditions; // 0x158
    ::RPG::GameCore::PredicateConfig* VisibleCondition; // 0x160
    ::Il2CppArray<::System::String*>* ChildSkillList; // 0x168
    ::System::Boolean AutoStandbyOnSkillFinish; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::RPG::GameCore::FakeSkillConfig* FakeSkillConfig; // 0x178
    ::System::Boolean IsLinkSkill; // 0x180
    ::System::Boolean IsSkillInsertable; // 0x181
    ::System::Boolean ForceSkillPanelActive; // 0x182
    ::std::uint8_t _pad_0x183[0x5];
    ::RPG::GameCore::PredicateConfig* InsertCondition; // 0x188
    ::System::Boolean HoverSelectTarget; // 0x190
    ::std::uint8_t _pad_0x191[0x3];
    ::RPG::GameCore::SkillResPreloadRule PreloadRule; // 0x194
    ::System::Boolean UseInputCache; // 0x198
    ::std::uint8_t _pad_0x199[0x3];
    ::System::Single InputCacheTime; // 0x19C
    ::RPG::GameCore::BoolEx HasCutin; // 0x1A0
    ::System::Boolean DisableHeadLookAt; // 0x1A4
    ::System::Boolean EqualSplitDamageAndStancePreshow; // 0x1A5
    ::std::uint8_t _pad_0x1A6[0x2];
    ::System::String* PendingInsertAbilityPriority; // 0x1A8
    ::RPG::GameCore::SkillUIConfig* UIConfig; // 0x1B0
    ::RPG::GameCore::ChildSkillUILayoutType ChildSkillUILayout; // 0x1B8
    ::RPG::GameCore::SkillActualAttackerType SkillActualAttacker; // 0x1BC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC47B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC45FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillConfig) == 0x1C0, "SkillConfig size mismatch");
static_assert(offsetof(SkillConfig, Name) == 0x10, "SkillConfig.Name offset mismatch");
static_assert(offsetof(SkillConfig, SkillType) == 0x18, "SkillConfig.SkillType offset mismatch");
static_assert(offsetof(SkillConfig, UseType) == 0x1C, "SkillConfig.UseType offset mismatch");
static_assert(offsetof(SkillConfig, Tags) == 0x20, "SkillConfig.Tags offset mismatch");
static_assert(offsetof(SkillConfig, AutoSelectPriority) == 0x28, "SkillConfig.AutoSelectPriority offset mismatch");
static_assert(offsetof(SkillConfig, ActivateAfterRevive) == 0x2C, "SkillConfig.ActivateAfterRevive offset mismatch");
static_assert(offsetof(SkillConfig, DefaultTargetSelector) == 0x30, "SkillConfig.DefaultTargetSelector offset mismatch");
static_assert(offsetof(SkillConfig, AlwaysDoAutoLock) == 0x34, "SkillConfig.AlwaysDoAutoLock offset mismatch");
static_assert(offsetof(SkillConfig, AutoLockType) == 0x38, "SkillConfig.AutoLockType offset mismatch");
static_assert(offsetof(SkillConfig, AutoLockBySource) == 0x40, "SkillConfig.AutoLockBySource offset mismatch");
static_assert(offsetof(SkillConfig, InitCoolDown) == 0x48, "SkillConfig.InitCoolDown offset mismatch");
static_assert(offsetof(SkillConfig, CoolDown) == 0x4C, "SkillConfig.CoolDown offset mismatch");
static_assert(offsetof(SkillConfig, MaxCastTimes) == 0x50, "SkillConfig.MaxCastTimes offset mismatch");
static_assert(offsetof(SkillConfig, ProgressDisplayType) == 0x54, "SkillConfig.ProgressDisplayType offset mismatch");
static_assert(offsetof(SkillConfig, SPNeed) == 0x58, "SkillConfig.SPNeed offset mismatch");
static_assert(offsetof(SkillConfig, SPAdd) == 0x60, "SkillConfig.SPAdd offset mismatch");
static_assert(offsetof(SkillConfig, BPNeed) == 0x68, "SkillConfig.BPNeed offset mismatch");
static_assert(offsetof(SkillConfig, BPAdd) == 0x70, "SkillConfig.BPAdd offset mismatch");
static_assert(offsetof(SkillConfig, TargetInfo) == 0x78, "SkillConfig.TargetInfo offset mismatch");
static_assert(offsetof(SkillConfig, UseReadyTransitAnim) == 0x80, "SkillConfig.UseReadyTransitAnim offset mismatch");
static_assert(offsetof(SkillConfig, SkillNameHUD) == 0x81, "SkillConfig.SkillNameHUD offset mismatch");
static_assert(offsetof(SkillConfig, CanOverkill) == 0x82, "SkillConfig.CanOverkill offset mismatch");
static_assert(offsetof(SkillConfig, ReadyAnimState) == 0x88, "SkillConfig.ReadyAnimState offset mismatch");
static_assert(offsetof(SkillConfig, ReadyAnimWaitTime) == 0x90, "SkillConfig.ReadyAnimWaitTime offset mismatch");
static_assert(offsetof(SkillConfig, ReadyEffectPath) == 0x98, "SkillConfig.ReadyEffectPath offset mismatch");
static_assert(offsetof(SkillConfig, CameraConfig) == 0xA0, "SkillConfig.CameraConfig offset mismatch");
static_assert(offsetof(SkillConfig, CameraConfigAdded) == 0xA8, "SkillConfig.CameraConfigAdded offset mismatch");
static_assert(offsetof(SkillConfig, CameraConfigAddedReferenceKey) == 0xB0, "SkillConfig.CameraConfigAddedReferenceKey offset mismatch");
static_assert(offsetof(SkillConfig, CameraConfigReferenceKey) == 0xB8, "SkillConfig.CameraConfigReferenceKey offset mismatch");
static_assert(offsetof(SkillConfig, CustomReadyConfigs) == 0xC0, "SkillConfig.CustomReadyConfigs offset mismatch");
static_assert(offsetof(SkillConfig, UseTwoCameraConfigOnSelect) == 0xC8, "SkillConfig.UseTwoCameraConfigOnSelect offset mismatch");
static_assert(offsetof(SkillConfig, UseTwoCameraConfigOnEnterReady) == 0xC9, "SkillConfig.UseTwoCameraConfigOnEnterReady offset mismatch");
static_assert(offsetof(SkillConfig, ReadyDisplayOption) == 0xCA, "SkillConfig.ReadyDisplayOption offset mismatch");
static_assert(offsetof(SkillConfig, IsCancelSkill) == 0xCC, "SkillConfig.IsCancelSkill offset mismatch");
static_assert(offsetof(SkillConfig, FormationType) == 0xD0, "SkillConfig.FormationType offset mismatch");
static_assert(offsetof(SkillConfig, TeamFormationConfigTemplateName) == 0xD8, "SkillConfig.TeamFormationConfigTemplateName offset mismatch");
static_assert(offsetof(SkillConfig, CustomFormationConfig) == 0xE0, "SkillConfig.CustomFormationConfig offset mismatch");
static_assert(offsetof(SkillConfig, BoostSkill) == 0xE8, "SkillConfig.BoostSkill offset mismatch");
static_assert(offsetof(SkillConfig, EntryAbility) == 0xF0, "SkillConfig.EntryAbility offset mismatch");
static_assert(offsetof(SkillConfig, PrepareAbility) == 0xF8, "SkillConfig.PrepareAbility offset mismatch");
static_assert(offsetof(SkillConfig, WaitPrepareFinish) == 0x100, "SkillConfig.WaitPrepareFinish offset mismatch");
static_assert(offsetof(SkillConfig, ParaMapping) == 0x108, "SkillConfig.ParaMapping offset mismatch");
static_assert(offsetof(SkillConfig, DelayRatio) == 0x110, "SkillConfig.DelayRatio offset mismatch");
static_assert(offsetof(SkillConfig, CondPreshowConfigList) == 0x118, "SkillConfig.CondPreshowConfigList offset mismatch");
static_assert(offsetof(SkillConfig, ActionDelayPreshowConfig) == 0x120, "SkillConfig.ActionDelayPreshowConfig offset mismatch");
static_assert(offsetof(SkillConfig, CanTraversalByComplexSkillAIWhenNotInSlot) == 0x128, "SkillConfig.CanTraversalByComplexSkillAIWhenNotInSlot offset mismatch");
static_assert(offsetof(SkillConfig, ComplexSkillAIPreCheck) == 0x130, "SkillConfig.ComplexSkillAIPreCheck offset mismatch");
static_assert(offsetof(SkillConfig, ComplexSkillAI) == 0x138, "SkillConfig.ComplexSkillAI offset mismatch");
static_assert(offsetof(SkillConfig, AIUltraSkillPriority) == 0x140, "SkillConfig.AIUltraSkillPriority offset mismatch");
static_assert(offsetof(SkillConfig, UsefulModifierList) == 0x148, "SkillConfig.UsefulModifierList offset mismatch");
static_assert(offsetof(SkillConfig, CanBeInterrupted) == 0x150, "SkillConfig.CanBeInterrupted offset mismatch");
static_assert(offsetof(SkillConfig, ImmunizeProtect) == 0x151, "SkillConfig.ImmunizeProtect offset mismatch");
static_assert(offsetof(SkillConfig, Skill1To2AlwaysCut) == 0x152, "SkillConfig.Skill1To2AlwaysCut offset mismatch");
static_assert(offsetof(SkillConfig, Skill2To1AlwaysCut) == 0x153, "SkillConfig.Skill2To1AlwaysCut offset mismatch");
static_assert(offsetof(SkillConfig, IsSilence) == 0x154, "SkillConfig.IsSilence offset mismatch");
static_assert(offsetof(SkillConfig, CanUseInInsertAction) == 0x155, "SkillConfig.CanUseInInsertAction offset mismatch");
static_assert(offsetof(SkillConfig, AutoCostSpNeed) == 0x156, "SkillConfig.AutoCostSpNeed offset mismatch");
static_assert(offsetof(SkillConfig, UsableConditions) == 0x158, "SkillConfig.UsableConditions offset mismatch");
static_assert(offsetof(SkillConfig, VisibleCondition) == 0x160, "SkillConfig.VisibleCondition offset mismatch");
static_assert(offsetof(SkillConfig, ChildSkillList) == 0x168, "SkillConfig.ChildSkillList offset mismatch");
static_assert(offsetof(SkillConfig, AutoStandbyOnSkillFinish) == 0x170, "SkillConfig.AutoStandbyOnSkillFinish offset mismatch");
static_assert(offsetof(SkillConfig, FakeSkillConfig) == 0x178, "SkillConfig.FakeSkillConfig offset mismatch");
static_assert(offsetof(SkillConfig, IsLinkSkill) == 0x180, "SkillConfig.IsLinkSkill offset mismatch");
static_assert(offsetof(SkillConfig, IsSkillInsertable) == 0x181, "SkillConfig.IsSkillInsertable offset mismatch");
static_assert(offsetof(SkillConfig, ForceSkillPanelActive) == 0x182, "SkillConfig.ForceSkillPanelActive offset mismatch");
static_assert(offsetof(SkillConfig, InsertCondition) == 0x188, "SkillConfig.InsertCondition offset mismatch");
static_assert(offsetof(SkillConfig, HoverSelectTarget) == 0x190, "SkillConfig.HoverSelectTarget offset mismatch");
static_assert(offsetof(SkillConfig, PreloadRule) == 0x194, "SkillConfig.PreloadRule offset mismatch");
static_assert(offsetof(SkillConfig, UseInputCache) == 0x198, "SkillConfig.UseInputCache offset mismatch");
static_assert(offsetof(SkillConfig, InputCacheTime) == 0x19C, "SkillConfig.InputCacheTime offset mismatch");
static_assert(offsetof(SkillConfig, HasCutin) == 0x1A0, "SkillConfig.HasCutin offset mismatch");
static_assert(offsetof(SkillConfig, DisableHeadLookAt) == 0x1A4, "SkillConfig.DisableHeadLookAt offset mismatch");
static_assert(offsetof(SkillConfig, EqualSplitDamageAndStancePreshow) == 0x1A5, "SkillConfig.EqualSplitDamageAndStancePreshow offset mismatch");
static_assert(offsetof(SkillConfig, PendingInsertAbilityPriority) == 0x1A8, "SkillConfig.PendingInsertAbilityPriority offset mismatch");
static_assert(offsetof(SkillConfig, UIConfig) == 0x1B0, "SkillConfig.UIConfig offset mismatch");
static_assert(offsetof(SkillConfig, ChildSkillUILayout) == 0x1B8, "SkillConfig.ChildSkillUILayout offset mismatch");
static_assert(offsetof(SkillConfig, SkillActualAttacker) == 0x1BC, "SkillConfig.SkillActualAttacker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
