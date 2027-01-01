#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvironmentSystem.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1703FED0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1703FFA0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPERLEVEL_OFFSET UNITYSDK_OFFSET(0x1702C730)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARPERLEVEL_OFFSET UNITYSDK_OFFSET(0x1702C790)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_VERSION_OFFSET UNITYSDK_OFFSET(0x1702C7F0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_AWAKE_OFFSET UNITYSDK_OFFSET(0x1702C840)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_START_OFFSET UNITYSDK_OFFSET(0x1702C980)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARENVIROPATCH_OFFSET UNITYSDK_OFFSET(0x1702CDF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETPPEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0x1702CE90)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLOSEFOG_OFFSET UNITYSDK_OFFSET(0x1702CEE0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEAR_OFFSET UNITYSDK_OFFSET(0x1702D040)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UNINIT_OFFSET UNITYSDK_OFFSET(0x1702D090)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x1702D520)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESKYBOX_OFFSET UNITYSDK_OFFSET(0x1702D4A0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVGPUPARTICLE_OFFSET UNITYSDK_OFFSET(0x1702D850)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVPARTICLE_OFFSET UNITYSDK_OFFSET(0x1702D890)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLEUPDATE_OFFSET UNITYSDK_OFFSET(0x1702D8D0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESHADOWLIGHT_OFFSET UNITYSDK_OFFSET(0x1702D920)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLECHARALIGHT_OFFSET UNITYSDK_OFFSET(0x1702D9A0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESCENELIGHT_OFFSET UNITYSDK_OFFSET(0x1702DA20)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_WATCHQUALITY_OFFSET UNITYSDK_OFFSET(0x1702DAA0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_TICK_OFFSET UNITYSDK_OFFSET(0x1702DD30)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_LATETICK_OFFSET UNITYSDK_OFFSET(0x17032C40)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEPIPELINEDATA_OFFSET UNITYSDK_OFFSET(0x17033FF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETFRAMECAPTUREMANAGER_OFFSET UNITYSDK_OFFSET(0x17034480)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHTRANSITION_OFFSET UNITYSDK_OFFSET(0x170344D0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISCURSWITCHWORK_OFFSET UNITYSDK_OFFSET(0x17033F20)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMAINLIGHTSWITCH_OFFSET UNITYSDK_OFFSET(0x17034520)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RECORDMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0x170345C0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESTOREMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0x17034720)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEMASYNC_OFFSET UNITYSDK_OFFSET(0x17034890)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_REFRESHENVIROMENTSYSTEMSTATE_OFFSET UNITYSDK_OFFSET(0x17034DD0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHT_OFFSET UNITYSDK_OFFSET(0x17034EE0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETENVTRANSITMANAGER_OFFSET UNITYSDK_OFFSET(0x17034D90)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCAPSULEAOMANAGER_OFFSET UNITYSDK_OFFSET(0x170350E0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVOBJECTSANDSUBSYSTEMS_OFFSET UNITYSDK_OFFSET(0x17035130)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCELESTIALRENDER_OFFSET UNITYSDK_OFFSET(0x17036820)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINESHADOWSETTINGS_OFFSET UNITYSDK_OFFSET(0x17036870)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEASSETSETTINGS_OFFSET UNITYSDK_OFFSET(0x17030350)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEQUALITYSETTINGS_OFFSET UNITYSDK_OFFSET(0x170399A0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROCLIPSBYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1702F680)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATELOGINSTAGE_OFFSET UNITYSDK_OFFSET(0x17033D80)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECAMERA_OFFSET UNITYSDK_OFFSET(0x17039F20)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECOMPONENTBYENVIROCLIPS_OFFSET UNITYSDK_OFFSET(0x17033F80)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETSCENELIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x1703D7D0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROLIGHT_OFFSET UNITYSDK_OFFSET(0x1702E2A0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATESKYBOX_OFFSET UNITYSDK_OFFSET(0x1703A390)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEVFCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1703B5D0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETGLOBALREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0x17039060)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INIT_OFFSET UNITYSDK_OFFSET(0x1702C9E0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FORCEINITPPEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0x1703DAF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHTROATATEOFFET_OFFSET UNITYSDK_OFFSET(0x1703DBB0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISVALID_OFFSET UNITYSDK_OFFSET(0x1703DC50)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETMATERIALEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0x1703DCA0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET UNITYSDK_OFFSET(0x17035000)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMONSTERLIGHTBYCAMERADIR_OFFSET UNITYSDK_OFFSET(0x1703DCF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEAFTERASYNCRESLOADING_OFFSET UNITYSDK_OFFSET(0x1703E270)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHSYNCRESLOADING_OFFSET UNITYSDK_OFFSET(0x1703E580)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_OFFSET UNITYSDK_OFFSET(0x1703E710)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLE_OFFSET UNITYSDK_OFFSET(0x1703EA60)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0x1703EAF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHALLTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1703EBA0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNC_OFFSET UNITYSDK_OFFSET(0x1703EC80)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0x1703EFC0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1703ED60)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1703F0A0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEWITHDURATION_OFFSET UNITYSDK_OFFSET(0x1703F1F0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET UNITYSDK_OFFSET(0x1703F280)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATION_OFFSET UNITYSDK_OFFSET(0x1703F310)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETFLOATPATCH_OFFSET UNITYSDK_OFFSET(0x1703F380)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETVECTORPATCH_OFFSET UNITYSDK_OFFSET(0x1703F430)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETBOOLPATCH_OFFSET UNITYSDK_OFFSET(0x1703F510)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPATCHTOACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0x1703F5C0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITY_OFFSET UNITYSDK_OFFSET(0x1703F600)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CANCELTRANSITION_OFFSET UNITYSDK_OFFSET(0x1703F730)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONRATE_OFFSET UNITYSDK_OFFSET(0x1703F780)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONTARGETPROFILE_OFFSET UNITYSDK_OFFSET(0x1703F7E0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_HASPRIORITY_OFFSET UNITYSDK_OFFSET(0x1703F840)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPROFILE_OFFSET UNITYSDK_OFFSET(0x1703F8B0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETNEWPROFILE_OFFSET UNITYSDK_OFFSET(0x1703F8F0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GET_ACTIVEPROFILE_OFFSET UNITYSDK_OFFSET(0x170341E0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETDATA_OFFSET UNITYSDK_OFFSET(0x1703FB20)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SET_OFFSET UNITYSDK_OFFSET(0x1703FC70)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RENDER_OFFSET UNITYSDK_OFFSET(0x1703FCF0)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETTODPROFILE_OFFSET UNITYSDK_OFFSET(0x1703FD70)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvironmentSystemV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51403u;
    static constexpr ::std::size_t kSize = 0x260u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_needInit = 0x248u;
    static constexpr ::std::size_t kField_lastLightQuality = 0x24Cu;
    static constexpr ::std::size_t kField__profileCache = 0x250u;
    static constexpr ::std::size_t kField_tod = 0x258u;
    static constexpr ::std::uint32_t kStatic_EnviromentProfileV2ProfilePool = 0x13700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1703FED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1703FFA0u;
    static constexpr ::std::uintptr_t kRva_InitPerLevel = 0x1702C730u;
    static constexpr int kSlot_InitPerLevel = 17;
    static constexpr ::std::uintptr_t kRva_ClearPerLevel = 0x1702C790u;
    static constexpr int kSlot_ClearPerLevel = 18;
    static constexpr ::std::uintptr_t kRva_Version = 0x1702C7F0u;
    static constexpr int kSlot_Version = 7;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1702C840u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1702C980u;
    static constexpr ::std::uintptr_t kRva_ClearEnviroPatch = 0x1702CDF0u;
    static constexpr int kSlot_ClearEnviroPatch = 14;
    static constexpr ::std::uintptr_t kRva_GetPPEffectManager = 0x1702CE90u;
    static constexpr int kSlot_GetPPEffectManager = 15;
    static constexpr ::std::uintptr_t kRva_m_CloseFog = 0x1702CEE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1702D040u;
    static constexpr int kSlot_Clear = 16;
    static constexpr ::std::uintptr_t kRva_UnInit = 0x1702D090u;
    static constexpr int kSlot_UnInit = 19;
    static constexpr ::std::uintptr_t kRva_InitEnvironmentSystem = 0x1702D520u;
    static constexpr int kSlot_InitEnvironmentSystem = 20;
    static constexpr ::std::uintptr_t kRva_SetEnableSkyBox = 0x1702D4A0u;
    static constexpr int kSlot_SetEnableSkyBox = 21;
    static constexpr ::std::uintptr_t kRva_DisableEnvGPUParticle = 0x1702D850u;
    static constexpr int kSlot_DisableEnvGPUParticle = 22;
    static constexpr ::std::uintptr_t kRva_DisableEnvParticle = 0x1702D890u;
    static constexpr int kSlot_DisableEnvParticle = 23;
    static constexpr ::std::uintptr_t kRva_SetEnableUpdate = 0x1702D8D0u;
    static constexpr int kSlot_SetEnableUpdate = 24;
    static constexpr ::std::uintptr_t kRva_SetEnableShadowLight = 0x1702D920u;
    static constexpr int kSlot_SetEnableShadowLight = 25;
    static constexpr ::std::uintptr_t kRva_SetEnableCharaLight = 0x1702D9A0u;
    static constexpr int kSlot_SetEnableCharaLight = 26;
    static constexpr ::std::uintptr_t kRva_SetEnableSceneLight = 0x1702DA20u;
    static constexpr int kSlot_SetEnableSceneLight = 27;
    static constexpr ::std::uintptr_t kRva_WatchQuality = 0x1702DAA0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1702DD30u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LateTick = 0x17032C40u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_m_UpdatePipelineData = 0x17033FF0u;
    static constexpr ::std::uintptr_t kRva_GetFrameCaptureManager = 0x17034480u;
    static constexpr int kSlot_GetFrameCaptureManager = 30;
    static constexpr ::std::uintptr_t kRva_FinishTransition = 0x170344D0u;
    static constexpr int kSlot_FinishTransition = 31;
    static constexpr ::std::uintptr_t kRva_GetIsCurSwitchWork = 0x17033F20u;
    static constexpr int kSlot_GetIsCurSwitchWork = 32;
    static constexpr ::std::uintptr_t kRva_SetMainLightSwitch = 0x17034520u;
    static constexpr int kSlot_SetMainLightSwitch = 33;
    static constexpr ::std::uintptr_t kRva_RecordMainLightDir = 0x170345C0u;
    static constexpr int kSlot_RecordMainLightDir = 8;
    static constexpr ::std::uintptr_t kRva_RestoreMainLightDir = 0x17034720u;
    static constexpr int kSlot_RestoreMainLightDir = 9;
    static constexpr ::std::uintptr_t kRva_InitEnvironmentSystemAsync = 0x17034890u;
    static constexpr int kSlot_InitEnvironmentSystemAsync = 34;
    static constexpr ::std::uintptr_t kRva_RefreshEnviromentSystemState = 0x17034DD0u;
    static constexpr ::std::uintptr_t kRva_ResetMainLight = 0x17034EE0u;
    static constexpr int kSlot_ResetMainLight = 35;
    static constexpr ::std::uintptr_t kRva_GetEnvTransitManager = 0x17034D90u;
    static constexpr int kSlot_GetEnvTransitManager = 36;
    static constexpr ::std::uintptr_t kRva_GetCapsuleAOManager = 0x170350E0u;
    static constexpr int kSlot_GetCapsuleAOManager = 37;
    static constexpr ::std::uintptr_t kRva_InitEnvObjectsAndSubSystems = 0x17035130u;
    static constexpr ::std::uintptr_t kRva_GetCelestialRender = 0x17036820u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineShadowSettings = 0x17036870u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineAssetSettings = 0x17030350u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPipelineQualitySettings = 0x170399A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEnviroClipsByComponent = 0x1702F680u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLogInStage = 0x17033D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCamera = 0x17039F20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateComponentByEnviroClips = 0x17033F80u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneLightIntensity = 0x1703D7D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEnviroLight = 0x1702E2A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSkyBox = 0x1703A390u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVFController = 0x1703B5D0u;
    static constexpr ::std::uintptr_t kRva_m_SetGlobalReflectionProbe = 0x17039060u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1702C9E0u;
    static constexpr int kSlot_Init = 38;
    static constexpr ::std::uintptr_t kRva_ForceInitPPEffectManager = 0x1703DAF0u;
    static constexpr int kSlot_ForceInitPPEffectManager = 39;
    static constexpr ::std::uintptr_t kRva_ResetMainLightRoatateOffet = 0x1703DBB0u;
    static constexpr int kSlot_ResetMainLightRoatateOffet = 40;
    static constexpr ::std::uintptr_t kRva_GetIsValid = 0x1703DC50u;
    static constexpr int kSlot_GetIsValid = 41;
    static constexpr ::std::uintptr_t kRva_GetMaterialEffectManager = 0x1703DCA0u;
    static constexpr int kSlot_GetMaterialEffectManager = 42;
    static constexpr ::std::uintptr_t kRva_ResetLevelMainLightRoatateOffet = 0x17035000u;
    static constexpr int kSlot_ResetLevelMainLightRoatateOffet = 43;
    static constexpr ::std::uintptr_t kRva_SetMonsterLightByCameraDir = 0x1703DCF0u;
    static constexpr int kSlot_SetMonsterLightByCameraDir = 44;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAfterAsyncResLoading = 0x1703E270u;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileImmediatelyWithSyncResLoading = 0x1703E580u;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileImmediatelyWithAsyncResLoading = 0x1703E710u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0x1703EA60u;
    static constexpr int kSlot_SetEnable = 10;
    static constexpr ::std::uintptr_t kRva_ResetActiveProfile = 0x1703EAF0u;
    static constexpr int kSlot_ResetActiveProfile = 45;
    static constexpr ::std::uintptr_t kRva_FinishAllTransitions = 0x1703EBA0u;
    static constexpr int kSlot_FinishAllTransitions = 60;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAsync = 0x1703EC80u;
    static constexpr int kSlot_SetActiveProfileAsync = 46;
    static constexpr ::std::uintptr_t kRva_SetActiveProfile = 0x1703EFC0u;
    static constexpr int kSlot_SetActiveProfile = 47;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAsyncWithDurationInternal = 0x1703ED60u;
    static constexpr ::std::uintptr_t kRva_ReleasePriorityWithDurationInternal = 0x1703F0A0u;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileWithDuration = 0x1703F1F0u;
    static constexpr int kSlot_SetActiveProfileWithDuration = 48;
    static constexpr ::std::uintptr_t kRva_SetActiveProfileAsyncWithDuration = 0x1703F280u;
    static constexpr int kSlot_SetActiveProfileAsyncWithDuration = 49;
    static constexpr ::std::uintptr_t kRva_ReleasePriorityWithDuration = 0x1703F310u;
    static constexpr int kSlot_ReleasePriorityWithDuration = 50;
    static constexpr ::std::uintptr_t kRva_SetFloatPatch = 0x1703F380u;
    static constexpr int kSlot_SetFloatPatch = 51;
    static constexpr ::std::uintptr_t kRva_SetVectorPatch = 0x1703F430u;
    static constexpr int kSlot_SetVectorPatch = 52;
    static constexpr ::std::uintptr_t kRva_SetBoolPatch = 0x1703F510u;
    static constexpr int kSlot_SetBoolPatch = 53;
    static constexpr ::std::uintptr_t kRva_ApplyPatchToActiveProfile = 0x1703F5C0u;
    static constexpr int kSlot_ApplyPatchToActiveProfile = 54;
    static constexpr ::std::uintptr_t kRva_ReleasePriority = 0x1703F600u;
    static constexpr int kSlot_ReleasePriority = 55;
    static constexpr ::std::uintptr_t kRva_CancelTransition = 0x1703F730u;
    static constexpr int kSlot_CancelTransition = 56;
    static constexpr ::std::uintptr_t kRva_SetTransitionRate = 0x1703F780u;
    static constexpr int kSlot_SetTransitionRate = 57;
    static constexpr ::std::uintptr_t kRva_SetTransitionTargetProfile = 0x1703F7E0u;
    static constexpr int kSlot_SetTransitionTargetProfile = 58;
    static constexpr ::std::uintptr_t kRva_HasPriority = 0x1703F840u;
    static constexpr int kSlot_HasPriority = 59;
    static constexpr ::std::uintptr_t kRva_InitProfile = 0x1703F8B0u;
    static constexpr int kSlot_InitProfile = 61;
    static constexpr ::std::uintptr_t kRva_GetNewProfile = 0x1703F8F0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveProfile = 0x170341E0u;
    static constexpr int kSlot_get_ActiveProfile = 62;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1703FB20u;
    static constexpr int kSlot_GetData = 63;
    static constexpr ::std::uintptr_t kRva_Set = 0x1703FC70u;
    static constexpr int kSlot_Set = 64;
    static constexpr ::std::uintptr_t kRva_Render = 0x1703FCF0u;
    static constexpr int kSlot_Render = 65;
    static constexpr ::std::uintptr_t kRva_GetTODProfile = 0x1703FD70u;
    static constexpr int kSlot_GetTODProfile = 66;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV2_TypeDefinitionIndex = 51403u;
