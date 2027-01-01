#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AUDIOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C39D0)
#define RPG_GAMECORE_AUDIOCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C0370)

namespace RPG::GameCore {
namespace offsets {
struct AudioConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16974u;
    static constexpr ::std::size_t kSize = 0x4F0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlobalSoundBank = 0x10u;
    static constexpr ::std::size_t kField_PreLoadEvent = 0x18u;
    static constexpr ::std::size_t kField_FullPCkNameSoundBank = 0x20u;
    static constexpr ::std::size_t kField_FullPCkNameMusic = 0x28u;
    static constexpr ::std::size_t kField_FullPCkNameStream = 0x30u;
    static constexpr ::std::size_t kField_FullPCkNameExternal = 0x38u;
    static constexpr ::std::size_t kField_FullPCkNameVOBank = 0x40u;
    static constexpr ::std::size_t kField_FullPCkNameExtra = 0x48u;
    static constexpr ::std::size_t kField_AdditionalPckNameExternal = 0x50u;
    static constexpr ::std::size_t kField_AdditionalPckNameVOBank = 0x58u;
    static constexpr ::std::size_t kField_AdditionalPckNameSoundBank = 0x60u;
    static constexpr ::std::size_t kField_HotReloadPckPaths = 0x68u;
    static constexpr ::std::size_t kField_FullPckCount = 0x70u;
    static constexpr ::std::size_t kField_FullPckCountPS = 0x74u;
    static constexpr ::std::size_t kField_ExtraExternalPckCount = 0x78u;
    static constexpr ::std::size_t kField_MinimumPckName = 0x80u;
    static constexpr ::std::size_t kField_MinimumSoundBankName = 0x88u;
    static constexpr ::std::size_t kField_InitSoundBankName = 0x90u;
    static constexpr ::std::size_t kField_UsePCKMode = 0x98u;
    static constexpr ::std::size_t kField_MotionShareSet = 0xA0u;
    static constexpr ::std::size_t kField_EventBGMMute = 0xA8u;
    static constexpr ::std::size_t kField_EventBGMUnmute = 0xB0u;
    static constexpr ::std::size_t kField_EventBGMMuteWithFadeOut = 0xB8u;
    static constexpr ::std::size_t kField_EventBGMUnmuteWithFadeOut = 0xC0u;
    static constexpr ::std::size_t kField_EventSFXMute = 0xC8u;
    static constexpr ::std::size_t kField_EventSFXUnmute = 0xD0u;
    static constexpr ::std::size_t kField_EventVOMute = 0xD8u;
    static constexpr ::std::size_t kField_EventVOUnmute = 0xE0u;
    static constexpr ::std::size_t kField_EventBattleVOMute = 0xE8u;
    static constexpr ::std::size_t kField_EventBattleVOUnmute = 0xF0u;
    static constexpr ::std::size_t kField_EventCGSFXMute = 0xF8u;
    static constexpr ::std::size_t kField_EventCGSFXUnmute = 0x100u;
    static constexpr ::std::size_t kField_DefaultBGMEvent = 0x108u;
    static constexpr ::std::size_t kField_LoginBGMEvent = 0x110u;
    static constexpr ::std::size_t kField_GameStateGroupName = 0x118u;
    static constexpr ::std::size_t kField_MenuGroupName = 0x120u;
    static constexpr ::std::size_t kField_MenuBGMStates = 0x128u;
    static constexpr ::std::size_t kField_MazePlaneTypeGroupName = 0x130u;
    static constexpr ::std::size_t kField_MazePlaneTypeStates = 0x138u;
    static constexpr ::std::size_t kField_EventBattleBegin = 0x140u;
    static constexpr ::std::size_t kField_EventBattleExit = 0x148u;
    static constexpr ::std::size_t kField_EventBattleTurnBeginLight = 0x150u;
    static constexpr ::std::size_t kField_EventBattleTurnBeginDark = 0x158u;
    static constexpr ::std::size_t kField_CombatStateGroupName = 0x160u;
    static constexpr ::std::size_t kField_BGMWorldStateGroupName = 0x168u;
    static constexpr ::std::size_t kField_CutSceneStateGroupName = 0x170u;
    static constexpr ::std::size_t kField_StoryState = 0x178u;
    static constexpr ::std::size_t kField_NoneState = 0x180u;
    static constexpr ::std::size_t kField_DistrictTransitionState = 0x188u;
    static constexpr ::std::size_t kField_DistrictNPCCrowdRTPCName = 0x190u;
    static constexpr ::std::size_t kField_BattleSpeedStateGroupName = 0x198u;
    static constexpr ::std::size_t kField_BattleSpeedDoubleState = 0x1A0u;
    static constexpr ::std::size_t kField_BattleSpeedNormalState = 0x1A8u;
    static constexpr ::std::size_t kField_AutoBattleStateGroupName = 0x1B0u;
    static constexpr ::std::size_t kField_AutoBattleOnState = 0x1B8u;
    static constexpr ::std::size_t kField_AutoBattleOffState = 0x1C0u;
    static constexpr ::std::size_t kField_DeviceStateGroupName = 0x1C8u;
    static constexpr ::std::size_t kField_DeviceStateHeadphone = 0x1D0u;
    static constexpr ::std::size_t kField_DeviceStateSpeaker = 0x1D8u;
    static constexpr ::std::size_t kField_LightHitVODelayTime = 0x1E0u;
    static constexpr ::std::size_t kField_FootStepSurfaceSwitchGroup = 0x1E8u;
    static constexpr ::std::size_t kField_ShoesTypeSwitchGroup = 0x1F0u;
    static constexpr ::std::size_t kField_EventFootStepSurface = 0x1F8u;
    static constexpr ::std::size_t kField_MazeMonsterAlert = 0x200u;
    static constexpr ::std::size_t kField_MasterVolumeRTPCName = 0x208u;
    static constexpr ::std::size_t kField_BGMVolumeRTPCName = 0x210u;
    static constexpr ::std::size_t kField_SFXVolumeRTPCName = 0x218u;
    static constexpr ::std::size_t kField_VOVolumeRTPCName = 0x220u;
    static constexpr ::std::size_t kField_Vibration = 0x228u;
    static constexpr ::std::size_t kField_DefaultEmotionState = 0x230u;
    static constexpr ::std::size_t kField_SoundEffectState = 0x238u;
    static constexpr ::std::size_t kField_AvatarGenderGroupName = 0x240u;
    static constexpr ::std::size_t kField_AvatarGenterStateMale = 0x248u;
    static constexpr ::std::size_t kField_AvatarGenterStateFamale = 0x250u;
    static constexpr ::std::size_t kField_LanguageGroupName = 0x258u;
    static constexpr ::std::size_t kField_EventBGMStop = 0x260u;
    static constexpr ::std::size_t kField_EventVOStop = 0x268u;
    static constexpr ::std::size_t kField_EventSFXStop = 0x270u;
    static constexpr ::std::size_t kField_EventAmbStop = 0x278u;
    static constexpr ::std::size_t kField_EventAmbBattleStop = 0x280u;
    static constexpr ::std::size_t kField_EventBGMBattleStop = 0x288u;
    static constexpr ::std::size_t kField_EventBattleEnd = 0x290u;
    static constexpr ::std::size_t kField_EventBGMPause = 0x298u;
    static constexpr ::std::size_t kField_EventVOPause = 0x2A0u;
    static constexpr ::std::size_t kField_EventSFXPause = 0x2A8u;
    static constexpr ::std::size_t kField_EventBGMResume = 0x2B0u;
    static constexpr ::std::size_t kField_EventVOResume = 0x2B8u;
    static constexpr ::std::size_t kField_EventSFXResume = 0x2C0u;
    static constexpr ::std::size_t kField_UIAudioStageStartEventMap = 0x2C8u;
    static constexpr ::std::size_t kField_UIAudioStageEndEventMap = 0x2D0u;
    static constexpr ::std::size_t kField_EventUISliderPlus = 0x2D8u;
    static constexpr ::std::size_t kField_EventUISliderMinus = 0x2E0u;
    static constexpr ::std::size_t kField_UISliderCD = 0x2E8u;
    static constexpr ::std::size_t kField_UINavigationSoundEvent = 0x2F0u;
    static constexpr ::std::size_t kField_UINavigationChangeSoundEvent = 0x2F8u;
    static constexpr ::std::size_t kField_UIWheelChangeSoundEvent = 0x300u;
    static constexpr ::std::size_t kField_UIShortCutSoundEvent = 0x308u;
    static constexpr ::std::size_t kField_EventBattlePassSelectLightCone = 0x310u;
    static constexpr ::std::size_t kField_EventBattlePassClickLightCone = 0x318u;
    static constexpr ::std::size_t kField_EventPhoneMessageItemReceived = 0x320u;
    static constexpr ::std::size_t kField_EventPhoneMessageItemSent = 0x328u;
    static constexpr ::std::size_t kField_SoundHitEvent = 0x330u;
    static constexpr ::std::size_t kField_CriticalHitEvent = 0x338u;
    static constexpr ::std::size_t kField_EventBattleRoundEnd = 0x340u;
    static constexpr ::std::size_t kField_EventBattleAttack = 0x348u;
    static constexpr ::std::size_t kField_EventBattleSkill = 0x350u;
    static constexpr ::std::size_t kField_EventBattleUltral = 0x358u;
    static constexpr ::std::size_t kField_EventBattleCheckModeStart = 0x360u;
    static constexpr ::std::size_t kField_EventBattleCheckModeend = 0x368u;
    static constexpr ::std::size_t kField_EventGameObjectFadeOut = 0x370u;
    static constexpr ::std::size_t kField_EventGameObjectFadeIn = 0x378u;
    static constexpr ::std::size_t kField_BattleStage = 0x380u;
    static constexpr ::std::size_t kField_EffectScaleRTPCName = 0x388u;
    static constexpr ::std::size_t kField_BattleStingerEvent = 0x390u;
    static constexpr ::std::size_t kField_ExternalSourceName = 0x398u;
    static constexpr ::std::size_t kField_CharacterVOEventMap = 0x3A0u;
    static constexpr ::std::size_t kField_AdventureCharacterVOEventMap = 0x3A8u;
    static constexpr ::std::size_t kField_EventStopJoinTeamWithSpecialTemate = 0x3B0u;
    static constexpr ::std::size_t kField_AdventureCharacterVOSpeakerRTPC = 0x3B8u;
    static constexpr ::std::size_t kField_BattleWinVOReduceProb = 0x3C0u;
    static constexpr ::std::size_t kField_BattleWinVOAddProb = 0x3C4u;
    static constexpr ::std::size_t kField_LookAtThreatVOReduceProb = 0x3C8u;
    static constexpr ::std::size_t kField_LookAtThreatAddProb = 0x3CCu;
    static constexpr ::std::size_t kField_LookAtThreatCD = 0x3D0u;
    static constexpr ::std::size_t kField_OpenChestVOProb = 0x3D4u;
    static constexpr ::std::size_t kField_SolvePuzzleVOProb = 0x3D8u;
    static constexpr ::std::size_t kField_UIButtonSoundEventMap = 0x3E0u;
    static constexpr ::std::size_t kField_AudioGameStateMap = 0x3E8u;
    static constexpr ::std::size_t kField_PerformanceAudioEvents = 0x3F0u;
    static constexpr ::std::size_t kField_ToneAudioEvents = 0x3F8u;
    static constexpr ::std::size_t kField_JukeBoxInfo = 0x400u;
    static constexpr ::std::size_t kField_PlayerSpaceInfo = 0x408u;
    static constexpr ::std::size_t kField_SerialBellsInfo = 0x410u;
    static constexpr ::std::size_t kField_AvatarHeightRTPCConfig = 0x418u;
    static constexpr ::std::size_t kField_CameraToAvatarRTPCName = 0x420u;
    static constexpr ::std::size_t kField_CameraToAvatarRTPCUpdateThreshold = 0x428u;
    static constexpr ::std::size_t kField_SeaLevelAltitudeRTPCName = 0x430u;
    static constexpr ::std::size_t kField_CharacterBodySizeRTPCName = 0x438u;
    static constexpr ::std::size_t kField_BattleMonsterStanceRTPCName = 0x440u;
    static constexpr ::std::size_t kField_BattleMonsterStanceCountRTPCName = 0x448u;
    static constexpr ::std::size_t kField_ADVLightIntensityRTPCName = 0x450u;
    static constexpr ::std::size_t kField_StepOnPoseConfig = 0x458u;
    static constexpr ::std::size_t kField_DefaultStateConfigList = 0x460u;
    static constexpr ::std::size_t kField_SoundEventMarkerPrefix = 0x468u;
    static constexpr ::std::size_t kField_ChallengeBossDifficultyStateConfig = 0x470u;
    static constexpr ::std::size_t kField_EventAdvNPCHide = 0x478u;
    static constexpr ::std::size_t kField_EventAdvNPCShow = 0x480u;
    static constexpr ::std::size_t kField_EventAdvPropHide = 0x488u;
    static constexpr ::std::size_t kField_EventAdvPropShow = 0x490u;
    static constexpr ::std::size_t kField_EventEraFlipperSpotDayToNight = 0x498u;
    static constexpr ::std::size_t kField_EventEraFlipperSpotNightToDay = 0x4A0u;
    static constexpr ::std::size_t kField_EventEraFlipperExit = 0x4A8u;
    static constexpr ::std::size_t kField_EventEraFlipperEnter = 0x4B0u;
    static constexpr ::std::size_t kField_EventEraFlipperRaidEnter = 0x4B8u;
    static constexpr ::std::size_t kField_EraFlipperStateGroupName = 0x4C0u;
    static constexpr ::std::size_t kField_EraFlipperSpotRTPCName = 0x4C8u;
    static constexpr ::std::size_t kField_EventEraFlipperDeviceSwitchStart = 0x4D0u;
    static constexpr ::std::size_t kField_EventEraFlipperDeviceSwitchEnd = 0x4D8u;
    static constexpr ::std::size_t kField_EraFlipperStateLightFollowPlayer = 0x4E0u;
    static constexpr ::std::size_t kField_DisableVibration = 0x4E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C39D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C0370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioConfig_TypeDefinitionIndex = 16974u;
#pragma pack(push, 1)
class AudioConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* GlobalSoundBank; // 0x10
    ::Il2CppArray<::System::String*>* PreLoadEvent; // 0x18
    ::System::String* FullPCkNameSoundBank; // 0x20
    ::System::String* FullPCkNameMusic; // 0x28
    ::System::String* FullPCkNameStream; // 0x30
    ::System::String* FullPCkNameExternal; // 0x38
    ::System::String* FullPCkNameVOBank; // 0x40
    ::System::String* FullPCkNameExtra; // 0x48
    ::System::String* AdditionalPckNameExternal; // 0x50
    ::System::String* AdditionalPckNameVOBank; // 0x58
    ::System::String* AdditionalPckNameSoundBank; // 0x60
    ::Il2CppArray<::System::String*>* HotReloadPckPaths; // 0x68
    ::System::UInt32 FullPckCount; // 0x70
    ::System::UInt32 FullPckCountPS; // 0x74
    ::System::UInt32 ExtraExternalPckCount; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* MinimumPckName; // 0x80
    ::System::String* MinimumSoundBankName; // 0x88
    ::System::String* InitSoundBankName; // 0x90
    ::System::Boolean UsePCKMode; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::System::String* MotionShareSet; // 0xA0
    ::System::String* EventBGMMute; // 0xA8
    ::System::String* EventBGMUnmute; // 0xB0
    ::System::String* EventBGMMuteWithFadeOut; // 0xB8
    ::System::String* EventBGMUnmuteWithFadeOut; // 0xC0
    ::System::String* EventSFXMute; // 0xC8
    ::System::String* EventSFXUnmute; // 0xD0
    ::System::String* EventVOMute; // 0xD8
    ::System::String* EventVOUnmute; // 0xE0
    ::System::String* EventBattleVOMute; // 0xE8
    ::System::String* EventBattleVOUnmute; // 0xF0
    ::System::String* EventCGSFXMute; // 0xF8
    ::System::String* EventCGSFXUnmute; // 0x100
    ::System::String* DefaultBGMEvent; // 0x108
    ::System::String* LoginBGMEvent; // 0x110
    ::System::String* GameStateGroupName; // 0x118
    ::System::String* MenuGroupName; // 0x120
    ::Il2CppDictionary<::System::String*, ::System::String*>* MenuBGMStates; // 0x128
    ::System::String* MazePlaneTypeGroupName; // 0x130
    ::Il2CppDictionary<::RPG::GameCore::PlaneType, ::System::String*>* MazePlaneTypeStates; // 0x138
    ::System::String* EventBattleBegin; // 0x140
    ::System::String* EventBattleExit; // 0x148
    ::System::String* EventBattleTurnBeginLight; // 0x150
    ::System::String* EventBattleTurnBeginDark; // 0x158
    ::System::String* CombatStateGroupName; // 0x160
    ::System::String* BGMWorldStateGroupName; // 0x168
    ::System::String* CutSceneStateGroupName; // 0x170
    ::RPG::GameCore::StoryStateConfig* StoryState; // 0x178
    ::System::String* NoneState; // 0x180
    ::System::String* DistrictTransitionState; // 0x188
    ::System::String* DistrictNPCCrowdRTPCName; // 0x190
    ::System::String* BattleSpeedStateGroupName; // 0x198
    ::System::String* BattleSpeedDoubleState; // 0x1A0
    ::System::String* BattleSpeedNormalState; // 0x1A8
    ::System::String* AutoBattleStateGroupName; // 0x1B0
    ::System::String* AutoBattleOnState; // 0x1B8
    ::System::String* AutoBattleOffState; // 0x1C0
    ::System::String* DeviceStateGroupName; // 0x1C8
    ::System::String* DeviceStateHeadphone; // 0x1D0
    ::System::String* DeviceStateSpeaker; // 0x1D8
    ::System::Single LightHitVODelayTime; // 0x1E0
    ::std::uint8_t _pad_0x1E4[0x4];
    ::System::String* FootStepSurfaceSwitchGroup; // 0x1E8
    ::System::String* ShoesTypeSwitchGroup; // 0x1F0
    ::System::String* EventFootStepSurface; // 0x1F8
    ::RPG::GameCore::MazeMonsterAlertConfig* MazeMonsterAlert; // 0x200
    ::System::String* MasterVolumeRTPCName; // 0x208
    ::System::String* BGMVolumeRTPCName; // 0x210
    ::System::String* SFXVolumeRTPCName; // 0x218
    ::System::String* VOVolumeRTPCName; // 0x220
    ::RPG::GameCore::VibrationConfig* Vibration; // 0x228
    ::RPG::GameCore::AudioStateConfig* DefaultEmotionState; // 0x230
    ::RPG::GameCore::AudioStateConfig* SoundEffectState; // 0x238
    ::System::String* AvatarGenderGroupName; // 0x240
    ::System::String* AvatarGenterStateMale; // 0x248
    ::System::String* AvatarGenterStateFamale; // 0x250
    ::System::String* LanguageGroupName; // 0x258
    ::System::String* EventBGMStop; // 0x260
    ::System::String* EventVOStop; // 0x268
    ::System::String* EventSFXStop; // 0x270
    ::System::String* EventAmbStop; // 0x278
    ::System::String* EventAmbBattleStop; // 0x280
    ::System::String* EventBGMBattleStop; // 0x288
    ::System::String* EventBattleEnd; // 0x290
    ::System::String* EventBGMPause; // 0x298
    ::System::String* EventVOPause; // 0x2A0
    ::System::String* EventSFXPause; // 0x2A8
    ::System::String* EventBGMResume; // 0x2B0
    ::System::String* EventVOResume; // 0x2B8
    ::System::String* EventSFXResume; // 0x2C0
    ::Il2CppDictionary<::RPG::GameCore::UIAudioStage, ::System::String*>* UIAudioStageStartEventMap; // 0x2C8
    ::Il2CppDictionary<::RPG::GameCore::UIAudioStage, ::System::String*>* UIAudioStageEndEventMap; // 0x2D0
    ::System::String* EventUISliderPlus; // 0x2D8
    ::System::String* EventUISliderMinus; // 0x2E0
    ::System::Single UISliderCD; // 0x2E8
    ::std::uint8_t _pad_0x2EC[0x4];
    ::System::String* UINavigationSoundEvent; // 0x2F0
    ::System::String* UINavigationChangeSoundEvent; // 0x2F8
    ::System::String* UIWheelChangeSoundEvent; // 0x300
    ::System::String* UIShortCutSoundEvent; // 0x308
    ::System::String* EventBattlePassSelectLightCone; // 0x310
    ::System::String* EventBattlePassClickLightCone; // 0x318
    ::System::String* EventPhoneMessageItemReceived; // 0x320
    ::System::String* EventPhoneMessageItemSent; // 0x328
    ::System::String* SoundHitEvent; // 0x330
    ::System::String* CriticalHitEvent; // 0x338
    ::System::String* EventBattleRoundEnd; // 0x340
    ::System::String* EventBattleAttack; // 0x348
    ::System::String* EventBattleSkill; // 0x350
    ::System::String* EventBattleUltral; // 0x358
    ::System::String* EventBattleCheckModeStart; // 0x360
    ::System::String* EventBattleCheckModeend; // 0x368
    ::System::String* EventGameObjectFadeOut; // 0x370
    ::System::String* EventGameObjectFadeIn; // 0x378
    ::RPG::GameCore::BattleStageConfig* BattleStage; // 0x380
    ::System::String* EffectScaleRTPCName; // 0x388
    ::System::String* BattleStingerEvent; // 0x390
    ::System::String* ExternalSourceName; // 0x398
    ::Il2CppDictionary<::RPG::GameCore::CharacterVOType, ::System::String*>* CharacterVOEventMap; // 0x3A0
    ::Il2CppDictionary<::RPG::GameCore::AdventureCharacterVOType, ::System::String*>* AdventureCharacterVOEventMap; // 0x3A8
    ::System::String* EventStopJoinTeamWithSpecialTemate; // 0x3B0
    ::System::String* AdventureCharacterVOSpeakerRTPC; // 0x3B8
    ::System::Single BattleWinVOReduceProb; // 0x3C0
    ::System::Single BattleWinVOAddProb; // 0x3C4
    ::System::Single LookAtThreatVOReduceProb; // 0x3C8
    ::System::Single LookAtThreatAddProb; // 0x3CC
    ::System::Int32 LookAtThreatCD; // 0x3D0
    ::System::Single OpenChestVOProb; // 0x3D4
    ::System::Single SolvePuzzleVOProb; // 0x3D8
    ::std::uint8_t _pad_0x3DC[0x4];
    ::Il2CppDictionary<::System::String*, ::System::String*>* UIButtonSoundEventMap; // 0x3E0
    ::Il2CppDictionary<::RPG::GameCore::AudioGameState, ::System::String*>* AudioGameStateMap; // 0x3E8
    ::RPG::GameCore::PerformanceAudioEventConfig* PerformanceAudioEvents; // 0x3F0
    ::RPG::GameCore::ToneAudioEventConfig* ToneAudioEvents; // 0x3F8
    ::RPG::GameCore::JukeBoxConfig* JukeBoxInfo; // 0x400
    ::RPG::GameCore::PlayerSpaceConfig* PlayerSpaceInfo; // 0x408
    ::RPG::GameCore::SerialBellsConfig* SerialBellsInfo; // 0x410
    ::RPG::GameCore::AvatarHeightRTPCConfig* AvatarHeightRTPCConfig; // 0x418
    ::System::String* CameraToAvatarRTPCName; // 0x420
    ::System::Single CameraToAvatarRTPCUpdateThreshold; // 0x428
    ::std::uint8_t _pad_0x42C[0x4];
    ::System::String* SeaLevelAltitudeRTPCName; // 0x430
    ::System::String* CharacterBodySizeRTPCName; // 0x438
    ::System::String* BattleMonsterStanceRTPCName; // 0x440
    ::System::String* BattleMonsterStanceCountRTPCName; // 0x448
    ::System::String* ADVLightIntensityRTPCName; // 0x450
    ::RPG::GameCore::StepOnPoseConfig* StepOnPoseConfig; // 0x458
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* DefaultStateConfigList; // 0x460
    ::System::String* SoundEventMarkerPrefix; // 0x468
    ::RPG::GameCore::ChallengeBossDifficultyStateConfig* ChallengeBossDifficultyStateConfig; // 0x470
    ::System::String* EventAdvNPCHide; // 0x478
    ::System::String* EventAdvNPCShow; // 0x480
    ::System::String* EventAdvPropHide; // 0x488
    ::System::String* EventAdvPropShow; // 0x490
    ::System::String* EventEraFlipperSpotDayToNight; // 0x498
    ::System::String* EventEraFlipperSpotNightToDay; // 0x4A0
    ::System::String* EventEraFlipperExit; // 0x4A8
    ::System::String* EventEraFlipperEnter; // 0x4B0
    ::System::String* EventEraFlipperRaidEnter; // 0x4B8
    ::System::String* EraFlipperStateGroupName; // 0x4C0
    ::System::String* EraFlipperSpotRTPCName; // 0x4C8
    ::System::String* EventEraFlipperDeviceSwitchStart; // 0x4D0
    ::System::String* EventEraFlipperDeviceSwitchEnd; // 0x4D8
    ::System::String* EraFlipperStateLightFollowPlayer; // 0x4E0
    ::System::Boolean DisableVibration; // 0x4E8
    ::std::uint8_t _tail_pad_0x4E9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUDIOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUDIOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AudioConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AUDIOCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AudioConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AUDIOCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioConfig) == 0x4F0, "AudioConfig size mismatch");
