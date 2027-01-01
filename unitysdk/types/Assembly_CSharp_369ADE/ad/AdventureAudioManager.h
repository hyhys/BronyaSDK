#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioBGMEmotionSourceType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mr/MRMusicCompositionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MuteMazeCharacterVOReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCharacterVOType.h"

#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD81FF80)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xD820220)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICEDITMODE_OFFSET UNITYSDK_OFFSET(0xD814760)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD8147C0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD814A70)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITIONSTAGEBGM_OFFSET UNITYSDK_OFFSET(0xD814C10)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PAUSEMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD815100)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESUMEMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD8151A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICCOMPOSITIONTOGRID_OFFSET UNITYSDK_OFFSET(0xD815240)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_FORCESETCURRENTTRACKGRIDSTATE_OFFSET UNITYSDK_OFFSET(0xD814A20)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETMRMENUPROGRESSINGRID_OFFSET UNITYSDK_OFFSET(0xD815800)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMRMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD8159B0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD815D40)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICCOMPOSITIONSYNC_OFFSET UNITYSDK_OFFSET(0xD816270)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICRHYTHMINFOREFRESH_OFFSET UNITYSDK_OFFSET(0xD816CD0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMRCURRENTGRID_OFFSET UNITYSDK_OFFSET(0xD8149B0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETCOMPOSITIONSTAGEBGMSTATE_OFFSET UNITYSDK_OFFSET(0xD815A00)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATE_OFFSET UNITYSDK_OFFSET(0xD815430)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATEARLIETRANSITION_OFFSET UNITYSDK_OFFSET(0xD815F40)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGEMUSICCOMPOSITION_OFFSET UNITYSDK_OFFSET(0xD816E10)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRCURRENTGRID_OFFSET UNITYSDK_OFFSET(0xD816C70)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRGRIDDURATION_OFFSET UNITYSDK_OFFSET(0xD816FF0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRPLAYINGSTAGEBGMEVENTID_OFFSET UNITYSDK_OFFSET(0xD817190)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRSTAGEBGMVISUALIZEDATA_OFFSET UNITYSDK_OFFSET(0xD815070)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD8171A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD818930)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMONSTERALERT_OFFSET UNITYSDK_OFFSET(0xD8198C0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERCHANGED_OFFSET UNITYSDK_OFFSET(0xD819E30)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKPLAYERDISTANCE_OFFSET UNITYSDK_OFFSET(0xD819FC0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xD81A330)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHNORMALBGM_OFFSET UNITYSDK_OFFSET(0xD819730)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMAZEAUDIO_OFFSET UNITYSDK_OFFSET(0xD81A580)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xD816D20)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHUIMENUBGM_OFFSET UNITYSDK_OFFSET(0xD801960)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_REPLACEUIMENUBGM_OFFSET UNITYSDK_OFFSET(0xD81A930)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPALLUIMENUBGM_OFFSET UNITYSDK_OFFSET(0xD814AC0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPUIMENUBGM_OFFSET UNITYSDK_OFFSET(0xD801BA0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUTEMAZECHARACTERVO_OFFSET UNITYSDK_OFFSET(0xD81ABE0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMAZECHARACTERVO_OFFSET UNITYSDK_OFFSET(0xD81AC50)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYVOSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD81B0D0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPVOSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD8197F0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOXTOCURRENT_OFFSET UNITYSDK_OFFSET(0xD81B4E0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOX_OFFSET UNITYSDK_OFFSET(0xD81B540)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_REGISTERTARGETASJUKEBOXEMITTER_OFFSET UNITYSDK_OFFSET(0xD81B5A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXLOUDNESS_OFFSET UNITYSDK_OFFSET(0xD81B610)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGBPM_OFFSET UNITYSDK_OFFSET(0xD81B6A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXRYTHMTYPE_OFFSET UNITYSDK_OFFSET(0xD81B720)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGPOSITION_OFFSET UNITYSDK_OFFSET(0xD81B7A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_CHECKENTITYCANPLAYSOUND_OFFSET UNITYSDK_OFFSET(0xD81B800)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONENTERTRANSITIONDISTRICT_OFFSET UNITYSDK_OFFSET(0xD81B980)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONEXITTRANSITIONDISTRICT_OFFSET UNITYSDK_OFFSET(0xD81BF90)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_CLEARBGMSTATE_OFFSET UNITYSDK_OFFSET(0xD81C0E0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEFLOORDEFAULTEMOTION_OFFSET UNITYSDK_OFFSET(0xD81C240)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMISSIONBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD81C4F0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETSOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xD81C550)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETSOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xD81C610)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ENTERDISTRICTBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xD81C6D0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_EXITDISTRICTBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xD81C790)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETGAMEPLAYBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xD81C820)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETGAMEPLAYBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xD81C920)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETSUBMISSIONIDFROMENTITY_OFFSET UNITYSDK_OFFSET(0xD81C9B0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET UNITYSDK_OFFSET(0xD81CC30)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET UNITYSDK_OFFSET(0xD81CDD0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET_2 UNITYSDK_OFFSET(0xD81CD50)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET_2 UNITYSDK_OFFSET(0xD81CED0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEATMOSPHERECENTERAUDIO_OFFSET UNITYSDK_OFFSET(0xD81CF50)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITFLOORSETTINGS_OFFSET UNITYSDK_OFFSET(0xD817B20)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETDEFAULTSTATES_OFFSET UNITYSDK_OFFSET(0xD817E80)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERADD_OFFSET UNITYSDK_OFFSET(0xD81D530)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERREMOVE_OFFSET UNITYSDK_OFFSET(0xD81D7C0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMONSTERDESTROY_OFFSET UNITYSDK_OFFSET(0xD81DA70)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_CREATEATMOSPHERECENTERAUDIOENTITY_OFFSET UNITYSDK_OFFSET(0xD81D270)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_STARTBGM_OFFSET UNITYSDK_OFFSET(0xD8184E0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHBUSYBGM_OFFSET UNITYSDK_OFFSET(0xD81D6F0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SMOOTHBUSYRTPCVALUE_OFFSET UNITYSDK_OFFSET(0xD819D20)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONOPENCHEST_OFFSET UNITYSDK_OFFSET(0xD81DBB0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_OFFSET UNITYSDK_OFFSET(0xD81DF60)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xD81E0B0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xD81E860)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ISCURRENTINTOWN_OFFSET UNITYSDK_OFFSET(0xD81E210)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONUISETMUSICSUCCESS_OFFSET UNITYSDK_OFFSET(0xD81EBD0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMAZETOBATTLETRANSITBEGIN_OFFSET UNITYSDK_OFFSET(0xD81EC60)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xD81ECF0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBGMEMOTIONSTATECHANGEINTRAIN_OFFSET UNITYSDK_OFFSET(0xD81ED50)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYERLOCKNEWTARGET_OFFSET UNITYSDK_OFFSET(0xD81E930)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_OFFSET UNITYSDK_OFFSET(0xD81EF00)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALK_OFFSET UNITYSDK_OFFSET(0xD81F310)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALKFINISH_OFFSET UNITYSDK_OFFSET(0xD81F360)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERSWITCHED_OFFSET UNITYSDK_OFFSET(0xD81F3B0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_OFFSET UNITYSDK_OFFSET(0xD81F5C0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONONROTATABLEREGIONIGNOREAIRLOCKCHANGED_OFFSET UNITYSDK_OFFSET(0xD81A770)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONSTEPONPOSESWITCHERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD81F7A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONLEAVEPOSESWITCHERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD81F910)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICSYNC_OFFSET UNITYSDK_OFFSET(0xD81FC00)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKSTEPONPOSE_OFFSET UNITYSDK_OFFSET(0xD81A470)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD81FC90)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_REFRESHBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD81C2A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_LOGACTIVESUBMISSIONSINFO_OFFSET UNITYSDK_OFFSET(0xD81FDA0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_ATMOSPHERECENTERAUDIOENTITY_OFFSET UNITYSDK_OFFSET(0xD81FF30)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_ATMOSPHERECENTERAUDIOENTITY_OFFSET UNITYSDK_OFFSET(0xD81FF40)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD81FF50)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONSOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xD81FF60)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_MISSIONSOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xD81FF70)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEA_OFFSET UNITYSDK_OFFSET(0xD81F6E0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEB_OFFSET UNITYSDK_OFFSET(0xD81FB40)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_B_91_0_OFFSET UNITYSDK_OFFSET(0xD820270)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_B_92_0_OFFSET UNITYSDK_OFFSET(0xD820280)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_B_93_0_OFFSET UNITYSDK_OFFSET(0xD820290)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_B_100_0_OFFSET UNITYSDK_OFFSET(0xD8202A0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_B_104_0_OFFSET UNITYSDK_OFFSET(0xD8202B0)