#pragma pack(push, 1)
class EnvironmentSystemV2 : public ::RPG::Client::EnvironmentSystem {
public:
    using u_u_c = ::EnviromentSystemV2Space::EnvironmentSystemV2__u_u_c;
    using u_u_c_u_DisplayClass56_0 = ::EnviromentSystemV2Space::EnvironmentSystemV2__u_u_c_u_DisplayClass56_0;
    using u_u_c_u_DisplayClass58_0 = ::EnviromentSystemV2Space::EnvironmentSystemV2__u_u_c_u_DisplayClass58_0;
    ::System::Boolean needInit; // 0x248
    ::std::uint8_t _pad_0x249[0x3];
    ::RPG::CustomRP::CustomLightQualityFilter lastLightQuality; // 0x24C
    ::COGBNIGPJPO* _profileCache; // 0x250
    ::NALEBKGJHOM* tod; // 0x258
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EnviromentProfileV2ProfilePool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystemV2_TypeDefinitionIndex, 0x13700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1703FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1703FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPerLevel { static constexpr ::std::uintptr_t rva = 0x1702C730u; static constexpr int slot = 17; static constexpr ::std::string_view name = "InitPerLevel"; using Fn = Fn_InitPerLevel; };
    ::System::Void InitPerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPerLevel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ClearPerLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPerLevel { static constexpr ::std::uintptr_t rva = 0x1702C790u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ClearPerLevel"; using Fn = Fn_ClearPerLevel; };
    ::System::Void ClearPerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARPERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARPERLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearPerLevel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Version { static constexpr ::std::uintptr_t rva = 0x1702C7F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Version"; using Fn = Fn_Version; };
    ::System::Int32 Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Version() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1702C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1702C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEnviroPatch = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_ClearEnviroPatch { static constexpr ::std::uintptr_t rva = 0x1702CDF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ClearEnviroPatch"; using Fn = Fn_ClearEnviroPatch; };
    ::System::Void ClearEnviroPatch(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARENVIROPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEARENVIROPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearEnviroPatch(::RPG::GameCore::EnviromentControlPriority a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetPPEffectManager = ::RPG::Client::PPEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPPEffectManager { static constexpr ::std::uintptr_t rva = 0x1702CE90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetPPEffectManager"; using Fn = Fn_GetPPEffectManager; };
    ::RPG::Client::PPEffectManager* GetPPEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETPPEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PPEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETPPEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PPEffectManager* CallVirtual_GetPPEffectManager() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PPEffectManager*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_CloseFog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseFog { static constexpr ::std::uintptr_t rva = 0x1702CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseFog"; using Fn = Fn_m_CloseFog; };
    ::System::Void m_CloseFog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLOSEFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLOSEFOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1702D040u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0x1702D090u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_InitEnvironmentSystem = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0x1702D520u; static constexpr int slot = 20; static constexpr ::std::string_view name = "InitEnvironmentSystem"; using Fn = Fn_InitEnvironmentSystem; };
    ::System::Void InitEnvironmentSystem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitEnvironmentSystem(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_SetEnableSkyBox = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableSkyBox { static constexpr ::std::uintptr_t rva = 0x1702D4A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetEnableSkyBox"; using Fn = Fn_SetEnableSkyBox; };
    ::System::Void SetEnableSkyBox(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESKYBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESKYBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableSkyBox(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_DisableEnvGPUParticle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEnvGPUParticle { static constexpr ::std::uintptr_t rva = 0x1702D850u; static constexpr int slot = 22; static constexpr ::std::string_view name = "DisableEnvGPUParticle"; using Fn = Fn_DisableEnvGPUParticle; };
    ::System::Void DisableEnvGPUParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVGPUPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVGPUPARTICLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableEnvGPUParticle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_DisableEnvParticle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEnvParticle { static constexpr ::std::uintptr_t rva = 0x1702D890u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DisableEnvParticle"; using Fn = Fn_DisableEnvParticle; };
    ::System::Void DisableEnvParticle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_DISABLEENVPARTICLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableEnvParticle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_SetEnableUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableUpdate { static constexpr ::std::uintptr_t rva = 0x1702D8D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "SetEnableUpdate"; using Fn = Fn_SetEnableUpdate; };
    ::System::Void SetEnableUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_SetEnableShadowLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableShadowLight { static constexpr ::std::uintptr_t rva = 0x1702D920u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetEnableShadowLight"; using Fn = Fn_SetEnableShadowLight; };
    ::System::Void SetEnableShadowLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESHADOWLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESHADOWLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableShadowLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_SetEnableCharaLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableCharaLight { static constexpr ::std::uintptr_t rva = 0x1702D9A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "SetEnableCharaLight"; using Fn = Fn_SetEnableCharaLight; };
    ::System::Void SetEnableCharaLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLECHARALIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLECHARALIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableCharaLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_SetEnableSceneLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableSceneLight { static constexpr ::std::uintptr_t rva = 0x1702DA20u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetEnableSceneLight"; using Fn = Fn_SetEnableSceneLight; };
    ::System::Void SetEnableSceneLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESCENELIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLESCENELIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnableSceneLight(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WatchQuality = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WatchQuality { static constexpr ::std::uintptr_t rva = 0x1702DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WatchQuality"; using Fn = Fn_WatchQuality; };
    ::System::Void WatchQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_WATCHQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_WATCHQUALITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1702DD30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0x17032C40u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_m_UpdatePipelineData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePipelineData { static constexpr ::std::uintptr_t rva = 0x17033FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePipelineData"; using Fn = Fn_m_UpdatePipelineData; };
    ::System::Void m_UpdatePipelineData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEPIPELINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEPIPELINEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameCaptureManager = ::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameCaptureManager { static constexpr ::std::uintptr_t rva = 0x17034480u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetFrameCaptureManager"; using Fn = Fn_GetFrameCaptureManager; };
    ::RPG::Client::FrameCaptureManager* GetFrameCaptureManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETFRAMECAPTUREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETFRAMECAPTUREMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FrameCaptureManager* CallVirtual_GetFrameCaptureManager() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FrameCaptureManager*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_FinishTransition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FinishTransition { static constexpr ::std::uintptr_t rva = 0x170344D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "FinishTransition"; using Fn = Fn_FinishTransition; };
    ::System::Void FinishTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FinishTransition(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetIsCurSwitchWork = ::System::Boolean (*)(void*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*);
    struct Hook_GetIsCurSwitchWork { static constexpr ::std::uintptr_t rva = 0x17033F20u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetIsCurSwitchWork"; using Fn = Fn_GetIsCurSwitchWork; };
    ::System::Boolean GetIsCurSwitchWork(::RPG::Client::MainlightSwitchType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISCURSWITCHWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainlightSwitchType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISCURSWITCHWORK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsCurSwitchWork(::RPG::Client::MainlightSwitchType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_SetMainLightSwitch = ::System::Void (*)(void*, ::RPG::Client::MainlightSwitchType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMainLightSwitch { static constexpr ::std::uintptr_t rva = 0x17034520u; static constexpr int slot = 33; static constexpr ::std::string_view name = "SetMainLightSwitch"; using Fn = Fn_SetMainLightSwitch; };
    ::System::Void SetMainLightSwitch(::RPG::Client::MainlightSwitchType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMAINLIGHTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainlightSwitchType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMAINLIGHTSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMainLightSwitch(::RPG::Client::MainlightSwitchType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_RecordMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordMainLightDir { static constexpr ::std::uintptr_t rva = 0x170345C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RecordMainLightDir"; using Fn = Fn_RecordMainLightDir; };
    ::System::Void RecordMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RECORDMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RECORDMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecordMainLightDir() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RestoreMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreMainLightDir { static constexpr ::std::uintptr_t rva = 0x17034720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RestoreMainLightDir"; using Fn = Fn_RestoreMainLightDir; };
    ::System::Void RestoreMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESTOREMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESTOREMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RestoreMainLightDir() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitEnvironmentSystemAsync = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Action*, const ::MethodInfo*);
    struct Hook_InitEnvironmentSystemAsync { static constexpr ::std::uintptr_t rva = 0x17034890u; static constexpr int slot = 34; static constexpr ::std::string_view name = "InitEnvironmentSystemAsync"; using Fn = Fn_InitEnvironmentSystemAsync; };
    ::System::Void InitEnvironmentSystemAsync(::COGBNIGPJPO* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEMASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVIRONMENTSYSTEMASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitEnvironmentSystemAsync(::COGBNIGPJPO* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2);
    }
    using Fn_RefreshEnviromentSystemState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEnviromentSystemState { static constexpr ::std::uintptr_t rva = 0x17034DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEnviromentSystemState"; using Fn = Fn_RefreshEnviromentSystemState; };
    ::System::Void RefreshEnviromentSystemState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_REFRESHENVIROMENTSYSTEMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_REFRESHENVIROMENTSYSTEMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetMainLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMainLight { static constexpr ::std::uintptr_t rva = 0x17034EE0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "ResetMainLight"; using Fn = Fn_ResetMainLight; };
    ::System::Void ResetMainLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetMainLight() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetEnvTransitManager = ::PDCIOBGIPJO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvTransitManager { static constexpr ::std::uintptr_t rva = 0x17034D90u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetEnvTransitManager"; using Fn = Fn_GetEnvTransitManager; };
    ::PDCIOBGIPJO* GetEnvTransitManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETENVTRANSITMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDCIOBGIPJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETENVTRANSITMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PDCIOBGIPJO* CallVirtual_GetEnvTransitManager() {
        return ::unitysdk::invoke_virtual<::PDCIOBGIPJO*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetCapsuleAOManager = ::BONINBGAHOL* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCapsuleAOManager { static constexpr ::std::uintptr_t rva = 0x170350E0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetCapsuleAOManager"; using Fn = Fn_GetCapsuleAOManager; };
    ::BONINBGAHOL* GetCapsuleAOManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCAPSULEAOMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BONINBGAHOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCAPSULEAOMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BONINBGAHOL* CallVirtual_GetCapsuleAOManager() {
        return ::unitysdk::invoke_virtual<::BONINBGAHOL*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_InitEnvObjectsAndSubSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnvObjectsAndSubSystems { static constexpr ::std::uintptr_t rva = 0x17035130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnvObjectsAndSubSystems"; using Fn = Fn_InitEnvObjectsAndSubSystems; };
    ::System::Boolean InitEnvObjectsAndSubSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVOBJECTSANDSUBSYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITENVOBJECTSANDSUBSYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCelestialRender = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCelestialRender { static constexpr ::std::uintptr_t rva = 0x17036820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCelestialRender"; using Fn = Fn_GetCelestialRender; };
    ::UnityEngine::Renderer* GetCelestialRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCELESTIALRENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETCELESTIALRENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPipelineShadowSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineShadowSettings { static constexpr ::std::uintptr_t rva = 0x17036870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineShadowSettings"; using Fn = Fn_m_ApplyPipelineShadowSettings; };
    ::System::Void m_ApplyPipelineShadowSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINESHADOWSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINESHADOWSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPipelineAssetSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineAssetSettings { static constexpr ::std::uintptr_t rva = 0x17030350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineAssetSettings"; using Fn = Fn_m_ApplyPipelineAssetSettings; };
    ::System::Void m_ApplyPipelineAssetSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEASSETSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEASSETSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyPipelineQualitySettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyPipelineQualitySettings { static constexpr ::std::uintptr_t rva = 0x170399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPipelineQualitySettings"; using Fn = Fn_m_ApplyPipelineQualitySettings; };
    ::System::Void m_ApplyPipelineQualitySettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEQUALITYSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPIPELINEQUALITYSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateEnviroClipsByComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateEnviroClipsByComponent { static constexpr ::std::uintptr_t rva = 0x1702F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEnviroClipsByComponent"; using Fn = Fn_m_UpdateEnviroClipsByComponent; };
    ::System::Void m_UpdateEnviroClipsByComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROCLIPSBYCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROCLIPSBYCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLogInStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLogInStage { static constexpr ::std::uintptr_t rva = 0x17033D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLogInStage"; using Fn = Fn_m_UpdateLogInStage; };
    ::System::Void m_UpdateLogInStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATELOGINSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATELOGINSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCamera { static constexpr ::std::uintptr_t rva = 0x17039F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCamera"; using Fn = Fn_m_UpdateCamera; };
    ::System::Void m_UpdateCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateComponentByEnviroClips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateComponentByEnviroClips { static constexpr ::std::uintptr_t rva = 0x17033F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateComponentByEnviroClips"; using Fn = Fn_m_UpdateComponentByEnviroClips; };
    ::System::Void m_UpdateComponentByEnviroClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECOMPONENTBYENVIROCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATECOMPONENTBYENVIROCLIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneLightIntensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneLightIntensity { static constexpr ::std::uintptr_t rva = 0x1703D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneLightIntensity"; using Fn = Fn_m_GetSceneLightIntensity; };
    ::System::Single m_GetSceneLightIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETSCENELIGHTINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETSCENELIGHTINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateEnviroLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateEnviroLight { static constexpr ::std::uintptr_t rva = 0x1702E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEnviroLight"; using Fn = Fn_m_UpdateEnviroLight; };
    ::System::Void m_UpdateEnviroLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEENVIROLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSkyBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSkyBox { static constexpr ::std::uintptr_t rva = 0x1703A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSkyBox"; using Fn = Fn_m_UpdateSkyBox; };
    ::System::Void m_UpdateSkyBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATESKYBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATESKYBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVFController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateVFController { static constexpr ::std::uintptr_t rva = 0x1703B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVFController"; using Fn = Fn_m_UpdateVFController; };
    ::System::Void m_UpdateVFController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEVFCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_UPDATEVFCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetGlobalReflectionProbe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetGlobalReflectionProbe { static constexpr ::std::uintptr_t rva = 0x17039060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetGlobalReflectionProbe"; using Fn = Fn_m_SetGlobalReflectionProbe; };
    ::System::Void m_SetGlobalReflectionProbe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETGLOBALREFLECTIONPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETGLOBALREFLECTIONPROBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1702C9E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ForceInitPPEffectManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceInitPPEffectManager { static constexpr ::std::uintptr_t rva = 0x1703DAF0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ForceInitPPEffectManager"; using Fn = Fn_ForceInitPPEffectManager; };
    ::System::Void ForceInitPPEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FORCEINITPPEFFECTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FORCEINITPPEFFECTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceInitPPEffectManager() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_ResetMainLightRoatateOffet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMainLightRoatateOffet { static constexpr ::std::uintptr_t rva = 0x1703DBB0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "ResetMainLightRoatateOffet"; using Fn = Fn_ResetMainLightRoatateOffet; };
    ::System::Void ResetMainLightRoatateOffet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHTROATATEOFFET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETMAINLIGHTROATATEOFFET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetMainLightRoatateOffet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_GetIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsValid { static constexpr ::std::uintptr_t rva = 0x1703DC50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetIsValid"; using Fn = Fn_GetIsValid; };
    ::System::Boolean GetIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetMaterialEffectManager = ::AOJFNAOAAFA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialEffectManager { static constexpr ::std::uintptr_t rva = 0x1703DCA0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetMaterialEffectManager"; using Fn = Fn_GetMaterialEffectManager; };
    ::AOJFNAOAAFA* GetMaterialEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETMATERIALEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOJFNAOAAFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETMATERIALEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AOJFNAOAAFA* CallVirtual_GetMaterialEffectManager() {
        return ::unitysdk::invoke_virtual<::AOJFNAOAAFA*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_ResetLevelMainLightRoatateOffet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLevelMainLightRoatateOffet { static constexpr ::std::uintptr_t rva = 0x17035000u; static constexpr int slot = 43; static constexpr ::std::string_view name = "ResetLevelMainLightRoatateOffet"; using Fn = Fn_ResetLevelMainLightRoatateOffet; };
    ::System::Void ResetLevelMainLightRoatateOffet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETLEVELMAINLIGHTROATATEOFFET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetLevelMainLightRoatateOffet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetMonsterLightByCameraDir = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMonsterLightByCameraDir { static constexpr ::std::uintptr_t rva = 0x1703DCF0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "SetMonsterLightByCameraDir"; using Fn = Fn_SetMonsterLightByCameraDir; };
    ::System::Void SetMonsterLightByCameraDir(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMONSTERLIGHTBYCAMERADIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETMONSTERLIGHTBYCAMERADIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMonsterLightByCameraDir(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_SetActiveProfileAfterAsyncResLoading = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfileAfterAsyncResLoading { static constexpr ::std::uintptr_t rva = 0x1703E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveProfileAfterAsyncResLoading"; using Fn = Fn_SetActiveProfileAfterAsyncResLoading; };
    ::System::Void SetActiveProfileAfterAsyncResLoading(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEAFTERASYNCRESLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEAFTERASYNCRESLOADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetActiveProfileImmediatelyWithSyncResLoading = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileImmediatelyWithSyncResLoading { static constexpr ::std::uintptr_t rva = 0x1703E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveProfileImmediatelyWithSyncResLoading"; using Fn = Fn_SetActiveProfileImmediatelyWithSyncResLoading; };
    ::System::Void SetActiveProfileImmediatelyWithSyncResLoading(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHSYNCRESLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHSYNCRESLOADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetActiveProfileImmediatelyWithAsyncResLoading = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileImmediatelyWithAsyncResLoading { static constexpr ::std::uintptr_t rva = 0x1703E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveProfileImmediatelyWithAsyncResLoading"; using Fn = Fn_SetActiveProfileImmediatelyWithAsyncResLoading; };
    ::System::Void SetActiveProfileImmediatelyWithAsyncResLoading(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0x1703EA60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ResetActiveProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetActiveProfile { static constexpr ::std::uintptr_t rva = 0x1703EAF0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "ResetActiveProfile"; using Fn = Fn_ResetActiveProfile; };
    ::System::Void ResetActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RESETACTIVEPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetActiveProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_FinishAllTransitions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishAllTransitions { static constexpr ::std::uintptr_t rva = 0x1703EBA0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "FinishAllTransitions"; using Fn = Fn_FinishAllTransitions; };
    ::System::Void FinishAllTransitions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHALLTRANSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_FINISHALLTRANSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FinishAllTransitions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_SetActiveProfileAsync = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfileAsync { static constexpr ::std::uintptr_t rva = 0x1703EC80u; static constexpr int slot = 46; static constexpr ::std::string_view name = "SetActiveProfileAsync"; using Fn = Fn_SetActiveProfileAsync; };
    ::System::Void SetActiveProfileAsync(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileAsync(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_SetActiveProfile = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfile { static constexpr ::std::uintptr_t rva = 0x1703EFC0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetActiveProfile"; using Fn = Fn_SetActiveProfile; };
    ::System::Void SetActiveProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_SetActiveProfileAsyncWithDurationInternal = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Single, ::System::Boolean, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetActiveProfileAsyncWithDurationInternal { static constexpr ::std::uintptr_t rva = 0x1703ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveProfileAsyncWithDurationInternal"; using Fn = Fn_SetActiveProfileAsyncWithDurationInternal; };
    ::System::Void SetActiveProfileAsyncWithDurationInternal(::COGBNIGPJPO* a1, ::System::Single a2, ::System::Boolean a3, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a4, ::RPG::GameCore::EnviromentControlPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::System::Single, ::System::Boolean, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATIONINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReleasePriorityWithDurationInternal = ::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_ReleasePriorityWithDurationInternal { static constexpr ::std::uintptr_t rva = 0x1703F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePriorityWithDurationInternal"; using Fn = Fn_ReleasePriorityWithDurationInternal; };
    ::System::Int32 ReleasePriorityWithDurationInternal(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATIONINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetActiveProfileWithDuration = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileWithDuration { static constexpr ::std::uintptr_t rva = 0x1703F1F0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetActiveProfileWithDuration"; using Fn = Fn_SetActiveProfileWithDuration; };
    ::System::Void SetActiveProfileWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2, a3, a4);
    }
    using Fn_SetActiveProfileAsyncWithDuration = ::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_SetActiveProfileAsyncWithDuration { static constexpr ::std::uintptr_t rva = 0x1703F280u; static constexpr int slot = 49; static constexpr ::std::string_view name = "SetActiveProfileAsyncWithDuration"; using Fn = Fn_SetActiveProfileAsyncWithDuration; };
    ::System::Void SetActiveProfileAsyncWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGBNIGPJPO*, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETACTIVEPROFILEASYNCWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveProfileAsyncWithDuration(::COGBNIGPJPO* a1, ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* a2, ::RPG::GameCore::EnviromentControlPriority a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2, a3, a4);
    }
    using Fn_ReleasePriorityWithDuration = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*);
    struct Hook_ReleasePriorityWithDuration { static constexpr ::std::uintptr_t rva = 0x1703F310u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ReleasePriorityWithDuration"; using Fn = Fn_ReleasePriorityWithDuration; };
    ::System::Void ReleasePriorityWithDuration(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITYWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleasePriorityWithDuration(::RPG::GameCore::EnviromentControlPriority a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_SetFloatPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetFloatPatch { static constexpr ::std::uintptr_t rva = 0x1703F380u; static constexpr int slot = 51; static constexpr ::std::string_view name = "SetFloatPatch"; using Fn = Fn_SetFloatPatch; };
    ::System::Void SetFloatPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETFLOATPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Single, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETFLOATPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFloatPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Single a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2, a3);
    }
    using Fn_SetVectorPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Vector4, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetVectorPatch { static constexpr ::std::uintptr_t rva = 0x1703F430u; static constexpr int slot = 52; static constexpr ::std::string_view name = "SetVectorPatch"; using Fn = Fn_SetVectorPatch; };
    ::System::Void SetVectorPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Vector4 a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETVECTORPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::UnityEngine::Vector4, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETVECTORPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVectorPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::UnityEngine::Vector4 a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2, a3);
    }
    using Fn_SetBoolPatch = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetBoolPatch { static constexpr ::std::uintptr_t rva = 0x1703F510u; static constexpr int slot = 53; static constexpr ::std::string_view name = "SetBoolPatch"; using Fn = Fn_SetBoolPatch; };
    ::System::Void SetBoolPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Boolean a2, ::RPG::GameCore::EnviromentControlPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETBOOLPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETBOOLPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBoolPatch(::EnviromentSystem::EnviromentPropertiesID a1, ::System::Boolean a2, ::RPG::GameCore::EnviromentControlPriority a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3);
    }
    using Fn_ApplyPatchToActiveProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyPatchToActiveProfile { static constexpr ::std::uintptr_t rva = 0x1703F5C0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ApplyPatchToActiveProfile"; using Fn = Fn_ApplyPatchToActiveProfile; };
    ::System::Void ApplyPatchToActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPATCHTOACTIVEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_APPLYPATCHTOACTIVEPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyPatchToActiveProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_ReleasePriority = ::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleasePriority { static constexpr ::std::uintptr_t rva = 0x1703F600u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ReleasePriority"; using Fn = Fn_ReleasePriority; };
    ::System::Int32 ReleasePriority(::RPG::GameCore::EnviromentControlPriority a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RELEASEPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReleasePriority(::RPG::GameCore::EnviromentControlPriority a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_CancelTransition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CancelTransition { static constexpr ::std::uintptr_t rva = 0x1703F730u; static constexpr int slot = 56; static constexpr ::std::string_view name = "CancelTransition"; using Fn = Fn_CancelTransition; };
    ::System::Void CancelTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CANCELTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_CANCELTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelTransition(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_SetTransitionRate = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTransitionRate { static constexpr ::std::uintptr_t rva = 0x1703F780u; static constexpr int slot = 57; static constexpr ::std::string_view name = "SetTransitionRate"; using Fn = Fn_SetTransitionRate; };
    ::System::Void SetTransitionRate(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONRATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTransitionRate(::System::Single a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_SetTransitionTargetProfile = ::System::Int32 (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_SetTransitionTargetProfile { static constexpr ::std::uintptr_t rva = 0x1703F7E0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "SetTransitionTargetProfile"; using Fn = Fn_SetTransitionTargetProfile; };
    ::System::Int32 SetTransitionTargetProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONTARGETPROFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COGBNIGPJPO*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SETTRANSITIONTARGETPROFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SetTransitionTargetProfile(::COGBNIGPJPO* a1, ::RPG::GameCore::EnviromentControlPriority a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_HasPriority = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_HasPriority { static constexpr ::std::uintptr_t rva = 0x1703F840u; static constexpr int slot = 59; static constexpr ::std::string_view name = "HasPriority"; using Fn = Fn_HasPriority; };
    ::System::Boolean HasPriority(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_HASPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_HASPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasPriority(::RPG::GameCore::EnviromentControlPriority a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_InitProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitProfile { static constexpr ::std::uintptr_t rva = 0x1703F8B0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "InitProfile"; using Fn = Fn_InitProfile; };
    ::System::Void InitProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_INITPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitProfile() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_GetNewProfile = ::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNewProfile { static constexpr ::std::uintptr_t rva = 0x1703F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewProfile"; using Fn = Fn_GetNewProfile; };
    static ::COGBNIGPJPO* GetNewProfile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETNEWPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETNEWPROFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ActiveProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveProfile { static constexpr ::std::uintptr_t rva = 0x170341E0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "get_ActiveProfile"; using Fn = Fn_get_ActiveProfile; };
    ::COGBNIGPJPO* get_ActiveProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GET_ACTIVEPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GET_ACTIVEPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_get_ActiveProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_GetData = ::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1703FB20u; static constexpr int slot = 63; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::System::Void GetData(::UnityEngine::Rendering::AmbientVolumneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetData(::UnityEngine::Rendering::AmbientVolumneData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_Set = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1703FC70u; static constexpr int slot = 64; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_Render = ::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x1703FCF0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(::RPG::CustomRP::GameCameraType a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_RENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Render(::RPG::CustomRP::GameCameraType a1, ::UnityEngine::Rendering::CommandBuffer* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_GetTODProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTODProfile { static constexpr ::std::uintptr_t rva = 0x1703FD70u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetTODProfile"; using Fn = Fn_GetTODProfile; };
    ::COGBNIGPJPO* GetTODProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETTODPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_GETTODPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_GetTODProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 66);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV2) == 0x260, "EnvironmentSystemV2 size mismatch");
static_assert(offsetof(EnvironmentSystemV2, needInit) == 0x248, "EnvironmentSystemV2.needInit offset mismatch");
static_assert(offsetof(EnvironmentSystemV2, lastLightQuality) == 0x24C, "EnvironmentSystemV2.lastLightQuality offset mismatch");
static_assert(offsetof(EnvironmentSystemV2, _profileCache) == 0x250, "EnvironmentSystemV2._profileCache offset mismatch");
static_assert(offsetof(EnvironmentSystemV2, tod) == 0x258, "EnvironmentSystemV2.tod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
