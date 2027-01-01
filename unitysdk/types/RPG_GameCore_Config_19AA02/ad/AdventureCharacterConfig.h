#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCharacterMouthTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterAdventureSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdvCharacterBreakRecoverStandByType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4813D0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F47F940)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F481850)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F481990)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET UNITYSDK_OFFSET(0x1F4819A0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET UNITYSDK_OFFSET(0x1F481AC0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET UNITYSDK_OFFSET(0x1F481AD0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET UNITYSDK_OFFSET(0x1F481AE0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B00)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B10)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET UNITYSDK_OFFSET(0x1F481B20)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B30)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B40)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B50)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1F481B60)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET UNITYSDK_OFFSET(0x1F481B70)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481B80)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481B90)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET UNITYSDK_OFFSET(0x1F481BA0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET UNITYSDK_OFFSET(0x1F481BB0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET UNITYSDK_OFFSET(0x1F481BC0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET UNITYSDK_OFFSET(0x1F481C20)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1F481C30)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1F481C40)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET UNITYSDK_OFFSET(0x1F481C50)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET UNITYSDK_OFFSET(0x1F481C60)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481C70)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481C80)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481C90)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET UNITYSDK_OFFSET(0x1F481CA0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET UNITYSDK_OFFSET(0x1F481CB0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET UNITYSDK_OFFSET(0x1F481CC0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0x1F481CD0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET UNITYSDK_OFFSET(0x1F481CE0)
#define RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET UNITYSDK_OFFSET(0x1F481CF0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18220u;
    static constexpr ::std::size_t kSize = 0x218u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHero = 0x10u;
    static constexpr ::std::size_t kField_FootScale = 0x14u;
    static constexpr ::std::size_t kField_WalkSpeedRatio = 0x20u;
    static constexpr ::std::size_t kField_RunSpeedRatio = 0x24u;
    static constexpr ::std::size_t kField_FastRunSpeedRatio = 0x28u;
    static constexpr ::std::size_t kField_RootMotionScale = 0x2Cu;
    static constexpr ::std::size_t kField_MaxWalkAnimSpeedRatio = 0x30u;
    static constexpr ::std::size_t kField_MaxRunAnimSpeedRatio = 0x34u;
    static constexpr ::std::size_t kField_MaxFastRunAnimSpeedRatio = 0x38u;
    static constexpr ::std::size_t kField_ReferenceWalkSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_ReferenceRunSpeed = 0x40u;
    static constexpr ::std::size_t kField_ReferenceFastRunSpeed = 0x44u;
    static constexpr ::std::size_t kField_CharacterBodySize = 0x48u;
    static constexpr ::std::size_t kField_NpcBodySize = 0x4Cu;
    static constexpr ::std::size_t kField_NavTurnSpeed = 0x50u;
    static constexpr ::std::size_t kField_NavTurnBackTurnSpeed = 0x54u;
    static constexpr ::std::size_t kField_NavMovingSteerTurnSpeed = 0x58u;
    static constexpr ::std::size_t kField_NavMovingSteerTurnBackTurnSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_ShoesType = 0x60u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x68u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x70u;
    static constexpr ::std::size_t kField_LockUIDistanceOffset = 0x78u;
    static constexpr ::std::size_t kField_LockTargetDistance = 0x7Cu;
    static constexpr ::std::size_t kField_MazeSkillDistance = 0x80u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x88u;
    static constexpr ::std::size_t kField_AnimEventConfigListInPerformance = 0x90u;
    static constexpr ::std::size_t kField_CommonAnimZoneConfigPath = 0x98u;
    static constexpr ::std::size_t kField_AnimZoneConfigPath = 0xA0u;
    static constexpr ::std::size_t kField_LookAtPhoneStartConfigPath = 0xA8u;
    static constexpr ::std::size_t kField_LookAtPhoneEndConfigPath = 0xB0u;
    static constexpr ::std::size_t kField_PhonePrefabPath = 0xB8u;
    static constexpr ::std::size_t kField_SkillList = 0xC0u;
    static constexpr ::std::size_t kField_SkillAbilityList = 0xC8u;
    static constexpr ::std::size_t kField_AbilityList = 0xD0u;
    static constexpr ::std::size_t kField_NPCSound = 0xD8u;
    static constexpr ::std::size_t kField_NPCMonsterHintSound = 0xE0u;
    static constexpr ::std::size_t kField_DynamicValues = 0xE8u;
    static constexpr ::std::size_t kField_DynamicStrings = 0xF0u;
    static constexpr ::std::size_t kField_BeHitRotate = 0xF8u;
    static constexpr ::std::size_t kField_EnableFootIK = 0xF9u;
    static constexpr ::std::size_t kField_FootIKConfig = 0x100u;
    static constexpr ::std::size_t kField_EnableMonsterLookAtIK = 0x108u;
    static constexpr ::std::size_t kField_EnableIdleShow = 0x109u;
    static constexpr ::std::size_t kField_IdleShowConfig = 0x110u;
    static constexpr ::std::size_t kField_ModelScale = 0x118u;
    static constexpr ::std::size_t kField_ModelEffectScale = 0x11Cu;
    static constexpr ::std::size_t kField_ColliderScale = 0x128u;
    static constexpr ::std::size_t kField_DieDelay = 0x12Cu;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x130u;
    static constexpr ::std::size_t kField_AdventureSomatoType = 0x138u;
    static constexpr ::std::size_t kField_UseDefaultSteerMode = 0x13Cu;
    static constexpr ::std::size_t kField_MouthTalkType = 0x140u;
    static constexpr ::std::size_t kField_HideWeaponList = 0x148u;
    static constexpr ::std::size_t kField_AIConfigOverrideList = 0x150u;
    static constexpr ::std::size_t kField_TalkEmotionAssetPath = 0x158u;
    static constexpr ::std::size_t kField_AdvAIConfig = 0x160u;
    static constexpr ::std::size_t kField_AdvAIControllerConfig = 0x168u;
    static constexpr ::std::size_t kField_ImmuneBehaviorFlags = 0x170u;
    static constexpr ::std::size_t kField_EffectAdaptionList = 0x178u;
    static constexpr ::std::size_t kField_EffectAttachPointRedirect = 0x180u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x188u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x190u;
    static constexpr ::std::size_t kField_BreakRecoverStandByType = 0x198u;
    static constexpr ::std::size_t kField_EmotionCharacterID = 0x1A0u;
    static constexpr ::std::size_t kField_AtlasFaceSetKey = 0x1A8u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0x1B0u;
    static constexpr ::std::size_t kField_ReplaceMaterialKeyList = 0x1B8u;
    static constexpr ::std::size_t kField_ReplaceMaterialVariantKeyList = 0x1C0u;
    static constexpr ::std::size_t kField_EditorReplaceMaterialKeyList = 0x1C8u;
    static constexpr ::std::size_t kField_Tag = 0x1D0u;
    static constexpr ::std::size_t kField_ButtonConfigs = 0x1D8u;
    static constexpr ::std::size_t kField_UseTypeAheadSkillInput = 0x1E0u;
    static constexpr ::std::size_t kField_TriggerValidGuest = 0x1E8u;
    static constexpr ::std::size_t kField_ForceMoveRaycastLocalPlayer = 0x1F0u;
    static constexpr ::std::size_t kField_ForbidNavigationMoveDeltaPositionConstraint = 0x1F1u;
    static constexpr ::std::size_t kField_MoveDeltaPositionOtherDirectionConstraint = 0x1F4u;
    static constexpr ::std::size_t kField_UseNavJumpLayer = 0x1F8u;
    static constexpr ::std::size_t kField_TagContainer = 0x200u;
    static constexpr ::std::size_t kField_NoShadowCaster = 0x208u;
    static constexpr ::std::size_t kField_HitBoxFollowRootPoint = 0x209u;
    static constexpr ::std::size_t kField_EmotionClipConfigPath = 0x210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4813D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F47F940u;
    static constexpr ::std::uintptr_t kRva_GetEffectAdaptionConfig = 0x1F481850u;
    static constexpr int kSlot_GetEffectAdaptionConfig = 8;
    static constexpr ::std::uintptr_t kRva_GetAttachPointEffectAdaptionConfig = 0x1F481990u;
    static constexpr int kSlot_GetAttachPointEffectAdaptionConfig = 9;
    static constexpr ::std::uintptr_t kRva_GetEffectAttachPointRedirect = 0x1F4819A0u;
    static constexpr int kSlot_GetEffectAttachPointRedirect = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = 0x1F481AC0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = 11;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = 0x1F481AD0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = 12;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = 0x1F481AE0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = 13;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = 0x1F481B00u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = 14;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = 0x1F481B10u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = 15;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = 0x1F481B20u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = 16;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = 0x1F481B30u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = 17;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = 0x1F481B40u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = 18;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = 0x1F481B50u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = 19;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = 0x1F481B60u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = 20;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = 0x1F481B70u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = 21;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = 0x1F481B80u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = 22;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = 0x1F481B90u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = 23;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = 0x1F481BA0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = 24;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = 0x1F481BB0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = 25;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = 0x1F481BC0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = 26;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = 0x1F481C20u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = 27;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = 0x1F481C30u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = 28;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = 0x1F481C40u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = 29;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = 0x1F481C50u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = 30;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = 0x1F481C60u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = 31;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = 0x1F481C70u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = 32;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = 0x1F481C80u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = 33;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = 0x1F481C90u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = 34;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = 0x1F481CA0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = 35;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = 0x1F481CB0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = 36;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = 0x1F481CC0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = 37;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = 0x1F481CD0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = 38;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = 0x1F481CE0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = 39;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = 0x1F481CF0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = 40;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterConfig_TypeDefinitionIndex = 18220u;