namespace RPG::Client {
namespace offsets {
struct AdventureAudioManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62931u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AlertedMonsterDict = 0x10u;
    static constexpr ::std::size_t kField_m_GameplayEmotionStack = 0x18u;
    static constexpr ::std::size_t kField_m_SoundAttenuationHandler = 0x20u;
    static constexpr ::std::size_t kField_m_CacheTeamLeaderTrans = 0x28u;
    static constexpr ::std::size_t kField_m_SpaceChecker = 0x30u;
    static constexpr ::std::size_t kField_m_VOSequence = 0x38u;
    static constexpr ::std::size_t kField_m_DistrictEmotionStack = 0x40u;
    static constexpr ::std::size_t kField_m_OverrideStepOnPoseStateA = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentEmotionState = 0x50u;
    static constexpr ::std::size_t kField_m_FloorRow = 0x58u;
    static constexpr ::std::size_t kField_m_CacheCurTeamLeader = 0x60u;
    static constexpr ::std::size_t kField_m_Phase = 0x68u;
    static constexpr ::std::size_t kField_m_PendingUserParam = 0x70u;
    static constexpr ::std::size_t kField_m_LookAtThreatVOTriggered = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentGrids = 0x80u;
    static constexpr ::std::size_t kField_m_JukeBoxController = 0x88u;
    static constexpr ::std::size_t kField_m_WalkOnWallEmotionState = 0x90u;
    static constexpr ::std::size_t kField_m_PlanRow = 0x98u;
    static constexpr ::std::size_t kField_m_UIMenuBGMStack = 0xA0u;
    static constexpr ::std::size_t kField_m_OverrideCenterSourceName = 0xA8u;
    static constexpr ::std::size_t kField_m_MissionSoundEffectState_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_MissionEmotionState = 0xB8u;
    static constexpr ::std::size_t kField_m_DistrictTransitionEntities = 0xC0u;
    static constexpr ::std::size_t kField_m_OverrideStepOnPoseStateB = 0xC8u;
    static constexpr ::std::size_t kField_m_OverrideFloorDefaultEmotion = 0xD0u;
    static constexpr ::std::size_t kField_m_AdventureAudioStateDict = 0xD8u;
    static constexpr ::std::size_t kField_m_AtmosphereCenterAudioEntity_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_MRCurrentPlayingSong = 0xE8u;
    static constexpr ::std::size_t kField_m_IsMenuBGMPlaying = 0xF0u;
    static constexpr ::std::size_t kField_m_BackgroundTalking = 0xF1u;
    static constexpr ::std::size_t kField_m_IsStepOnPoseProcessing = 0xF2u;
    static constexpr ::std::size_t kField_m_IsStepOnPoseChanged = 0xF3u;
    static constexpr ::std::size_t kField_m_MusicCompositionMode = 0xF4u;
    static constexpr ::std::size_t kField_m_MuteMazeCharacterVOReason = 0xF8u;
    static constexpr ::std::size_t kField_m_RTPCRangeMin = 0xFCu;
    static constexpr ::std::size_t kField_m_StepOnPosePercent = 0x100u;
    static constexpr ::std::size_t kField_m_BusyVolumeRTPCValue = 0x104u;
    static constexpr ::std::size_t kField_m_PlayingVOSequenceID = 0x108u;
    static constexpr ::std::size_t kField_m_MRCurrentGrid = 0x10Cu;
    static constexpr ::std::size_t kField_m_MRStageCurrentGrid = 0x110u;
    static constexpr ::std::size_t kField_m_PlayerDistanceRTPCValue = 0x114u;
    static constexpr ::std::size_t kField_m_BusyFlag = 0x118u;
    static constexpr ::std::size_t kField_m_PendingMazeVOType = 0x11Cu;
    static constexpr ::std::size_t kField_m_CurrentTeamLeaderAvatarID = 0x120u;
    static constexpr ::std::size_t kField_m_MRCurrentBar = 0x124u;
    static constexpr ::std::size_t kField_m_VOSequenceInterval = 0x128u;
    static constexpr ::std::size_t kField_m_MRBarDuration = 0x12Cu;
    static constexpr ::std::size_t kField_m_RTPCRangeFactor = 0x130u;
    static constexpr ::std::size_t kField_m_MRPlayingStageBGMEventID = 0x134u;
    static constexpr ::std::size_t kField_m_CurrentEmotionSourceType = 0x138u;
    static constexpr ::std::uint32_t kStatic_s_VisibleReasons = 0x43350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD81FF80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD820220u;
    static constexpr ::std::uintptr_t kRva_SetMusicEditMode = 0xD814760u;
    static constexpr ::std::uintptr_t kRva_PlayMusicComposition = 0xD8147C0u;
    static constexpr ::std::uintptr_t kRva_StopMusicComposition = 0xD814A70u;
    static constexpr ::std::uintptr_t kRva_PlayMusicCompositionStageBGM = 0xD814C10u;
    static constexpr ::std::uintptr_t kRva_PauseMusicComposition = 0xD815100u;
    static constexpr ::std::uintptr_t kRva_ResumeMusicComposition = 0xD8151A0u;
    static constexpr ::std::uintptr_t kRva_SetMusicCompositionToGrid = 0xD815240u;
    static constexpr ::std::uintptr_t kRva_ForceSetCurrentTrackGridState = 0xD814A20u;
    static constexpr ::std::uintptr_t kRva_GetMRMenuProgressInGrid = 0xD815800u;
    static constexpr ::std::uintptr_t kRva_m_InitMRMusicComposition = 0xD8159B0u;
    static constexpr ::std::uintptr_t kRva_m_TickMusicComposition = 0xD815D40u;
    static constexpr ::std::uintptr_t kRva_m_OnMusicCompositionSync = 0xD816270u;
    static constexpr ::std::uintptr_t kRva_m_OnMusicRhythmInfoRefresh = 0xD816CD0u;
    static constexpr ::std::uintptr_t kRva_m_SetMRCurrentGrid = 0xD8149B0u;
    static constexpr ::std::uintptr_t kRva_m_SetCompositionStageBGMState = 0xD815A00u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackGridState = 0xD815430u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackGridStatEarlieTransition = 0xD815F40u;
    static constexpr ::std::uintptr_t kRva_m_OnAudioGameStateChangeMusicComposition = 0xD816E10u;
    static constexpr ::std::uintptr_t kRva_get_MRCurrentGrid = 0xD816C70u;
    static constexpr ::std::uintptr_t kRva_get_MRGridDuration = 0xD816FF0u;
    static constexpr ::std::uintptr_t kRva_get_MRPlayingStageBGMEventID = 0xD817190u;
    static constexpr ::std::uintptr_t kRva_get_MRStageBGMVisualizeData = 0xD815070u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8171A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD818930u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_TickMonsterAlert = 0xD8198C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderChanged = 0xD819E30u;
    static constexpr ::std::uintptr_t kRva_m_TickPlayerDistance = 0xD819FC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD81A330u;
    static constexpr ::std::uintptr_t kRva_TrySwitchNormalBGM = 0xD819730u;
    static constexpr ::std::uintptr_t kRva_InitMazeAudio = 0xD81A580u;
    static constexpr ::std::uintptr_t kRva_SetAudioState = 0xD816D20u;
    static constexpr ::std::uintptr_t kRva_SwitchUIMenuBGM = 0xD801960u;
    static constexpr ::std::uintptr_t kRva_ReplaceUIMenuBGM = 0xD81A930u;
    static constexpr ::std::uintptr_t kRva_StopAllUIMenuBGM = 0xD814AC0u;
    static constexpr ::std::uintptr_t kRva_StopUIMenuBGM = 0xD801BA0u;
    static constexpr ::std::uintptr_t kRva_SetMuteMazeCharacterVO = 0xD81ABE0u;
    static constexpr ::std::uintptr_t kRva_PlayMazeCharacterVO = 0xD81AC50u;
    static constexpr ::std::uintptr_t kRva_PlayVOSequence = 0xD81B0D0u;
    static constexpr ::std::uintptr_t kRva_StopVOSequence = 0xD8197F0u;
    static constexpr ::std::uintptr_t kRva_SwitchJukeBoxToCurrent = 0xD81B4E0u;
    static constexpr ::std::uintptr_t kRva_SwitchJukeBox = 0xD81B540u;
    static constexpr ::std::uintptr_t kRva_RegisterTargetAsJukeboxEmitter = 0xD81B5A0u;
    static constexpr ::std::uintptr_t kRva_GetJukeBoxLoudness = 0xD81B610u;
    static constexpr ::std::uintptr_t kRva_GetJukeBoxPlayingBPM = 0xD81B6A0u;
    static constexpr ::std::uintptr_t kRva_GetJukeBoxRythmType = 0xD81B720u;
    static constexpr ::std::uintptr_t kRva_GetJukeBoxPlayingPosition = 0xD81B7A0u;
    static constexpr ::std::uintptr_t kRva_CheckEntityCanPlaySound = 0xD81B800u;
    static constexpr ::std::uintptr_t kRva_OnEnterTransitionDistrict = 0xD81B980u;
    static constexpr ::std::uintptr_t kRva_OnExitTransitionDistrict = 0xD81BF90u;
    static constexpr ::std::uintptr_t kRva_ClearBGMState = 0xD81C0E0u;
    static constexpr ::std::uintptr_t kRva_OverrideFloorDefaultEmotion = 0xD81C240u;
    static constexpr ::std::uintptr_t kRva_SetMissionBGMEmotionState = 0xD81C4F0u;
    static constexpr ::std::uintptr_t kRva_SetSoundEffectState = 0xD81C550u;
    static constexpr ::std::uintptr_t kRva_ResetSoundEffectState = 0xD81C610u;
    static constexpr ::std::uintptr_t kRva_EnterDistrictBGMEmotion = 0xD81C6D0u;
    static constexpr ::std::uintptr_t kRva_ExitDistrictBGMEmotion = 0xD81C790u;
    static constexpr ::std::uintptr_t kRva_SetGameplayBGMEmotion = 0xD81C820u;
    static constexpr ::std::uintptr_t kRva_ResetGameplayBGMEmotion = 0xD81C920u;
    static constexpr ::std::uintptr_t kRva_GetSubmissionIDFromEntity = 0xD81C9B0u;
    static constexpr ::std::uintptr_t kRva_AcquireSoundAttenuation = 0xD81CC30u;
    static constexpr ::std::uintptr_t kRva_ReleaseSoundAttenuation = 0xD81CDD0u;
    static constexpr ::std::uintptr_t kRva_AcquireSoundAttenuation_2 = 0xD81CD50u;
    static constexpr ::std::uintptr_t kRva_ReleaseSoundAttenuation_2 = 0xD81CED0u;
    static constexpr ::std::uintptr_t kRva_OverrideAtmosphereCenterAudio = 0xD81CF50u;
    static constexpr ::std::uintptr_t kRva_m_InitFloorSettings = 0xD817B20u;
    static constexpr ::std::uintptr_t kRva_m_SetDefaultStates = 0xD817E80u;
    static constexpr ::std::uintptr_t kRva_OnAlertedMonsterAdd = 0xD81D530u;
    static constexpr ::std::uintptr_t kRva_OnAlertedMonsterRemove = 0xD81D7C0u;
    static constexpr ::std::uintptr_t kRva_OnMonsterDestroy = 0xD81DA70u;
    static constexpr ::std::uintptr_t kRva_m_CreateAtmosphereCenterAudioEntity = 0xD81D270u;
    static constexpr ::std::uintptr_t kRva_m_StartBGM = 0xD8184E0u;
    static constexpr ::std::uintptr_t kRva_m_TrySwitchBusyBGM = 0xD81D6F0u;
    static constexpr ::std::uintptr_t kRva_m_SmoothBusyRTPCValue = 0xD819D20u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenChest = 0xD81DBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleSolved = 0xD81DF60u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xD81E0B0u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xD81E860u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentInTown = 0xD81E210u;
    static constexpr ::std::uintptr_t kRva_m_OnUISetMusicSuccess = 0xD81EBD0u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeToBattleTransitBegin = 0xD81EC60u;
    static constexpr ::std::uintptr_t kRva_m_OnAudioGameStateChange = 0xD81ECF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBGMEmotionStateChangeInTrain = 0xD81ED50u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerLockNewTarget = 0xD81E930u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleToMazeTransitFadeOutEnd = 0xD81EF00u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayTalk = 0xD81F310u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayTalkFinish = 0xD81F360u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderSwitched = 0xD81F3B0u;
    static constexpr ::std::uintptr_t kRva_m_PlaySequenceVOCallback = 0xD81F5C0u;
    static constexpr ::std::uintptr_t kRva_m_OnOnRotatableRegionIgnoreAirlockChanged = 0xD81A770u;
    static constexpr ::std::uintptr_t kRva_m_OnStepOnPoseSwitcherCollider = 0xD81F7A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLeavePoseSwitcherCollider = 0xD81F910u;
    static constexpr ::std::uintptr_t kRva_m_OnMusicSync = 0xD81FC00u;
    static constexpr ::std::uintptr_t kRva_m_TickStepOnPose = 0xD81A470u;
    static constexpr ::std::uintptr_t kRva_m_SetBGMEmotionState = 0xD81FC90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBGMEmotionState = 0xD81C2A0u;
    static constexpr ::std::uintptr_t kRva_m_LogActiveSubmissionsInfo = 0xD81FDA0u;
    static constexpr ::std::uintptr_t kRva_get_AtmosphereCenterAudioEntity = 0xD81FF30u;
    static constexpr ::std::uintptr_t kRva_set_AtmosphereCenterAudioEntity = 0xD81FF40u;
    static constexpr ::std::uintptr_t kRva_get_MissionEmotionState = 0xD81FF50u;
    static constexpr ::std::uintptr_t kRva_get_MissionSoundEffectState = 0xD81FF60u;
    static constexpr ::std::uintptr_t kRva_set_MissionSoundEffectState = 0xD81FF70u;
    static constexpr ::std::uintptr_t kRva_get_u_StepOnPoseStateA = 0xD81F6E0u;
    static constexpr ::std::uintptr_t kRva_get_u_StepOnPoseStateB = 0xD81FB40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPuzzleSolved_b_u_91_0 = 0xD820270u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAdventurePhaseEntered_b_u_92_0 = 0xD820280u;
    static constexpr ::std::uintptr_t kRva_u_u_OnHideLoadingPage_b_u_93_0 = 0xD820290u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleToMazeTransitFadeOutEnd_b_u_100_0 = 0xD8202A0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlaySequenceVOCallback_b_u_104_0 = 0xD8202B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAudioManager_TypeDefinitionIndex = 62931u;
#pragma pack(push, 1)
class AdventureAudioManager : public ::Il2CppObject {
public:
    using AlertedMonsterInfo = ::RPG::Client::AdventureAudioManager__AlertedMonsterInfo;
    using u_u_c_u_DisplayClass90_0 = ::RPG::Client::AdventureAudioManager__u_u_c_u_DisplayClass90_0;
    using u_u_c_u_DisplayClass99_0 = ::RPG::Client::AdventureAudioManager__u_u_c_u_DisplayClass99_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AdventureAudioManager__AlertedMonsterInfo*>* m_AlertedMonsterDict; // 0x10
    ::Il2CppList<::System::String*>* m_GameplayEmotionStack; // 0x18
    ::EEOBLFGPHNJ* m_SoundAttenuationHandler; // 0x20
    ::UnityEngine::Transform* m_CacheTeamLeaderTrans; // 0x28
    ::NLFEAECMNAJ* m_SpaceChecker; // 0x30
    ::Il2CppObject* m_VOSequence; // 0x38
    ::Il2CppList<::System::String*>* m_DistrictEmotionStack; // 0x40
    ::System::String* m_OverrideStepOnPoseStateA; // 0x48
    ::System::String* m_CurrentEmotionState; // 0x50
    ::RPG::GameCore::MazeFloorRow* m_FloorRow; // 0x58
    ::RPG::GameCore::GameEntity* m_CacheCurTeamLeader; // 0x60
    ::RPG::Client::AdventurePhase* m_Phase; // 0x68
    ::Il2CppObject* m_PendingUserParam; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_LookAtThreatVOTriggered; // 0x78
    ::Il2CppArray<::System::Boolean>* m_CurrentGrids; // 0x80
    ::KLGCNFLGKFP* m_JukeBoxController; // 0x88
    ::System::String* m_WalkOnWallEmotionState; // 0x90
    ::RPG::GameCore::MazePlaneRow* m_PlanRow; // 0x98
    ::Il2CppList<::System::String*>* m_UIMenuBGMStack; // 0xA0
    ::System::String* m_OverrideCenterSourceName; // 0xA8
    ::System::String* m_MissionSoundEffectState_k_u_BackingField; // 0xB0
    ::System::String* m_MissionEmotionState; // 0xB8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_DistrictTransitionEntities; // 0xC0
    ::System::String* m_OverrideStepOnPoseStateB; // 0xC8
    ::System::String* m_OverrideFloorDefaultEmotion; // 0xD0
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_AdventureAudioStateDict; // 0xD8
    ::RPG::GameCore::GameEntity* m_AtmosphereCenterAudioEntity_k_u_BackingField; // 0xE0
    ::RPG::Client::MusicRhythmSong* m_MRCurrentPlayingSong; // 0xE8
    ::System::Boolean m_IsMenuBGMPlaying; // 0xF0
    ::System::Boolean m_BackgroundTalking; // 0xF1
    ::System::Boolean m_IsStepOnPoseProcessing; // 0xF2
    ::System::Boolean m_IsStepOnPoseChanged; // 0xF3
    ::RPG::Client::MRMusicCompositionMode m_MusicCompositionMode; // 0xF4
    ::RPG::Client::MuteMazeCharacterVOReason m_MuteMazeCharacterVOReason; // 0xF8
    ::System::Single m_RTPCRangeMin; // 0xFC
    ::System::Single m_StepOnPosePercent; // 0x100
    ::System::Single m_BusyVolumeRTPCValue; // 0x104
    ::System::UInt32 m_PlayingVOSequenceID; // 0x108
    ::System::Int32 m_MRCurrentGrid; // 0x10C
    ::System::Int32 m_MRStageCurrentGrid; // 0x110
    ::System::Single m_PlayerDistanceRTPCValue; // 0x114
    ::System::Boolean m_BusyFlag; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::RPG::GameCore::AdventureCharacterVOType m_PendingMazeVOType; // 0x11C
    ::System::UInt32 m_CurrentTeamLeaderAvatarID; // 0x120
    ::System::Int32 m_MRCurrentBar; // 0x124
    ::System::Single m_VOSequenceInterval; // 0x128
    ::System::Single m_MRBarDuration; // 0x12C
    ::System::Single m_RTPCRangeFactor; // 0x130
    ::System::UInt32 m_MRPlayingStageBGMEventID; // 0x134
    ::RPG::Client::AudioBGMEmotionSourceType m_CurrentEmotionSourceType; // 0x138
    ::std::uint8_t _tail_pad_0x13C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>** StaticGet_s_VisibleReasons() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAudioManager_TypeDefinitionIndex, 0x43350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD81FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD820220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMusicEditMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMusicEditMode { static constexpr ::std::uintptr_t rva = 0xD814760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMusicEditMode"; using Fn = Fn_SetMusicEditMode; };
    ::System::Void SetMusicEditMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICEDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICEDITMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayMusicComposition = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayMusicComposition { static constexpr ::std::uintptr_t rva = 0xD8147C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMusicComposition"; using Fn = Fn_PlayMusicComposition; };
    ::System::Void PlayMusicComposition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopMusicComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMusicComposition { static constexpr ::std::uintptr_t rva = 0xD814A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMusicComposition"; using Fn = Fn_StopMusicComposition; };
    ::System::Void StopMusicComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayMusicCompositionStageBGM = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_PlayMusicCompositionStageBGM { static constexpr ::std::uintptr_t rva = 0xD814C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMusicCompositionStageBGM"; using Fn = Fn_PlayMusicCompositionStageBGM; };
    ::System::Void PlayMusicCompositionStageBGM(::System::String* a1, ::UnityEngine::GameObject* a2, ::AkCallbackType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITIONSTAGEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMUSICCOMPOSITIONSTAGEBGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PauseMusicComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseMusicComposition { static constexpr ::std::uintptr_t rva = 0xD815100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseMusicComposition"; using Fn = Fn_PauseMusicComposition; };
    ::System::Void PauseMusicComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PAUSEMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PAUSEMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeMusicComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeMusicComposition { static constexpr ::std::uintptr_t rva = 0xD8151A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeMusicComposition"; using Fn = Fn_ResumeMusicComposition; };
    ::System::Void ResumeMusicComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESUMEMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESUMEMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMusicCompositionToGrid = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMusicCompositionToGrid { static constexpr ::std::uintptr_t rva = 0xD815240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMusicCompositionToGrid"; using Fn = Fn_SetMusicCompositionToGrid; };
    ::System::Void SetMusicCompositionToGrid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICCOMPOSITIONTOGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUSICCOMPOSITIONTOGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceSetCurrentTrackGridState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSetCurrentTrackGridState { static constexpr ::std::uintptr_t rva = 0xD814A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetCurrentTrackGridState"; using Fn = Fn_ForceSetCurrentTrackGridState; };
    ::System::Void ForceSetCurrentTrackGridState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_FORCESETCURRENTTRACKGRIDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_FORCESETCURRENTTRACKGRIDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMRMenuProgressInGrid = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMRMenuProgressInGrid { static constexpr ::std::uintptr_t rva = 0xD815800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMRMenuProgressInGrid"; using Fn = Fn_GetMRMenuProgressInGrid; };
    ::System::Single GetMRMenuProgressInGrid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETMRMENUPROGRESSINGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETMRMENUPROGRESSINGRID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMRMusicComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMRMusicComposition { static constexpr ::std::uintptr_t rva = 0xD8159B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMRMusicComposition"; using Fn = Fn_m_InitMRMusicComposition; };
    ::System::Void m_InitMRMusicComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMRMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMRMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMusicComposition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMusicComposition { static constexpr ::std::uintptr_t rva = 0xD815D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMusicComposition"; using Fn = Fn_m_TickMusicComposition; };
    ::System::Void m_TickMusicComposition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMusicCompositionSync = ::System::Void (*)(void*, ::AkMusicSyncCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_OnMusicCompositionSync { static constexpr ::std::uintptr_t rva = 0xD816270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMusicCompositionSync"; using Fn = Fn_m_OnMusicCompositionSync; };
    ::System::Void m_OnMusicCompositionSync(::AkMusicSyncCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICCOMPOSITIONSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMusicSyncCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICCOMPOSITIONSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMusicRhythmInfoRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMusicRhythmInfoRefresh { static constexpr ::std::uintptr_t rva = 0xD816CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMusicRhythmInfoRefresh"; using Fn = Fn_m_OnMusicRhythmInfoRefresh; };
    ::System::Void m_OnMusicRhythmInfoRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICRHYTHMINFOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICRHYTHMINFOREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMRCurrentGrid = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetMRCurrentGrid { static constexpr ::std::uintptr_t rva = 0xD8149B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMRCurrentGrid"; using Fn = Fn_m_SetMRCurrentGrid; };
    ::System::Void m_SetMRCurrentGrid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMRCURRENTGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMRCURRENTGRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCompositionStageBGMState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCompositionStageBGMState { static constexpr ::std::uintptr_t rva = 0xD815A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCompositionStageBGMState"; using Fn = Fn_m_SetCompositionStageBGMState; };
    ::System::Void m_SetCompositionStageBGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETCOMPOSITIONSTAGEBGMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETCOMPOSITIONSTAGEBGMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTrackGridState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTrackGridState { static constexpr ::std::uintptr_t rva = 0xD815430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrackGridState"; using Fn = Fn_m_SetTrackGridState; };
    ::System::Void m_SetTrackGridState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTrackGridStatEarlieTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTrackGridStatEarlieTransition { static constexpr ::std::uintptr_t rva = 0xD815F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrackGridStatEarlieTransition"; using Fn = Fn_m_SetTrackGridStatEarlieTransition; };
    ::System::Void m_SetTrackGridStatEarlieTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATEARLIETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETTRACKGRIDSTATEARLIETRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAudioGameStateChangeMusicComposition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAudioGameStateChangeMusicComposition { static constexpr ::std::uintptr_t rva = 0xD816E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAudioGameStateChangeMusicComposition"; using Fn = Fn_m_OnAudioGameStateChangeMusicComposition; };
    ::System::Void m_OnAudioGameStateChangeMusicComposition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGEMUSICCOMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGEMUSICCOMPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MRCurrentGrid = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MRCurrentGrid { static constexpr ::std::uintptr_t rva = 0xD816C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MRCurrentGrid"; using Fn = Fn_get_MRCurrentGrid; };
    ::System::Int32 get_MRCurrentGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRCURRENTGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRCURRENTGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MRGridDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MRGridDuration { static constexpr ::std::uintptr_t rva = 0xD816FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MRGridDuration"; using Fn = Fn_get_MRGridDuration; };
    ::System::Single get_MRGridDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRGRIDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRGRIDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MRPlayingStageBGMEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MRPlayingStageBGMEventID { static constexpr ::std::uintptr_t rva = 0xD817190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MRPlayingStageBGMEventID"; using Fn = Fn_get_MRPlayingStageBGMEventID; };
    ::System::UInt32 get_MRPlayingStageBGMEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRPLAYINGSTAGEBGMEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRPLAYINGSTAGEBGMEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MRStageBGMVisualizeData = ::EBIKHHMFBNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MRStageBGMVisualizeData { static constexpr ::std::uintptr_t rva = 0xD815070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MRStageBGMVisualizeData"; using Fn = Fn_get_MRStageBGMVisualizeData; };
    ::EBIKHHMFBNE* get_MRStageBGMVisualizeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRSTAGEBGMVISUALIZEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBIKHHMFBNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MRSTAGEBGMVISUALIZEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD818930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_TickMonsterAlert = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMonsterAlert { static constexpr ::std::uintptr_t rva = 0xD8198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMonsterAlert"; using Fn = Fn_m_TickMonsterAlert; };
    ::System::Void m_TickMonsterAlert(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMONSTERALERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKMONSTERALERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderChanged = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderChanged { static constexpr ::std::uintptr_t rva = 0xD819E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderChanged"; using Fn = Fn_m_OnTeamLeaderChanged; };
    ::System::Void m_OnTeamLeaderChanged(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickPlayerDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickPlayerDistance { static constexpr ::std::uintptr_t rva = 0xD819FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPlayerDistance"; using Fn = Fn_m_TickPlayerDistance; };
    ::System::Void m_TickPlayerDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKPLAYERDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKPLAYERDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD81A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySwitchNormalBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySwitchNormalBGM { static constexpr ::std::uintptr_t rva = 0xD819730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchNormalBGM"; using Fn = Fn_TrySwitchNormalBGM; };
    ::System::Void TrySwitchNormalBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHNORMALBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHNORMALBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMazeAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMazeAudio { static constexpr ::std::uintptr_t rva = 0xD81A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMazeAudio"; using Fn = Fn_InitMazeAudio; };
    ::System::Void InitMazeAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMAZEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITMAZEAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAudioState = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAudioState { static constexpr ::std::uintptr_t rva = 0xD816D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioState"; using Fn = Fn_SetAudioState; };
    ::System::Void SetAudioState(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETAUDIOSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchUIMenuBGM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchUIMenuBGM { static constexpr ::std::uintptr_t rva = 0xD801960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchUIMenuBGM"; using Fn = Fn_SwitchUIMenuBGM; };
    ::System::Void SwitchUIMenuBGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHUIMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHUIMENUBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceUIMenuBGM = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceUIMenuBGM { static constexpr ::std::uintptr_t rva = 0xD81A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceUIMenuBGM"; using Fn = Fn_ReplaceUIMenuBGM; };
    ::System::Void ReplaceUIMenuBGM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_REPLACEUIMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_REPLACEUIMENUBGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAllUIMenuBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllUIMenuBGM { static constexpr ::std::uintptr_t rva = 0xD814AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllUIMenuBGM"; using Fn = Fn_StopAllUIMenuBGM; };
    ::System::Void StopAllUIMenuBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPALLUIMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPALLUIMENUBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopUIMenuBGM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StopUIMenuBGM { static constexpr ::std::uintptr_t rva = 0xD801BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUIMenuBGM"; using Fn = Fn_StopUIMenuBGM; };
    ::System::Void StopUIMenuBGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPUIMENUBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPUIMENUBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMuteMazeCharacterVO = ::System::Void (*)(void*, ::RPG::Client::MuteMazeCharacterVOReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMuteMazeCharacterVO { static constexpr ::std::uintptr_t rva = 0xD81ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuteMazeCharacterVO"; using Fn = Fn_SetMuteMazeCharacterVO; };
    ::System::Void SetMuteMazeCharacterVO(::RPG::Client::MuteMazeCharacterVOReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUTEMAZECHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuteMazeCharacterVOReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMUTEMAZECHARACTERVO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayMazeCharacterVO = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterVOType, const ::MethodInfo*);
    struct Hook_PlayMazeCharacterVO { static constexpr ::std::uintptr_t rva = 0xD81AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMazeCharacterVO"; using Fn = Fn_PlayMazeCharacterVO; };
    ::System::Void PlayMazeCharacterVO(::RPG::GameCore::AdventureCharacterVOType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMAZECHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterVOType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYMAZECHARACTERVO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayVOSequence = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PlayVOSequence { static constexpr ::std::uintptr_t rva = 0xD81B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayVOSequence"; using Fn = Fn_PlayVOSequence; };
    ::System::Void PlayVOSequence(::Il2CppObject* a1, ::System::Single a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYVOSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYVOSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopVOSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopVOSequence { static constexpr ::std::uintptr_t rva = 0xD8197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopVOSequence"; using Fn = Fn_StopVOSequence; };
    ::System::Void StopVOSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPVOSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_STOPVOSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchJukeBoxToCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchJukeBoxToCurrent { static constexpr ::std::uintptr_t rva = 0xD81B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchJukeBoxToCurrent"; using Fn = Fn_SwitchJukeBoxToCurrent; };
    ::System::Void SwitchJukeBoxToCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOXTOCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOXTOCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchJukeBox = ::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_SwitchJukeBox { static constexpr ::std::uintptr_t rva = 0xD81B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchJukeBox"; using Fn = Fn_SwitchJukeBox; };
    ::System::Void SwitchJukeBox(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SWITCHJUKEBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTargetAsJukeboxEmitter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterTargetAsJukeboxEmitter { static constexpr ::std::uintptr_t rva = 0xD81B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTargetAsJukeboxEmitter"; using Fn = Fn_RegisterTargetAsJukeboxEmitter; };
    ::System::Void RegisterTargetAsJukeboxEmitter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_REGISTERTARGETASJUKEBOXEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_REGISTERTARGETASJUKEBOXEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJukeBoxLoudness = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetJukeBoxLoudness { static constexpr ::std::uintptr_t rva = 0xD81B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJukeBoxLoudness"; using Fn = Fn_GetJukeBoxLoudness; };
    ::System::Single GetJukeBoxLoudness(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXLOUDNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXLOUDNESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetJukeBoxPlayingBPM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetJukeBoxPlayingBPM { static constexpr ::std::uintptr_t rva = 0xD81B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJukeBoxPlayingBPM"; using Fn = Fn_GetJukeBoxPlayingBPM; };
    ::System::UInt32 GetJukeBoxPlayingBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGBPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGBPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetJukeBoxRythmType = ::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*);
    struct Hook_GetJukeBoxRythmType { static constexpr ::std::uintptr_t rva = 0xD81B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJukeBoxRythmType"; using Fn = Fn_GetJukeBoxRythmType; };
    ::RPG::GameCore::RhythmType GetJukeBoxRythmType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXRYTHMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RhythmType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXRYTHMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetJukeBoxPlayingPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetJukeBoxPlayingPosition { static constexpr ::std::uintptr_t rva = 0xD81B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJukeBoxPlayingPosition"; using Fn = Fn_GetJukeBoxPlayingPosition; };
    ::System::Int32 GetJukeBoxPlayingPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETJUKEBOXPLAYINGPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckEntityCanPlaySound = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CheckEntityCanPlaySound { static constexpr ::std::uintptr_t rva = 0xD81B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntityCanPlaySound"; using Fn = Fn_CheckEntityCanPlaySound; };
    ::System::Boolean CheckEntityCanPlaySound(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_CHECKENTITYCANPLAYSOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_CHECKENTITYCANPLAYSOUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterTransitionDistrict = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnEnterTransitionDistrict { static constexpr ::std::uintptr_t rva = 0xD81B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterTransitionDistrict"; using Fn = Fn_OnEnterTransitionDistrict; };
    ::System::Void OnEnterTransitionDistrict(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONENTERTRANSITIONDISTRICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONENTERTRANSITIONDISTRICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExitTransitionDistrict = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnExitTransitionDistrict { static constexpr ::std::uintptr_t rva = 0xD81BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitTransitionDistrict"; using Fn = Fn_OnExitTransitionDistrict; };
    ::System::Void OnExitTransitionDistrict(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONEXITTRANSITIONDISTRICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONEXITTRANSITIONDISTRICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBGMState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBGMState { static constexpr ::std::uintptr_t rva = 0xD81C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBGMState"; using Fn = Fn_ClearBGMState; };
    ::System::Void ClearBGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_CLEARBGMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_CLEARBGMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideFloorDefaultEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverrideFloorDefaultEmotion { static constexpr ::std::uintptr_t rva = 0xD81C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideFloorDefaultEmotion"; using Fn = Fn_OverrideFloorDefaultEmotion; };
    ::System::Void OverrideFloorDefaultEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEFLOORDEFAULTEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEFLOORDEFAULTEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMissionBGMEmotionState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetMissionBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xD81C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionBGMEmotionState"; using Fn = Fn_SetMissionBGMEmotionState; };
    ::System::Void SetMissionBGMEmotionState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMISSIONBGMEMOTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETMISSIONBGMEMOTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSoundEffectState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSoundEffectState { static constexpr ::std::uintptr_t rva = 0xD81C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSoundEffectState"; using Fn = Fn_SetSoundEffectState; };
    ::System::Void SetSoundEffectState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETSOUNDEFFECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETSOUNDEFFECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetSoundEffectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSoundEffectState { static constexpr ::std::uintptr_t rva = 0xD81C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSoundEffectState"; using Fn = Fn_ResetSoundEffectState; };
    ::System::Void ResetSoundEffectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETSOUNDEFFECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETSOUNDEFFECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterDistrictBGMEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnterDistrictBGMEmotion { static constexpr ::std::uintptr_t rva = 0xD81C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterDistrictBGMEmotion"; using Fn = Fn_EnterDistrictBGMEmotion; };
    ::System::Void EnterDistrictBGMEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ENTERDISTRICTBGMEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ENTERDISTRICTBGMEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitDistrictBGMEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ExitDistrictBGMEmotion { static constexpr ::std::uintptr_t rva = 0xD81C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitDistrictBGMEmotion"; using Fn = Fn_ExitDistrictBGMEmotion; };
    ::System::Void ExitDistrictBGMEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_EXITDISTRICTBGMEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_EXITDISTRICTBGMEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameplayBGMEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameplayBGMEmotion { static constexpr ::std::uintptr_t rva = 0xD81C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameplayBGMEmotion"; using Fn = Fn_SetGameplayBGMEmotion; };
    ::System::Void SetGameplayBGMEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETGAMEPLAYBGMEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETGAMEPLAYBGMEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetGameplayBGMEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetGameplayBGMEmotion { static constexpr ::std::uintptr_t rva = 0xD81C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGameplayBGMEmotion"; using Fn = Fn_ResetGameplayBGMEmotion; };
    ::System::Void ResetGameplayBGMEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETGAMEPLAYBGMEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_RESETGAMEPLAYBGMEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubmissionIDFromEntity = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetSubmissionIDFromEntity { static constexpr ::std::uintptr_t rva = 0xD81C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmissionIDFromEntity"; using Fn = Fn_GetSubmissionIDFromEntity; };
    ::System::UInt32 GetSubmissionIDFromEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETSUBMISSIONIDFROMENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GETSUBMISSIONIDFROMENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcquireSoundAttenuation = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AcquireSoundAttenuation { static constexpr ::std::uintptr_t rva = 0xD81CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireSoundAttenuation"; using Fn = Fn_AcquireSoundAttenuation; };
    ::System::Void AcquireSoundAttenuation(::RPG::GameCore::PropSoundAttenuation* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseSoundAttenuation = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReleaseSoundAttenuation { static constexpr ::std::uintptr_t rva = 0xD81CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSoundAttenuation"; using Fn = Fn_ReleaseSoundAttenuation; };
    ::System::Void ReleaseSoundAttenuation(::RPG::GameCore::PropSoundAttenuation* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AcquireSoundAttenuation_2 = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_AcquireSoundAttenuation_2 { static constexpr ::std::uintptr_t rva = 0xD81CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireSoundAttenuation"; using Fn = Fn_AcquireSoundAttenuation_2; };
    ::System::Void AcquireSoundAttenuation_2(::RPG::GameCore::PropSoundAttenuation* a1, ::HAPKJCJOJLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ACQUIRESOUNDATTENUATION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseSoundAttenuation_2 = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_ReleaseSoundAttenuation_2 { static constexpr ::std::uintptr_t rva = 0xD81CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSoundAttenuation"; using Fn = Fn_ReleaseSoundAttenuation_2; };
    ::System::Void ReleaseSoundAttenuation_2(::RPG::GameCore::PropSoundAttenuation* a1, ::HAPKJCJOJLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_RELEASESOUNDATTENUATION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideAtmosphereCenterAudio = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverrideAtmosphereCenterAudio { static constexpr ::std::uintptr_t rva = 0xD81CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideAtmosphereCenterAudio"; using Fn = Fn_OverrideAtmosphereCenterAudio; };
    ::System::Void OverrideAtmosphereCenterAudio(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEATMOSPHERECENTERAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_OVERRIDEATMOSPHERECENTERAUDIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitFloorSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFloorSettings { static constexpr ::std::uintptr_t rva = 0xD817B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloorSettings"; using Fn = Fn_m_InitFloorSettings; };
    ::System::Void m_InitFloorSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITFLOORSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_INITFLOORSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDefaultStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDefaultStates { static constexpr ::std::uintptr_t rva = 0xD817E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDefaultStates"; using Fn = Fn_m_SetDefaultStates; };
    ::System::Void m_SetDefaultStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETDEFAULTSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETDEFAULTSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlertedMonsterAdd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OnAlertedMonsterAdd { static constexpr ::std::uintptr_t rva = 0xD81D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAlertedMonsterAdd"; using Fn = Fn_OnAlertedMonsterAdd; };
    ::System::Void OnAlertedMonsterAdd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlertedMonsterRemove = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OnAlertedMonsterRemove { static constexpr ::std::uintptr_t rva = 0xD81D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAlertedMonsterRemove"; using Fn = Fn_OnAlertedMonsterRemove; };
    ::System::Void OnAlertedMonsterRemove(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONALERTEDMONSTERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMonsterDestroy = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OnMonsterDestroy { static constexpr ::std::uintptr_t rva = 0xD81DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonsterDestroy"; using Fn = Fn_OnMonsterDestroy; };
    ::System::Void OnMonsterDestroy(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMONSTERDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMONSTERDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAtmosphereCenterAudioEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAtmosphereCenterAudioEntity { static constexpr ::std::uintptr_t rva = 0xD81D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAtmosphereCenterAudioEntity"; using Fn = Fn_m_CreateAtmosphereCenterAudioEntity; };
    ::System::Void m_CreateAtmosphereCenterAudioEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_CREATEATMOSPHERECENTERAUDIOENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_CREATEATMOSPHERECENTERAUDIOENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartBGM { static constexpr ::std::uintptr_t rva = 0xD8184E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartBGM"; using Fn = Fn_m_StartBGM; };
    ::System::Void m_StartBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_STARTBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_STARTBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySwitchBusyBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySwitchBusyBGM { static constexpr ::std::uintptr_t rva = 0xD81D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySwitchBusyBGM"; using Fn = Fn_m_TrySwitchBusyBGM; };
    ::System::Void m_TrySwitchBusyBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHBUSYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TRYSWITCHBUSYBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SmoothBusyRTPCValue = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SmoothBusyRTPCValue { static constexpr ::std::uintptr_t rva = 0xD819D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SmoothBusyRTPCValue"; using Fn = Fn_m_SmoothBusyRTPCValue; };
    ::System::Single m_SmoothBusyRTPCValue(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SMOOTHBUSYRTPCVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SMOOTHBUSYRTPCVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnOpenChest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOpenChest { static constexpr ::std::uintptr_t rva = 0xD81DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenChest"; using Fn = Fn_m_OnOpenChest; };
    ::System::Void m_OnOpenChest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONOPENCHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONOPENCHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPuzzleSolved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleSolved { static constexpr ::std::uintptr_t rva = 0xD81DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleSolved"; using Fn = Fn_m_OnPuzzleSolved; };
    ::System::Void m_OnPuzzleSolved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xD81E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xD81E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCurrentInTown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCurrentInTown { static constexpr ::std::uintptr_t rva = 0xD81E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentInTown"; using Fn = Fn_m_IsCurrentInTown; };
    ::System::Boolean m_IsCurrentInTown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ISCURRENTINTOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ISCURRENTINTOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUISetMusicSuccess = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUISetMusicSuccess { static constexpr ::std::uintptr_t rva = 0xD81EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUISetMusicSuccess"; using Fn = Fn_m_OnUISetMusicSuccess; };
    ::System::Void m_OnUISetMusicSuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONUISETMUSICSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONUISETMUSICSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeToBattleTransitBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeToBattleTransitBegin { static constexpr ::std::uintptr_t rva = 0xD81EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeToBattleTransitBegin"; using Fn = Fn_m_OnMazeToBattleTransitBegin; };
    ::System::Void m_OnMazeToBattleTransitBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMAZETOBATTLETRANSITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMAZETOBATTLETRANSITBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAudioGameStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAudioGameStateChange { static constexpr ::std::uintptr_t rva = 0xD81ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAudioGameStateChange"; using Fn = Fn_m_OnAudioGameStateChange; };
    ::System::Void m_OnAudioGameStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONAUDIOGAMESTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBGMEmotionStateChangeInTrain = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnBGMEmotionStateChangeInTrain { static constexpr ::std::uintptr_t rva = 0xD81ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBGMEmotionStateChangeInTrain"; using Fn = Fn_m_OnBGMEmotionStateChangeInTrain; };
    ::System::Void m_OnBGMEmotionStateChangeInTrain(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBGMEMOTIONSTATECHANGEINTRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBGMEMOTIONSTATECHANGEINTRAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerLockNewTarget = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerLockNewTarget { static constexpr ::std::uintptr_t rva = 0xD81E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerLockNewTarget"; using Fn = Fn_m_OnPlayerLockNewTarget; };
    ::System::Void m_OnPlayerLockNewTarget(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYERLOCKNEWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYERLOCKNEWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleToMazeTransitFadeOutEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleToMazeTransitFadeOutEnd { static constexpr ::std::uintptr_t rva = 0xD81EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleToMazeTransitFadeOutEnd"; using Fn = Fn_m_OnBattleToMazeTransitFadeOutEnd; };
    ::System::Void m_OnBattleToMazeTransitFadeOutEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayTalk = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayTalk { static constexpr ::std::uintptr_t rva = 0xD81F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayTalk"; using Fn = Fn_m_OnPlayTalk; };
    ::System::Void m_OnPlayTalk(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayTalkFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayTalkFinish { static constexpr ::std::uintptr_t rva = 0xD81F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayTalkFinish"; using Fn = Fn_m_OnPlayTalkFinish; };
    ::System::Void m_OnPlayTalkFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPLAYTALKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderSwitched { static constexpr ::std::uintptr_t rva = 0xD81F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderSwitched"; using Fn = Fn_m_OnTeamLeaderSwitched; };
    ::System::Void m_OnTeamLeaderSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONTEAMLEADERSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlaySequenceVOCallback = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_PlaySequenceVOCallback { static constexpr ::std::uintptr_t rva = 0xD81F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySequenceVOCallback"; using Fn = Fn_m_PlaySequenceVOCallback; };
    ::System::Void m_PlaySequenceVOCallback(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnOnRotatableRegionIgnoreAirlockChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOnRotatableRegionIgnoreAirlockChanged { static constexpr ::std::uintptr_t rva = 0xD81A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOnRotatableRegionIgnoreAirlockChanged"; using Fn = Fn_m_OnOnRotatableRegionIgnoreAirlockChanged; };
    ::System::Void m_OnOnRotatableRegionIgnoreAirlockChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONONROTATABLEREGIONIGNOREAIRLOCKCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONONROTATABLEREGIONIGNOREAIRLOCKCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStepOnPoseSwitcherCollider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStepOnPoseSwitcherCollider { static constexpr ::std::uintptr_t rva = 0xD81F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStepOnPoseSwitcherCollider"; using Fn = Fn_m_OnStepOnPoseSwitcherCollider; };
    ::System::Void m_OnStepOnPoseSwitcherCollider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONSTEPONPOSESWITCHERCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONSTEPONPOSESWITCHERCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLeavePoseSwitcherCollider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLeavePoseSwitcherCollider { static constexpr ::std::uintptr_t rva = 0xD81F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeavePoseSwitcherCollider"; using Fn = Fn_m_OnLeavePoseSwitcherCollider; };
    ::System::Void m_OnLeavePoseSwitcherCollider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONLEAVEPOSESWITCHERCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONLEAVEPOSESWITCHERCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMusicSync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMusicSync { static constexpr ::std::uintptr_t rva = 0xD81FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMusicSync"; using Fn = Fn_m_OnMusicSync; };
    ::System::Void m_OnMusicSync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONMUSICSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickStepOnPose = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickStepOnPose { static constexpr ::std::uintptr_t rva = 0xD81A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickStepOnPose"; using Fn = Fn_m_TickStepOnPose; };
    ::System::Void m_TickStepOnPose(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKSTEPONPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_TICKSTEPONPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetBGMEmotionState = ::System::Void (*)(void*, ::RPG::Client::AudioBGMEmotionSourceType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xD81FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBGMEmotionState"; using Fn = Fn_m_SetBGMEmotionState; };
    ::System::Void m_SetBGMEmotionState(::RPG::Client::AudioBGMEmotionSourceType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETBGMEMOTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioBGMEmotionSourceType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SETBGMEMOTIONSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshBGMEmotionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xD81C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBGMEmotionState"; using Fn = Fn_m_RefreshBGMEmotionState; };
    ::System::Void m_RefreshBGMEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_REFRESHBGMEMOTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_REFRESHBGMEMOTIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogActiveSubmissionsInfo = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_LogActiveSubmissionsInfo { static constexpr ::std::uintptr_t rva = 0xD81FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogActiveSubmissionsInfo"; using Fn = Fn_m_LogActiveSubmissionsInfo; };
    ::System::Void m_LogActiveSubmissionsInfo(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_LOGACTIVESUBMISSIONSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_LOGACTIVESUBMISSIONSINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AtmosphereCenterAudioEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtmosphereCenterAudioEntity { static constexpr ::std::uintptr_t rva = 0xD81FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtmosphereCenterAudioEntity"; using Fn = Fn_get_AtmosphereCenterAudioEntity; };
    ::RPG::GameCore::GameEntity* get_AtmosphereCenterAudioEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_ATMOSPHERECENTERAUDIOENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_ATMOSPHERECENTERAUDIOENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AtmosphereCenterAudioEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_AtmosphereCenterAudioEntity { static constexpr ::std::uintptr_t rva = 0xD81FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtmosphereCenterAudioEntity"; using Fn = Fn_set_AtmosphereCenterAudioEntity; };
    ::System::Void set_AtmosphereCenterAudioEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_ATMOSPHERECENTERAUDIOENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_ATMOSPHERECENTERAUDIOENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionEmotionState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionEmotionState { static constexpr ::std::uintptr_t rva = 0xD81FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionEmotionState"; using Fn = Fn_get_MissionEmotionState; };
    ::System::String* get_MissionEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONEMOTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONEMOTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionSoundEffectState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionSoundEffectState { static constexpr ::std::uintptr_t rva = 0xD81FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionSoundEffectState"; using Fn = Fn_get_MissionSoundEffectState; };
    ::System::String* get_MissionSoundEffectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONSOUNDEFFECTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_MISSIONSOUNDEFFECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionSoundEffectState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MissionSoundEffectState { static constexpr ::std::uintptr_t rva = 0xD81FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionSoundEffectState"; using Fn = Fn_set_MissionSoundEffectState; };
    ::System::Void set_MissionSoundEffectState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_MISSIONSOUNDEFFECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_SET_MISSIONSOUNDEFFECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_StepOnPoseStateA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StepOnPoseStateA { static constexpr ::std::uintptr_t rva = 0xD81F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StepOnPoseStateA"; using Fn = Fn_get_u_StepOnPoseStateA; };
    ::System::String* get_u_StepOnPoseStateA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StepOnPoseStateB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StepOnPoseStateB { static constexpr ::std::uintptr_t rva = 0xD81FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StepOnPoseStateB"; using Fn = Fn_get_u_StepOnPoseStateB; };
    ::System::String* get_u_StepOnPoseStateB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_GET_STEPONPOSESTATEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPuzzleSolved_b_u_91_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPuzzleSolved_b_u_91_0 { static constexpr ::std::uintptr_t rva = 0xD820270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPuzzleSolved>b__91_0"; using Fn = Fn_u_u_OnPuzzleSolved_b_u_91_0; };
    ::System::Void u_u_OnPuzzleSolved_b_u_91_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_B_91_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONPUZZLESOLVED_B_91_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAdventurePhaseEntered_b_u_92_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAdventurePhaseEntered_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xD820280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAdventurePhaseEntered>b__92_0"; using Fn = Fn_u_u_OnAdventurePhaseEntered_b_u_92_0; };
    ::System::Void u_u_OnAdventurePhaseEntered_b_u_92_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_B_92_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONADVENTUREPHASEENTERED_B_92_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnHideLoadingPage_b_u_93_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnHideLoadingPage_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xD820290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnHideLoadingPage>b__93_0"; using Fn = Fn_u_u_OnHideLoadingPage_b_u_93_0; };
    ::System::Void u_u_OnHideLoadingPage_b_u_93_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_B_93_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONHIDELOADINGPAGE_B_93_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleToMazeTransitFadeOutEnd_b_u_100_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleToMazeTransitFadeOutEnd_b_u_100_0 { static constexpr ::std::uintptr_t rva = 0xD8202A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleToMazeTransitFadeOutEnd>b__100_0"; using Fn = Fn_u_u_OnBattleToMazeTransitFadeOutEnd_b_u_100_0; };
    ::System::Void u_u_OnBattleToMazeTransitFadeOutEnd_b_u_100_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_B_100_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ONBATTLETOMAZETRANSITFADEOUTEND_B_100_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlaySequenceVOCallback_b_u_104_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlaySequenceVOCallback_b_u_104_0 { static constexpr ::std::uintptr_t rva = 0xD8202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlaySequenceVOCallback>b__104_0"; using Fn = Fn_u_u_PlaySequenceVOCallback_b_u_104_0; };
    ::System::Void u_u_PlaySequenceVOCallback_b_u_104_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_B_104_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_PLAYSEQUENCEVOCALLBACK_B_104_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAudioManager) == 0x140, "AdventureAudioManager size mismatch");
static_assert(offsetof(AdventureAudioManager, m_AlertedMonsterDict) == 0x10, "AdventureAudioManager.m_AlertedMonsterDict offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_GameplayEmotionStack) == 0x18, "AdventureAudioManager.m_GameplayEmotionStack offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_SoundAttenuationHandler) == 0x20, "AdventureAudioManager.m_SoundAttenuationHandler offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CacheTeamLeaderTrans) == 0x28, "AdventureAudioManager.m_CacheTeamLeaderTrans offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_SpaceChecker) == 0x30, "AdventureAudioManager.m_SpaceChecker offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_VOSequence) == 0x38, "AdventureAudioManager.m_VOSequence offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_DistrictEmotionStack) == 0x40, "AdventureAudioManager.m_DistrictEmotionStack offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_OverrideStepOnPoseStateA) == 0x48, "AdventureAudioManager.m_OverrideStepOnPoseStateA offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CurrentEmotionState) == 0x50, "AdventureAudioManager.m_CurrentEmotionState offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_FloorRow) == 0x58, "AdventureAudioManager.m_FloorRow offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CacheCurTeamLeader) == 0x60, "AdventureAudioManager.m_CacheCurTeamLeader offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_Phase) == 0x68, "AdventureAudioManager.m_Phase offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_PendingUserParam) == 0x70, "AdventureAudioManager.m_PendingUserParam offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_LookAtThreatVOTriggered) == 0x78, "AdventureAudioManager.m_LookAtThreatVOTriggered offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CurrentGrids) == 0x80, "AdventureAudioManager.m_CurrentGrids offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_JukeBoxController) == 0x88, "AdventureAudioManager.m_JukeBoxController offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_WalkOnWallEmotionState) == 0x90, "AdventureAudioManager.m_WalkOnWallEmotionState offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_PlanRow) == 0x98, "AdventureAudioManager.m_PlanRow offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_UIMenuBGMStack) == 0xA0, "AdventureAudioManager.m_UIMenuBGMStack offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_OverrideCenterSourceName) == 0xA8, "AdventureAudioManager.m_OverrideCenterSourceName offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MissionSoundEffectState_k_u_BackingField) == 0xB0, "AdventureAudioManager.m_MissionSoundEffectState_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MissionEmotionState) == 0xB8, "AdventureAudioManager.m_MissionEmotionState offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_DistrictTransitionEntities) == 0xC0, "AdventureAudioManager.m_DistrictTransitionEntities offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_OverrideStepOnPoseStateB) == 0xC8, "AdventureAudioManager.m_OverrideStepOnPoseStateB offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_OverrideFloorDefaultEmotion) == 0xD0, "AdventureAudioManager.m_OverrideFloorDefaultEmotion offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_AdventureAudioStateDict) == 0xD8, "AdventureAudioManager.m_AdventureAudioStateDict offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_AtmosphereCenterAudioEntity_k_u_BackingField) == 0xE0, "AdventureAudioManager.m_AtmosphereCenterAudioEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRCurrentPlayingSong) == 0xE8, "AdventureAudioManager.m_MRCurrentPlayingSong offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_IsMenuBGMPlaying) == 0xF0, "AdventureAudioManager.m_IsMenuBGMPlaying offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_BackgroundTalking) == 0xF1, "AdventureAudioManager.m_BackgroundTalking offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_IsStepOnPoseProcessing) == 0xF2, "AdventureAudioManager.m_IsStepOnPoseProcessing offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_IsStepOnPoseChanged) == 0xF3, "AdventureAudioManager.m_IsStepOnPoseChanged offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MusicCompositionMode) == 0xF4, "AdventureAudioManager.m_MusicCompositionMode offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MuteMazeCharacterVOReason) == 0xF8, "AdventureAudioManager.m_MuteMazeCharacterVOReason offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_RTPCRangeMin) == 0xFC, "AdventureAudioManager.m_RTPCRangeMin offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_StepOnPosePercent) == 0x100, "AdventureAudioManager.m_StepOnPosePercent offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_BusyVolumeRTPCValue) == 0x104, "AdventureAudioManager.m_BusyVolumeRTPCValue offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_PlayingVOSequenceID) == 0x108, "AdventureAudioManager.m_PlayingVOSequenceID offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRCurrentGrid) == 0x10C, "AdventureAudioManager.m_MRCurrentGrid offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRStageCurrentGrid) == 0x110, "AdventureAudioManager.m_MRStageCurrentGrid offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_PlayerDistanceRTPCValue) == 0x114, "AdventureAudioManager.m_PlayerDistanceRTPCValue offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_BusyFlag) == 0x118, "AdventureAudioManager.m_BusyFlag offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_PendingMazeVOType) == 0x11C, "AdventureAudioManager.m_PendingMazeVOType offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CurrentTeamLeaderAvatarID) == 0x120, "AdventureAudioManager.m_CurrentTeamLeaderAvatarID offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRCurrentBar) == 0x124, "AdventureAudioManager.m_MRCurrentBar offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_VOSequenceInterval) == 0x128, "AdventureAudioManager.m_VOSequenceInterval offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRBarDuration) == 0x12C, "AdventureAudioManager.m_MRBarDuration offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_RTPCRangeFactor) == 0x130, "AdventureAudioManager.m_RTPCRangeFactor offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_MRPlayingStageBGMEventID) == 0x134, "AdventureAudioManager.m_MRPlayingStageBGMEventID offset mismatch");
static_assert(offsetof(AdventureAudioManager, m_CurrentEmotionSourceType) == 0x138, "AdventureAudioManager.m_CurrentEmotionSourceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
