#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindControlManager__ExitControlModeSte.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6D9BC0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_PRELOADTIMEREWINDENTITYEFF_OFFSET UNITYSDK_OFFSET(0xF6D2BA0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPRELOADEFFCNT_OFFSET UNITYSDK_OFFSET(0xF6D2E50)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDPRELOADEFFCNT_OFFSET UNITYSDK_OFFSET(0xF6D3380)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVEPRELOADEFFCNT_OFFSET UNITYSDK_OFFSET(0xF6D35A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASETIMEREWINDENTITYPRELOADEFF_OFFSET UNITYSDK_OFFSET(0xF6D3840)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CACHEBACKWARDEFFSOASSETASYNC_OFFSET UNITYSDK_OFFSET(0xF6D3970)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVECACHEDBACKWARDEFFSO_OFFSET UNITYSDK_OFFSET(0xF6D3E10)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIREBACKWARDEFFASYNC_OFFSET UNITYSDK_OFFSET(0xF6D4050)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETBACKWARDEFFFINISH_OFFSET UNITYSDK_OFFSET(0xF6D4350)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYGETBACKWARDPARTICLESINFOSO_OFFSET UNITYSDK_OFFSET(0xF6D4610)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKCACHEDASSET_OFFSET UNITYSDK_OFFSET(0xF6D3D90)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETENTITYTIMELINETRACKINFO_OFFSET UNITYSDK_OFFSET(0xF6D48D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADOVERRIDECLIPASSET_OFFSET UNITYSDK_OFFSET(0xF6D4C00)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADSINGLECLIPINFOASSET_OFFSET UNITYSDK_OFFSET(0xF6D4DB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADTIMEREWINDENTITYANIMEVENTCONFIGS_OFFSET UNITYSDK_OFFSET(0xF6D5030)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETTIMEREWINDVIEWMAT_OFFSET UNITYSDK_OFFSET(0xF6D5800)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASEALLASSETS_OFFSET UNITYSDK_OFFSET(0xF6D63A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYCONTROLTIMEREWINDENTITYBYTASK_OFFSET UNITYSDK_OFFSET(0xF6D7110)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITEXTERNALSYSTEM_OFFSET UNITYSDK_OFFSET(0xF6D78F0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNINITEXTERNALSYSTEM_OFFSET UNITYSDK_OFFSET(0xF6D7AD0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTSTART_OFFSET UNITYSDK_OFFSET(0xF6D7D00)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTEND_OFFSET UNITYSDK_OFFSET(0xF6D7EB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xF6D7F10)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWREALAVATAR_OFFSET UNITYSDK_OFFSET(0xF6D8090)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKLOOPREWINDUIAUDIO_OFFSET UNITYSDK_OFFSET(0xF6D80F0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONOPENMOBILEPHONE_OFFSET UNITYSDK_OFFSET(0xF6D8370)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDRECREATEWORLDPAGE_OFFSET UNITYSDK_OFFSET(0xF6D84C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CLOSETIMEREWINDRECREATEWORLDPAGE_OFFSET UNITYSDK_OFFSET(0xF6D85A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF6D8600)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDSNAPPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF6D8B00)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITTIMEREWINDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF6D8DD0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET_2 UNITYSDK_OFFSET(0xF6D86A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWPERFORMANCEPAGE_OFFSET UNITYSDK_OFFSET(0xF6D8900)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWSNAPPERFORMANCEPAGE_OFFSET UNITYSDK_OFFSET(0xF6D8BB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPERFORMANCECONTROL_OFFSET UNITYSDK_OFFSET(0xF6D92D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSETIMEREWINDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF6D90B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDPERFORMANCEPAGEENTER_OFFSET UNITYSDK_OFFSET(0xF6D93C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNPRESSDOWN_OFFSET UNITYSDK_OFFSET(0xF6D9410)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNRELEASE_OFFSET UNITYSDK_OFFSET(0xF6D94C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONPERFORMANCEREWINDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF6D9570)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMELINEENTITYEVENT_OFFSET UNITYSDK_OFFSET(0xF6D95D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_LOCKPERFORMANCETARGET_OFFSET UNITYSDK_OFFSET(0xF6D9740)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INPERFORMANCEMODE_OFFSET UNITYSDK_OFFSET(0xF6D9750)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYFINISHQUEST_OFFSET UNITYSDK_OFFSET(0xF6D9760)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITQUEST_OFFSET UNITYSDK_OFFSET(0xF6D9930)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6DA040)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONGROUPLOADEND_OFFSET UNITYSDK_OFFSET(0xF6DA630)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONENTERTOPOFPRIORITY_OFFSET UNITYSDK_OFFSET(0xF6DA790)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONLEAVETOPOFPRIORITY_OFFSET UNITYSDK_OFFSET(0xF6DA7E0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETCOMPETITIVEPRIORITY_OFFSET UNITYSDK_OFFSET(0xF6DA830)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF6DA880)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERTIMEREWINDCONTROLSWITCHER_OFFSET UNITYSDK_OFFSET(0xF6DAFD0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNREGISTERTIMEREWINDCONTROLSWITCHER_OFFSET UNITYSDK_OFFSET(0xF6DB0F0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNSELECTCURRENTTARGET_OFFSET UNITYSDK_OFFSET(0xF6DB180)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECTIVETIMEREWINDMANAGER_OFFSET UNITYSDK_OFFSET(0xF6D7F70)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ISHITPLAYERSEQEXECUTION_OFFSET UNITYSDK_OFFSET(0xF6DB350)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYHITPLAYERSEQ_OFFSET UNITYSDK_OFFSET(0xF6DB3B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYONHITPLAYER_OFFSET UNITYSDK_OFFSET(0xF6DB7B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVETIMELINEOBJECT_OFFSET UNITYSDK_OFFSET(0xF6DB850)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDTIMELINEOBJECT_OFFSET UNITYSDK_OFFSET(0xF6DBB20)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERBINDCHILDTIMEREWINDENTITY_OFFSET UNITYSDK_OFFSET(0xF6DC0F0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNREGISTERBINDCHILDTIMEREWINDENTITY_OFFSET UNITYSDK_OFFSET(0xF6DB990)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYATTACHSWITCHEROPENEFFONPLAYER_OFFSET UNITYSDK_OFFSET(0xF6DC2E0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYREMOVESWITCHEROPENEFFONPLAYER_OFFSET UNITYSDK_OFFSET(0xF6DC4C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CALCTIMEREWINDTARGETSELECTABLE_OFFSET UNITYSDK_OFFSET(0xF6DC570)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALOVERRIDESPECIALCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6DC5E0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXECUTEHITPLAYERSEQ_OFFSET UNITYSDK_OFFSET(0xF6DB450)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DOINIT_OFFSET UNITYSDK_OFFSET(0xF6DBDE0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLESWITCHCAMERACONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6DC6D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISABLECONTROLLOOKATMODE_OFFSET UNITYSDK_OFFSET(0xF6DCD30)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLECONTROLLOOKATMODE_OFFSET UNITYSDK_OFFSET(0xF6DC790)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTCONTROLTIMELINEENTITY_OFFSET UNITYSDK_OFFSET(0xF6D7200)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIRESTARTCONTROLMODEEFF_OFFSET UNITYSDK_OFFSET(0xF6DCF90)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPLAYERSTEER_OFFSET UNITYSDK_OFFSET(0xF6DABA0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6DB260)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKEXITCONTROL_OFFSET UNITYSDK_OFFSET(0xF6DAF40)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP1_OFFSET UNITYSDK_OFFSET(0xF6DD730)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP2_OFFSET UNITYSDK_OFFSET(0xF6DD1D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INCREASEINCONTROLCOUNT_OFFSET UNITYSDK_OFFSET(0xF6DD7B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECREASEINCONTROLCOUNT_OFFSET UNITYSDK_OFFSET(0xF6DD850)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDREWINDBTNCD_OFFSET UNITYSDK_OFFSET(0xF6DD900)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKBTNCD_OFFSET UNITYSDK_OFFSET(0xF6DAB30)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_BTNINCD_OFFSET UNITYSDK_OFFSET(0xF6DD960)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHSPECIALCONTROLMODEBALLEFFSTATE_OFFSET UNITYSDK_OFFSET(0xF6DC440)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPLAYERLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xF6D8E50)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETENABLETIMEREWINDSELECT_OFFSET UNITYSDK_OFFSET(0xF6DD9B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETPLAYERIGNORETIMEREWINDHIT_OFFSET UNITYSDK_OFFSET(0xF6DDA40)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALUNSELECTABLE_OFFSET UNITYSDK_OFFSET(0xF6D7D60)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDENTITYCONTROLOVERTIME_OFFSET UNITYSDK_OFFSET(0xF6DDAB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKCANCLICKREWINDBUTTON_OFFSET UNITYSDK_OFFSET(0xF6DDB90)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xF6DDBF0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKSPECIALCONTROLTYPECANCONTROL_OFFSET UNITYSDK_OFFSET(0xF6DDDB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONPRESS_OFFSET UNITYSDK_OFFSET(0xF6DDE40)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONRELEASE_OFFSET UNITYSDK_OFFSET(0xF6DE150)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYEXITCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6D8410)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_TIMEREWINDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xF6DE1A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_CURRENTSELECTTARGETTIMEREWINDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF6DE1B0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xF6DE1C0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_MANAGERACTIVE_OFFSET UNITYSDK_OFFSET(0xF6DB340)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_IGNOREHITPLAYER_OFFSET UNITYSDK_OFFSET(0xF6DE1D0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63362u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToAsyncLoadBackwardSoAssets = 0x10u;
    static constexpr ::std::size_t kField_m_TimeRewindEntityPreloads = 0x18u;
    static constexpr ::std::size_t kField_m_OnHitPlayerSeq = 0x20u;
    static constexpr ::std::size_t kField_m_RewindEntityClips = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchOpenAttachPlayerEff = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentSelectTargetTimeRewindComponent = 0x38u;
    static constexpr ::std::size_t kField_InteractSwitcherWhenOpen = 0x40u;
    static constexpr ::std::size_t kField_m_TimeRewindEntityPreloadEffItemPool = 0x48u;
    static constexpr ::std::size_t kField_m_LoadBackwardSoAssets = 0x50u;
    static constexpr ::std::size_t kField_m_TimeRewindViewAttachMat = 0x58u;
    static constexpr ::std::size_t kField_m_GamePlayAssetLoader = 0x60u;
    static constexpr ::std::size_t kField_m_PreloadEffInstCnt = 0x68u;
    static constexpr ::std::size_t kField_m_LoopRewindSelectableTarget = 0x70u;
    static constexpr ::std::size_t kField_m_PerformanceFinishCallback = 0x78u;
    static constexpr ::std::size_t kField_m_TimeRewindViewAttachMatAsset = 0x80u;
    static constexpr ::std::size_t kField_m_Phase = 0x88u;
    static constexpr ::std::size_t kField_m_MultiControllerRegisterInfos = 0x90u;
    static constexpr ::std::size_t kField_m_SwitchOpenAttachPlayerBallEff = 0x98u;
    static constexpr ::std::size_t kField_TimeRewindFailToast = 0xA0u;
    static constexpr ::std::size_t kField_m_CurrentSelectTarget = 0xA8u;
    static constexpr ::std::size_t kField_m_TimeRewindEntityPreloadPool = 0xB0u;
    static constexpr ::std::size_t kField_m_TimeRewindLockTarget = 0xB8u;
    static constexpr ::std::size_t kField_m_FrameAssetAsyncLoadCoroutine = 0xC0u;
    static constexpr ::std::size_t kField_m_TimeRewindEffBackwardSOAssetInfoPool = 0xC8u;
    static constexpr ::std::size_t kField_m_RewindEntityClipInfos = 0xD0u;
    static constexpr ::std::size_t kField_m_TrackInfoDict = 0xD8u;
    static constexpr ::std::size_t kField_m_AllTimeRewindComponents = 0xE0u;
    static constexpr ::std::size_t kField_TimeRewindHitPlayerWhenRewindToast = 0xE8u;
    static constexpr ::std::size_t kField_TimeRewindEntityStrikeToast = 0xF0u;
    static constexpr ::std::size_t kField_m_AttachPlayerEffs = 0xF8u;
    static constexpr ::std::size_t kField_m_PerformanceTargetTimeRewindComponent = 0x100u;
    static constexpr ::std::size_t kField_m_RecreateWorldPageController = 0x108u;
    static constexpr ::std::size_t kField_m_PerformancePageController = 0x110u;
    static constexpr ::std::size_t kField_m_ToFinishQuestIDs = 0x118u;
    static constexpr ::std::size_t kField_m_TimeRewindControlSwitcherComponents = 0x120u;
    static constexpr ::std::size_t kField_m_TimeRewindAnimConfigs = 0x128u;
    static constexpr ::std::size_t kField_m_SwitchAttachPlayerEffCount = 0x130u;
    static constexpr ::std::size_t kField_m_TimeRewindOverTimeToastLastTime = 0x134u;
    static constexpr ::std::size_t kField_m_GlobalSelectableCount = 0x138u;
    static constexpr ::std::size_t kField_m_LockPerformanceTarget = 0x13Cu;
    static constexpr ::std::size_t kField_m_InPerformanceMode = 0x13Du;
    static constexpr ::std::size_t kField_m_Inited = 0x13Eu;
    static constexpr ::std::size_t kField_m_LastOvertimeRuntimeID = 0x140u;
    static constexpr ::std::size_t kField_m_TimeRewindInControlCount = 0x144u;
    static constexpr ::std::size_t kField_m_PlayerTurnToForward = 0x148u;
    static constexpr ::std::size_t kField_m_ContinuousTimeout = 0x154u;
    static constexpr ::std::size_t kField_m_InControlMode = 0x158u;
    static constexpr ::std::size_t kField_m_HasLoopRewindUI = 0x159u;
    static constexpr ::std::size_t kField_m_SpecialControlTypeBallEffControlParam = 0x15Cu;
    static constexpr ::std::size_t kField_m_ManagerDeactiveReason = 0x160u;
    static constexpr ::std::size_t kField_m_IgnoreHitPlayerCount = 0x164u;
    static constexpr ::std::size_t kField_m_BtnCD = 0x168u;
    static constexpr ::std::size_t kField_m_TimeRewindCompletePerformTimer = 0x16Cu;
    static constexpr ::std::size_t kField_m_ExitControlModeStep = 0x170u;
    static constexpr ::std::size_t kField_m_TimeRewindDisableSelectCount = 0x174u;
    static constexpr ::std::size_t kField_m_GlobalOverrideSpecialControlMode = 0x178u;
    static constexpr ::std::size_t kField_m_GamePlayBtnEnable = 0x179u;
    static constexpr ::std::size_t kField_m_IsCachedAssetAsyncLoading = 0x17Au;
    static constexpr ::std::size_t kField_m_PerformancePageEnter = 0x17Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6D9BC0u;
    static constexpr ::std::uintptr_t kRva_PreloadTimeRewindEntityEff = 0xF6D2BA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPreloadEffCnt = 0xF6D2E50u;
    static constexpr ::std::uintptr_t kRva_m_AddPreloadEffCnt = 0xF6D3380u;
    static constexpr ::std::uintptr_t kRva_m_RemovePreloadEffCnt = 0xF6D35A0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTimeRewindEntityPreloadEff = 0xF6D3840u;
    static constexpr ::std::uintptr_t kRva_m_CacheBackwardEffSoAssetAsync = 0xF6D3970u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCachedBackwardEffSo = 0xF6D3E10u;
    static constexpr ::std::uintptr_t kRva_FireBackwardEffAsync = 0xF6D4050u;
    static constexpr ::std::uintptr_t kRva_SetBackwardEffFinish = 0xF6D4350u;
    static constexpr ::std::uintptr_t kRva_TryGetBackwardParticlesInfoSO = 0xF6D4610u;
    static constexpr ::std::uintptr_t kRva_m_TickCachedAsset = 0xF6D3D90u;
    static constexpr ::std::uintptr_t kRva_GetEntityTimelineTrackInfo = 0xF6D48D0u;
    static constexpr ::std::uintptr_t kRva_LoadOverrideClipAsset = 0xF6D4C00u;
    static constexpr ::std::uintptr_t kRva_LoadSingleClipInfoAsset = 0xF6D4DB0u;
    static constexpr ::std::uintptr_t kRva_LoadTimeRewindEntityAnimEventConfigs = 0xF6D5030u;
    static constexpr ::std::uintptr_t kRva_GetTimeRewindViewMat = 0xF6D5800u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseAllAssets = 0xF6D63A0u;
    static constexpr ::std::uintptr_t kRva_TryControlTimeRewindEntityByTask = 0xF6D7110u;
    static constexpr ::std::uintptr_t kRva_m_InitExternalSystem = 0xF6D78F0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitExternalSystem = 0xF6D7AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnQteCatchGhostStart = 0xF6D7D00u;
    static constexpr ::std::uintptr_t kRva_m_OnQteCatchGhostEnd = 0xF6D7EB0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowFakeAvatar = 0xF6D7F10u;
    static constexpr ::std::uintptr_t kRva_m_OnShowRealAvatar = 0xF6D8090u;
    static constexpr ::std::uintptr_t kRva_m_TickLoopRewindUIAudio = 0xF6D80F0u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenMobilePhone = 0xF6D8370u;
    static constexpr ::std::uintptr_t kRva_StartTimeRewindRecreateWorldPage = 0xF6D84C0u;
    static constexpr ::std::uintptr_t kRva_CloseTimeRewindRecreateWorldPage = 0xF6D85A0u;
    static constexpr ::std::uintptr_t kRva_StartTimeRewindPerformance = 0xF6D8600u;
    static constexpr ::std::uintptr_t kRva_StartTimeRewindSnapPerformance = 0xF6D8B00u;
    static constexpr ::std::uintptr_t kRva_ExitTimeRewindPerformance = 0xF6D8DD0u;
    static constexpr ::std::uintptr_t kRva_m_StartTimeRewindPerformance = 0xF6D86A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPerformancePage = 0xF6D8900u;
    static constexpr ::std::uintptr_t kRva_m_ShowSnapPerformancePage = 0xF6D8BB0u;
    static constexpr ::std::uintptr_t kRva_m_TickPerformanceControl = 0xF6D92D0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeTimeRewindPerformance = 0xF6D90B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeRewindPerformancePageEnter = 0xF6D93C0u;
    static constexpr ::std::uintptr_t kRva_m_TimeRewindPerformanceBtnPressDown = 0xF6D9410u;
    static constexpr ::std::uintptr_t kRva_m_TimeRewindPerformanceBtnRelease = 0xF6D94C0u;
    static constexpr ::std::uintptr_t kRva_m_OnPerformanceRewindComplete = 0xF6D9570u;
    static constexpr ::std::uintptr_t kRva_m_OnTimelineEntityEvent = 0xF6D95D0u;
    static constexpr ::std::uintptr_t kRva_get_LockPerformanceTarget = 0xF6D9740u;
    static constexpr ::std::uintptr_t kRva_get_InPerformanceMode = 0xF6D9750u;
    static constexpr ::std::uintptr_t kRva_TryFinishQuest = 0xF6D9760u;
    static constexpr ::std::uintptr_t kRva_m_InitQuest = 0xF6D9930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6DA040u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnGroupLoadEnd = 0xF6DA630u;
    static constexpr ::std::uintptr_t kRva_OnEnterTopOfPriority = 0xF6DA790u;
    static constexpr int kSlot_OnEnterTopOfPriority = 5;
    static constexpr ::std::uintptr_t kRva_OnLeaveTopOfPriority = 0xF6DA7E0u;
    static constexpr int kSlot_OnLeaveTopOfPriority = 6;
    static constexpr ::std::uintptr_t kRva_GetCompetitivePriority = 0xF6DA830u;
    static constexpr int kSlot_GetCompetitivePriority = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF6DA880u;
    static constexpr ::std::uintptr_t kRva_RegisterTimeRewindControlSwitcher = 0xF6DAFD0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterTimeRewindControlSwitcher = 0xF6DB0F0u;
    static constexpr ::std::uintptr_t kRva_TryUnselectCurrentTarget = 0xF6DB180u;
    static constexpr ::std::uintptr_t kRva_DectiveTimeRewindManager = 0xF6D7F70u;
    static constexpr ::std::uintptr_t kRva_IsHitPlayerSeqExecution = 0xF6DB350u;
    static constexpr ::std::uintptr_t kRva_TimeRewindEntityHitPlayerSeq = 0xF6DB3B0u;
    static constexpr ::std::uintptr_t kRva_TimeRewindEntityOnHitPlayer = 0xF6DB7B0u;
    static constexpr ::std::uintptr_t kRva_RemoveTimelineObject = 0xF6DB850u;
    static constexpr ::std::uintptr_t kRva_AddTimelineObject = 0xF6DBB20u;
    static constexpr ::std::uintptr_t kRva_RegisterBindChildTimeRewindEntity = 0xF6DC0F0u;
    static constexpr ::std::uintptr_t kRva_m_TryUnregisterBindChildTimeRewindEntity = 0xF6DB990u;
    static constexpr ::std::uintptr_t kRva_TryAttachSwitcherOpenEffOnPlayer = 0xF6DC2E0u;
    static constexpr ::std::uintptr_t kRva_TryRemoveSwitcherOpenEffOnPlayer = 0xF6DC4C0u;
    static constexpr ::std::uintptr_t kRva_CalcTimeRewindTargetSelectable = 0xF6DC570u;
    static constexpr ::std::uintptr_t kRva_SetGlobalOverrideSpecialControlMode = 0xF6DC5E0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteHitPlayerSeq = 0xF6DB450u;
    static constexpr ::std::uintptr_t kRva_m_DoInit = 0xF6DBDE0u;
    static constexpr ::std::uintptr_t kRva_m_EnableSwitchCameraControlMode = 0xF6DC6D0u;
    static constexpr ::std::uintptr_t kRva_m_DisableControlLookAtMode = 0xF6DCD30u;
    static constexpr ::std::uintptr_t kRva_m_EnableControlLookAtMode = 0xF6DC790u;
    static constexpr ::std::uintptr_t kRva_m_StartControlTimelineEntity = 0xF6D7200u;
    static constexpr ::std::uintptr_t kRva_m_FireStartControlModeEff = 0xF6DCF90u;
    static constexpr ::std::uintptr_t kRva_m_TickPlayerSteer = 0xF6DABA0u;
    static constexpr ::std::uintptr_t kRva_ExitControlMode = 0xF6DB260u;
    static constexpr ::std::uintptr_t kRva_m_TickExitControl = 0xF6DAF40u;
    static constexpr ::std::uintptr_t kRva_m_ExitControlModeStep1 = 0xF6DD730u;
    static constexpr ::std::uintptr_t kRva_m_ExitControlModeStep2 = 0xF6DD1D0u;
    static constexpr ::std::uintptr_t kRva_IncreaseInControlCount = 0xF6DD7B0u;
    static constexpr ::std::uintptr_t kRva_DecreaseInControlCount = 0xF6DD850u;
    static constexpr ::std::uintptr_t kRva_AddRewindBtnCD = 0xF6DD900u;
    static constexpr ::std::uintptr_t kRva_m_TickBtnCD = 0xF6DAB30u;
    static constexpr ::std::uintptr_t kRva_m_BtnInCD = 0xF6DD960u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSpecialControlModeBallEffState = 0xF6DC440u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPlayerLockTarget = 0xF6D8E50u;
    static constexpr ::std::uintptr_t kRva_SetEnableTimeRewindSelect = 0xF6DD9B0u;
    static constexpr ::std::uintptr_t kRva_SetPlayerIgnoreTimeRewindHit = 0xF6DDA40u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUnselectable = 0xF6D7D60u;
    static constexpr ::std::uintptr_t kRva_OnTimeRewindEntityControlOverTime = 0xF6DDAB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanClickRewindButton = 0xF6DDB90u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeRewindUIButtonClick = 0xF6DDBF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckSpecialControlTypeCanControl = 0xF6DDDB0u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeRewindUIButtonPress = 0xF6DDE40u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeRewindUIButtonRelease = 0xF6DE150u;
    static constexpr ::std::uintptr_t kRva_m_TryExitControlMode = 0xF6D8410u;
    static constexpr ::std::uintptr_t kRva_get_TimeRewindComponents = 0xF6DE1A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSelectTargetTimeRewindComponent = 0xF6DE1B0u;
    static constexpr ::std::uintptr_t kRva_get_InControlMode = 0xF6DE1C0u;
    static constexpr ::std::uintptr_t kRva_get_ManagerActive = 0xF6DB340u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreHitPlayer = 0xF6DE1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindControlManager_TypeDefinitionIndex = 63362u;
