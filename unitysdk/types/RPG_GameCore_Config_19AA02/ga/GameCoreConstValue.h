#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GAMECORECONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7AFE40)
#define RPG_GAMECORE_GAMECORECONSTVALUE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7A3DB0)
#define RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0x1F7B0140)
#define RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTGROUP_OFFSET UNITYSDK_OFFSET(0x1F7B02D0)
#define RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET UNITYSDK_OFFSET(0x1F7B0460)
#define RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET UNITYSDK_OFFSET(0x1F7B0860)
#define RPG_GAMECORE_GAMECORECONSTVALUE_CHECKMODIFIEREVENTCANRECALL_OFFSET UNITYSDK_OFFSET(0x1F7B0C60)
#define RPG_GAMECORE_GAMECORECONSTVALUE_GETPROPERTYADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F7B0DC0)
#define RPG_GAMECORE_GAMECORECONSTVALUE_ISINCHARACTERIDGROUP_OFFSET UNITYSDK_OFFSET(0x1F7B1050)

namespace RPG::GameCore {
namespace offsets {
struct GameCoreConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17902u;
    static constexpr ::std::size_t kSize = 0x440u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetHitPerformTime = 0x10u;
    static constexpr ::std::size_t kField_ActionGapModifierPerformTime = 0x14u;
    static constexpr ::std::size_t kField_DefaultStance = 0x18u;
    static constexpr ::std::size_t kField_StanceLock = 0x20u;
    static constexpr ::std::size_t kField_StanceLockMinValue = 0x28u;
    static constexpr ::std::size_t kField_TurnAddBoostPoint = 0x30u;
    static constexpr ::std::size_t kField_RoundAddBoostPoint = 0x38u;
    static constexpr ::std::size_t kField_DamageTakenRatioMax = 0x40u;
    static constexpr ::std::size_t kField_MaxMonsterLevel = 0x48u;
    static constexpr ::std::size_t kField_DamageRandomMin = 0x50u;
    static constexpr ::std::size_t kField_DamageRandomMax = 0x58u;
    static constexpr ::std::size_t kField_DefenceAdd = 0x60u;
    static constexpr ::std::size_t kField_DefenceMultipe = 0x68u;
    static constexpr ::std::size_t kField_AllDamageReduceMax = 0x70u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0x78u;
    static constexpr ::std::size_t kField_MainCharacterID = 0x80u;
    static constexpr ::std::size_t kField_OverallResistanceMin = 0x88u;
    static constexpr ::std::size_t kField_OverallResistanceMax = 0x90u;
    static constexpr ::std::size_t kField_HighResistThreshold = 0x98u;
    static constexpr ::std::size_t kField_MinimumStanceLevelEffect = 0xA0u;
    static constexpr ::std::size_t kField_TeamBPFloatStart = 0xA8u;
    static constexpr ::std::size_t kField_TeamBPFloatMax = 0xB0u;
    static constexpr ::std::size_t kField_TeamBPFloatToIntegerRatio = 0xB8u;
    static constexpr ::std::size_t kField_ElationPointMax = 0xC0u;
    static constexpr ::std::size_t kField_LightTeamFightFormation = 0xC8u;
    static constexpr ::std::size_t kField_DarkTeamFightFormation = 0xD0u;
    static constexpr ::std::size_t kField_ExpansionFightFormation = 0xD8u;
    static constexpr ::std::size_t kField_SkillParameterColor = 0xE0u;
    static constexpr ::std::size_t kField_DefaultLevelPerformConfig = 0xE8u;
    static constexpr ::std::size_t kField_BlockTeamBPInsert = 0xF0u;
    static constexpr ::std::size_t kField_AllCharacterDynamicValues = 0xF8u;
    static constexpr ::std::size_t kField_ModifierPhaseEndingPerformAdded = 0x100u;
    static constexpr ::std::size_t kField_ModifierPhaseEndingPerformMax = 0x104u;
    static constexpr ::std::size_t kField_ModifierPhasePerformTimeMin = 0x108u;
    static constexpr ::std::size_t kField_ModifierPhasePerformTimeAdded = 0x10Cu;
    static constexpr ::std::size_t kField_ModifierPhasePerformTimeMax = 0x110u;
    static constexpr ::std::size_t kField_DefaultCharacterEffectTransitionTime = 0x114u;
    static constexpr ::std::size_t kField_LowHPFlagRatio = 0x118u;
    static constexpr ::std::size_t kField_StanceTargetSkipRound = 0x120u;
    static constexpr ::std::size_t kField_DamageToLowHPRatio = 0x128u;
    static constexpr ::std::size_t kField_ConstKeys = 0x130u;
    static constexpr ::std::size_t kField_StageConfigDataKeys = 0x138u;
    static constexpr ::std::size_t kField_ShieldConstKeys = 0x140u;
    static constexpr ::std::size_t kField_ElationConstKeys = 0x148u;
    static constexpr ::std::size_t kField_TeamBlockConstKeys = 0x150u;
    static constexpr ::std::size_t kField_SingleBlockConstKeys = 0x158u;
    static constexpr ::std::size_t kField_BattleDefaultSceneName = 0x160u;
    static constexpr ::std::size_t kField_ResilienceHitAdditiveWeights = 0x168u;
    static constexpr ::std::size_t kField_AvatarHitAdditiveWeightBase = 0x170u;
    static constexpr ::std::size_t kField_MonsterHitAdditiveWeightBase = 0x174u;
    static constexpr ::std::size_t kField_StanceWeakRatio = 0x178u;
    static constexpr ::std::size_t kField_DefaultStanceResistance = 0x180u;
    static constexpr ::std::size_t kField_AdventureLookAtTargetLockTime = 0x188u;
    static constexpr ::std::size_t kField_SpeedToDelayDistance = 0x190u;
    static constexpr ::std::size_t kField_ModifierBehaviorVisualList = 0x198u;
    static constexpr ::std::size_t kField_SnapshotEntityInheritBlackList = 0x1A0u;
    static constexpr ::std::size_t kField_DamagingSkillEffect = 0x1A8u;
    static constexpr ::std::size_t kField_HitForce = 0x1B0u;
    static constexpr ::std::size_t kField_HitForce_H = 0x1B4u;
    static constexpr ::std::size_t kField_AttackTypeForbidCriticalList = 0x1B8u;
    static constexpr ::std::size_t kField_AttackTypeForbidLuckCriticalList = 0x1C0u;
    static constexpr ::std::size_t kField_MaxTurnCount = 0x1C8u;
    static constexpr ::std::size_t kField_HitTimeSlowConfigs = 0x1D0u;
    static constexpr ::std::size_t kField_ModifierCustomEvents = 0x1D8u;
    static constexpr ::std::size_t kField_BattleEncounterHintDelayTime = 0x1E0u;
    static constexpr ::std::size_t kField_SkillReadyAnimDefaultTransitDuration = 0x1E4u;
    static constexpr ::std::size_t kField_DieAnimTransitDuration = 0x1E8u;
    static constexpr ::std::size_t kField_ViewModeSummonerToServantTransitTime = 0x1ECu;
    static constexpr ::std::size_t kField_MovementUpstairHeight = 0x1F0u;
    static constexpr ::std::size_t kField_MovementMaxSlope = 0x1F4u;
    static constexpr ::std::size_t kField_MovementDownMinSlope = 0x1F8u;
    static constexpr ::std::size_t kField_MovementDownstairDepth = 0x1FCu;
    static constexpr ::std::size_t kField_NPCDialogFaceToPlayerAngle = 0x200u;
    static constexpr ::std::size_t kField_AddBuffPerformTimeInterval = 0x204u;
    static constexpr ::std::size_t kField_AddBuffPerformTimeMax = 0x208u;
    static constexpr ::std::size_t kField_SkillTargetBeyondTargetIntensity = 0x20Cu;
    static constexpr ::std::size_t kField_SkillTargetBeyondTargetFadeTime = 0x210u;
    static constexpr ::std::size_t kField_BackRowExceptSkillTargetIntensity = 0x214u;
    static constexpr ::std::size_t kField_BackRowExceptSkillTargetFadeTime = 0x218u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagImmuneMap = 0x220u;
    static constexpr ::std::size_t kField_ModifierStatusTypeImmuneMap = 0x228u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagAntiDebuffResistList = 0x230u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagKeepOnDeathrattle = 0x238u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagEventMap = 0x240u;
    static constexpr ::std::size_t kField_UploadReplay = 0x248u;
    static constexpr ::std::size_t kField_SaveReplay = 0x249u;
    static constexpr ::std::size_t kField_StoryPlayerUniqueName = 0x250u;
    static constexpr ::std::size_t kField_StoryPlayerBoyID = 0x258u;
    static constexpr ::std::size_t kField_StoryPlayerGirlID = 0x260u;
    static constexpr ::std::size_t kField_StoryEndOpenUIDelayTime = 0x268u;
    static constexpr ::std::size_t kField_StoryStartCloseUIDelayTime = 0x26Cu;
    static constexpr ::std::size_t kField_ComboConstConfig = 0x270u;
    static constexpr ::std::size_t kField_AdventureCommonBtnCD = 0x278u;
    static constexpr ::std::size_t kField_StageTypesNeedQuitVerify = 0x280u;
    static constexpr ::std::size_t kField_PlayOccurAfterFrozen = 0x288u;
    static constexpr ::std::size_t kField_OccurAnimNormalizeStart = 0x28Cu;
    static constexpr ::std::size_t kField_OccurAnimNormalizeTransition = 0x290u;
    static constexpr ::std::size_t kField_BreakExtendAnimDelay = 0x294u;
    static constexpr ::std::size_t kField_BreakExtendAnimDelayOnGround = 0x298u;
    static constexpr ::std::size_t kField_BreakExtendAnimDelayHitMotion = 0x29Cu;
    static constexpr ::std::size_t kField_HitFrameMiniInterval = 0x2A0u;
    static constexpr ::std::size_t kField_StageWavePerformStartStringKey = 0x2A8u;
    static constexpr ::std::size_t kField_DefaultStageWavePerformStartString = 0x2B0u;
    static constexpr ::std::size_t kField_AutoBattleUseSkillPerformForLightTeamStartString = 0x2B8u;
    static constexpr ::std::size_t kField_AutoBattleUseSkillPerformForDarkTeamStartString = 0x2C0u;
    static constexpr ::std::size_t kField_CinemachineVirtualCameraTemplatePath = 0x2C8u;
    static constexpr ::std::size_t kField_TeammateAttackFormationConfigList = 0x2D0u;
    static constexpr ::std::size_t kField_TwoTeammateAttackFormationName = 0x2D8u;
    static constexpr ::std::size_t kField_OnLineReplayMaxCacheCount = 0x2E0u;
    static constexpr ::std::size_t kField_FormationAsset = 0x2E8u;
    static constexpr ::std::size_t kField_TimelineDataAsset = 0x2F0u;
    static constexpr ::std::size_t kField_ProjectileCurveAsset = 0x2F8u;
    static constexpr ::std::size_t kField_GameCoreDesignDataVersion = 0x300u;
    static constexpr ::std::size_t kField_LeastSkillNormalPerformTime = 0x304u;
    static constexpr ::std::size_t kField_LeastSkillBpPerformTime = 0x308u;
    static constexpr ::std::size_t kField_LeastSkillUltraPerformTime = 0x30Cu;
    static constexpr ::std::size_t kField_LeastSkillServantPerformTime = 0x310u;
    static constexpr ::std::size_t kField_LeastSkillElationPerformTime = 0x314u;
    static constexpr ::std::size_t kField_MainMonsterUniqueName = 0x318u;
    static constexpr ::std::size_t kField_StanceBreakActionDelayChangeRatio = 0x320u;
    static constexpr ::std::size_t kField_RedStanceBreakActionDelayChangeRatio = 0x328u;
    static constexpr ::std::size_t kField_SkillDamageTypePreshowConfigs = 0x330u;
    static constexpr ::std::size_t kField_MonsterRankScore = 0x338u;
    static constexpr ::std::size_t kField_BossMultiInstWhiteList = 0x340u;
    static constexpr ::std::size_t kField_EnableModifyDotDamageData = 0x348u;
    static constexpr ::std::size_t kField_CustomSwitchMap = 0x350u;
    static constexpr ::std::size_t kField_AddModifierWhenCasterDeadWhiteList = 0x358u;
    static constexpr ::std::size_t kField_WaitFaceToTaskFinishLimitAngle = 0x360u;
    static constexpr ::std::size_t kField_ModifierRecallLimit = 0x364u;
    static constexpr ::std::size_t kField_RangePropertyRecallLimit = 0x368u;
    static constexpr ::std::size_t kField_ForbidRecallModifierEventList = 0x370u;
    static constexpr ::std::size_t kField_RewindMazeBuffList = 0x378u;
    static constexpr ::std::size_t kField_SomatoWidthRange = 0x380u;
    static constexpr ::std::size_t kField_ServantSyncPropertyList = 0x388u;
    static constexpr ::std::size_t kField_BackendSyncExceptPropertyList = 0x390u;
    static constexpr ::std::size_t kField_BEServantSyncExceptPropertyList = 0x398u;
    static constexpr ::std::size_t kField_StagePuppetBeyondLimitMaxCount = 0x3A0u;
    static constexpr ::std::size_t kField_BattleReportCustomValueByStage = 0x3A8u;
    static constexpr ::std::size_t kField_StatisticSummonMonsterLimit = 0x3B0u;
    static constexpr ::std::size_t kField_RogueMagicConstDynamicValueKeys = 0x3B8u;
    static constexpr ::std::size_t kField_ServantModifierEventWhiteList = 0x3C0u;
    static constexpr ::std::size_t kField_MuteModifierGlobalListenWhiteList = 0x3C8u;
    static constexpr ::std::size_t kField_PropertyAdsorptions = 0x3D0u;
    static constexpr ::std::size_t kField_DepartedConfigGroups = 0x3D8u;
    static constexpr ::std::size_t kField_AvatarChangeTemplateGroups = 0x3E0u;
    static constexpr ::std::size_t kField_AnimEventTimeSliceThreshold = 0x3E8u;
    static constexpr ::std::size_t kField_AbortMoveSkipRootMotionThreshTime = 0x3ECu;
    static constexpr ::std::size_t kField_EmptyAvatarPrefabPath = 0x3F0u;
    static constexpr ::std::size_t kField_CharacterIDGroups = 0x3F8u;
    static constexpr ::std::size_t kField_NpcMonsterInvasionCommonAbility = 0x400u;
    static constexpr ::std::size_t kField_MonsterInvasionSeq = 0x408u;
    static constexpr ::std::size_t kField_GlobalAliasLookup = 0x410u;
    static constexpr ::std::size_t kField__reverseModifierBehaviorFlagImmuneMap = 0x418u;
    static constexpr ::std::size_t kField__reversedModifierStatusTypeImmuneMap = 0x420u;
    static constexpr ::std::size_t kField_m_ForbidRecallModifierEventMask = 0x428u;
    static constexpr ::std::size_t kField_m_PropertyAdsorptionThreshArray = 0x430u;
    static constexpr ::std::size_t kField_m_CharacterIDGroupMap = 0x438u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7AFE40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7A3DB0u;
    static constexpr ::std::uintptr_t kRva_FindModifierCustomEventConfig = 0x1F7B0140u;
    static constexpr ::std::uintptr_t kRva_FindModifierCustomEventGroup = 0x1F7B02D0u;
    static constexpr ::std::uintptr_t kRva_get_ReverseModifierBehaviorFlagImmuneMap = 0x1F7B0460u;
    static constexpr ::std::uintptr_t kRva_get_ReversedModifierStatusTypeImmuneMap = 0x1F7B0860u;
    static constexpr ::std::uintptr_t kRva_CheckModifierEventCanRecall = 0x1F7B0C60u;
    static constexpr ::std::uintptr_t kRva_GetPropertyAdsorptionConfig = 0x1F7B0DC0u;
    static constexpr ::std::uintptr_t kRva_IsInCharacterIDGroup = 0x1F7B1050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreConstValue_TypeDefinitionIndex = 17902u;
#pragma pack(push, 1)
class GameCoreConstValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single TargetHitPerformTime; // 0x10
    ::System::Single ActionGapModifierPerformTime; // 0x14
    ::RPG::GameCore::FixPoint DefaultStance; // 0x18
    ::RPG::GameCore::FixPoint StanceLock; // 0x20
    ::RPG::GameCore::FixPoint StanceLockMinValue; // 0x28
    ::RPG::GameCore::FixPoint TurnAddBoostPoint; // 0x30
    ::RPG::GameCore::FixPoint RoundAddBoostPoint; // 0x38
    ::RPG::GameCore::FixPoint DamageTakenRatioMax; // 0x40
    ::System::Int32 MaxMonsterLevel; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint DamageRandomMin; // 0x50
    ::RPG::GameCore::FixPoint DamageRandomMax; // 0x58
    ::RPG::GameCore::FixPoint DefenceAdd; // 0x60
    ::RPG::GameCore::FixPoint DefenceMultipe; // 0x68
    ::RPG::GameCore::FixPoint AllDamageReduceMax; // 0x70
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0x78
    ::System::UInt32 MainCharacterID; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::GameCore::FixPoint OverallResistanceMin; // 0x88
    ::RPG::GameCore::FixPoint OverallResistanceMax; // 0x90
    ::RPG::GameCore::FixPoint HighResistThreshold; // 0x98
    ::RPG::GameCore::FixPoint MinimumStanceLevelEffect; // 0xA0
    ::RPG::GameCore::FixPoint TeamBPFloatStart; // 0xA8
    ::RPG::GameCore::FixPoint TeamBPFloatMax; // 0xB0
    ::RPG::GameCore::FixPoint TeamBPFloatToIntegerRatio; // 0xB8
    ::System::Int32 ElationPointMax; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::RPG::GameCore::LightTeamFightFormationConfig* LightTeamFightFormation; // 0xC8
    ::RPG::GameCore::DarkTeamFightFormationConfig* DarkTeamFightFormation; // 0xD0
    ::RPG::GameCore::TeamMemberExpansionFightFormationConfig* ExpansionFightFormation; // 0xD8
    ::System::String* SkillParameterColor; // 0xE0
    ::RPG::GameCore::LevelPerformConfig* DefaultLevelPerformConfig; // 0xE8
    ::System::Boolean BlockTeamBPInsert; // 0xF0
    ::std::uint8_t _pad_0xF1[0x7];
    ::ENEIHJJPNPI* AllCharacterDynamicValues; // 0xF8
    ::System::Single ModifierPhaseEndingPerformAdded; // 0x100
    ::System::Single ModifierPhaseEndingPerformMax; // 0x104
    ::System::Single ModifierPhasePerformTimeMin; // 0x108
    ::System::Single ModifierPhasePerformTimeAdded; // 0x10C
    ::System::Single ModifierPhasePerformTimeMax; // 0x110
    ::System::Single DefaultCharacterEffectTransitionTime; // 0x114
    ::RPG::GameCore::FixPoint LowHPFlagRatio; // 0x118
    ::System::Boolean StanceTargetSkipRound; // 0x120
    ::std::uint8_t _pad_0x121[0x7];
    ::RPG::GameCore::FixPoint DamageToLowHPRatio; // 0x128
    ::RPG::GameCore::GameCoreConstKeys* ConstKeys; // 0x130
    ::RPG::GameCore::BattleStageConfigDataKeys* StageConfigDataKeys; // 0x138
    ::RPG::GameCore::ShieldModifierConstKeys* ShieldConstKeys; // 0x140
    ::RPG::GameCore::ElationModifierConstKeys* ElationConstKeys; // 0x148
    ::RPG::GameCore::TeamBlockModifierConstKeys* TeamBlockConstKeys; // 0x150
    ::RPG::GameCore::SingleBlockModifierConstKeys* SingleBlockConstKeys; // 0x158
    ::System::String* BattleDefaultSceneName; // 0x160
    ::Il2CppArray<::System::Single>* ResilienceHitAdditiveWeights; // 0x168
    ::System::Single AvatarHitAdditiveWeightBase; // 0x170
    ::System::Single MonsterHitAdditiveWeightBase; // 0x174
    ::RPG::GameCore::FixPoint StanceWeakRatio; // 0x178
    ::RPG::GameCore::FixPoint DefaultStanceResistance; // 0x180
    ::System::Single AdventureLookAtTargetLockTime; // 0x188
    ::std::uint8_t _pad_0x18C[0x4];
    ::RPG::GameCore::FixPoint SpeedToDelayDistance; // 0x190
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorVisual*>* ModifierBehaviorVisualList; // 0x198
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* SnapshotEntityInheritBlackList; // 0x1A0
    ::Il2CppArray<::RPG::GameCore::SkillEffect>* DamagingSkillEffect; // 0x1A8
    ::System::Single HitForce; // 0x1B0
    ::System::Single HitForce_H; // 0x1B4
    ::Il2CppArray<::RPG::GameCore::AttackType>* AttackTypeForbidCriticalList; // 0x1B8
    ::Il2CppArray<::RPG::GameCore::AttackType>* AttackTypeForbidLuckCriticalList; // 0x1C0
    ::System::Int32 MaxTurnCount; // 0x1C8
    ::std::uint8_t _pad_0x1CC[0x4];
    ::Il2CppArray<::RPG::GameCore::HitTimeSlowConfig*>* HitTimeSlowConfigs; // 0x1D0
    ::Il2CppArray<::RPG::GameCore::ModifierCustomEventConfig*>* ModifierCustomEvents; // 0x1D8
    ::System::Single BattleEncounterHintDelayTime; // 0x1E0
    ::System::Single SkillReadyAnimDefaultTransitDuration; // 0x1E4
    ::System::Single DieAnimTransitDuration; // 0x1E8
    ::System::Single ViewModeSummonerToServantTransitTime; // 0x1EC
    ::System::Single MovementUpstairHeight; // 0x1F0
    ::System::Single MovementMaxSlope; // 0x1F4
    ::System::Single MovementDownMinSlope; // 0x1F8
    ::System::Single MovementDownstairDepth; // 0x1FC
    ::System::Single NPCDialogFaceToPlayerAngle; // 0x200
    ::System::Single AddBuffPerformTimeInterval; // 0x204
    ::System::Single AddBuffPerformTimeMax; // 0x208
    ::System::Single SkillTargetBeyondTargetIntensity; // 0x20C
    ::System::Single SkillTargetBeyondTargetFadeTime; // 0x210
    ::System::Single BackRowExceptSkillTargetIntensity; // 0x214
    ::System::Single BackRowExceptSkillTargetFadeTime; // 0x218
    ::std::uint8_t _pad_0x21C[0x4];
    ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::RPG::GameCore::ModifierBehaviorFlagList*>* ModifierBehaviorFlagImmuneMap; // 0x220
    ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::RPG::GameCore::ModifierStatusTypeList*>* ModifierStatusTypeImmuneMap; // 0x228
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlagListPair*>* ModifierBehaviorFlagAntiDebuffResistList; // 0x230
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* ModifierBehaviorFlagKeepOnDeathrattle; // 0x238
    ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::RPG::GameCore::ModifierBehaviorFlagEventConfigList*>* ModifierBehaviorFlagEventMap; // 0x240
    ::System::Boolean UploadReplay; // 0x248
    ::System::Boolean SaveReplay; // 0x249
    ::std::uint8_t _pad_0x24A[0x6];
    ::System::String* StoryPlayerUniqueName; // 0x250
    ::System::String* StoryPlayerBoyID; // 0x258
    ::System::String* StoryPlayerGirlID; // 0x260
    ::System::Single StoryEndOpenUIDelayTime; // 0x268
    ::System::Single StoryStartCloseUIDelayTime; // 0x26C
    ::RPG::GameCore::BattleComboConfig* ComboConstConfig; // 0x270
    ::System::Single AdventureCommonBtnCD; // 0x278
    ::std::uint8_t _pad_0x27C[0x4];
    ::Il2CppArray<::RPG::GameCore::StageType>* StageTypesNeedQuitVerify; // 0x280
    ::System::Boolean PlayOccurAfterFrozen; // 0x288
    ::std::uint8_t _pad_0x289[0x3];
    ::System::Single OccurAnimNormalizeStart; // 0x28C
    ::System::Single OccurAnimNormalizeTransition; // 0x290
    ::System::Single BreakExtendAnimDelay; // 0x294
    ::System::Single BreakExtendAnimDelayOnGround; // 0x298
    ::System::Single BreakExtendAnimDelayHitMotion; // 0x29C
    ::System::Int32 HitFrameMiniInterval; // 0x2A0
    ::std::uint8_t _pad_0x2A4[0x4];
    ::System::String* StageWavePerformStartStringKey; // 0x2A8
    ::System::String* DefaultStageWavePerformStartString; // 0x2B0
    ::System::String* AutoBattleUseSkillPerformForLightTeamStartString; // 0x2B8
    ::System::String* AutoBattleUseSkillPerformForDarkTeamStartString; // 0x2C0
    ::System::String* CinemachineVirtualCameraTemplatePath; // 0x2C8
    ::Il2CppArray<::RPG::GameCore::TeammateAttackFormationConfig*>* TeammateAttackFormationConfigList; // 0x2D0
    ::System::String* TwoTeammateAttackFormationName; // 0x2D8
    ::System::Int32 OnLineReplayMaxCacheCount; // 0x2E0
    ::std::uint8_t _pad_0x2E4[0x4];
    ::Il2CppArray<::System::String*>* FormationAsset; // 0x2E8
    ::Il2CppArray<::System::String*>* TimelineDataAsset; // 0x2F0
    ::Il2CppArray<::System::String*>* ProjectileCurveAsset; // 0x2F8
    ::System::UInt32 GameCoreDesignDataVersion; // 0x300
    ::System::Single LeastSkillNormalPerformTime; // 0x304
    ::System::Single LeastSkillBpPerformTime; // 0x308
    ::System::Single LeastSkillUltraPerformTime; // 0x30C
    ::System::Single LeastSkillServantPerformTime; // 0x310
    ::System::Single LeastSkillElationPerformTime; // 0x314
    ::System::String* MainMonsterUniqueName; // 0x318
    ::RPG::GameCore::FixPoint StanceBreakActionDelayChangeRatio; // 0x320
    ::RPG::GameCore::FixPoint RedStanceBreakActionDelayChangeRatio; // 0x328
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::RPG::GameCore::SkillDamageTypePreshowConfig*>* SkillDamageTypePreshowConfigs; // 0x330
    ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::FixPoint>* MonsterRankScore; // 0x338
    ::Il2CppArray<::System::UInt32>* BossMultiInstWhiteList; // 0x340
    ::System::Boolean EnableModifyDotDamageData; // 0x348
    ::std::uint8_t _pad_0x349[0x7];
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* CustomSwitchMap; // 0x350
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* AddModifierWhenCasterDeadWhiteList; // 0x358
    ::System::Single WaitFaceToTaskFinishLimitAngle; // 0x360
    ::System::Int32 ModifierRecallLimit; // 0x364
    ::System::Int32 RangePropertyRecallLimit; // 0x368
    ::std::uint8_t _pad_0x36C[0x4];
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* ForbidRecallModifierEventList; // 0x370
    ::Il2CppArray<::System::UInt32>* RewindMazeBuffList; // 0x378
    ::Il2CppArray<::RPG::GameCore::SomatoWidthRangeConfig*>* SomatoWidthRange; // 0x380
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* ServantSyncPropertyList; // 0x388
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* BackendSyncExceptPropertyList; // 0x390
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* BEServantSyncExceptPropertyList; // 0x398
    ::Il2CppDictionary<::RPG::GameCore::StageType, ::System::UInt32>* StagePuppetBeyondLimitMaxCount; // 0x3A0
    ::Il2CppDictionary<::RPG::GameCore::StageType, ::RPG::GameCore::BattleReportCustomValueList*>* BattleReportCustomValueByStage; // 0x3A8
    ::System::UInt32 StatisticSummonMonsterLimit; // 0x3B0
    ::std::uint8_t _pad_0x3B4[0x4];
    ::RPG::GameCore::RogueMagicConstDynamicValueKeys* RogueMagicConstDynamicValueKeys; // 0x3B8
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* ServantModifierEventWhiteList; // 0x3C0
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* MuteModifierGlobalListenWhiteList; // 0x3C8
    ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::PropertyAdsorptionConfig*>* PropertyAdsorptions; // 0x3D0
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DepartedConfig*>* DepartedConfigGroups; // 0x3D8
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AvatarChangeTemplate*>* AvatarChangeTemplateGroups; // 0x3E0
    ::System::Single AnimEventTimeSliceThreshold; // 0x3E8
    ::System::Single AbortMoveSkipRootMotionThreshTime; // 0x3EC
    ::System::String* EmptyAvatarPrefabPath; // 0x3F0
    ::Il2CppArray<::RPG::GameCore::CharacterIDGroupConfig*>* CharacterIDGroups; // 0x3F8
    ::System::String* NpcMonsterInvasionCommonAbility; // 0x400
    ::Il2CppArray<::System::String*>* MonsterInvasionSeq; // 0x408
    ::ENEIHJJPNPI* GlobalAliasLookup; // 0x410
    ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* _reverseModifierBehaviorFlagImmuneMap; // 0x418
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* _reversedModifierStatusTypeImmuneMap; // 0x420
    ::Il2CppArray<::System::UInt32>* m_ForbidRecallModifierEventMask; // 0x428
    ::Il2CppArray<::RPG::GameCore::PropertyAdsorptionConfig*>* m_PropertyAdsorptionThreshArray; // 0x430
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::UInt32>*>* m_CharacterIDGroupMap; // 0x438
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7AFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConstValue**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7A3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameCoreConstValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConstValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindModifierCustomEventConfig = ::RPG::GameCore::ModifierCustomEventConfig* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_FindModifierCustomEventConfig { static constexpr ::std::uintptr_t rva = 0x1F7B0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierCustomEventConfig"; using Fn = Fn_FindModifierCustomEventConfig; };
    ::RPG::GameCore::ModifierCustomEventConfig* FindModifierCustomEventConfig(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierCustomEventConfig* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindModifierCustomEventGroup = ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_FindModifierCustomEventGroup { static constexpr ::std::uintptr_t rva = 0x1F7B02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierCustomEventGroup"; using Fn = Fn_FindModifierCustomEventGroup; };
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* FindModifierCustomEventGroup(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_FINDMODIFIERCUSTOMEVENTGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReverseModifierBehaviorFlagImmuneMap = ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReverseModifierBehaviorFlagImmuneMap { static constexpr ::std::uintptr_t rva = 0x1F7B0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReverseModifierBehaviorFlagImmuneMap"; using Fn = Fn_get_ReverseModifierBehaviorFlagImmuneMap; };
    ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* get_ReverseModifierBehaviorFlagImmuneMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReversedModifierStatusTypeImmuneMap = ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReversedModifierStatusTypeImmuneMap { static constexpr ::std::uintptr_t rva = 0x1F7B0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReversedModifierStatusTypeImmuneMap"; using Fn = Fn_get_ReversedModifierStatusTypeImmuneMap; };
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* get_ReversedModifierStatusTypeImmuneMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckModifierEventCanRecall = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_CheckModifierEventCanRecall { static constexpr ::std::uintptr_t rva = 0x1F7B0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckModifierEventCanRecall"; using Fn = Fn_CheckModifierEventCanRecall; };
    ::System::Boolean CheckModifierEventCanRecall(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_CHECKMODIFIEREVENTCANRECALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_CHECKMODIFIEREVENTCANRECALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyAdsorptionConfig = ::RPG::GameCore::PropertyAdsorptionConfig* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_GetPropertyAdsorptionConfig { static constexpr ::std::uintptr_t rva = 0x1F7B0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyAdsorptionConfig"; using Fn = Fn_GetPropertyAdsorptionConfig; };
    ::RPG::GameCore::PropertyAdsorptionConfig* GetPropertyAdsorptionConfig(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_GETPROPERTYADSORPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropertyAdsorptionConfig* (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_GETPROPERTYADSORPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInCharacterIDGroup = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInCharacterIDGroup { static constexpr ::std::uintptr_t rva = 0x1F7B1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCharacterIDGroup"; using Fn = Fn_IsInCharacterIDGroup; };
    ::System::Boolean IsInCharacterIDGroup(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTVALUE_ISINCHARACTERIDGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTVALUE_ISINCHARACTERIDGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreConstValue) == 0x440, "GameCoreConstValue size mismatch");
static_assert(offsetof(GameCoreConstValue, TargetHitPerformTime) == 0x10, "GameCoreConstValue.TargetHitPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, ActionGapModifierPerformTime) == 0x14, "GameCoreConstValue.ActionGapModifierPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefaultStance) == 0x18, "GameCoreConstValue.DefaultStance offset mismatch");
static_assert(offsetof(GameCoreConstValue, StanceLock) == 0x20, "GameCoreConstValue.StanceLock offset mismatch");
static_assert(offsetof(GameCoreConstValue, StanceLockMinValue) == 0x28, "GameCoreConstValue.StanceLockMinValue offset mismatch");
static_assert(offsetof(GameCoreConstValue, TurnAddBoostPoint) == 0x30, "GameCoreConstValue.TurnAddBoostPoint offset mismatch");
static_assert(offsetof(GameCoreConstValue, RoundAddBoostPoint) == 0x38, "GameCoreConstValue.RoundAddBoostPoint offset mismatch");
static_assert(offsetof(GameCoreConstValue, DamageTakenRatioMax) == 0x40, "GameCoreConstValue.DamageTakenRatioMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, MaxMonsterLevel) == 0x48, "GameCoreConstValue.MaxMonsterLevel offset mismatch");
static_assert(offsetof(GameCoreConstValue, DamageRandomMin) == 0x50, "GameCoreConstValue.DamageRandomMin offset mismatch");
static_assert(offsetof(GameCoreConstValue, DamageRandomMax) == 0x58, "GameCoreConstValue.DamageRandomMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefenceAdd) == 0x60, "GameCoreConstValue.DefenceAdd offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefenceMultipe) == 0x68, "GameCoreConstValue.DefenceMultipe offset mismatch");
static_assert(offsetof(GameCoreConstValue, AllDamageReduceMax) == 0x70, "GameCoreConstValue.AllDamageReduceMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, SPMultipleRatio) == 0x78, "GameCoreConstValue.SPMultipleRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, MainCharacterID) == 0x80, "GameCoreConstValue.MainCharacterID offset mismatch");
static_assert(offsetof(GameCoreConstValue, OverallResistanceMin) == 0x88, "GameCoreConstValue.OverallResistanceMin offset mismatch");
static_assert(offsetof(GameCoreConstValue, OverallResistanceMax) == 0x90, "GameCoreConstValue.OverallResistanceMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, HighResistThreshold) == 0x98, "GameCoreConstValue.HighResistThreshold offset mismatch");
static_assert(offsetof(GameCoreConstValue, MinimumStanceLevelEffect) == 0xA0, "GameCoreConstValue.MinimumStanceLevelEffect offset mismatch");
static_assert(offsetof(GameCoreConstValue, TeamBPFloatStart) == 0xA8, "GameCoreConstValue.TeamBPFloatStart offset mismatch");
static_assert(offsetof(GameCoreConstValue, TeamBPFloatMax) == 0xB0, "GameCoreConstValue.TeamBPFloatMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, TeamBPFloatToIntegerRatio) == 0xB8, "GameCoreConstValue.TeamBPFloatToIntegerRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, ElationPointMax) == 0xC0, "GameCoreConstValue.ElationPointMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, LightTeamFightFormation) == 0xC8, "GameCoreConstValue.LightTeamFightFormation offset mismatch");
static_assert(offsetof(GameCoreConstValue, DarkTeamFightFormation) == 0xD0, "GameCoreConstValue.DarkTeamFightFormation offset mismatch");
static_assert(offsetof(GameCoreConstValue, ExpansionFightFormation) == 0xD8, "GameCoreConstValue.ExpansionFightFormation offset mismatch");
static_assert(offsetof(GameCoreConstValue, SkillParameterColor) == 0xE0, "GameCoreConstValue.SkillParameterColor offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefaultLevelPerformConfig) == 0xE8, "GameCoreConstValue.DefaultLevelPerformConfig offset mismatch");
static_assert(offsetof(GameCoreConstValue, BlockTeamBPInsert) == 0xF0, "GameCoreConstValue.BlockTeamBPInsert offset mismatch");
static_assert(offsetof(GameCoreConstValue, AllCharacterDynamicValues) == 0xF8, "GameCoreConstValue.AllCharacterDynamicValues offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierPhaseEndingPerformAdded) == 0x100, "GameCoreConstValue.ModifierPhaseEndingPerformAdded offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierPhaseEndingPerformMax) == 0x104, "GameCoreConstValue.ModifierPhaseEndingPerformMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierPhasePerformTimeMin) == 0x108, "GameCoreConstValue.ModifierPhasePerformTimeMin offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierPhasePerformTimeAdded) == 0x10C, "GameCoreConstValue.ModifierPhasePerformTimeAdded offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierPhasePerformTimeMax) == 0x110, "GameCoreConstValue.ModifierPhasePerformTimeMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefaultCharacterEffectTransitionTime) == 0x114, "GameCoreConstValue.DefaultCharacterEffectTransitionTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, LowHPFlagRatio) == 0x118, "GameCoreConstValue.LowHPFlagRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, StanceTargetSkipRound) == 0x120, "GameCoreConstValue.StanceTargetSkipRound offset mismatch");
static_assert(offsetof(GameCoreConstValue, DamageToLowHPRatio) == 0x128, "GameCoreConstValue.DamageToLowHPRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, ConstKeys) == 0x130, "GameCoreConstValue.ConstKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, StageConfigDataKeys) == 0x138, "GameCoreConstValue.StageConfigDataKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, ShieldConstKeys) == 0x140, "GameCoreConstValue.ShieldConstKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, ElationConstKeys) == 0x148, "GameCoreConstValue.ElationConstKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, TeamBlockConstKeys) == 0x150, "GameCoreConstValue.TeamBlockConstKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, SingleBlockConstKeys) == 0x158, "GameCoreConstValue.SingleBlockConstKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, BattleDefaultSceneName) == 0x160, "GameCoreConstValue.BattleDefaultSceneName offset mismatch");
static_assert(offsetof(GameCoreConstValue, ResilienceHitAdditiveWeights) == 0x168, "GameCoreConstValue.ResilienceHitAdditiveWeights offset mismatch");
static_assert(offsetof(GameCoreConstValue, AvatarHitAdditiveWeightBase) == 0x170, "GameCoreConstValue.AvatarHitAdditiveWeightBase offset mismatch");
static_assert(offsetof(GameCoreConstValue, MonsterHitAdditiveWeightBase) == 0x174, "GameCoreConstValue.MonsterHitAdditiveWeightBase offset mismatch");
static_assert(offsetof(GameCoreConstValue, StanceWeakRatio) == 0x178, "GameCoreConstValue.StanceWeakRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefaultStanceResistance) == 0x180, "GameCoreConstValue.DefaultStanceResistance offset mismatch");
static_assert(offsetof(GameCoreConstValue, AdventureLookAtTargetLockTime) == 0x188, "GameCoreConstValue.AdventureLookAtTargetLockTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, SpeedToDelayDistance) == 0x190, "GameCoreConstValue.SpeedToDelayDistance offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierBehaviorVisualList) == 0x198, "GameCoreConstValue.ModifierBehaviorVisualList offset mismatch");
static_assert(offsetof(GameCoreConstValue, SnapshotEntityInheritBlackList) == 0x1A0, "GameCoreConstValue.SnapshotEntityInheritBlackList offset mismatch");
static_assert(offsetof(GameCoreConstValue, DamagingSkillEffect) == 0x1A8, "GameCoreConstValue.DamagingSkillEffect offset mismatch");
static_assert(offsetof(GameCoreConstValue, HitForce) == 0x1B0, "GameCoreConstValue.HitForce offset mismatch");
static_assert(offsetof(GameCoreConstValue, HitForce_H) == 0x1B4, "GameCoreConstValue.HitForce_H offset mismatch");
static_assert(offsetof(GameCoreConstValue, AttackTypeForbidCriticalList) == 0x1B8, "GameCoreConstValue.AttackTypeForbidCriticalList offset mismatch");
static_assert(offsetof(GameCoreConstValue, AttackTypeForbidLuckCriticalList) == 0x1C0, "GameCoreConstValue.AttackTypeForbidLuckCriticalList offset mismatch");
static_assert(offsetof(GameCoreConstValue, MaxTurnCount) == 0x1C8, "GameCoreConstValue.MaxTurnCount offset mismatch");
static_assert(offsetof(GameCoreConstValue, HitTimeSlowConfigs) == 0x1D0, "GameCoreConstValue.HitTimeSlowConfigs offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierCustomEvents) == 0x1D8, "GameCoreConstValue.ModifierCustomEvents offset mismatch");
static_assert(offsetof(GameCoreConstValue, BattleEncounterHintDelayTime) == 0x1E0, "GameCoreConstValue.BattleEncounterHintDelayTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, SkillReadyAnimDefaultTransitDuration) == 0x1E4, "GameCoreConstValue.SkillReadyAnimDefaultTransitDuration offset mismatch");
static_assert(offsetof(GameCoreConstValue, DieAnimTransitDuration) == 0x1E8, "GameCoreConstValue.DieAnimTransitDuration offset mismatch");
static_assert(offsetof(GameCoreConstValue, ViewModeSummonerToServantTransitTime) == 0x1EC, "GameCoreConstValue.ViewModeSummonerToServantTransitTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, MovementUpstairHeight) == 0x1F0, "GameCoreConstValue.MovementUpstairHeight offset mismatch");
static_assert(offsetof(GameCoreConstValue, MovementMaxSlope) == 0x1F4, "GameCoreConstValue.MovementMaxSlope offset mismatch");
static_assert(offsetof(GameCoreConstValue, MovementDownMinSlope) == 0x1F8, "GameCoreConstValue.MovementDownMinSlope offset mismatch");
static_assert(offsetof(GameCoreConstValue, MovementDownstairDepth) == 0x1FC, "GameCoreConstValue.MovementDownstairDepth offset mismatch");
static_assert(offsetof(GameCoreConstValue, NPCDialogFaceToPlayerAngle) == 0x200, "GameCoreConstValue.NPCDialogFaceToPlayerAngle offset mismatch");
static_assert(offsetof(GameCoreConstValue, AddBuffPerformTimeInterval) == 0x204, "GameCoreConstValue.AddBuffPerformTimeInterval offset mismatch");
static_assert(offsetof(GameCoreConstValue, AddBuffPerformTimeMax) == 0x208, "GameCoreConstValue.AddBuffPerformTimeMax offset mismatch");
static_assert(offsetof(GameCoreConstValue, SkillTargetBeyondTargetIntensity) == 0x20C, "GameCoreConstValue.SkillTargetBeyondTargetIntensity offset mismatch");
static_assert(offsetof(GameCoreConstValue, SkillTargetBeyondTargetFadeTime) == 0x210, "GameCoreConstValue.SkillTargetBeyondTargetFadeTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, BackRowExceptSkillTargetIntensity) == 0x214, "GameCoreConstValue.BackRowExceptSkillTargetIntensity offset mismatch");
static_assert(offsetof(GameCoreConstValue, BackRowExceptSkillTargetFadeTime) == 0x218, "GameCoreConstValue.BackRowExceptSkillTargetFadeTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierBehaviorFlagImmuneMap) == 0x220, "GameCoreConstValue.ModifierBehaviorFlagImmuneMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierStatusTypeImmuneMap) == 0x228, "GameCoreConstValue.ModifierStatusTypeImmuneMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierBehaviorFlagAntiDebuffResistList) == 0x230, "GameCoreConstValue.ModifierBehaviorFlagAntiDebuffResistList offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierBehaviorFlagKeepOnDeathrattle) == 0x238, "GameCoreConstValue.ModifierBehaviorFlagKeepOnDeathrattle offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierBehaviorFlagEventMap) == 0x240, "GameCoreConstValue.ModifierBehaviorFlagEventMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, UploadReplay) == 0x248, "GameCoreConstValue.UploadReplay offset mismatch");
static_assert(offsetof(GameCoreConstValue, SaveReplay) == 0x249, "GameCoreConstValue.SaveReplay offset mismatch");
static_assert(offsetof(GameCoreConstValue, StoryPlayerUniqueName) == 0x250, "GameCoreConstValue.StoryPlayerUniqueName offset mismatch");
static_assert(offsetof(GameCoreConstValue, StoryPlayerBoyID) == 0x258, "GameCoreConstValue.StoryPlayerBoyID offset mismatch");
static_assert(offsetof(GameCoreConstValue, StoryPlayerGirlID) == 0x260, "GameCoreConstValue.StoryPlayerGirlID offset mismatch");
static_assert(offsetof(GameCoreConstValue, StoryEndOpenUIDelayTime) == 0x268, "GameCoreConstValue.StoryEndOpenUIDelayTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, StoryStartCloseUIDelayTime) == 0x26C, "GameCoreConstValue.StoryStartCloseUIDelayTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, ComboConstConfig) == 0x270, "GameCoreConstValue.ComboConstConfig offset mismatch");
static_assert(offsetof(GameCoreConstValue, AdventureCommonBtnCD) == 0x278, "GameCoreConstValue.AdventureCommonBtnCD offset mismatch");
static_assert(offsetof(GameCoreConstValue, StageTypesNeedQuitVerify) == 0x280, "GameCoreConstValue.StageTypesNeedQuitVerify offset mismatch");
static_assert(offsetof(GameCoreConstValue, PlayOccurAfterFrozen) == 0x288, "GameCoreConstValue.PlayOccurAfterFrozen offset mismatch");
static_assert(offsetof(GameCoreConstValue, OccurAnimNormalizeStart) == 0x28C, "GameCoreConstValue.OccurAnimNormalizeStart offset mismatch");
static_assert(offsetof(GameCoreConstValue, OccurAnimNormalizeTransition) == 0x290, "GameCoreConstValue.OccurAnimNormalizeTransition offset mismatch");
static_assert(offsetof(GameCoreConstValue, BreakExtendAnimDelay) == 0x294, "GameCoreConstValue.BreakExtendAnimDelay offset mismatch");
static_assert(offsetof(GameCoreConstValue, BreakExtendAnimDelayOnGround) == 0x298, "GameCoreConstValue.BreakExtendAnimDelayOnGround offset mismatch");
static_assert(offsetof(GameCoreConstValue, BreakExtendAnimDelayHitMotion) == 0x29C, "GameCoreConstValue.BreakExtendAnimDelayHitMotion offset mismatch");
static_assert(offsetof(GameCoreConstValue, HitFrameMiniInterval) == 0x2A0, "GameCoreConstValue.HitFrameMiniInterval offset mismatch");
static_assert(offsetof(GameCoreConstValue, StageWavePerformStartStringKey) == 0x2A8, "GameCoreConstValue.StageWavePerformStartStringKey offset mismatch");
static_assert(offsetof(GameCoreConstValue, DefaultStageWavePerformStartString) == 0x2B0, "GameCoreConstValue.DefaultStageWavePerformStartString offset mismatch");
static_assert(offsetof(GameCoreConstValue, AutoBattleUseSkillPerformForLightTeamStartString) == 0x2B8, "GameCoreConstValue.AutoBattleUseSkillPerformForLightTeamStartString offset mismatch");
static_assert(offsetof(GameCoreConstValue, AutoBattleUseSkillPerformForDarkTeamStartString) == 0x2C0, "GameCoreConstValue.AutoBattleUseSkillPerformForDarkTeamStartString offset mismatch");
static_assert(offsetof(GameCoreConstValue, CinemachineVirtualCameraTemplatePath) == 0x2C8, "GameCoreConstValue.CinemachineVirtualCameraTemplatePath offset mismatch");
static_assert(offsetof(GameCoreConstValue, TeammateAttackFormationConfigList) == 0x2D0, "GameCoreConstValue.TeammateAttackFormationConfigList offset mismatch");
static_assert(offsetof(GameCoreConstValue, TwoTeammateAttackFormationName) == 0x2D8, "GameCoreConstValue.TwoTeammateAttackFormationName offset mismatch");
static_assert(offsetof(GameCoreConstValue, OnLineReplayMaxCacheCount) == 0x2E0, "GameCoreConstValue.OnLineReplayMaxCacheCount offset mismatch");
static_assert(offsetof(GameCoreConstValue, FormationAsset) == 0x2E8, "GameCoreConstValue.FormationAsset offset mismatch");
static_assert(offsetof(GameCoreConstValue, TimelineDataAsset) == 0x2F0, "GameCoreConstValue.TimelineDataAsset offset mismatch");
static_assert(offsetof(GameCoreConstValue, ProjectileCurveAsset) == 0x2F8, "GameCoreConstValue.ProjectileCurveAsset offset mismatch");
static_assert(offsetof(GameCoreConstValue, GameCoreDesignDataVersion) == 0x300, "GameCoreConstValue.GameCoreDesignDataVersion offset mismatch");
static_assert(offsetof(GameCoreConstValue, LeastSkillNormalPerformTime) == 0x304, "GameCoreConstValue.LeastSkillNormalPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, LeastSkillBpPerformTime) == 0x308, "GameCoreConstValue.LeastSkillBpPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, LeastSkillUltraPerformTime) == 0x30C, "GameCoreConstValue.LeastSkillUltraPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, LeastSkillServantPerformTime) == 0x310, "GameCoreConstValue.LeastSkillServantPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, LeastSkillElationPerformTime) == 0x314, "GameCoreConstValue.LeastSkillElationPerformTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, MainMonsterUniqueName) == 0x318, "GameCoreConstValue.MainMonsterUniqueName offset mismatch");
static_assert(offsetof(GameCoreConstValue, StanceBreakActionDelayChangeRatio) == 0x320, "GameCoreConstValue.StanceBreakActionDelayChangeRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, RedStanceBreakActionDelayChangeRatio) == 0x328, "GameCoreConstValue.RedStanceBreakActionDelayChangeRatio offset mismatch");
static_assert(offsetof(GameCoreConstValue, SkillDamageTypePreshowConfigs) == 0x330, "GameCoreConstValue.SkillDamageTypePreshowConfigs offset mismatch");
static_assert(offsetof(GameCoreConstValue, MonsterRankScore) == 0x338, "GameCoreConstValue.MonsterRankScore offset mismatch");
static_assert(offsetof(GameCoreConstValue, BossMultiInstWhiteList) == 0x340, "GameCoreConstValue.BossMultiInstWhiteList offset mismatch");
static_assert(offsetof(GameCoreConstValue, EnableModifyDotDamageData) == 0x348, "GameCoreConstValue.EnableModifyDotDamageData offset mismatch");
static_assert(offsetof(GameCoreConstValue, CustomSwitchMap) == 0x350, "GameCoreConstValue.CustomSwitchMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, AddModifierWhenCasterDeadWhiteList) == 0x358, "GameCoreConstValue.AddModifierWhenCasterDeadWhiteList offset mismatch");
static_assert(offsetof(GameCoreConstValue, WaitFaceToTaskFinishLimitAngle) == 0x360, "GameCoreConstValue.WaitFaceToTaskFinishLimitAngle offset mismatch");
static_assert(offsetof(GameCoreConstValue, ModifierRecallLimit) == 0x364, "GameCoreConstValue.ModifierRecallLimit offset mismatch");
static_assert(offsetof(GameCoreConstValue, RangePropertyRecallLimit) == 0x368, "GameCoreConstValue.RangePropertyRecallLimit offset mismatch");
static_assert(offsetof(GameCoreConstValue, ForbidRecallModifierEventList) == 0x370, "GameCoreConstValue.ForbidRecallModifierEventList offset mismatch");
static_assert(offsetof(GameCoreConstValue, RewindMazeBuffList) == 0x378, "GameCoreConstValue.RewindMazeBuffList offset mismatch");
static_assert(offsetof(GameCoreConstValue, SomatoWidthRange) == 0x380, "GameCoreConstValue.SomatoWidthRange offset mismatch");
static_assert(offsetof(GameCoreConstValue, ServantSyncPropertyList) == 0x388, "GameCoreConstValue.ServantSyncPropertyList offset mismatch");
static_assert(offsetof(GameCoreConstValue, BackendSyncExceptPropertyList) == 0x390, "GameCoreConstValue.BackendSyncExceptPropertyList offset mismatch");
static_assert(offsetof(GameCoreConstValue, BEServantSyncExceptPropertyList) == 0x398, "GameCoreConstValue.BEServantSyncExceptPropertyList offset mismatch");
static_assert(offsetof(GameCoreConstValue, StagePuppetBeyondLimitMaxCount) == 0x3A0, "GameCoreConstValue.StagePuppetBeyondLimitMaxCount offset mismatch");
static_assert(offsetof(GameCoreConstValue, BattleReportCustomValueByStage) == 0x3A8, "GameCoreConstValue.BattleReportCustomValueByStage offset mismatch");
static_assert(offsetof(GameCoreConstValue, StatisticSummonMonsterLimit) == 0x3B0, "GameCoreConstValue.StatisticSummonMonsterLimit offset mismatch");
static_assert(offsetof(GameCoreConstValue, RogueMagicConstDynamicValueKeys) == 0x3B8, "GameCoreConstValue.RogueMagicConstDynamicValueKeys offset mismatch");
static_assert(offsetof(GameCoreConstValue, ServantModifierEventWhiteList) == 0x3C0, "GameCoreConstValue.ServantModifierEventWhiteList offset mismatch");
static_assert(offsetof(GameCoreConstValue, MuteModifierGlobalListenWhiteList) == 0x3C8, "GameCoreConstValue.MuteModifierGlobalListenWhiteList offset mismatch");
static_assert(offsetof(GameCoreConstValue, PropertyAdsorptions) == 0x3D0, "GameCoreConstValue.PropertyAdsorptions offset mismatch");
static_assert(offsetof(GameCoreConstValue, DepartedConfigGroups) == 0x3D8, "GameCoreConstValue.DepartedConfigGroups offset mismatch");
static_assert(offsetof(GameCoreConstValue, AvatarChangeTemplateGroups) == 0x3E0, "GameCoreConstValue.AvatarChangeTemplateGroups offset mismatch");
static_assert(offsetof(GameCoreConstValue, AnimEventTimeSliceThreshold) == 0x3E8, "GameCoreConstValue.AnimEventTimeSliceThreshold offset mismatch");
static_assert(offsetof(GameCoreConstValue, AbortMoveSkipRootMotionThreshTime) == 0x3EC, "GameCoreConstValue.AbortMoveSkipRootMotionThreshTime offset mismatch");
static_assert(offsetof(GameCoreConstValue, EmptyAvatarPrefabPath) == 0x3F0, "GameCoreConstValue.EmptyAvatarPrefabPath offset mismatch");
static_assert(offsetof(GameCoreConstValue, CharacterIDGroups) == 0x3F8, "GameCoreConstValue.CharacterIDGroups offset mismatch");
static_assert(offsetof(GameCoreConstValue, NpcMonsterInvasionCommonAbility) == 0x400, "GameCoreConstValue.NpcMonsterInvasionCommonAbility offset mismatch");
static_assert(offsetof(GameCoreConstValue, MonsterInvasionSeq) == 0x408, "GameCoreConstValue.MonsterInvasionSeq offset mismatch");
static_assert(offsetof(GameCoreConstValue, GlobalAliasLookup) == 0x410, "GameCoreConstValue.GlobalAliasLookup offset mismatch");
static_assert(offsetof(GameCoreConstValue, _reverseModifierBehaviorFlagImmuneMap) == 0x418, "GameCoreConstValue._reverseModifierBehaviorFlagImmuneMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, _reversedModifierStatusTypeImmuneMap) == 0x420, "GameCoreConstValue._reversedModifierStatusTypeImmuneMap offset mismatch");
static_assert(offsetof(GameCoreConstValue, m_ForbidRecallModifierEventMask) == 0x428, "GameCoreConstValue.m_ForbidRecallModifierEventMask offset mismatch");
static_assert(offsetof(GameCoreConstValue, m_PropertyAdsorptionThreshArray) == 0x430, "GameCoreConstValue.m_PropertyAdsorptionThreshArray offset mismatch");
static_assert(offsetof(GameCoreConstValue, m_CharacterIDGroupMap) == 0x438, "GameCoreConstValue.m_CharacterIDGroupMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