static_assert(offsetof(AudioConfig, GlobalSoundBank) == 0x10, "AudioConfig.GlobalSoundBank offset mismatch");
static_assert(offsetof(AudioConfig, PreLoadEvent) == 0x18, "AudioConfig.PreLoadEvent offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameSoundBank) == 0x20, "AudioConfig.FullPCkNameSoundBank offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameMusic) == 0x28, "AudioConfig.FullPCkNameMusic offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameStream) == 0x30, "AudioConfig.FullPCkNameStream offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameExternal) == 0x38, "AudioConfig.FullPCkNameExternal offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameVOBank) == 0x40, "AudioConfig.FullPCkNameVOBank offset mismatch");
static_assert(offsetof(AudioConfig, FullPCkNameExtra) == 0x48, "AudioConfig.FullPCkNameExtra offset mismatch");
static_assert(offsetof(AudioConfig, AdditionalPckNameExternal) == 0x50, "AudioConfig.AdditionalPckNameExternal offset mismatch");
static_assert(offsetof(AudioConfig, AdditionalPckNameVOBank) == 0x58, "AudioConfig.AdditionalPckNameVOBank offset mismatch");
static_assert(offsetof(AudioConfig, AdditionalPckNameSoundBank) == 0x60, "AudioConfig.AdditionalPckNameSoundBank offset mismatch");
static_assert(offsetof(AudioConfig, HotReloadPckPaths) == 0x68, "AudioConfig.HotReloadPckPaths offset mismatch");
static_assert(offsetof(AudioConfig, FullPckCount) == 0x70, "AudioConfig.FullPckCount offset mismatch");
static_assert(offsetof(AudioConfig, FullPckCountPS) == 0x74, "AudioConfig.FullPckCountPS offset mismatch");
static_assert(offsetof(AudioConfig, ExtraExternalPckCount) == 0x78, "AudioConfig.ExtraExternalPckCount offset mismatch");
static_assert(offsetof(AudioConfig, MinimumPckName) == 0x80, "AudioConfig.MinimumPckName offset mismatch");
static_assert(offsetof(AudioConfig, MinimumSoundBankName) == 0x88, "AudioConfig.MinimumSoundBankName offset mismatch");
static_assert(offsetof(AudioConfig, InitSoundBankName) == 0x90, "AudioConfig.InitSoundBankName offset mismatch");
static_assert(offsetof(AudioConfig, UsePCKMode) == 0x98, "AudioConfig.UsePCKMode offset mismatch");
static_assert(offsetof(AudioConfig, MotionShareSet) == 0xA0, "AudioConfig.MotionShareSet offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMMute) == 0xA8, "AudioConfig.EventBGMMute offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMUnmute) == 0xB0, "AudioConfig.EventBGMUnmute offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMMuteWithFadeOut) == 0xB8, "AudioConfig.EventBGMMuteWithFadeOut offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMUnmuteWithFadeOut) == 0xC0, "AudioConfig.EventBGMUnmuteWithFadeOut offset mismatch");
static_assert(offsetof(AudioConfig, EventSFXMute) == 0xC8, "AudioConfig.EventSFXMute offset mismatch");
static_assert(offsetof(AudioConfig, EventSFXUnmute) == 0xD0, "AudioConfig.EventSFXUnmute offset mismatch");
static_assert(offsetof(AudioConfig, EventVOMute) == 0xD8, "AudioConfig.EventVOMute offset mismatch");
static_assert(offsetof(AudioConfig, EventVOUnmute) == 0xE0, "AudioConfig.EventVOUnmute offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleVOMute) == 0xE8, "AudioConfig.EventBattleVOMute offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleVOUnmute) == 0xF0, "AudioConfig.EventBattleVOUnmute offset mismatch");
static_assert(offsetof(AudioConfig, EventCGSFXMute) == 0xF8, "AudioConfig.EventCGSFXMute offset mismatch");
static_assert(offsetof(AudioConfig, EventCGSFXUnmute) == 0x100, "AudioConfig.EventCGSFXUnmute offset mismatch");
static_assert(offsetof(AudioConfig, DefaultBGMEvent) == 0x108, "AudioConfig.DefaultBGMEvent offset mismatch");
static_assert(offsetof(AudioConfig, LoginBGMEvent) == 0x110, "AudioConfig.LoginBGMEvent offset mismatch");
static_assert(offsetof(AudioConfig, GameStateGroupName) == 0x118, "AudioConfig.GameStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, MenuGroupName) == 0x120, "AudioConfig.MenuGroupName offset mismatch");
static_assert(offsetof(AudioConfig, MenuBGMStates) == 0x128, "AudioConfig.MenuBGMStates offset mismatch");
static_assert(offsetof(AudioConfig, MazePlaneTypeGroupName) == 0x130, "AudioConfig.MazePlaneTypeGroupName offset mismatch");
static_assert(offsetof(AudioConfig, MazePlaneTypeStates) == 0x138, "AudioConfig.MazePlaneTypeStates offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleBegin) == 0x140, "AudioConfig.EventBattleBegin offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleExit) == 0x148, "AudioConfig.EventBattleExit offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleTurnBeginLight) == 0x150, "AudioConfig.EventBattleTurnBeginLight offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleTurnBeginDark) == 0x158, "AudioConfig.EventBattleTurnBeginDark offset mismatch");
static_assert(offsetof(AudioConfig, CombatStateGroupName) == 0x160, "AudioConfig.CombatStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, BGMWorldStateGroupName) == 0x168, "AudioConfig.BGMWorldStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, CutSceneStateGroupName) == 0x170, "AudioConfig.CutSceneStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, StoryState) == 0x178, "AudioConfig.StoryState offset mismatch");
static_assert(offsetof(AudioConfig, NoneState) == 0x180, "AudioConfig.NoneState offset mismatch");
static_assert(offsetof(AudioConfig, DistrictTransitionState) == 0x188, "AudioConfig.DistrictTransitionState offset mismatch");
static_assert(offsetof(AudioConfig, DistrictNPCCrowdRTPCName) == 0x190, "AudioConfig.DistrictNPCCrowdRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, BattleSpeedStateGroupName) == 0x198, "AudioConfig.BattleSpeedStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, BattleSpeedDoubleState) == 0x1A0, "AudioConfig.BattleSpeedDoubleState offset mismatch");
static_assert(offsetof(AudioConfig, BattleSpeedNormalState) == 0x1A8, "AudioConfig.BattleSpeedNormalState offset mismatch");
static_assert(offsetof(AudioConfig, AutoBattleStateGroupName) == 0x1B0, "AudioConfig.AutoBattleStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, AutoBattleOnState) == 0x1B8, "AudioConfig.AutoBattleOnState offset mismatch");
static_assert(offsetof(AudioConfig, AutoBattleOffState) == 0x1C0, "AudioConfig.AutoBattleOffState offset mismatch");
static_assert(offsetof(AudioConfig, DeviceStateGroupName) == 0x1C8, "AudioConfig.DeviceStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, DeviceStateHeadphone) == 0x1D0, "AudioConfig.DeviceStateHeadphone offset mismatch");
static_assert(offsetof(AudioConfig, DeviceStateSpeaker) == 0x1D8, "AudioConfig.DeviceStateSpeaker offset mismatch");
static_assert(offsetof(AudioConfig, LightHitVODelayTime) == 0x1E0, "AudioConfig.LightHitVODelayTime offset mismatch");
static_assert(offsetof(AudioConfig, FootStepSurfaceSwitchGroup) == 0x1E8, "AudioConfig.FootStepSurfaceSwitchGroup offset mismatch");
static_assert(offsetof(AudioConfig, ShoesTypeSwitchGroup) == 0x1F0, "AudioConfig.ShoesTypeSwitchGroup offset mismatch");
static_assert(offsetof(AudioConfig, EventFootStepSurface) == 0x1F8, "AudioConfig.EventFootStepSurface offset mismatch");
static_assert(offsetof(AudioConfig, MazeMonsterAlert) == 0x200, "AudioConfig.MazeMonsterAlert offset mismatch");
static_assert(offsetof(AudioConfig, MasterVolumeRTPCName) == 0x208, "AudioConfig.MasterVolumeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, BGMVolumeRTPCName) == 0x210, "AudioConfig.BGMVolumeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, SFXVolumeRTPCName) == 0x218, "AudioConfig.SFXVolumeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, VOVolumeRTPCName) == 0x220, "AudioConfig.VOVolumeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, Vibration) == 0x228, "AudioConfig.Vibration offset mismatch");
static_assert(offsetof(AudioConfig, DefaultEmotionState) == 0x230, "AudioConfig.DefaultEmotionState offset mismatch");
static_assert(offsetof(AudioConfig, SoundEffectState) == 0x238, "AudioConfig.SoundEffectState offset mismatch");
static_assert(offsetof(AudioConfig, AvatarGenderGroupName) == 0x240, "AudioConfig.AvatarGenderGroupName offset mismatch");
static_assert(offsetof(AudioConfig, AvatarGenterStateMale) == 0x248, "AudioConfig.AvatarGenterStateMale offset mismatch");
static_assert(offsetof(AudioConfig, AvatarGenterStateFamale) == 0x250, "AudioConfig.AvatarGenterStateFamale offset mismatch");
static_assert(offsetof(AudioConfig, LanguageGroupName) == 0x258, "AudioConfig.LanguageGroupName offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMStop) == 0x260, "AudioConfig.EventBGMStop offset mismatch");
static_assert(offsetof(AudioConfig, EventVOStop) == 0x268, "AudioConfig.EventVOStop offset mismatch");
static_assert(offsetof(AudioConfig, EventSFXStop) == 0x270, "AudioConfig.EventSFXStop offset mismatch");
static_assert(offsetof(AudioConfig, EventAmbStop) == 0x278, "AudioConfig.EventAmbStop offset mismatch");
static_assert(offsetof(AudioConfig, EventAmbBattleStop) == 0x280, "AudioConfig.EventAmbBattleStop offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMBattleStop) == 0x288, "AudioConfig.EventBGMBattleStop offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleEnd) == 0x290, "AudioConfig.EventBattleEnd offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMPause) == 0x298, "AudioConfig.EventBGMPause offset mismatch");
static_assert(offsetof(AudioConfig, EventVOPause) == 0x2A0, "AudioConfig.EventVOPause offset mismatch");
static_assert(offsetof(AudioConfig, EventSFXPause) == 0x2A8, "AudioConfig.EventSFXPause offset mismatch");
static_assert(offsetof(AudioConfig, EventBGMResume) == 0x2B0, "AudioConfig.EventBGMResume offset mismatch");
static_assert(offsetof(AudioConfig, EventVOResume) == 0x2B8, "AudioConfig.EventVOResume offset mismatch");
static_assert(offsetof(AudioConfig, EventSFXResume) == 0x2C0, "AudioConfig.EventSFXResume offset mismatch");
static_assert(offsetof(AudioConfig, UIAudioStageStartEventMap) == 0x2C8, "AudioConfig.UIAudioStageStartEventMap offset mismatch");
static_assert(offsetof(AudioConfig, UIAudioStageEndEventMap) == 0x2D0, "AudioConfig.UIAudioStageEndEventMap offset mismatch");
static_assert(offsetof(AudioConfig, EventUISliderPlus) == 0x2D8, "AudioConfig.EventUISliderPlus offset mismatch");
static_assert(offsetof(AudioConfig, EventUISliderMinus) == 0x2E0, "AudioConfig.EventUISliderMinus offset mismatch");
static_assert(offsetof(AudioConfig, UISliderCD) == 0x2E8, "AudioConfig.UISliderCD offset mismatch");
static_assert(offsetof(AudioConfig, UINavigationSoundEvent) == 0x2F0, "AudioConfig.UINavigationSoundEvent offset mismatch");
static_assert(offsetof(AudioConfig, UINavigationChangeSoundEvent) == 0x2F8, "AudioConfig.UINavigationChangeSoundEvent offset mismatch");
static_assert(offsetof(AudioConfig, UIWheelChangeSoundEvent) == 0x300, "AudioConfig.UIWheelChangeSoundEvent offset mismatch");
static_assert(offsetof(AudioConfig, UIShortCutSoundEvent) == 0x308, "AudioConfig.UIShortCutSoundEvent offset mismatch");
static_assert(offsetof(AudioConfig, EventBattlePassSelectLightCone) == 0x310, "AudioConfig.EventBattlePassSelectLightCone offset mismatch");
static_assert(offsetof(AudioConfig, EventBattlePassClickLightCone) == 0x318, "AudioConfig.EventBattlePassClickLightCone offset mismatch");
static_assert(offsetof(AudioConfig, EventPhoneMessageItemReceived) == 0x320, "AudioConfig.EventPhoneMessageItemReceived offset mismatch");
static_assert(offsetof(AudioConfig, EventPhoneMessageItemSent) == 0x328, "AudioConfig.EventPhoneMessageItemSent offset mismatch");
static_assert(offsetof(AudioConfig, SoundHitEvent) == 0x330, "AudioConfig.SoundHitEvent offset mismatch");
static_assert(offsetof(AudioConfig, CriticalHitEvent) == 0x338, "AudioConfig.CriticalHitEvent offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleRoundEnd) == 0x340, "AudioConfig.EventBattleRoundEnd offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleAttack) == 0x348, "AudioConfig.EventBattleAttack offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleSkill) == 0x350, "AudioConfig.EventBattleSkill offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleUltral) == 0x358, "AudioConfig.EventBattleUltral offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleCheckModeStart) == 0x360, "AudioConfig.EventBattleCheckModeStart offset mismatch");
static_assert(offsetof(AudioConfig, EventBattleCheckModeend) == 0x368, "AudioConfig.EventBattleCheckModeend offset mismatch");
static_assert(offsetof(AudioConfig, EventGameObjectFadeOut) == 0x370, "AudioConfig.EventGameObjectFadeOut offset mismatch");
static_assert(offsetof(AudioConfig, EventGameObjectFadeIn) == 0x378, "AudioConfig.EventGameObjectFadeIn offset mismatch");
static_assert(offsetof(AudioConfig, BattleStage) == 0x380, "AudioConfig.BattleStage offset mismatch");
static_assert(offsetof(AudioConfig, EffectScaleRTPCName) == 0x388, "AudioConfig.EffectScaleRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, BattleStingerEvent) == 0x390, "AudioConfig.BattleStingerEvent offset mismatch");
static_assert(offsetof(AudioConfig, ExternalSourceName) == 0x398, "AudioConfig.ExternalSourceName offset mismatch");
static_assert(offsetof(AudioConfig, CharacterVOEventMap) == 0x3A0, "AudioConfig.CharacterVOEventMap offset mismatch");
static_assert(offsetof(AudioConfig, AdventureCharacterVOEventMap) == 0x3A8, "AudioConfig.AdventureCharacterVOEventMap offset mismatch");
static_assert(offsetof(AudioConfig, EventStopJoinTeamWithSpecialTemate) == 0x3B0, "AudioConfig.EventStopJoinTeamWithSpecialTemate offset mismatch");
static_assert(offsetof(AudioConfig, AdventureCharacterVOSpeakerRTPC) == 0x3B8, "AudioConfig.AdventureCharacterVOSpeakerRTPC offset mismatch");
static_assert(offsetof(AudioConfig, BattleWinVOReduceProb) == 0x3C0, "AudioConfig.BattleWinVOReduceProb offset mismatch");
static_assert(offsetof(AudioConfig, BattleWinVOAddProb) == 0x3C4, "AudioConfig.BattleWinVOAddProb offset mismatch");
static_assert(offsetof(AudioConfig, LookAtThreatVOReduceProb) == 0x3C8, "AudioConfig.LookAtThreatVOReduceProb offset mismatch");
static_assert(offsetof(AudioConfig, LookAtThreatAddProb) == 0x3CC, "AudioConfig.LookAtThreatAddProb offset mismatch");
static_assert(offsetof(AudioConfig, LookAtThreatCD) == 0x3D0, "AudioConfig.LookAtThreatCD offset mismatch");
static_assert(offsetof(AudioConfig, OpenChestVOProb) == 0x3D4, "AudioConfig.OpenChestVOProb offset mismatch");
static_assert(offsetof(AudioConfig, SolvePuzzleVOProb) == 0x3D8, "AudioConfig.SolvePuzzleVOProb offset mismatch");
static_assert(offsetof(AudioConfig, UIButtonSoundEventMap) == 0x3E0, "AudioConfig.UIButtonSoundEventMap offset mismatch");
static_assert(offsetof(AudioConfig, AudioGameStateMap) == 0x3E8, "AudioConfig.AudioGameStateMap offset mismatch");
static_assert(offsetof(AudioConfig, PerformanceAudioEvents) == 0x3F0, "AudioConfig.PerformanceAudioEvents offset mismatch");
static_assert(offsetof(AudioConfig, ToneAudioEvents) == 0x3F8, "AudioConfig.ToneAudioEvents offset mismatch");
static_assert(offsetof(AudioConfig, JukeBoxInfo) == 0x400, "AudioConfig.JukeBoxInfo offset mismatch");
static_assert(offsetof(AudioConfig, PlayerSpaceInfo) == 0x408, "AudioConfig.PlayerSpaceInfo offset mismatch");
static_assert(offsetof(AudioConfig, SerialBellsInfo) == 0x410, "AudioConfig.SerialBellsInfo offset mismatch");
static_assert(offsetof(AudioConfig, AvatarHeightRTPCConfig) == 0x418, "AudioConfig.AvatarHeightRTPCConfig offset mismatch");
static_assert(offsetof(AudioConfig, CameraToAvatarRTPCName) == 0x420, "AudioConfig.CameraToAvatarRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, CameraToAvatarRTPCUpdateThreshold) == 0x428, "AudioConfig.CameraToAvatarRTPCUpdateThreshold offset mismatch");
static_assert(offsetof(AudioConfig, SeaLevelAltitudeRTPCName) == 0x430, "AudioConfig.SeaLevelAltitudeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, CharacterBodySizeRTPCName) == 0x438, "AudioConfig.CharacterBodySizeRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, BattleMonsterStanceRTPCName) == 0x440, "AudioConfig.BattleMonsterStanceRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, BattleMonsterStanceCountRTPCName) == 0x448, "AudioConfig.BattleMonsterStanceCountRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, ADVLightIntensityRTPCName) == 0x450, "AudioConfig.ADVLightIntensityRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, StepOnPoseConfig) == 0x458, "AudioConfig.StepOnPoseConfig offset mismatch");
static_assert(offsetof(AudioConfig, DefaultStateConfigList) == 0x460, "AudioConfig.DefaultStateConfigList offset mismatch");
static_assert(offsetof(AudioConfig, SoundEventMarkerPrefix) == 0x468, "AudioConfig.SoundEventMarkerPrefix offset mismatch");
static_assert(offsetof(AudioConfig, ChallengeBossDifficultyStateConfig) == 0x470, "AudioConfig.ChallengeBossDifficultyStateConfig offset mismatch");
static_assert(offsetof(AudioConfig, EventAdvNPCHide) == 0x478, "AudioConfig.EventAdvNPCHide offset mismatch");
static_assert(offsetof(AudioConfig, EventAdvNPCShow) == 0x480, "AudioConfig.EventAdvNPCShow offset mismatch");
static_assert(offsetof(AudioConfig, EventAdvPropHide) == 0x488, "AudioConfig.EventAdvPropHide offset mismatch");
static_assert(offsetof(AudioConfig, EventAdvPropShow) == 0x490, "AudioConfig.EventAdvPropShow offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperSpotDayToNight) == 0x498, "AudioConfig.EventEraFlipperSpotDayToNight offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperSpotNightToDay) == 0x4A0, "AudioConfig.EventEraFlipperSpotNightToDay offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperExit) == 0x4A8, "AudioConfig.EventEraFlipperExit offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperEnter) == 0x4B0, "AudioConfig.EventEraFlipperEnter offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperRaidEnter) == 0x4B8, "AudioConfig.EventEraFlipperRaidEnter offset mismatch");
static_assert(offsetof(AudioConfig, EraFlipperStateGroupName) == 0x4C0, "AudioConfig.EraFlipperStateGroupName offset mismatch");
static_assert(offsetof(AudioConfig, EraFlipperSpotRTPCName) == 0x4C8, "AudioConfig.EraFlipperSpotRTPCName offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperDeviceSwitchStart) == 0x4D0, "AudioConfig.EventEraFlipperDeviceSwitchStart offset mismatch");
static_assert(offsetof(AudioConfig, EventEraFlipperDeviceSwitchEnd) == 0x4D8, "AudioConfig.EventEraFlipperDeviceSwitchEnd offset mismatch");
static_assert(offsetof(AudioConfig, EraFlipperStateLightFollowPlayer) == 0x4E0, "AudioConfig.EraFlipperStateLightFollowPlayer offset mismatch");
static_assert(offsetof(AudioConfig, DisableVibration) == 0x4E8, "AudioConfig.DisableVibration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