#pragma pack(push, 1)
class AdventureCharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsHero; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 FootScale; // 0x14
    ::System::Single WalkSpeedRatio; // 0x20
    ::System::Single RunSpeedRatio; // 0x24
    ::System::Single FastRunSpeedRatio; // 0x28
    ::System::Single RootMotionScale; // 0x2C
    ::System::Single MaxWalkAnimSpeedRatio; // 0x30
    ::System::Single MaxRunAnimSpeedRatio; // 0x34
    ::System::Single MaxFastRunAnimSpeedRatio; // 0x38
    ::System::Single ReferenceWalkSpeed; // 0x3C
    ::System::Single ReferenceRunSpeed; // 0x40
    ::System::Single ReferenceFastRunSpeed; // 0x44
    ::RPG::GameCore::BodySize CharacterBodySize; // 0x48
    ::RPG::GameCore::NPCBodySize NpcBodySize; // 0x4C
    ::System::Single NavTurnSpeed; // 0x50
    ::System::Single NavTurnBackTurnSpeed; // 0x54
    ::System::Single NavMovingSteerTurnSpeed; // 0x58
    ::System::Single NavMovingSteerTurnBackTurnSpeed; // 0x5C
    ::System::String* ShoesType; // 0x60
    ::System::String* FreeStyleCharacterID; // 0x68
    ::System::String* FreeStyleCharacterConfigPath; // 0x70
    ::System::Single LockUIDistanceOffset; // 0x78
    ::System::Single LockTargetDistance; // 0x7C
    ::System::Single MazeSkillDistance; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x88
    ::Il2CppArray<::System::String*>* AnimEventConfigListInPerformance; // 0x90
    ::System::String* CommonAnimZoneConfigPath; // 0x98
    ::System::String* AnimZoneConfigPath; // 0xA0
    ::System::String* LookAtPhoneStartConfigPath; // 0xA8
    ::System::String* LookAtPhoneEndConfigPath; // 0xB0
    ::System::String* PhonePrefabPath; // 0xB8
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* SkillList; // 0xC0
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* SkillAbilityList; // 0xC8
    ::Il2CppArray<::System::String*>* AbilityList; // 0xD0
    ::RPG::GameCore::NPCSoundConfig* NPCSound; // 0xD8
    ::RPG::GameCore::NPCMonsterHintSoundConfig* NPCMonsterHintSound; // 0xE0
    ::ENEIHJJPNPI* DynamicValues; // 0xE8
    ::Il2CppDictionary<::System::String*, ::System::String*>* DynamicStrings; // 0xF0
    ::System::Boolean BeHitRotate; // 0xF8
    ::System::Boolean EnableFootIK; // 0xF9
    ::std::uint8_t _pad_0xFA[0x6];
    ::RPG::GameCore::AdventureCharacterFootIKConfig* FootIKConfig; // 0x100
    ::System::Boolean EnableMonsterLookAtIK; // 0x108
    ::System::Boolean EnableIdleShow; // 0x109
    ::std::uint8_t _pad_0x10A[0x6];
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* IdleShowConfig; // 0x110
    ::System::Single ModelScale; // 0x118
    ::RPG::MVector3 ModelEffectScale; // 0x11C
    ::System::Single ColliderScale; // 0x128
    ::System::Single DieDelay; // 0x12C
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x130
    ::RPG::GameCore::CharacterAdventureSomatoType AdventureSomatoType; // 0x138
    ::System::Boolean UseDefaultSteerMode; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::RPG::GameCore::AdventureCharacterMouthTalkType MouthTalkType; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::Il2CppArray<::System::String*>* HideWeaponList; // 0x148
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* AIConfigOverrideList; // 0x150
    ::System::String* TalkEmotionAssetPath; // 0x158
    ::RPG::GameCore::AdventureAIConfig* AdvAIConfig; // 0x160
    ::RPG::GameCore::AdventureAIControllerConfig* AdvAIControllerConfig; // 0x168
    ::Il2CppArray<::RPG::GameCore::AdventureModifierBehaviorFlag>* ImmuneBehaviorFlags; // 0x170
    ::Il2CppArray<::RPG::GameCore::EffectAdaptionConfig*>* EffectAdaptionList; // 0x178
    ::Il2CppDictionary<::System::String*, ::System::String*>* EffectAttachPointRedirect; // 0x180
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x188
    ::System::String* ResidentPossessionKey; // 0x190
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType BreakRecoverStandByType; // 0x198
    ::std::uint8_t _pad_0x19C[0x4];
    ::System::String* EmotionCharacterID; // 0x1A0
    ::System::String* AtlasFaceSetKey; // 0x1A8
    ::System::String* CharacterReplaceMaterialConfigPath; // 0x1B0
    ::Il2CppArray<::System::String*>* ReplaceMaterialKeyList; // 0x1B8
    ::Il2CppArray<::System::String*>* ReplaceMaterialVariantKeyList; // 0x1C0
    ::Il2CppArray<::RPG::GameCore::EditorReplaceMaterialScheme*>* EditorReplaceMaterialKeyList; // 0x1C8
    ::Il2CppArray<::RPG::GameCore::EntityTag>* Tag; // 0x1D0
    ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* ButtonConfigs; // 0x1D8
    ::System::Boolean UseTypeAheadSkillInput; // 0x1E0
    ::std::uint8_t _pad_0x1E1[0x7];
    ::RPG::GameCore::TriggerValidGuestConfig* TriggerValidGuest; // 0x1E8
    ::System::Boolean ForceMoveRaycastLocalPlayer; // 0x1F0
    ::System::Boolean ForbidNavigationMoveDeltaPositionConstraint; // 0x1F1
    ::std::uint8_t _pad_0x1F2[0x2];
    ::System::Single MoveDeltaPositionOtherDirectionConstraint; // 0x1F4
    ::System::Boolean UseNavJumpLayer; // 0x1F8
    ::std::uint8_t _pad_0x1F9[0x7];
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x200
    ::System::Boolean NoShadowCaster; // 0x208
    ::System::Boolean HitBoxFollowRootPoint; // 0x209
    ::std::uint8_t _pad_0x20A[0x6];
    ::System::String* EmotionClipConfigPath; // 0x210
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4813D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F47F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEffectAdaptionConfig = ::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0x1F481850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetEffectAdaptionConfig"; using Fn = Fn_GetEffectAdaptionConfig; };
    ::RPG::GameCore::EffectAdaptionConfig* GetEffectAdaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::EffectAdaptionConfig* CallVirtual_GetEffectAdaptionConfig(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetAttachPointEffectAdaptionConfig = ::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachPointEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0x1F481990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetAttachPointEffectAdaptionConfig"; using Fn = Fn_GetAttachPointEffectAdaptionConfig; };
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* GetAttachPointEffectAdaptionConfig(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttachPointEffectAdaptionConfig* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETATTACHPOINTEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::AttachPointEffectAdaptionConfig* CallVirtual_GetAttachPointEffectAdaptionConfig(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttachPointEffectAdaptionConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetEffectAttachPointRedirect = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAttachPointRedirect { static constexpr ::std::uintptr_t rva = 0x1F4819A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetEffectAttachPointRedirect"; using Fn = Fn_GetEffectAttachPointRedirect; };
    ::System::String* GetEffectAttachPointRedirect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_GETEFFECTATTACHPOINTREDIRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEffectAttachPointRedirect(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList = ::Il2CppArray<::RPG::GameCore::AIVariable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList { static constexpr ::std::uintptr_t rva = 0x1F481AC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAIConfig.get_AIConfigOverrideList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList; };
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AIVariable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_AICONFIGOVERRIDELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* CallVirtual_RPG_GameCore_IAdventureCharacterAIConfig_get_AIConfigOverrideList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AIVariable*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig = ::RPG::GameCore::AdventureAIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig { static constexpr ::std::uintptr_t rva = 0x1F481AD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAIConfig.get_AdvAIConfig"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig; };
    ::RPG::GameCore::AdventureAIConfig* RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERAICONFIG_GET_ADVAICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAIConfig* CallVirtual_RPG_GameCore_IAdventureCharacterAIConfig_get_AdvAIConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAIConfig*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale { static constexpr ::std::uintptr_t rva = 0x1F481AE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_FootScale"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale; };
    ::RPG::MVector3 RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_WalkSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_RunSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale { static constexpr ::std::uintptr_t rva = 0x1F481B20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_RootMotionScale"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B30u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxWalkAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxRunAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_FastRunSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1F481B60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxFastRunAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed { static constexpr ::std::uintptr_t rva = 0x1F481B70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceWalkSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed { static constexpr ::std::uintptr_t rva = 0x1F481B80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceRunSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed { static constexpr ::std::uintptr_t rva = 0x1F481B90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceFastRunSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK { static constexpr ::std::uintptr_t rva = 0x1F481BA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_EnableFootIK"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow { static constexpr ::std::uintptr_t rva = 0x1F481BB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_EnableIdleShow"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = ::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig { static constexpr ::std::uintptr_t rva = 0x1F481BC0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_IdleShowConfig"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig; };
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureCharacterIdleShowConfig*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName { static constexpr ::std::uintptr_t rva = 0x1F481C20u; static constexpr int slot = 27; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_OverrideMovementStepToGroundCurveName"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath { static constexpr ::std::uintptr_t rva = 0x1F481C30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_CommonAnimZoneConfigPath"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath { static constexpr ::std::uintptr_t rva = 0x1F481C40u; static constexpr int slot = 29; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_AnimZoneConfigPath"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType { static constexpr ::std::uintptr_t rva = 0x1F481C50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_BreakRecoverStandByType"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType; };
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAdvCharacterBreakRecoverStandByType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EAdvCharacterBreakRecoverStandByType>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType = ::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType { static constexpr ::std::uintptr_t rva = 0x1F481C60u; static constexpr int slot = 31; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_AdventureSomatoType"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType; };
    ::RPG::GameCore::CharacterAdventureSomatoType RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_ADVENTURESOMATOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterAdventureSomatoType CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_AdventureSomatoType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterAdventureSomatoType>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1F481C70u; static constexpr int slot = 32; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1F481C80u; static constexpr int slot = 33; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavTurnBackTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVTURNBACKTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavTurnBackTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1F481C90u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavMovingSteerTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed { static constexpr ::std::uintptr_t rva = 0x1F481CA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_NavMovingSteerTurnBackTurnSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_NAVMOVINGSTEERTURNBACKTURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_NavMovingSteerTurnBackTurnSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer { static constexpr ::std::uintptr_t rva = 0x1F481CB0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterMoveConfig.get_UseNavJumpLayer"; using Fn = Fn_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERMOVECONFIG_GET_USENAVJUMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterMoveConfig_get_UseNavJumpLayer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput { static constexpr ::std::uintptr_t rva = 0x1F481CC0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_UseTypeAheadSkillInput"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList { static constexpr ::std::uintptr_t rva = 0x1F481CD0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_SkillList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList; };
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList { static constexpr ::std::uintptr_t rva = 0x1F481CE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_SkillAbilityList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList; };
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList { static constexpr ::std::uintptr_t rva = 0x1F481CF0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_AbilityList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList; };
    ::Il2CppArray<::System::String*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterConfig) == 0x218, "AdventureCharacterConfig size mismatch");
static_assert(offsetof(AdventureCharacterConfig, IsHero) == 0x10, "AdventureCharacterConfig.IsHero offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, FootScale) == 0x14, "AdventureCharacterConfig.FootScale offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, WalkSpeedRatio) == 0x20, "AdventureCharacterConfig.WalkSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, RunSpeedRatio) == 0x24, "AdventureCharacterConfig.RunSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, FastRunSpeedRatio) == 0x28, "AdventureCharacterConfig.FastRunSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, RootMotionScale) == 0x2C, "AdventureCharacterConfig.RootMotionScale offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MaxWalkAnimSpeedRatio) == 0x30, "AdventureCharacterConfig.MaxWalkAnimSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MaxRunAnimSpeedRatio) == 0x34, "AdventureCharacterConfig.MaxRunAnimSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MaxFastRunAnimSpeedRatio) == 0x38, "AdventureCharacterConfig.MaxFastRunAnimSpeedRatio offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ReferenceWalkSpeed) == 0x3C, "AdventureCharacterConfig.ReferenceWalkSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ReferenceRunSpeed) == 0x40, "AdventureCharacterConfig.ReferenceRunSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ReferenceFastRunSpeed) == 0x44, "AdventureCharacterConfig.ReferenceFastRunSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, CharacterBodySize) == 0x48, "AdventureCharacterConfig.CharacterBodySize offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NpcBodySize) == 0x4C, "AdventureCharacterConfig.NpcBodySize offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NavTurnSpeed) == 0x50, "AdventureCharacterConfig.NavTurnSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NavTurnBackTurnSpeed) == 0x54, "AdventureCharacterConfig.NavTurnBackTurnSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NavMovingSteerTurnSpeed) == 0x58, "AdventureCharacterConfig.NavMovingSteerTurnSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NavMovingSteerTurnBackTurnSpeed) == 0x5C, "AdventureCharacterConfig.NavMovingSteerTurnBackTurnSpeed offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ShoesType) == 0x60, "AdventureCharacterConfig.ShoesType offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, FreeStyleCharacterID) == 0x68, "AdventureCharacterConfig.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, FreeStyleCharacterConfigPath) == 0x70, "AdventureCharacterConfig.FreeStyleCharacterConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, LockUIDistanceOffset) == 0x78, "AdventureCharacterConfig.LockUIDistanceOffset offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, LockTargetDistance) == 0x7C, "AdventureCharacterConfig.LockTargetDistance offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MazeSkillDistance) == 0x80, "AdventureCharacterConfig.MazeSkillDistance offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AnimEventConfigList) == 0x88, "AdventureCharacterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AnimEventConfigListInPerformance) == 0x90, "AdventureCharacterConfig.AnimEventConfigListInPerformance offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, CommonAnimZoneConfigPath) == 0x98, "AdventureCharacterConfig.CommonAnimZoneConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AnimZoneConfigPath) == 0xA0, "AdventureCharacterConfig.AnimZoneConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, LookAtPhoneStartConfigPath) == 0xA8, "AdventureCharacterConfig.LookAtPhoneStartConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, LookAtPhoneEndConfigPath) == 0xB0, "AdventureCharacterConfig.LookAtPhoneEndConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, PhonePrefabPath) == 0xB8, "AdventureCharacterConfig.PhonePrefabPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, SkillList) == 0xC0, "AdventureCharacterConfig.SkillList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, SkillAbilityList) == 0xC8, "AdventureCharacterConfig.SkillAbilityList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AbilityList) == 0xD0, "AdventureCharacterConfig.AbilityList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NPCSound) == 0xD8, "AdventureCharacterConfig.NPCSound offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NPCMonsterHintSound) == 0xE0, "AdventureCharacterConfig.NPCMonsterHintSound offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, DynamicValues) == 0xE8, "AdventureCharacterConfig.DynamicValues offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, DynamicStrings) == 0xF0, "AdventureCharacterConfig.DynamicStrings offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, BeHitRotate) == 0xF8, "AdventureCharacterConfig.BeHitRotate offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EnableFootIK) == 0xF9, "AdventureCharacterConfig.EnableFootIK offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, FootIKConfig) == 0x100, "AdventureCharacterConfig.FootIKConfig offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EnableMonsterLookAtIK) == 0x108, "AdventureCharacterConfig.EnableMonsterLookAtIK offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EnableIdleShow) == 0x109, "AdventureCharacterConfig.EnableIdleShow offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, IdleShowConfig) == 0x110, "AdventureCharacterConfig.IdleShowConfig offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ModelScale) == 0x118, "AdventureCharacterConfig.ModelScale offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ModelEffectScale) == 0x11C, "AdventureCharacterConfig.ModelEffectScale offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ColliderScale) == 0x128, "AdventureCharacterConfig.ColliderScale offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, DieDelay) == 0x12C, "AdventureCharacterConfig.DieDelay offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, DisableAnimEventLayers) == 0x130, "AdventureCharacterConfig.DisableAnimEventLayers offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AdventureSomatoType) == 0x138, "AdventureCharacterConfig.AdventureSomatoType offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, UseDefaultSteerMode) == 0x13C, "AdventureCharacterConfig.UseDefaultSteerMode offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MouthTalkType) == 0x140, "AdventureCharacterConfig.MouthTalkType offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, HideWeaponList) == 0x148, "AdventureCharacterConfig.HideWeaponList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AIConfigOverrideList) == 0x150, "AdventureCharacterConfig.AIConfigOverrideList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, TalkEmotionAssetPath) == 0x158, "AdventureCharacterConfig.TalkEmotionAssetPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AdvAIConfig) == 0x160, "AdventureCharacterConfig.AdvAIConfig offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AdvAIControllerConfig) == 0x168, "AdventureCharacterConfig.AdvAIControllerConfig offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ImmuneBehaviorFlags) == 0x170, "AdventureCharacterConfig.ImmuneBehaviorFlags offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EffectAdaptionList) == 0x178, "AdventureCharacterConfig.EffectAdaptionList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EffectAttachPointRedirect) == 0x180, "AdventureCharacterConfig.EffectAttachPointRedirect offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ResidentEffectKey) == 0x188, "AdventureCharacterConfig.ResidentEffectKey offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ResidentPossessionKey) == 0x190, "AdventureCharacterConfig.ResidentPossessionKey offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, BreakRecoverStandByType) == 0x198, "AdventureCharacterConfig.BreakRecoverStandByType offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EmotionCharacterID) == 0x1A0, "AdventureCharacterConfig.EmotionCharacterID offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, AtlasFaceSetKey) == 0x1A8, "AdventureCharacterConfig.AtlasFaceSetKey offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, CharacterReplaceMaterialConfigPath) == 0x1B0, "AdventureCharacterConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ReplaceMaterialKeyList) == 0x1B8, "AdventureCharacterConfig.ReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ReplaceMaterialVariantKeyList) == 0x1C0, "AdventureCharacterConfig.ReplaceMaterialVariantKeyList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EditorReplaceMaterialKeyList) == 0x1C8, "AdventureCharacterConfig.EditorReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, Tag) == 0x1D0, "AdventureCharacterConfig.Tag offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ButtonConfigs) == 0x1D8, "AdventureCharacterConfig.ButtonConfigs offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, UseTypeAheadSkillInput) == 0x1E0, "AdventureCharacterConfig.UseTypeAheadSkillInput offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, TriggerValidGuest) == 0x1E8, "AdventureCharacterConfig.TriggerValidGuest offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ForceMoveRaycastLocalPlayer) == 0x1F0, "AdventureCharacterConfig.ForceMoveRaycastLocalPlayer offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, ForbidNavigationMoveDeltaPositionConstraint) == 0x1F1, "AdventureCharacterConfig.ForbidNavigationMoveDeltaPositionConstraint offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, MoveDeltaPositionOtherDirectionConstraint) == 0x1F4, "AdventureCharacterConfig.MoveDeltaPositionOtherDirectionConstraint offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, UseNavJumpLayer) == 0x1F8, "AdventureCharacterConfig.UseNavJumpLayer offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, TagContainer) == 0x200, "AdventureCharacterConfig.TagContainer offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, NoShadowCaster) == 0x208, "AdventureCharacterConfig.NoShadowCaster offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, HitBoxFollowRootPoint) == 0x209, "AdventureCharacterConfig.HitBoxFollowRootPoint offset mismatch");
static_assert(offsetof(AdventureCharacterConfig, EmotionClipConfigPath) == 0x210, "AdventureCharacterConfig.EmotionClipConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