#pragma pack(push, 1)
class TimeRewindControlManager : public ::Il2CppObject {
public:
    using TimeRewindEntityPreloadState = ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState;
    using TimeRewindEntityPreloadEffItem = ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadEffItem;
    using TimeRewindEntityPreload = ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreload;
    using TimeRewindEffBackwardSOAssetInfo = ::RPG::Client::TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo;
    using ExitControlModeStep = ::RPG::Client::TimeRewindControlManager__ExitControlModeStep;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::TimeRewindControlManager__u_u_c_u_DisplayClass14_0;
    using u_u_TickCachedAsset_d_u_14 = ::RPG::Client::TimeRewindControlManager__u_u_TickCachedAsset_d_u_14;
    ::Il2CppList<::RPG::Client::TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo*>* m_ToAsyncLoadBackwardSoAssets; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreload*>* m_TimeRewindEntityPreloads; // 0x18
    ::KFELGAIGHAP* m_OnHitPlayerSeq; // 0x20
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* m_RewindEntityClips; // 0x28
    ::Il2CppArray<::DBMDNNBIOAI*>* m_SwitchOpenAttachPlayerEff; // 0x30
    ::RPG::GameCore::EntityTimeRewindComponent* m_CurrentSelectTargetTimeRewindComponent; // 0x38
    ::RPG::GameCore::ToastPile* InteractSwitcherWhenOpen; // 0x40
    ::Il2CppObject* m_TimeRewindEntityPreloadEffItemPool; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo*>* m_LoadBackwardSoAssets; // 0x50
    ::Il2CppObject* m_TimeRewindViewAttachMat; // 0x58
    ::HEAIEBHLCMJ* m_GamePlayAssetLoader; // 0x60
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_PreloadEffInstCnt; // 0x68
    ::Il2CppObject* m_LoopRewindSelectableTarget; // 0x70
    ::System::Action* m_PerformanceFinishCallback; // 0x78
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* m_TimeRewindViewAttachMatAsset; // 0x80
    ::RPG::Client::AdventurePhase* m_Phase; // 0x88
    ::Il2CppList<::EGEEPDAIFGO*>* m_MultiControllerRegisterInfos; // 0x90
    ::DBMDNNBIOAI* m_SwitchOpenAttachPlayerBallEff; // 0x98
    ::RPG::GameCore::ToastPile* TimeRewindFailToast; // 0xA0
    ::RPG::GameCore::GameEntity* m_CurrentSelectTarget; // 0xA8
    ::Il2CppObject* m_TimeRewindEntityPreloadPool; // 0xB0
    ::GGIBGDHBAMN* m_TimeRewindLockTarget; // 0xB8
    ::UnityEngine::Coroutine* m_FrameAssetAsyncLoadCoroutine; // 0xC0
    ::Il2CppObject* m_TimeRewindEffBackwardSOAssetInfoPool; // 0xC8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindItemSingleClipData*>* m_RewindEntityClipInfos; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TimelineItemSingleData*>* m_TrackInfoDict; // 0xD8
    ::Il2CppList<::RPG::GameCore::EntityTimeRewindComponent*>* m_AllTimeRewindComponents; // 0xE0
    ::RPG::GameCore::ToastPile* TimeRewindHitPlayerWhenRewindToast; // 0xE8
    ::RPG::GameCore::ToastPile* TimeRewindEntityStrikeToast; // 0xF0
    ::Il2CppArray<::DBMDNNBIOAI*>* m_AttachPlayerEffs; // 0xF8
    ::RPG::GameCore::EntityTimeRewindComponent* m_PerformanceTargetTimeRewindComponent; // 0x100
    ::RPG::Client::UIController* m_RecreateWorldPageController; // 0x108
    ::RPG::Client::UIController* m_PerformancePageController; // 0x110
    ::Il2CppList<::System::UInt32>* m_ToFinishQuestIDs; // 0x118
    ::Il2CppList<::FNLEMEHLPDI*>* m_TimeRewindControlSwitcherComponents; // 0x120
    ::Il2CppDictionary<::System::String*, ::ODNPHLHNHMC*>* m_TimeRewindAnimConfigs; // 0x128
    ::System::Int32 m_SwitchAttachPlayerEffCount; // 0x130
    ::System::UInt32 m_TimeRewindOverTimeToastLastTime; // 0x134
    ::System::Int32 m_GlobalSelectableCount; // 0x138
    ::System::Boolean m_LockPerformanceTarget; // 0x13C
    ::System::Boolean m_InPerformanceMode; // 0x13D
    ::System::Boolean m_Inited; // 0x13E
    ::std::uint8_t _pad_0x13F[0x1];
    ::System::UInt32 m_LastOvertimeRuntimeID; // 0x140
    ::System::Int32 m_TimeRewindInControlCount; // 0x144
    ::UnityEngine::Vector3 m_PlayerTurnToForward; // 0x148
    ::System::Int32 m_ContinuousTimeout; // 0x154
    ::System::Boolean m_InControlMode; // 0x158
    ::System::Boolean m_HasLoopRewindUI; // 0x159
    ::std::uint8_t _pad_0x15A[0x2];
    ::System::Int32 m_SpecialControlTypeBallEffControlParam; // 0x15C
    ::System::Int32 m_ManagerDeactiveReason; // 0x160
    ::System::Int32 m_IgnoreHitPlayerCount; // 0x164
    ::System::Single m_BtnCD; // 0x168
    ::System::Single m_TimeRewindCompletePerformTimer; // 0x16C
    ::RPG::Client::TimeRewindControlManager__ExitControlModeStep m_ExitControlModeStep; // 0x170
    ::System::Int32 m_TimeRewindDisableSelectCount; // 0x174
    ::System::Boolean m_GlobalOverrideSpecialControlMode; // 0x178
    ::System::Boolean m_GamePlayBtnEnable; // 0x179
    ::System::Boolean m_IsCachedAssetAsyncLoading; // 0x17A
    ::System::Boolean m_PerformancePageEnter; // 0x17B
    ::std::uint8_t _tail_pad_0x17C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreloadTimeRewindEntityEff = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_PreloadTimeRewindEntityEff { static constexpr ::std::uintptr_t rva = 0xF6D2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreloadTimeRewindEntityEff"; using Fn = Fn_PreloadTimeRewindEntityEff; };
    ::System::Boolean PreloadTimeRewindEntityEff(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_PRELOADTIMEREWINDENTITYEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_PRELOADTIMEREWINDENTITYEFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshPreloadEffCnt = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_RefreshPreloadEffCnt { static constexpr ::std::uintptr_t rva = 0xF6D2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPreloadEffCnt"; using Fn = Fn_m_RefreshPreloadEffCnt; };
    ::System::Void m_RefreshPreloadEffCnt(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPRELOADEFFCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPRELOADEFFCNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPreloadEffCnt = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_AddPreloadEffCnt { static constexpr ::std::uintptr_t rva = 0xF6D3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPreloadEffCnt"; using Fn = Fn_m_AddPreloadEffCnt; };
    ::System::Void m_AddPreloadEffCnt(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDPRELOADEFFCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDPRELOADEFFCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemovePreloadEffCnt = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RemovePreloadEffCnt { static constexpr ::std::uintptr_t rva = 0xF6D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemovePreloadEffCnt"; using Fn = Fn_m_RemovePreloadEffCnt; };
    ::System::Void m_RemovePreloadEffCnt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVEPRELOADEFFCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVEPRELOADEFFCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseTimeRewindEntityPreloadEff = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReleaseTimeRewindEntityPreloadEff { static constexpr ::std::uintptr_t rva = 0xF6D3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTimeRewindEntityPreloadEff"; using Fn = Fn_ReleaseTimeRewindEntityPreloadEff; };
    ::System::Void ReleaseTimeRewindEntityPreloadEff(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASETIMEREWINDENTITYPRELOADEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASETIMEREWINDENTITYPRELOADEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CacheBackwardEffSoAssetAsync = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_CacheBackwardEffSoAssetAsync { static constexpr ::std::uintptr_t rva = 0xF6D3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheBackwardEffSoAssetAsync"; using Fn = Fn_m_CacheBackwardEffSoAssetAsync; };
    ::System::Void m_CacheBackwardEffSoAssetAsync(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CACHEBACKWARDEFFSOASSETASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CACHEBACKWARDEFFSOASSETASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveCachedBackwardEffSo = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_RemoveCachedBackwardEffSo { static constexpr ::std::uintptr_t rva = 0xF6D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCachedBackwardEffSo"; using Fn = Fn_m_RemoveCachedBackwardEffSo; };
    ::System::Void m_RemoveCachedBackwardEffSo(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVECACHEDBACKWARDEFFSO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVECACHEDBACKWARDEFFSO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FireBackwardEffAsync = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*);
    struct Hook_FireBackwardEffAsync { static constexpr ::std::uintptr_t rva = 0xF6D4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireBackwardEffAsync"; using Fn = Fn_FireBackwardEffAsync; };
    ::System::Void FireBackwardEffAsync(::RPG::GameCore::GameEntity* a1, ::RPG::Client::TriggerEffectParams* a2, ::DBMDNNBIOAI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIREBACKWARDEFFASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIREBACKWARDEFFASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBackwardEffFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBackwardEffFinish { static constexpr ::std::uintptr_t rva = 0xF6D4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackwardEffFinish"; using Fn = Fn_SetBackwardEffFinish; };
    ::System::Void SetBackwardEffFinish(::RPG::GameCore::GameEntity* a1, ::DBMDNNBIOAI* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETBACKWARDEFFFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETBACKWARDEFFFINISH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetBackwardParticlesInfoSO = ::ParticleRecorder::BackwardParticlesInfoSO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetBackwardParticlesInfoSO { static constexpr ::std::uintptr_t rva = 0xF6D4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBackwardParticlesInfoSO"; using Fn = Fn_TryGetBackwardParticlesInfoSO; };
    ::ParticleRecorder::BackwardParticlesInfoSO* TryGetBackwardParticlesInfoSO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYGETBACKWARDPARTICLESINFOSO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ParticleRecorder::BackwardParticlesInfoSO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYGETBACKWARDPARTICLESINFOSO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickCachedAsset = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickCachedAsset { static constexpr ::std::uintptr_t rva = 0xF6D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCachedAsset"; using Fn = Fn_m_TickCachedAsset; };
    ::System::Collections::IEnumerator* m_TickCachedAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKCACHEDASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKCACHEDASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityTimelineTrackInfo = ::RPG::Client::EntityTimelineControlTrackInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityTimelineTrackInfo { static constexpr ::std::uintptr_t rva = 0xF6D48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityTimelineTrackInfo"; using Fn = Fn_GetEntityTimelineTrackInfo; };
    ::RPG::Client::EntityTimelineControlTrackInfo* GetEntityTimelineTrackInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETENTITYTIMELINETRACKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntityTimelineControlTrackInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETENTITYTIMELINETRACKINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadOverrideClipAsset = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadOverrideClipAsset { static constexpr ::std::uintptr_t rva = 0xF6D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOverrideClipAsset"; using Fn = Fn_LoadOverrideClipAsset; };
    ::UnityEngine::AnimationClip* LoadOverrideClipAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADOVERRIDECLIPASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADOVERRIDECLIPASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadSingleClipInfoAsset = ::RPG::Client::EntityTimelineControlNode* (*)(void*, ::System::UInt32, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_LoadSingleClipInfoAsset { static constexpr ::std::uintptr_t rva = 0xF6D4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSingleClipInfoAsset"; using Fn = Fn_LoadSingleClipInfoAsset; };
    ::RPG::Client::EntityTimelineControlNode* LoadSingleClipInfoAsset(::System::UInt32 a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADSINGLECLIPINFOASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntityTimelineControlNode* (*)(void*, ::System::UInt32, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADSINGLECLIPINFOASSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadTimeRewindEntityAnimEventConfigs = ::ODNPHLHNHMC* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadTimeRewindEntityAnimEventConfigs { static constexpr ::std::uintptr_t rva = 0xF6D5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTimeRewindEntityAnimEventConfigs"; using Fn = Fn_LoadTimeRewindEntityAnimEventConfigs; };
    ::ODNPHLHNHMC* LoadTimeRewindEntityAnimEventConfigs(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADTIMEREWINDENTITYANIMEVENTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODNPHLHNHMC* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_LOADTIMEREWINDENTITYANIMEVENTCONFIGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeRewindViewMat = ::UnityEngine::Material* (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_GetTimeRewindViewMat { static constexpr ::std::uintptr_t rva = 0xF6D5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRewindViewMat"; using Fn = Fn_GetTimeRewindViewMat; };
    ::UnityEngine::Material* GetTimeRewindViewMat(::RPG::GameCore::TimeRewindView a1, ::RPG::GameCore::EraStateType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETTIMEREWINDVIEWMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::GameCore::TimeRewindView, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETTIMEREWINDVIEWMAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseAllAssets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseAllAssets { static constexpr ::std::uintptr_t rva = 0xF6D63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseAllAssets"; using Fn = Fn_m_ReleaseAllAssets; };
    ::System::Void m_ReleaseAllAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASEALLASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_RELEASEALLASSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryControlTimeRewindEntityByTask = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryControlTimeRewindEntityByTask { static constexpr ::std::uintptr_t rva = 0xF6D7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryControlTimeRewindEntityByTask"; using Fn = Fn_TryControlTimeRewindEntityByTask; };
    ::System::Void TryControlTimeRewindEntityByTask(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYCONTROLTIMEREWINDENTITYBYTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYCONTROLTIMEREWINDENTITYBYTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitExternalSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExternalSystem { static constexpr ::std::uintptr_t rva = 0xF6D78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExternalSystem"; using Fn = Fn_m_InitExternalSystem; };
    ::System::Void m_InitExternalSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITEXTERNALSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITEXTERNALSYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitExternalSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitExternalSystem { static constexpr ::std::uintptr_t rva = 0xF6D7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitExternalSystem"; using Fn = Fn_m_UnInitExternalSystem; };
    ::System::Void m_UnInitExternalSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNINITEXTERNALSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNINITEXTERNALSYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQteCatchGhostStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQteCatchGhostStart { static constexpr ::std::uintptr_t rva = 0xF6D7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQteCatchGhostStart"; using Fn = Fn_m_OnQteCatchGhostStart; };
    ::System::Void m_OnQteCatchGhostStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQteCatchGhostEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQteCatchGhostEnd { static constexpr ::std::uintptr_t rva = 0xF6D7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQteCatchGhostEnd"; using Fn = Fn_m_OnQteCatchGhostEnd; };
    ::System::Void m_OnQteCatchGhostEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONQTECATCHGHOSTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowFakeAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowFakeAvatar { static constexpr ::std::uintptr_t rva = 0xF6D7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowFakeAvatar"; using Fn = Fn_m_OnShowFakeAvatar; };
    ::System::Void m_OnShowFakeAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowRealAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowRealAvatar { static constexpr ::std::uintptr_t rva = 0xF6D8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowRealAvatar"; using Fn = Fn_m_OnShowRealAvatar; };
    ::System::Void m_OnShowRealAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWREALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONSHOWREALAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickLoopRewindUIAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickLoopRewindUIAudio { static constexpr ::std::uintptr_t rva = 0xF6D80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickLoopRewindUIAudio"; using Fn = Fn_m_TickLoopRewindUIAudio; };
    ::System::Void m_TickLoopRewindUIAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKLOOPREWINDUIAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKLOOPREWINDUIAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenMobilePhone = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOpenMobilePhone { static constexpr ::std::uintptr_t rva = 0xF6D8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenMobilePhone"; using Fn = Fn_m_OnOpenMobilePhone; };
    ::System::Void m_OnOpenMobilePhone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONOPENMOBILEPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONOPENMOBILEPHONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartTimeRewindRecreateWorldPage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartTimeRewindRecreateWorldPage { static constexpr ::std::uintptr_t rva = 0xF6D84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeRewindRecreateWorldPage"; using Fn = Fn_StartTimeRewindRecreateWorldPage; };
    ::System::Void StartTimeRewindRecreateWorldPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDRECREATEWORLDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDRECREATEWORLDPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseTimeRewindRecreateWorldPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseTimeRewindRecreateWorldPage { static constexpr ::std::uintptr_t rva = 0xF6D85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseTimeRewindRecreateWorldPage"; using Fn = Fn_CloseTimeRewindRecreateWorldPage; };
    ::System::Void CloseTimeRewindRecreateWorldPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CLOSETIMEREWINDRECREATEWORLDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CLOSETIMEREWINDRECREATEWORLDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTimeRewindPerformance = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartTimeRewindPerformance { static constexpr ::std::uintptr_t rva = 0xF6D8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeRewindPerformance"; using Fn = Fn_StartTimeRewindPerformance; };
    ::System::Void StartTimeRewindPerformance(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartTimeRewindSnapPerformance = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartTimeRewindSnapPerformance { static constexpr ::std::uintptr_t rva = 0xF6D8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeRewindSnapPerformance"; using Fn = Fn_StartTimeRewindSnapPerformance; };
    ::System::Void StartTimeRewindSnapPerformance(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::RPG::GameCore::OpenTimeRewindSnapPageParam* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDSNAPPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDSNAPPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExitTimeRewindPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitTimeRewindPerformance { static constexpr ::std::uintptr_t rva = 0xF6D8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitTimeRewindPerformance"; using Fn = Fn_ExitTimeRewindPerformance; };
    ::System::Void ExitTimeRewindPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITTIMEREWINDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITTIMEREWINDPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartTimeRewindPerformance = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartTimeRewindPerformance { static constexpr ::std::uintptr_t rva = 0xF6D86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartTimeRewindPerformance"; using Fn = Fn_m_StartTimeRewindPerformance; };
    ::System::Boolean m_StartTimeRewindPerformance(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTTIMEREWINDPERFORMANCE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShowPerformancePage = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_m_ShowPerformancePage { static constexpr ::std::uintptr_t rva = 0xF6D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPerformancePage"; using Fn = Fn_m_ShowPerformancePage; };
    ::System::Void m_ShowPerformancePage(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWPERFORMANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWPERFORMANCEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowSnapPerformancePage = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, const ::MethodInfo*);
    struct Hook_m_ShowSnapPerformancePage { static constexpr ::std::uintptr_t rva = 0xF6D8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowSnapPerformancePage"; using Fn = Fn_m_ShowSnapPerformancePage; };
    ::System::Void m_ShowSnapPerformancePage(::RPG::GameCore::EntityTimeRewindComponent* a1, ::RPG::GameCore::OpenTimeRewindSnapPageParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWSNAPPERFORMANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SHOWSNAPPERFORMANCEPAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickPerformanceControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPerformanceControl { static constexpr ::std::uintptr_t rva = 0xF6D92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPerformanceControl"; using Fn = Fn_m_TickPerformanceControl; };
    ::System::Void m_TickPerformanceControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPERFORMANCECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPERFORMANCECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeTimeRewindPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeTimeRewindPerformance { static constexpr ::std::uintptr_t rva = 0xF6D90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeTimeRewindPerformance"; using Fn = Fn_m_DisposeTimeRewindPerformance; };
    ::System::Void m_DisposeTimeRewindPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSETIMEREWINDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSETIMEREWINDPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeRewindPerformancePageEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTimeRewindPerformancePageEnter { static constexpr ::std::uintptr_t rva = 0xF6D93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeRewindPerformancePageEnter"; using Fn = Fn_m_OnTimeRewindPerformancePageEnter; };
    ::System::Void m_OnTimeRewindPerformancePageEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDPERFORMANCEPAGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDPERFORMANCEPAGEENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TimeRewindPerformanceBtnPressDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TimeRewindPerformanceBtnPressDown { static constexpr ::std::uintptr_t rva = 0xF6D9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TimeRewindPerformanceBtnPressDown"; using Fn = Fn_m_TimeRewindPerformanceBtnPressDown; };
    ::System::Void m_TimeRewindPerformanceBtnPressDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNPRESSDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNPRESSDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TimeRewindPerformanceBtnRelease = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TimeRewindPerformanceBtnRelease { static constexpr ::std::uintptr_t rva = 0xF6D94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TimeRewindPerformanceBtnRelease"; using Fn = Fn_m_TimeRewindPerformanceBtnRelease; };
    ::System::Void m_TimeRewindPerformanceBtnRelease(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDPERFORMANCEBTNRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPerformanceRewindComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPerformanceRewindComplete { static constexpr ::std::uintptr_t rva = 0xF6D9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPerformanceRewindComplete"; using Fn = Fn_m_OnPerformanceRewindComplete; };
    ::System::Void m_OnPerformanceRewindComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONPERFORMANCEREWINDCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONPERFORMANCEREWINDCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimelineEntityEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnTimelineEntityEvent { static constexpr ::std::uintptr_t rva = 0xF6D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimelineEntityEvent"; using Fn = Fn_m_OnTimelineEntityEvent; };
    ::System::Void m_OnTimelineEntityEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMELINEENTITYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMELINEENTITYEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockPerformanceTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockPerformanceTarget { static constexpr ::std::uintptr_t rva = 0xF6D9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockPerformanceTarget"; using Fn = Fn_get_LockPerformanceTarget; };
    ::System::Boolean get_LockPerformanceTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_LOCKPERFORMANCETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_LOCKPERFORMANCETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InPerformanceMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPerformanceMode { static constexpr ::std::uintptr_t rva = 0xF6D9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPerformanceMode"; using Fn = Fn_get_InPerformanceMode; };
    ::System::Boolean get_InPerformanceMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INPERFORMANCEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INPERFORMANCEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryFinishQuest = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryFinishQuest { static constexpr ::std::uintptr_t rva = 0xF6D9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFinishQuest"; using Fn = Fn_TryFinishQuest; };
    ::System::Void TryFinishQuest(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYFINISHQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYFINISHQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitQuest { static constexpr ::std::uintptr_t rva = 0xF6D9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitQuest"; using Fn = Fn_m_InitQuest; };
    ::System::Void m_InitQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INITQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6DA040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnGroupLoadEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGroupLoadEnd { static constexpr ::std::uintptr_t rva = 0xF6DA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupLoadEnd"; using Fn = Fn_m_OnGroupLoadEnd; };
    ::System::Void m_OnGroupLoadEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONGROUPLOADEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONGROUPLOADEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterTopOfPriority = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterTopOfPriority { static constexpr ::std::uintptr_t rva = 0xF6DA790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnterTopOfPriority"; using Fn = Fn_OnEnterTopOfPriority; };
    ::System::Void OnEnterTopOfPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONENTERTOPOFPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONENTERTOPOFPRIORITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterTopOfPriority() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLeaveTopOfPriority = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeaveTopOfPriority { static constexpr ::std::uintptr_t rva = 0xF6DA7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnLeaveTopOfPriority"; using Fn = Fn_OnLeaveTopOfPriority; };
    ::System::Void OnLeaveTopOfPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONLEAVETOPOFPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONLEAVETOPOFPRIORITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLeaveTopOfPriority() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetCompetitivePriority = ::RPG::Client::CompetitiveGamePlaySystemPriority (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompetitivePriority { static constexpr ::std::uintptr_t rva = 0xF6DA830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetCompetitivePriority"; using Fn = Fn_GetCompetitivePriority; };
    ::RPG::Client::CompetitiveGamePlaySystemPriority GetCompetitivePriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETCOMPETITIVEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompetitiveGamePlaySystemPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GETCOMPETITIVEPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CompetitiveGamePlaySystemPriority CallVirtual_GetCompetitivePriority() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CompetitiveGamePlaySystemPriority>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF6DA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTimeRewindControlSwitcher = ::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*);
    struct Hook_RegisterTimeRewindControlSwitcher { static constexpr ::std::uintptr_t rva = 0xF6DAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTimeRewindControlSwitcher"; using Fn = Fn_RegisterTimeRewindControlSwitcher; };
    ::System::Void RegisterTimeRewindControlSwitcher(::FNLEMEHLPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERTIMEREWINDCONTROLSWITCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERTIMEREWINDCONTROLSWITCHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterTimeRewindControlSwitcher = ::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*);
    struct Hook_UnRegisterTimeRewindControlSwitcher { static constexpr ::std::uintptr_t rva = 0xF6DB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterTimeRewindControlSwitcher"; using Fn = Fn_UnRegisterTimeRewindControlSwitcher; };
    ::System::Void UnRegisterTimeRewindControlSwitcher(::FNLEMEHLPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNREGISTERTIMEREWINDCONTROLSWITCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_UNREGISTERTIMEREWINDCONTROLSWITCHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUnselectCurrentTarget = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_TryUnselectCurrentTarget { static constexpr ::std::uintptr_t rva = 0xF6DB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnselectCurrentTarget"; using Fn = Fn_TryUnselectCurrentTarget; };
    ::System::Void TryUnselectCurrentTarget(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNSELECTCURRENTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNSELECTCURRENTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DectiveTimeRewindManager = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TimeRewindControlManagerActiveReason, const ::MethodInfo*);
    struct Hook_DectiveTimeRewindManager { static constexpr ::std::uintptr_t rva = 0xF6D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DectiveTimeRewindManager"; using Fn = Fn_DectiveTimeRewindManager; };
    ::System::Void DectiveTimeRewindManager(::System::Boolean a1, ::RPG::Client::TimeRewindControlManagerActiveReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECTIVETIMEREWINDMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TimeRewindControlManagerActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECTIVETIMEREWINDMANAGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsHitPlayerSeqExecution = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHitPlayerSeqExecution { static constexpr ::std::uintptr_t rva = 0xF6DB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHitPlayerSeqExecution"; using Fn = Fn_IsHitPlayerSeqExecution; };
    ::System::Boolean IsHitPlayerSeqExecution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ISHITPLAYERSEQEXECUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ISHITPLAYERSEQEXECUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TimeRewindEntityHitPlayerSeq = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TimeRewindEntityHitPlayerSeq { static constexpr ::std::uintptr_t rva = 0xF6DB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeRewindEntityHitPlayerSeq"; using Fn = Fn_TimeRewindEntityHitPlayerSeq; };
    ::System::Void TimeRewindEntityHitPlayerSeq(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYHITPLAYERSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYHITPLAYERSEQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimeRewindEntityOnHitPlayer = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TimeRewindEntityOnHitPlayer { static constexpr ::std::uintptr_t rva = 0xF6DB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeRewindEntityOnHitPlayer"; using Fn = Fn_TimeRewindEntityOnHitPlayer; };
    ::System::Void TimeRewindEntityOnHitPlayer(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYONHITPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYONHITPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTimelineObject = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveTimelineObject { static constexpr ::std::uintptr_t rva = 0xF6DB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTimelineObject"; using Fn = Fn_RemoveTimelineObject; };
    ::System::Void RemoveTimelineObject(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVETIMELINEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REMOVETIMELINEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTimelineObject = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_AddTimelineObject { static constexpr ::std::uintptr_t rva = 0xF6DBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTimelineObject"; using Fn = Fn_AddTimelineObject; };
    ::System::Void AddTimelineObject(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDTIMELINEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDTIMELINEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterBindChildTimeRewindEntity = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::BindTimeRewindMultiControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterBindChildTimeRewindEntity { static constexpr ::std::uintptr_t rva = 0xF6DC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindChildTimeRewindEntity"; using Fn = Fn_RegisterBindChildTimeRewindEntity; };
    ::System::Void RegisterBindChildTimeRewindEntity(::RPG::GameCore::EntityTimeRewindComponent* a1, ::Il2CppArray<::System::UInt32>* a2, ::RPG::GameCore::BindTimeRewindMultiControlType a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERBINDCHILDTIMEREWINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::BindTimeRewindMultiControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REGISTERBINDCHILDTIMEREWINDENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_TryUnregisterBindChildTimeRewindEntity = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_m_TryUnregisterBindChildTimeRewindEntity { static constexpr ::std::uintptr_t rva = 0xF6DB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUnregisterBindChildTimeRewindEntity"; using Fn = Fn_m_TryUnregisterBindChildTimeRewindEntity; };
    ::System::Void m_TryUnregisterBindChildTimeRewindEntity(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNREGISTERBINDCHILDTIMEREWINDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYUNREGISTERBINDCHILDTIMEREWINDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAttachSwitcherOpenEffOnPlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAttachSwitcherOpenEffOnPlayer { static constexpr ::std::uintptr_t rva = 0xF6DC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAttachSwitcherOpenEffOnPlayer"; using Fn = Fn_TryAttachSwitcherOpenEffOnPlayer; };
    ::System::Void TryAttachSwitcherOpenEffOnPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYATTACHSWITCHEROPENEFFONPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYATTACHSWITCHEROPENEFFONPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRemoveSwitcherOpenEffOnPlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRemoveSwitcherOpenEffOnPlayer { static constexpr ::std::uintptr_t rva = 0xF6DC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveSwitcherOpenEffOnPlayer"; using Fn = Fn_TryRemoveSwitcherOpenEffOnPlayer; };
    ::System::Void TryRemoveSwitcherOpenEffOnPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYREMOVESWITCHEROPENEFFONPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYREMOVESWITCHEROPENEFFONPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcTimeRewindTargetSelectable = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_CalcTimeRewindTargetSelectable { static constexpr ::std::uintptr_t rva = 0xF6DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcTimeRewindTargetSelectable"; using Fn = Fn_CalcTimeRewindTargetSelectable; };
    ::System::Boolean CalcTimeRewindTargetSelectable(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CALCTIMEREWINDTARGETSELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CALCTIMEREWINDTARGETSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalOverrideSpecialControlMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGlobalOverrideSpecialControlMode { static constexpr ::std::uintptr_t rva = 0xF6DC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalOverrideSpecialControlMode"; using Fn = Fn_SetGlobalOverrideSpecialControlMode; };
    ::System::Void SetGlobalOverrideSpecialControlMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALOVERRIDESPECIALCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALOVERRIDESPECIALCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExecuteHitPlayerSeq = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ExecuteHitPlayerSeq { static constexpr ::std::uintptr_t rva = 0xF6DB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteHitPlayerSeq"; using Fn = Fn_m_ExecuteHitPlayerSeq; };
    ::System::Void m_ExecuteHitPlayerSeq(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXECUTEHITPLAYERSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXECUTEHITPLAYERSEQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoInit { static constexpr ::std::uintptr_t rva = 0xF6DBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoInit"; using Fn = Fn_m_DoInit; };
    ::System::Void m_DoInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DOINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DOINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableSwitchCameraControlMode = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_EnableSwitchCameraControlMode { static constexpr ::std::uintptr_t rva = 0xF6DC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableSwitchCameraControlMode"; using Fn = Fn_m_EnableSwitchCameraControlMode; };
    ::System::Void m_EnableSwitchCameraControlMode(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLESWITCHCAMERACONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLESWITCHCAMERACONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisableControlLookAtMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DisableControlLookAtMode { static constexpr ::std::uintptr_t rva = 0xF6DCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableControlLookAtMode"; using Fn = Fn_m_DisableControlLookAtMode; };
    ::System::Void m_DisableControlLookAtMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISABLECONTROLLOOKATMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DISABLECONTROLLOOKATMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnableControlLookAtMode = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_EnableControlLookAtMode { static constexpr ::std::uintptr_t rva = 0xF6DC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableControlLookAtMode"; using Fn = Fn_m_EnableControlLookAtMode; };
    ::System::Void m_EnableControlLookAtMode(::UnityEngine::Transform* a1, ::RPG::MVector3 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLECONTROLLOOKATMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ENABLECONTROLLOOKATMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_StartControlTimelineEntity = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_m_StartControlTimelineEntity { static constexpr ::std::uintptr_t rva = 0xF6D7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartControlTimelineEntity"; using Fn = Fn_m_StartControlTimelineEntity; };
    ::System::Void m_StartControlTimelineEntity(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTCONTROLTIMELINEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_STARTCONTROLTIMELINEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FireStartControlModeEff = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindEntityControlType, const ::MethodInfo*);
    struct Hook_m_FireStartControlModeEff { static constexpr ::std::uintptr_t rva = 0xF6DCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireStartControlModeEff"; using Fn = Fn_m_FireStartControlModeEff; };
    ::System::Void m_FireStartControlModeEff(::RPG::GameCore::TimeRewindEntityControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIRESTARTCONTROLMODEEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindEntityControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_FIRESTARTCONTROLMODEEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickPlayerSteer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPlayerSteer { static constexpr ::std::uintptr_t rva = 0xF6DABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPlayerSteer"; using Fn = Fn_m_TickPlayerSteer; };
    ::System::Void m_TickPlayerSteer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPLAYERSTEER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKPLAYERSTEER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitControlMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExitControlMode { static constexpr ::std::uintptr_t rva = 0xF6DB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitControlMode"; using Fn = Fn_ExitControlMode; };
    ::System::Void ExitControlMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickExitControl = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickExitControl { static constexpr ::std::uintptr_t rva = 0xF6DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickExitControl"; using Fn = Fn_m_TickExitControl; };
    ::System::Void m_TickExitControl(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKEXITCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKEXITCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExitControlModeStep1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitControlModeStep1 { static constexpr ::std::uintptr_t rva = 0xF6DD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitControlModeStep1"; using Fn = Fn_m_ExitControlModeStep1; };
    ::System::Void m_ExitControlModeStep1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitControlModeStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitControlModeStep2 { static constexpr ::std::uintptr_t rva = 0xF6DD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitControlModeStep2"; using Fn = Fn_m_ExitControlModeStep2; };
    ::System::Void m_ExitControlModeStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_EXITCONTROLMODESTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncreaseInControlCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncreaseInControlCount { static constexpr ::std::uintptr_t rva = 0xF6DD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseInControlCount"; using Fn = Fn_IncreaseInControlCount; };
    ::System::Void IncreaseInControlCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INCREASEINCONTROLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_INCREASEINCONTROLCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecreaseInControlCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecreaseInControlCount { static constexpr ::std::uintptr_t rva = 0xF6DD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecreaseInControlCount"; using Fn = Fn_DecreaseInControlCount; };
    ::System::Void DecreaseInControlCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECREASEINCONTROLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_DECREASEINCONTROLCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRewindBtnCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddRewindBtnCD { static constexpr ::std::uintptr_t rva = 0xF6DD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRewindBtnCD"; using Fn = Fn_AddRewindBtnCD; };
    ::System::Void AddRewindBtnCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDREWINDBTNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ADDREWINDBTNCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickBtnCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickBtnCD { static constexpr ::std::uintptr_t rva = 0xF6DAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickBtnCD"; using Fn = Fn_m_TickBtnCD; };
    ::System::Void m_TickBtnCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKBTNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TICKBTNCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BtnInCD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_BtnInCD { static constexpr ::std::uintptr_t rva = 0xF6DD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BtnInCD"; using Fn = Fn_m_BtnInCD; };
    ::System::Boolean m_BtnInCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_BTNINCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_BTNINCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSpecialControlModeBallEffState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshSpecialControlModeBallEffState { static constexpr ::std::uintptr_t rva = 0xF6DC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSpecialControlModeBallEffState"; using Fn = Fn_m_RefreshSpecialControlModeBallEffState; };
    ::System::Void m_RefreshSpecialControlModeBallEffState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHSPECIALCONTROLMODEBALLEFFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHSPECIALCONTROLMODEBALLEFFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPlayerLockTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RefreshPlayerLockTarget { static constexpr ::std::uintptr_t rva = 0xF6D8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPlayerLockTarget"; using Fn = Fn_m_RefreshPlayerLockTarget; };
    ::System::Void m_RefreshPlayerLockTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPLAYERLOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_REFRESHPLAYERLOCKTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableTimeRewindSelect = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidSelectTimeRewindReason, const ::MethodInfo*);
    struct Hook_SetEnableTimeRewindSelect { static constexpr ::std::uintptr_t rva = 0xF6DD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableTimeRewindSelect"; using Fn = Fn_SetEnableTimeRewindSelect; };
    ::System::Void SetEnableTimeRewindSelect(::System::Boolean a1, ::RPG::GameCore::ForbidSelectTimeRewindReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETENABLETIMEREWINDSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidSelectTimeRewindReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETENABLETIMEREWINDSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayerIgnoreTimeRewindHit = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PlayerIgnoreTimeRewindHitReason, const ::MethodInfo*);
    struct Hook_SetPlayerIgnoreTimeRewindHit { static constexpr ::std::uintptr_t rva = 0xF6DDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerIgnoreTimeRewindHit"; using Fn = Fn_SetPlayerIgnoreTimeRewindHit; };
    ::System::Void SetPlayerIgnoreTimeRewindHit(::System::Boolean a1, ::RPG::Client::PlayerIgnoreTimeRewindHitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETPLAYERIGNORETIMEREWINDHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PlayerIgnoreTimeRewindHitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETPLAYERIGNORETIMEREWINDHIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalUnselectable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TimeRewindGlobalUnselectableReason, const ::MethodInfo*);
    struct Hook_SetGlobalUnselectable { static constexpr ::std::uintptr_t rva = 0xF6D7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUnselectable"; using Fn = Fn_SetGlobalUnselectable; };
    ::System::Void SetGlobalUnselectable(::System::Boolean a1, ::RPG::Client::TimeRewindGlobalUnselectableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALUNSELECTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TimeRewindGlobalUnselectableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_SETGLOBALUNSELECTABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTimeRewindEntityControlOverTime = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_OnTimeRewindEntityControlOverTime { static constexpr ::std::uintptr_t rva = 0xF6DDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTimeRewindEntityControlOverTime"; using Fn = Fn_OnTimeRewindEntityControlOverTime; };
    ::System::Void OnTimeRewindEntityControlOverTime(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDENTITYCONTROLOVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDENTITYCONTROLOVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCanClickRewindButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCanClickRewindButton { static constexpr ::std::uintptr_t rva = 0xF6DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCanClickRewindButton"; using Fn = Fn_m_CheckCanClickRewindButton; };
    ::System::Boolean m_CheckCanClickRewindButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKCANCLICKREWINDBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKCANCLICKREWINDBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeRewindUIButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTimeRewindUIButtonClick { static constexpr ::std::uintptr_t rva = 0xF6DDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeRewindUIButtonClick"; using Fn = Fn_m_OnTimeRewindUIButtonClick; };
    ::System::Void m_OnTimeRewindUIButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckSpecialControlTypeCanControl = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*);
    struct Hook_m_CheckSpecialControlTypeCanControl { static constexpr ::std::uintptr_t rva = 0xF6DDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSpecialControlTypeCanControl"; using Fn = Fn_m_CheckSpecialControlTypeCanControl; };
    ::System::Boolean m_CheckSpecialControlTypeCanControl(::RPG::GameCore::EntityTimeRewindComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKSPECIALCONTROLTYPECANCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_CHECKSPECIALCONTROLTYPECANCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTimeRewindUIButtonPress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTimeRewindUIButtonPress { static constexpr ::std::uintptr_t rva = 0xF6DDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeRewindUIButtonPress"; using Fn = Fn_m_OnTimeRewindUIButtonPress; };
    ::System::Void m_OnTimeRewindUIButtonPress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTimeRewindUIButtonRelease = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTimeRewindUIButtonRelease { static constexpr ::std::uintptr_t rva = 0xF6DE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeRewindUIButtonRelease"; using Fn = Fn_m_OnTimeRewindUIButtonRelease; };
    ::System::Void m_OnTimeRewindUIButtonRelease(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_ONTIMEREWINDUIBUTTONRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryExitControlMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryExitControlMode { static constexpr ::std::uintptr_t rva = 0xF6D8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryExitControlMode"; using Fn = Fn_m_TryExitControlMode; };
    ::System::Void m_TryExitControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYEXITCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TRYEXITCONTROLMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeRewindComponents = ::Il2CppList<::RPG::GameCore::EntityTimeRewindComponent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeRewindComponents { static constexpr ::std::uintptr_t rva = 0xF6DE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeRewindComponents"; using Fn = Fn_get_TimeRewindComponents; };
    ::Il2CppList<::RPG::GameCore::EntityTimeRewindComponent*>* get_TimeRewindComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_TIMEREWINDCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EntityTimeRewindComponent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_TIMEREWINDCOMPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSelectTargetTimeRewindComponent = ::RPG::GameCore::EntityTimeRewindComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSelectTargetTimeRewindComponent { static constexpr ::std::uintptr_t rva = 0xF6DE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSelectTargetTimeRewindComponent"; using Fn = Fn_get_CurrentSelectTargetTimeRewindComponent; };
    ::RPG::GameCore::EntityTimeRewindComponent* get_CurrentSelectTargetTimeRewindComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_CURRENTSELECTTARGETTIMEREWINDCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityTimeRewindComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_CURRENTSELECTTARGETTIMEREWINDCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InControlMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InControlMode { static constexpr ::std::uintptr_t rva = 0xF6DE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InControlMode"; using Fn = Fn_get_InControlMode; };
    ::System::Boolean get_InControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INCONTROLMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_INCONTROLMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManagerActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManagerActive { static constexpr ::std::uintptr_t rva = 0xF6DB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManagerActive"; using Fn = Fn_get_ManagerActive; };
    ::System::Boolean get_ManagerActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_MANAGERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_MANAGERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreHitPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreHitPlayer { static constexpr ::std::uintptr_t rva = 0xF6DE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreHitPlayer"; using Fn = Fn_get_IgnoreHitPlayer; };
    ::System::Boolean get_IgnoreHitPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_IGNOREHITPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_GET_IGNOREHITPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindControlManager) == 0x180, "TimeRewindControlManager size mismatch");
static_assert(offsetof(TimeRewindControlManager, m_ToAsyncLoadBackwardSoAssets) == 0x10, "TimeRewindControlManager.m_ToAsyncLoadBackwardSoAssets offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindEntityPreloads) == 0x18, "TimeRewindControlManager.m_TimeRewindEntityPreloads offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_OnHitPlayerSeq) == 0x20, "TimeRewindControlManager.m_OnHitPlayerSeq offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_RewindEntityClips) == 0x28, "TimeRewindControlManager.m_RewindEntityClips offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_SwitchOpenAttachPlayerEff) == 0x30, "TimeRewindControlManager.m_SwitchOpenAttachPlayerEff offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_CurrentSelectTargetTimeRewindComponent) == 0x38, "TimeRewindControlManager.m_CurrentSelectTargetTimeRewindComponent offset mismatch");
static_assert(offsetof(TimeRewindControlManager, InteractSwitcherWhenOpen) == 0x40, "TimeRewindControlManager.InteractSwitcherWhenOpen offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindEntityPreloadEffItemPool) == 0x48, "TimeRewindControlManager.m_TimeRewindEntityPreloadEffItemPool offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_LoadBackwardSoAssets) == 0x50, "TimeRewindControlManager.m_LoadBackwardSoAssets offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindViewAttachMat) == 0x58, "TimeRewindControlManager.m_TimeRewindViewAttachMat offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_GamePlayAssetLoader) == 0x60, "TimeRewindControlManager.m_GamePlayAssetLoader offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PreloadEffInstCnt) == 0x68, "TimeRewindControlManager.m_PreloadEffInstCnt offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_LoopRewindSelectableTarget) == 0x70, "TimeRewindControlManager.m_LoopRewindSelectableTarget offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PerformanceFinishCallback) == 0x78, "TimeRewindControlManager.m_PerformanceFinishCallback offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindViewAttachMatAsset) == 0x80, "TimeRewindControlManager.m_TimeRewindViewAttachMatAsset offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_Phase) == 0x88, "TimeRewindControlManager.m_Phase offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_MultiControllerRegisterInfos) == 0x90, "TimeRewindControlManager.m_MultiControllerRegisterInfos offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_SwitchOpenAttachPlayerBallEff) == 0x98, "TimeRewindControlManager.m_SwitchOpenAttachPlayerBallEff offset mismatch");
static_assert(offsetof(TimeRewindControlManager, TimeRewindFailToast) == 0xA0, "TimeRewindControlManager.TimeRewindFailToast offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_CurrentSelectTarget) == 0xA8, "TimeRewindControlManager.m_CurrentSelectTarget offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindEntityPreloadPool) == 0xB0, "TimeRewindControlManager.m_TimeRewindEntityPreloadPool offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindLockTarget) == 0xB8, "TimeRewindControlManager.m_TimeRewindLockTarget offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_FrameAssetAsyncLoadCoroutine) == 0xC0, "TimeRewindControlManager.m_FrameAssetAsyncLoadCoroutine offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindEffBackwardSOAssetInfoPool) == 0xC8, "TimeRewindControlManager.m_TimeRewindEffBackwardSOAssetInfoPool offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_RewindEntityClipInfos) == 0xD0, "TimeRewindControlManager.m_RewindEntityClipInfos offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TrackInfoDict) == 0xD8, "TimeRewindControlManager.m_TrackInfoDict offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_AllTimeRewindComponents) == 0xE0, "TimeRewindControlManager.m_AllTimeRewindComponents offset mismatch");
static_assert(offsetof(TimeRewindControlManager, TimeRewindHitPlayerWhenRewindToast) == 0xE8, "TimeRewindControlManager.TimeRewindHitPlayerWhenRewindToast offset mismatch");
static_assert(offsetof(TimeRewindControlManager, TimeRewindEntityStrikeToast) == 0xF0, "TimeRewindControlManager.TimeRewindEntityStrikeToast offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_AttachPlayerEffs) == 0xF8, "TimeRewindControlManager.m_AttachPlayerEffs offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PerformanceTargetTimeRewindComponent) == 0x100, "TimeRewindControlManager.m_PerformanceTargetTimeRewindComponent offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_RecreateWorldPageController) == 0x108, "TimeRewindControlManager.m_RecreateWorldPageController offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PerformancePageController) == 0x110, "TimeRewindControlManager.m_PerformancePageController offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_ToFinishQuestIDs) == 0x118, "TimeRewindControlManager.m_ToFinishQuestIDs offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindControlSwitcherComponents) == 0x120, "TimeRewindControlManager.m_TimeRewindControlSwitcherComponents offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindAnimConfigs) == 0x128, "TimeRewindControlManager.m_TimeRewindAnimConfigs offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_SwitchAttachPlayerEffCount) == 0x130, "TimeRewindControlManager.m_SwitchAttachPlayerEffCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindOverTimeToastLastTime) == 0x134, "TimeRewindControlManager.m_TimeRewindOverTimeToastLastTime offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_GlobalSelectableCount) == 0x138, "TimeRewindControlManager.m_GlobalSelectableCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_LockPerformanceTarget) == 0x13C, "TimeRewindControlManager.m_LockPerformanceTarget offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_InPerformanceMode) == 0x13D, "TimeRewindControlManager.m_InPerformanceMode offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_Inited) == 0x13E, "TimeRewindControlManager.m_Inited offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_LastOvertimeRuntimeID) == 0x140, "TimeRewindControlManager.m_LastOvertimeRuntimeID offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindInControlCount) == 0x144, "TimeRewindControlManager.m_TimeRewindInControlCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PlayerTurnToForward) == 0x148, "TimeRewindControlManager.m_PlayerTurnToForward offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_ContinuousTimeout) == 0x154, "TimeRewindControlManager.m_ContinuousTimeout offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_InControlMode) == 0x158, "TimeRewindControlManager.m_InControlMode offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_HasLoopRewindUI) == 0x159, "TimeRewindControlManager.m_HasLoopRewindUI offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_SpecialControlTypeBallEffControlParam) == 0x15C, "TimeRewindControlManager.m_SpecialControlTypeBallEffControlParam offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_ManagerDeactiveReason) == 0x160, "TimeRewindControlManager.m_ManagerDeactiveReason offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_IgnoreHitPlayerCount) == 0x164, "TimeRewindControlManager.m_IgnoreHitPlayerCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_BtnCD) == 0x168, "TimeRewindControlManager.m_BtnCD offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindCompletePerformTimer) == 0x16C, "TimeRewindControlManager.m_TimeRewindCompletePerformTimer offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_ExitControlModeStep) == 0x170, "TimeRewindControlManager.m_ExitControlModeStep offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_TimeRewindDisableSelectCount) == 0x174, "TimeRewindControlManager.m_TimeRewindDisableSelectCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_GlobalOverrideSpecialControlMode) == 0x178, "TimeRewindControlManager.m_GlobalOverrideSpecialControlMode offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_GamePlayBtnEnable) == 0x179, "TimeRewindControlManager.m_GamePlayBtnEnable offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_IsCachedAssetAsyncLoading) == 0x17A, "TimeRewindControlManager.m_IsCachedAssetAsyncLoading offset mismatch");
static_assert(offsetof(TimeRewindControlManager, m_PerformancePageEnter) == 0x17B, "TimeRewindControlManager.m_PerformancePageEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
