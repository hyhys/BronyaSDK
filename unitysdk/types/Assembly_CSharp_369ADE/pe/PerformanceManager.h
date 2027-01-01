#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_PERFORMANCEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA8050)
#define RPG_CLIENT_PERFORMANCEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEAEB50)
#define RPG_CLIENT_PERFORMANCEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEA9050)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xEEA9E40)
#define RPG_CLIENT_PERFORMANCEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEEAA4B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEEAA650)
#define RPG_CLIENT_PERFORMANCEMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET UNITYSDK_OFFSET(0xEEAA6B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_NEEDSHOWTALKUI_OFFSET UNITYSDK_OFFSET(0xEEAA760)
#define RPG_CLIENT_PERFORMANCEMANAGER_CACHEDATA_OFFSET UNITYSDK_OFFSET(0xEEAA7B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ENTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAAB20)
#define RPG_CLIENT_PERFORMANCEMANAGER_EXITPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAB0B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATESTART_OFFSET UNITYSDK_OFFSET(0xEEAAF70)
#define RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATEEND_OFFSET UNITYSDK_OFFSET(0xEEAB3D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYTRIGGERTASK_OFFSET UNITYSDK_OFFSET(0xEEAB5D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYINITIALIZETASK_OFFSET UNITYSDK_OFFSET(0xEEABBC0)
#define RPG_CLIENT_PERFORMANCEMANAGER_REMOVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEABFF0)
#define RPG_CLIENT_PERFORMANCEMANAGER_BLOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAC3D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ENTERGACHA_OFFSET UNITYSDK_OFFSET(0xEEAC440)
#define RPG_CLIENT_PERFORMANCEMANAGER_EXITGACHA_OFFSET UNITYSDK_OFFSET(0xEEAC490)
#define RPG_CLIENT_PERFORMANCEMANAGER_SETSIMPLETALKTARGETBEHAVIORMANAGERENABLE_OFFSET UNITYSDK_OFFSET(0xEEAC500)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC590)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECAMERAMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC5E0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECRPCAMERAMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC630)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTREAMINGMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC670)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCENULLREGIONMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC6B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECOLORGRADINGMASKMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC6F0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHADOWMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC740)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTENCILMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC790)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEADVENTITYVISIBLEMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC7D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETSKIPPACKMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC810)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPAGETRANSITIONSYSTEM_OFFSET UNITYSDK_OFFSET(0xEEAC860)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETSTORYPLAYERSWITCHER_OFFSET UNITYSDK_OFFSET(0xEEAC8B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETDEBATEMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC8F0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETCONVINCEMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC940)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETCHARACTERSTORYLIGHTMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC990)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHIFTMANAGER_OFFSET UNITYSDK_OFFSET(0xEEAC9E0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCELOADER_OFFSET UNITYSDK_OFFSET(0xEEACA20)
#define RPG_CLIENT_PERFORMANCEMANAGER_POSTAUDIOINCURRENTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEACA70)
#define RPG_CLIENT_PERFORMANCEMANAGER_MUTESTAGEPROPFORSTORY_OFFSET UNITYSDK_OFFSET(0xEEACAD0)
#define RPG_CLIENT_PERFORMANCEMANAGER_PRELOADCUTSCENE_OFFSET UNITYSDK_OFFSET(0xEEACB60)
#define RPG_CLIENT_PERFORMANCEMANAGER_RELEASECUTSCENEPRELOAD_OFFSET UNITYSDK_OFFSET(0xEEACC20)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONPLAYSIMPLETALKBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xEEACC90)
#define RPG_CLIENT_PERFORMANCEMANAGER_ADDTIMELINEID_OFFSET UNITYSDK_OFFSET(0xEEACE30)
#define RPG_CLIENT_PERFORMANCEMANAGER_REMOVETIMELINEID_OFFSET UNITYSDK_OFFSET(0xEEACEA0)
#define RPG_CLIENT_PERFORMANCEMANAGER_STOPPLAYINGTIMELINE_OFFSET UNITYSDK_OFFSET(0xEEAB470)
#define RPG_CLIENT_PERFORMANCEMANAGER_RESETTIMELINEID_OFFSET UNITYSDK_OFFSET(0xEEAB010)
#define RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_LOCK_OFFSET UNITYSDK_OFFSET(0xEEACF00)
#define RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xEEAD2B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_OPENSPECIALVISION_OFFSET UNITYSDK_OFFSET(0xEEAD520)
#define RPG_CLIENT_PERFORMANCEMANAGER_CLOSESPECIALVISION_OFFSET UNITYSDK_OFFSET(0xEEAD6B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONSTART_OFFSET UNITYSDK_OFFSET(0xEEAD740)
#define RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONEND_OFFSET UNITYSDK_OFFSET(0xEEAD7D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_USENEWSKIP_OFFSET UNITYSDK_OFFSET(0xEEAD8E0)
#define RPG_CLIENT_PERFORMANCEMANAGER_CACHENEWPERFORMANCESKIP_OFFSET UNITYSDK_OFFSET(0xEEA8A90)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETBUBBLENOTIFYPARAM_OFFSET UNITYSDK_OFFSET(0xEEAD950)
#define RPG_CLIENT_PERFORMANCEMANAGER_REGIST_OFFSET UNITYSDK_OFFSET(0xEEA8B00)
#define RPG_CLIENT_PERFORMANCEMANAGER_UNREGIST_OFFSET UNITYSDK_OFFSET(0xEEA9850)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONPRELOADCUTSCENE_OFFSET UNITYSDK_OFFSET(0xEEADB90)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSHOWTALKUIFINISH_OFFSET UNITYSDK_OFFSET(0xEEADC20)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xEEADD70)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYHIDEALLDSACTORSEXCEPTINLIST_OFFSET UNITYSDK_OFFSET(0xEEADDD0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEDYNAMICLOADCHARACTER_OFFSET UNITYSDK_OFFSET(0xEEADE30)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEACTORSFOLLOWPLATFORMMOVE_OFFSET UNITYSDK_OFFSET(0xEEADE90)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEEXTENDENDBLACK_OFFSET UNITYSDK_OFFSET(0xEEADEF0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEENDTEXT_OFFSET UNITYSDK_OFFSET(0xEEADF50)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCRACK_OFFSET UNITYSDK_OFFSET(0xEEADFB0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDSCREENCUT_OFFSET UNITYSDK_OFFSET(0xEEAE010)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCUSTOMSRCTRF_OFFSET UNITYSDK_OFFSET(0xEEAE070)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERCOLOR_OFFSET UNITYSDK_OFFSET(0xEEAE0D0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERTYPE_OFFSET UNITYSDK_OFFSET(0xEEAE130)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCERESULT_OFFSET UNITYSDK_OFFSET(0xEEAE190)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYSCREENTRANSFERFINISH_OFFSET UNITYSDK_OFFSET(0xEEAE1F0)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSCREENTRANSFERTEXTDISABLE_OFFSET UNITYSDK_OFFSET(0xEEAE250)
#define RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYERTRANSFERTOFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xEEAE2B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_SENDNOTIFYTOINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEADC80)
#define RPG_CLIENT_PERFORMANCEMANAGER_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xEEA8F90)
#define RPG_CLIENT_PERFORMANCEMANAGER_SETCOLLISIONANDDITHERENABLE_OFFSET UNITYSDK_OFFSET(0xEEAAD40)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKINSTANCES_OFFSET UNITYSDK_OFFSET(0xEEAA300)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKWAITINGINSTANCES_OFFSET UNITYSDK_OFFSET(0xEEAB7B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKCURRENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEAE310)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKNOWAITINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEAE390)
#define RPG_CLIENT_PERFORMANCEMANAGER_GETCURRENTTIMELINETIME_OFFSET UNITYSDK_OFFSET(0xEEACCE0)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKCACHENEWPERFORMANCESKIP_OFFSET UNITYSDK_OFFSET(0xEEAA150)
#define RPG_CLIENT_PERFORMANCEMANAGER_PAUSETOAST_OFFSET UNITYSDK_OFFSET(0xEEAAE20)
#define RPG_CLIENT_PERFORMANCEMANAGER_TICKPAUSETOAST_OFFSET UNITYSDK_OFFSET(0xEEAA3B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_DISPOSEPAUSETOAST_OFFSET UNITYSDK_OFFSET(0xEEA9CE0)
#define RPG_CLIENT_PERFORMANCEMANAGER_SENDPAUSETOAST_OFFSET UNITYSDK_OFFSET(0xEEAE460)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_RESERVEPARAMETERSCONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE500)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_RESERVEPARAMETERSCONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE510)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAE520)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEEAE530)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINGACHA_OFFSET UNITYSDK_OFFSET(0xEEAE540)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINGACHA_OFFSET UNITYSDK_OFFSET(0xEEAE550)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE560)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE570)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_BGIMAGEPANELCONTAINERCONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE580)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_BGIMAGEPANELCONTAINERCONFIG_OFFSET UNITYSDK_OFFSET(0xEEAE590)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_ISWAITINGCLEARAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xEEAE5A0)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_ISWAITINGCLEARAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xEEAE5B0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_HASWAITINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEAE5C0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCETYPE_OFFSET UNITYSDK_OFFSET(0xEEAD230)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xEEAE620)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEISCHANGEPLAYER_OFFSET UNITYSDK_OFFSET(0xEEAE6A0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCERESULTVALUE_OFFSET UNITYSDK_OFFSET(0xEEAE720)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACK_OFFSET UNITYSDK_OFFSET(0xEEAE780)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACKTEXT_OFFSET UNITYSDK_OFFSET(0xEEAE7E0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDCRACK_OFFSET UNITYSDK_OFFSET(0xEEAE840)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEOWNERGROUPID_OFFSET UNITYSDK_OFFSET(0xEEAE8A0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENT_C_DS_OFFSET UNITYSDK_OFFSET(0xEEAE900)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENTPERFORMANCESKIPPING_OFFSET UNITYSDK_OFFSET(0xEEAE990)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEGUID_OFFSET UNITYSDK_OFFSET(0xEEAEA30)
#define RPG_CLIENT_PERFORMANCEMANAGER_FINDCREATECHARACTERBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEEAEAA0)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWPERFORMANCESKIP_OFFSET UNITYSDK_OFFSET(0xEEAEB10)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWPERFORMANCESKIP_OFFSET UNITYSDK_OFFSET(0xEEAEB20)
#define RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWSKIPEXCLUDEIDS_OFFSET UNITYSDK_OFFSET(0xEEAEB30)
#define RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWSKIPEXCLUDEIDS_OFFSET UNITYSDK_OFFSET(0xEEAEB40)

namespace RPG::Client {
namespace offsets {
struct PerformanceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63268u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__runtimeCaches = 0x10u;
    static constexpr ::std::size_t kField_m_ShiftManager = 0x18u;
    static constexpr ::std::size_t kField_m_StreamingManager = 0x20u;
    static constexpr ::std::size_t kField_m_AdvEntityVisibleManager = 0x28u;
    static constexpr ::std::size_t kField_m_SpecialVisionEffect = 0x30u;
    static constexpr ::std::size_t kField__adventurePhase = 0x38u;
    static constexpr ::std::size_t kField_m_CacheNewSkipExcludeIds = 0x40u;
    static constexpr ::std::size_t kField_m_TargetBehaviorManager = 0x48u;
    static constexpr ::std::size_t kField_m_EnterChecker = 0x50u;
    static constexpr ::std::size_t kField_m_StoryPlayerSwitcher = 0x58u;
    static constexpr ::std::size_t kField_m_StencilManager = 0x60u;
    static constexpr ::std::size_t kField_m_CRPCameraManager = 0x68u;
    static constexpr ::std::size_t kField_m_NullRegionManager = 0x70u;
    static constexpr ::std::size_t kField_PERFORMANCE_IGNORE_PAGE_NAMES = 0x78u;
    static constexpr ::std::size_t kField_m_ColorGradingMaskManager = 0x80u;
    static constexpr ::std::size_t kField_m_CharacterStoryLightManager = 0x88u;
    static constexpr ::std::size_t kField_m_CameraManager = 0x90u;
    static constexpr ::std::size_t kField_m_NoWaitInstances = 0x98u;
    static constexpr ::std::size_t kField_m_DebateManager = 0xA0u;
    static constexpr ::std::size_t kField_m_EffectManager = 0xA8u;
    static constexpr ::std::size_t kField_m_BgImagePanelContainerConfig_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_PlayingTimelineID = 0xB8u;
    static constexpr ::std::size_t kField_m_PerformanceLoader = 0xC0u;
    static constexpr ::std::size_t kField_m_PageTransitionSystem = 0xC8u;
    static constexpr ::std::size_t kField_m_NewSkipExcludeIds_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_ConvinceManager = 0xD8u;
    static constexpr ::std::size_t kField_m_ReserveParametersConfig_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_SkipPackManager = 0xE8u;
    static constexpr ::std::size_t kField_m_ShadowManager = 0xF0u;
    static constexpr ::std::size_t kField_m_BubbleNotifyParam = 0xF8u;
    static constexpr ::std::size_t kField_m_CurrentInstance = 0x100u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_WaitingInstances = 0x110u;
    static constexpr ::std::size_t kField_m_IsWaitingClearAudioState_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_IsPauseLock = 0x119u;
    static constexpr ::std::size_t kField_m_IsInPerformance_k_u_BackingField = 0x11Au;
    static constexpr ::std::size_t kField_m_CacheCmdPauseToast = 0x11Bu;
    static constexpr ::std::size_t kField_m_CacheNewPerformanceSkip = 0x11Du;
    static constexpr ::std::size_t kField_m_IsInGacha_k_u_BackingField = 0x11Fu;
    static constexpr ::std::size_t kField_m_NewPerformanceSkip_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField_m_PlaySimpleTalkStartTime = 0x128u;
    static constexpr ::std::size_t kField_m_CacheCmdWaitTick = 0x130u;
    static constexpr ::std::size_t kField_m_CurrentTimelineID = 0x134u;
    static constexpr ::std::size_t kField_m_PauseLockPerformanceType = 0x138u;
    static constexpr ::std::uint32_t kStatic_PERFORMANCE_PAGE_NAME = 0x2D330u;
    static constexpr ::std::uint32_t kStatic_m_HasInitPrefs = 0x9150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA8050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEAEB50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEA9050u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEEA9E40u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEEAA4B0u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEEAA650u;
    static constexpr ::std::uintptr_t kRva_CheckInPerformanceShowUI = 0xEEAA6B0u;
    static constexpr ::std::uintptr_t kRva_NeedShowTalkUI = 0xEEAA760u;
    static constexpr ::std::uintptr_t kRva_CacheData = 0xEEAA7B0u;
    static constexpr ::std::uintptr_t kRva_EnterPerformance = 0xEEAAB20u;
    static constexpr ::std::uintptr_t kRva_ExitPerformance = 0xEEAB0B0u;
    static constexpr ::std::uintptr_t kRva_m_PerformanceStateStart = 0xEEAAF70u;
    static constexpr ::std::uintptr_t kRva_m_PerformanceStateEnd = 0xEEAB3D0u;
    static constexpr ::std::uintptr_t kRva_AddPerformanceByTriggerTask = 0xEEAB5D0u;
    static constexpr ::std::uintptr_t kRva_AddPerformanceByInitializeTask = 0xEEABBC0u;
    static constexpr ::std::uintptr_t kRva_RemoveInstance = 0xEEABFF0u;
    static constexpr ::std::uintptr_t kRva_BlockPerformance = 0xEEAC3D0u;
    static constexpr ::std::uintptr_t kRva_EnterGacha = 0xEEAC440u;
    static constexpr ::std::uintptr_t kRva_ExitGacha = 0xEEAC490u;
    static constexpr ::std::uintptr_t kRva_SetSimpleTalkTargetBehaviorManagerEnable = 0xEEAC500u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceEffectManager = 0xEEAC590u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceCameraManager = 0xEEAC5E0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceCRPCameraManager = 0xEEAC630u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceStreamingManager = 0xEEAC670u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceNullRegionManager = 0xEEAC6B0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceColorGradingMaskManager = 0xEEAC6F0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceShadowManager = 0xEEAC740u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceStencilManager = 0xEEAC790u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceAdvEntityVisibleManager = 0xEEAC7D0u;
    static constexpr ::std::uintptr_t kRva_GetSkipPackManager = 0xEEAC810u;
    static constexpr ::std::uintptr_t kRva_GetPageTransitionSystem = 0xEEAC860u;
    static constexpr ::std::uintptr_t kRva_GetStoryPlayerSwitcher = 0xEEAC8B0u;
    static constexpr ::std::uintptr_t kRva_GetDebateManager = 0xEEAC8F0u;
    static constexpr ::std::uintptr_t kRva_GetConvinceManager = 0xEEAC940u;
    static constexpr ::std::uintptr_t kRva_GetCharacterStoryLightManager = 0xEEAC990u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceShiftManager = 0xEEAC9E0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceLoader = 0xEEACA20u;
    static constexpr ::std::uintptr_t kRva_PostAudioInCurrentPerformance = 0xEEACA70u;
    static constexpr ::std::uintptr_t kRva_MuteStagePropForStory = 0xEEACAD0u;
    static constexpr ::std::uintptr_t kRva_PreLoadCutscene = 0xEEACB60u;
    static constexpr ::std::uintptr_t kRva_ReleaseCutscenePreload = 0xEEACC20u;
    static constexpr ::std::uintptr_t kRva_OnPlaySimpleTalkBehaviourPlay = 0xEEACC90u;
    static constexpr ::std::uintptr_t kRva_AddTimelineID = 0xEEACE30u;
    static constexpr ::std::uintptr_t kRva_RemoveTimelineID = 0xEEACEA0u;
    static constexpr ::std::uintptr_t kRva_m_StopPlayingTimeline = 0xEEAB470u;
    static constexpr ::std::uintptr_t kRva_m_ResetTimelineID = 0xEEAB010u;
    static constexpr ::std::uintptr_t kRva_On_PerformanceTimeScaleLockTarget_Lock = 0xEEACF00u;
    static constexpr ::std::uintptr_t kRva_On_PerformanceTimeScaleLockTarget_Unlock = 0xEEAD2B0u;
    static constexpr ::std::uintptr_t kRva_OpenSpecialVision = 0xEEAD520u;
    static constexpr ::std::uintptr_t kRva_CloseSpecialVision = 0xEEAD6B0u;
    static constexpr ::std::uintptr_t kRva_ClearSpecialVisionOnStart = 0xEEAD740u;
    static constexpr ::std::uintptr_t kRva_ClearSpecialVisionOnEnd = 0xEEAD7D0u;
    static constexpr ::std::uintptr_t kRva_UseNewSkip = 0xEEAD8E0u;
    static constexpr ::std::uintptr_t kRva_CacheNewPerformanceSkip = 0xEEA8A90u;
    static constexpr ::std::uintptr_t kRva_GetBubbleNotifyParam = 0xEEAD950u;
    static constexpr ::std::uintptr_t kRva_m_Regist = 0xEEA8B00u;
    static constexpr ::std::uintptr_t kRva_m_Unregist = 0xEEA9850u;
    static constexpr ::std::uintptr_t kRva_m_OnPreLoadCutscene = 0xEEADB90u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyShowTalkUIFinish = 0xEEADC20u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyAdventurePhaseEnd = 0xEEADD70u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyHideAllDSActorsExceptInList = 0xEEADDD0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyPerformanceDynamicLoadCharacter = 0xEEADE30u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyPerformanceActorsFollowPlatformMove = 0xEEADE90u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySetPerformanceExtendEndBlack = 0xEEADEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySetPerformanceEndText = 0xEEADF50u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOverridePerformanceEndCrack = 0xEEADFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOverridePerformanceEndScreenCut = 0xEEAE010u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOverridePerformanceEndCustomSrcTrf = 0xEEAE070u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOverrideEndTransferColor = 0xEEAE0D0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyOverrideEndTransferType = 0xEEAE130u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySetPerformanceResult = 0xEEAE190u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyPlayScreenTransferFinish = 0xEEAE1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyScreenTransferTextDisable = 0xEEAE250u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyPlayerTransferToFakeAvatar = 0xEEAE2B0u;
    static constexpr ::std::uintptr_t kRva_m_SendNotifyToInstance = 0xEEADC80u;
    static constexpr ::std::uintptr_t kRva_m_LoadConfig = 0xEEA8F90u;
    static constexpr ::std::uintptr_t kRva_m_SetCollisionAndDitherEnable = 0xEEAAD40u;
    static constexpr ::std::uintptr_t kRva_m_TickInstances = 0xEEAA300u;
    static constexpr ::std::uintptr_t kRva_m_TickWaitingInstances = 0xEEAB7B0u;
    static constexpr ::std::uintptr_t kRva_m_TickCurrentInstance = 0xEEAE310u;
    static constexpr ::std::uintptr_t kRva_m_TickNoWaitInstance = 0xEEAE390u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentTimelineTime = 0xEEACCE0u;
    static constexpr ::std::uintptr_t kRva_m_TickCacheNewPerformanceSkip = 0xEEAA150u;
    static constexpr ::std::uintptr_t kRva_m_PauseToast = 0xEEAAE20u;
    static constexpr ::std::uintptr_t kRva_m_TickPauseToast = 0xEEAA3B0u;
    static constexpr ::std::uintptr_t kRva_m_DisposePauseToast = 0xEEA9CE0u;
    static constexpr ::std::uintptr_t kRva_m_SendPauseToast = 0xEEAE460u;
    static constexpr ::std::uintptr_t kRva_get_ReserveParametersConfig = 0xEEAE500u;
    static constexpr ::std::uintptr_t kRva_set_ReserveParametersConfig = 0xEEAE510u;
    static constexpr ::std::uintptr_t kRva_get_IsInPerformance = 0xEEAE520u;
    static constexpr ::std::uintptr_t kRva_set_IsInPerformance = 0xEEAE530u;
    static constexpr ::std::uintptr_t kRva_get_IsInGacha = 0xEEAE540u;
    static constexpr ::std::uintptr_t kRva_set_IsInGacha = 0xEEAE550u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xEEAE560u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xEEAE570u;
    static constexpr ::std::uintptr_t kRva_get_BgImagePanelContainerConfig = 0xEEAE580u;
    static constexpr ::std::uintptr_t kRva_set_BgImagePanelContainerConfig = 0xEEAE590u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingClearAudioState = 0xEEAE5A0u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitingClearAudioState = 0xEEAE5B0u;
    static constexpr ::std::uintptr_t kRva_get_HasWaitingInstance = 0xEEAE5C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceType = 0xEEAD230u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceID = 0xEEAE620u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceIsChangePlayer = 0xEEAE6A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceResultValue = 0xEEAE720u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceHasEndBlack = 0xEEAE780u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceHasEndBlackText = 0xEEAE7E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceHasEndCrack = 0xEEAE840u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceOwnerGroupID = 0xEEAE8A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrent_C_DS = 0xEEAE900u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentPerformanceSkipping = 0xEEAE990u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformanceGuid = 0xEEAEA30u;
    static constexpr ::std::uintptr_t kRva_FindCreateCharacterByUniqueName = 0xEEAEAA0u;
    static constexpr ::std::uintptr_t kRva_get_NewPerformanceSkip = 0xEEAEB10u;
    static constexpr ::std::uintptr_t kRva_set_NewPerformanceSkip = 0xEEAEB20u;
    static constexpr ::std::uintptr_t kRva_get_NewSkipExcludeIds = 0xEEAEB30u;
    static constexpr ::std::uintptr_t kRva_set_NewSkipExcludeIds = 0xEEAEB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceManager_TypeDefinitionIndex = 63268u;
#pragma pack(push, 1)
class PerformanceManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::IDisposable*>* _runtimeCaches; // 0x10
    ::OBAPBPBNNHP* m_ShiftManager; // 0x18
    ::LPDICFCDFCF* m_StreamingManager; // 0x20
    ::EDCLCCGGLBI* m_AdvEntityVisibleManager; // 0x28
    ::PONPHFBLNEA* m_SpecialVisionEffect; // 0x30
    ::RPG::Client::AdventurePhase* _adventurePhase; // 0x38
    ::Il2CppObject* m_CacheNewSkipExcludeIds; // 0x40
    ::HEGNCFJPJJI* m_TargetBehaviorManager; // 0x48
    ::LPJDKKLHKCF* m_EnterChecker; // 0x50
    ::GPLMEFBGGGM* m_StoryPlayerSwitcher; // 0x58
    ::IKKJJHHENJB* m_StencilManager; // 0x60
    ::MFFGCMFIFNA* m_CRPCameraManager; // 0x68
    ::IDMANGCKPFO* m_NullRegionManager; // 0x70
    ::Il2CppArray<::System::String*>* PERFORMANCE_IGNORE_PAGE_NAMES; // 0x78
    ::IKLIHOEDGBE* m_ColorGradingMaskManager; // 0x80
    ::EEFGGFIGMCK* m_CharacterStoryLightManager; // 0x88
    ::PHBPBBJDFIH* m_CameraManager; // 0x90
    ::Il2CppList<::EDPHMDDGGGL*>* m_NoWaitInstances; // 0x98
    ::RPG::Client::DebateManager* m_DebateManager; // 0xA0
    ::DGDCNMMBMKA* m_EffectManager; // 0xA8
    ::RPG::GameCore::PerformanceBgImagePanelContainerConfig* m_BgImagePanelContainerConfig_k_u_BackingField; // 0xB0
    ::Il2CppObject* m_PlayingTimelineID; // 0xB8
    ::FIFFPFPIEDN* m_PerformanceLoader; // 0xC0
    ::FOBHMADMEDF* m_PageTransitionSystem; // 0xC8
    ::Il2CppObject* m_NewSkipExcludeIds_k_u_BackingField; // 0xD0
    ::KCOAIPGGMGJ* m_ConvinceManager; // 0xD8
    ::ANHMHFHBAAH* m_ReserveParametersConfig_k_u_BackingField; // 0xE0
    ::ANECGBMKMBC* m_SkipPackManager; // 0xE8
    ::HNIJBNICJFI* m_ShadowManager; // 0xF0
    ::RPG::Client::Billboard::BillboardNotifyParam* m_BubbleNotifyParam; // 0xF8
    ::EDPHMDDGGGL* m_CurrentInstance; // 0x100
    ::RPG::GameCore::PerformanceCommonConfig* m_Config_k_u_BackingField; // 0x108
    ::Il2CppList<::EDPHMDDGGGL*>* m_WaitingInstances; // 0x110
    ::System::Boolean m_IsWaitingClearAudioState_k_u_BackingField; // 0x118
    ::System::Boolean m_IsPauseLock; // 0x119
    ::System::Boolean m_IsInPerformance_k_u_BackingField; // 0x11A
    ::std::uint8_t m_CacheCmdPauseToast[0x2]; // 0x11B (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t m_CacheNewPerformanceSkip[0x2]; // 0x11D (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_IsInGacha_k_u_BackingField; // 0x11F
    ::System::Boolean m_NewPerformanceSkip_k_u_BackingField; // 0x120
    ::std::uint8_t _pad_0x121[0x7];
    ::System::Double m_PlaySimpleTalkStartTime; // 0x128
    ::System::Int32 m_CacheCmdWaitTick; // 0x130
    ::System::Int32 m_CurrentTimelineID; // 0x134
    ::RPG::GameCore::ELevelPerformanceType m_PauseLockPerformanceType; // 0x138
    ::std::uint8_t _tail_pad_0x13C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PERFORMANCE_PAGE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceManager_TypeDefinitionIndex, 0x2D330u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HasInitPrefs() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceManager_TypeDefinitionIndex, 0x9150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEAEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEA9050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEEA9E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEEAA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEEAA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckInPerformanceShowUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckInPerformanceShowUI { static constexpr ::std::uintptr_t rva = 0xEEAA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInPerformanceShowUI"; using Fn = Fn_CheckInPerformanceShowUI; };
    ::System::Void CheckInPerformanceShowUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeedShowTalkUI = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_NeedShowTalkUI { static constexpr ::std::uintptr_t rva = 0xEEAA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowTalkUI"; using Fn = Fn_NeedShowTalkUI; };
    ::System::Boolean NeedShowTalkUI(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_NEEDSHOWTALKUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_NEEDSHOWTALKUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheData = ::System::Void (*)(void*, ::NIMAGPGFJFF*, const ::MethodInfo*);
    struct Hook_CacheData { static constexpr ::std::uintptr_t rva = 0xEEAA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheData"; using Fn = Fn_CacheData; };
    ::System::Void CacheData(::NIMAGPGFJFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CACHEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMAGPGFJFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CACHEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterPerformance { static constexpr ::std::uintptr_t rva = 0xEEAAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPerformance"; using Fn = Fn_EnterPerformance; };
    ::System::Void EnterPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ENTERPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ENTERPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPerformance { static constexpr ::std::uintptr_t rva = 0xEEAB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPerformance"; using Fn = Fn_ExitPerformance; };
    ::System::Void ExitPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_EXITPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_EXITPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformanceStateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformanceStateStart { static constexpr ::std::uintptr_t rva = 0xEEAAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformanceStateStart"; using Fn = Fn_m_PerformanceStateStart; };
    ::System::Void m_PerformanceStateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformanceStateEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformanceStateEnd { static constexpr ::std::uintptr_t rva = 0xEEAB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformanceStateEnd"; using Fn = Fn_m_PerformanceStateEnd; };
    ::System::Void m_PerformanceStateEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_PERFORMANCESTATEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPerformanceByTriggerTask = ::System::Guid (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerPerformance*, ::Il2CppObject*, ::System::Action*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_AddPerformanceByTriggerTask { static constexpr ::std::uintptr_t rva = 0xEEAB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPerformanceByTriggerTask"; using Fn = Fn_AddPerformanceByTriggerTask; };
    ::System::Guid AddPerformanceByTriggerTask(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerPerformance* a2, ::Il2CppObject* a3, ::System::Action* a4, ::GELIALJDFBL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYTRIGGERTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerPerformance*, ::Il2CppObject*, ::System::Action*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYTRIGGERTASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddPerformanceByInitializeTask = ::System::Guid (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LevelPerformanceInitialize*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddPerformanceByInitializeTask { static constexpr ::std::uintptr_t rva = 0xEEABBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPerformanceByInitializeTask"; using Fn = Fn_AddPerformanceByInitializeTask; };
    ::System::Guid AddPerformanceByInitializeTask(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LevelPerformanceInitialize* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYINITIALIZETASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LevelPerformanceInitialize*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ADDPERFORMANCEBYINITIALIZETASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveInstance = ::System::Void (*)(void*, ::System::Guid, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveInstance { static constexpr ::std::uintptr_t rva = 0xEEABFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInstance"; using Fn = Fn_RemoveInstance; };
    ::System::Void RemoveInstance(::System::Guid a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_REMOVEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_REMOVEINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BlockPerformance = ::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BlockPerformance { static constexpr ::std::uintptr_t rva = 0xEEAC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockPerformance"; using Fn = Fn_BlockPerformance; };
    ::System::Void BlockPerformance(::RPG::Client::EnumEnterPerformanceResult a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_BLOCKPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_BLOCKPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnterGacha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGacha { static constexpr ::std::uintptr_t rva = 0xEEAC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGacha"; using Fn = Fn_EnterGacha; };
    ::System::Void EnterGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ENTERGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ENTERGACHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitGacha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitGacha { static constexpr ::std::uintptr_t rva = 0xEEAC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGacha"; using Fn = Fn_ExitGacha; };
    ::System::Void ExitGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_EXITGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_EXITGACHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimpleTalkTargetBehaviorManagerEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSimpleTalkTargetBehaviorManagerEnable { static constexpr ::std::uintptr_t rva = 0xEEAC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimpleTalkTargetBehaviorManagerEnable"; using Fn = Fn_SetSimpleTalkTargetBehaviorManagerEnable; };
    ::System::Void SetSimpleTalkTargetBehaviorManagerEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SETSIMPLETALKTARGETBEHAVIORMANAGERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SETSIMPLETALKTARGETBEHAVIORMANAGERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPerformanceEffectManager = ::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceEffectManager { static constexpr ::std::uintptr_t rva = 0xEEAC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceEffectManager"; using Fn = Fn_GetPerformanceEffectManager; };
    ::DGDCNMMBMKA* GetPerformanceEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceCameraManager = ::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceCameraManager { static constexpr ::std::uintptr_t rva = 0xEEAC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceCameraManager"; using Fn = Fn_GetPerformanceCameraManager; };
    ::PHBPBBJDFIH* GetPerformanceCameraManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECAMERAMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECAMERAMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceCRPCameraManager = ::MFFGCMFIFNA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceCRPCameraManager { static constexpr ::std::uintptr_t rva = 0xEEAC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceCRPCameraManager"; using Fn = Fn_GetPerformanceCRPCameraManager; };
    ::MFFGCMFIFNA* GetPerformanceCRPCameraManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECRPCAMERAMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFFGCMFIFNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECRPCAMERAMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceStreamingManager = ::LPDICFCDFCF* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceStreamingManager { static constexpr ::std::uintptr_t rva = 0xEEAC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceStreamingManager"; using Fn = Fn_GetPerformanceStreamingManager; };
    ::LPDICFCDFCF* GetPerformanceStreamingManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTREAMINGMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPDICFCDFCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTREAMINGMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceNullRegionManager = ::IDMANGCKPFO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceNullRegionManager { static constexpr ::std::uintptr_t rva = 0xEEAC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceNullRegionManager"; using Fn = Fn_GetPerformanceNullRegionManager; };
    ::IDMANGCKPFO* GetPerformanceNullRegionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCENULLREGIONMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDMANGCKPFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCENULLREGIONMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceColorGradingMaskManager = ::IKLIHOEDGBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceColorGradingMaskManager { static constexpr ::std::uintptr_t rva = 0xEEAC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceColorGradingMaskManager"; using Fn = Fn_GetPerformanceColorGradingMaskManager; };
    ::IKLIHOEDGBE* GetPerformanceColorGradingMaskManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECOLORGRADINGMASKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKLIHOEDGBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCECOLORGRADINGMASKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceShadowManager = ::HNIJBNICJFI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceShadowManager { static constexpr ::std::uintptr_t rva = 0xEEAC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceShadowManager"; using Fn = Fn_GetPerformanceShadowManager; };
    ::HNIJBNICJFI* GetPerformanceShadowManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHADOWMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNIJBNICJFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHADOWMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceStencilManager = ::IKKJJHHENJB* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceStencilManager { static constexpr ::std::uintptr_t rva = 0xEEAC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceStencilManager"; using Fn = Fn_GetPerformanceStencilManager; };
    ::IKKJJHHENJB* GetPerformanceStencilManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTENCILMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKKJJHHENJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESTENCILMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceAdvEntityVisibleManager = ::EDCLCCGGLBI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceAdvEntityVisibleManager { static constexpr ::std::uintptr_t rva = 0xEEAC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceAdvEntityVisibleManager"; using Fn = Fn_GetPerformanceAdvEntityVisibleManager; };
    ::EDCLCCGGLBI* GetPerformanceAdvEntityVisibleManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEADVENTITYVISIBLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDCLCCGGLBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCEADVENTITYVISIBLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkipPackManager = ::ANECGBMKMBC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkipPackManager { static constexpr ::std::uintptr_t rva = 0xEEAC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkipPackManager"; using Fn = Fn_GetSkipPackManager; };
    ::ANECGBMKMBC* GetSkipPackManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETSKIPPACKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANECGBMKMBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETSKIPPACKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPageTransitionSystem = ::FOBHMADMEDF* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPageTransitionSystem { static constexpr ::std::uintptr_t rva = 0xEEAC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageTransitionSystem"; using Fn = Fn_GetPageTransitionSystem; };
    ::FOBHMADMEDF* GetPageTransitionSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPAGETRANSITIONSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOBHMADMEDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPAGETRANSITIONSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStoryPlayerSwitcher = ::GPLMEFBGGGM* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryPlayerSwitcher { static constexpr ::std::uintptr_t rva = 0xEEAC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryPlayerSwitcher"; using Fn = Fn_GetStoryPlayerSwitcher; };
    ::GPLMEFBGGGM* GetStoryPlayerSwitcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETSTORYPLAYERSWITCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMEFBGGGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETSTORYPLAYERSWITCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDebateManager = ::RPG::Client::DebateManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebateManager { static constexpr ::std::uintptr_t rva = 0xEEAC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebateManager"; using Fn = Fn_GetDebateManager; };
    ::RPG::Client::DebateManager* GetDebateManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETDEBATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DebateManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETDEBATEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConvinceManager = ::KCOAIPGGMGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConvinceManager { static constexpr ::std::uintptr_t rva = 0xEEAC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvinceManager"; using Fn = Fn_GetConvinceManager; };
    ::KCOAIPGGMGJ* GetConvinceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETCONVINCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCOAIPGGMGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETCONVINCEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCharacterStoryLightManager = ::EEFGGFIGMCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharacterStoryLightManager { static constexpr ::std::uintptr_t rva = 0xEEAC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterStoryLightManager"; using Fn = Fn_GetCharacterStoryLightManager; };
    ::EEFGGFIGMCK* GetCharacterStoryLightManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETCHARACTERSTORYLIGHTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEFGGFIGMCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETCHARACTERSTORYLIGHTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceShiftManager = ::OBAPBPBNNHP* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceShiftManager { static constexpr ::std::uintptr_t rva = 0xEEAC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceShiftManager"; using Fn = Fn_GetPerformanceShiftManager; };
    ::OBAPBPBNNHP* GetPerformanceShiftManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHIFTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBAPBPBNNHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCESHIFTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceLoader = ::FIFFPFPIEDN* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceLoader { static constexpr ::std::uintptr_t rva = 0xEEACA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceLoader"; using Fn = Fn_GetPerformanceLoader; };
    ::FIFFPFPIEDN* GetPerformanceLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCELOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIFFPFPIEDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETPERFORMANCELOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PostAudioInCurrentPerformance = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PostAudioInCurrentPerformance { static constexpr ::std::uintptr_t rva = 0xEEACA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAudioInCurrentPerformance"; using Fn = Fn_PostAudioInCurrentPerformance; };
    ::System::Void PostAudioInCurrentPerformance(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_POSTAUDIOINCURRENTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_POSTAUDIOINCURRENTPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MuteStagePropForStory = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MuteStagePropForStory { static constexpr ::std::uintptr_t rva = 0xEEACAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteStagePropForStory"; using Fn = Fn_MuteStagePropForStory; };
    ::System::Void MuteStagePropForStory(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_MUTESTAGEPROPFORSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_MUTESTAGEPROPFORSTORY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PreLoadCutscene = ::HIIFJAIAHJN* (*)(void*, ::RPG::Client::CutsceneCacheInitParams*, const ::MethodInfo*);
    struct Hook_PreLoadCutscene { static constexpr ::std::uintptr_t rva = 0xEEACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoadCutscene"; using Fn = Fn_PreLoadCutscene; };
    ::HIIFJAIAHJN* PreLoadCutscene(::RPG::Client::CutsceneCacheInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_PRELOADCUTSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIFJAIAHJN* (*)(void*, ::RPG::Client::CutsceneCacheInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_PRELOADCUTSCENE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseCutscenePreload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReleaseCutscenePreload { static constexpr ::std::uintptr_t rva = 0xEEACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCutscenePreload"; using Fn = Fn_ReleaseCutscenePreload; };
    ::System::Void ReleaseCutscenePreload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_RELEASECUTSCENEPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_RELEASECUTSCENEPRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPlaySimpleTalkBehaviourPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlaySimpleTalkBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xEEACC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlaySimpleTalkBehaviourPlay"; using Fn = Fn_OnPlaySimpleTalkBehaviourPlay; };
    ::System::Void OnPlaySimpleTalkBehaviourPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONPLAYSIMPLETALKBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONPLAYSIMPLETALKBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTimelineID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddTimelineID { static constexpr ::std::uintptr_t rva = 0xEEACE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTimelineID"; using Fn = Fn_AddTimelineID; };
    ::System::Void AddTimelineID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ADDTIMELINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ADDTIMELINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTimelineID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveTimelineID { static constexpr ::std::uintptr_t rva = 0xEEACEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTimelineID"; using Fn = Fn_RemoveTimelineID; };
    ::System::Void RemoveTimelineID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_REMOVETIMELINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_REMOVETIMELINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopPlayingTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopPlayingTimeline { static constexpr ::std::uintptr_t rva = 0xEEAB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopPlayingTimeline"; using Fn = Fn_m_StopPlayingTimeline; };
    ::System::Void m_StopPlayingTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_STOPPLAYINGTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_STOPPLAYINGTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetTimelineID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTimelineID { static constexpr ::std::uintptr_t rva = 0xEEAB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTimelineID"; using Fn = Fn_m_ResetTimelineID; };
    ::System::Void m_ResetTimelineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_RESETTIMELINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_RESETTIMELINEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_PerformanceTimeScaleLockTarget_Lock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_On_PerformanceTimeScaleLockTarget_Lock { static constexpr ::std::uintptr_t rva = 0xEEACF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PerformanceTimeScaleLockTarget_Lock"; using Fn = Fn_On_PerformanceTimeScaleLockTarget_Lock; };
    ::System::Void On_PerformanceTimeScaleLockTarget_Lock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_LOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_PerformanceTimeScaleLockTarget_Unlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_On_PerformanceTimeScaleLockTarget_Unlock { static constexpr ::std::uintptr_t rva = 0xEEAD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_PerformanceTimeScaleLockTarget_Unlock"; using Fn = Fn_On_PerformanceTimeScaleLockTarget_Unlock; };
    ::System::Void On_PerformanceTimeScaleLockTarget_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ON_PERFORMANCETIMESCALELOCKTARGET_UNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSpecialVision = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenSpecialVision { static constexpr ::std::uintptr_t rva = 0xEEAD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSpecialVision"; using Fn = Fn_OpenSpecialVision; };
    ::System::Void OpenSpecialVision(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_OPENSPECIALVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_OPENSPECIALVISION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CloseSpecialVision = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloseSpecialVision { static constexpr ::std::uintptr_t rva = 0xEEAD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseSpecialVision"; using Fn = Fn_CloseSpecialVision; };
    ::System::Void CloseSpecialVision(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CLOSESPECIALVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CLOSESPECIALVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSpecialVisionOnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSpecialVisionOnStart { static constexpr ::std::uintptr_t rva = 0xEEAD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSpecialVisionOnStart"; using Fn = Fn_ClearSpecialVisionOnStart; };
    ::System::Void ClearSpecialVisionOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSpecialVisionOnEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSpecialVisionOnEnd { static constexpr ::std::uintptr_t rva = 0xEEAD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSpecialVisionOnEnd"; using Fn = Fn_ClearSpecialVisionOnEnd; };
    ::System::Void ClearSpecialVisionOnEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CLEARSPECIALVISIONONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UseNewSkip = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseNewSkip { static constexpr ::std::uintptr_t rva = 0xEEAD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseNewSkip"; using Fn = Fn_UseNewSkip; };
    ::System::Boolean UseNewSkip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_USENEWSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_USENEWSKIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheNewPerformanceSkip = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CacheNewPerformanceSkip { static constexpr ::std::uintptr_t rva = 0xEEA8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheNewPerformanceSkip"; using Fn = Fn_CacheNewPerformanceSkip; };
    ::System::Void CacheNewPerformanceSkip(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_CACHENEWPERFORMANCESKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_CACHENEWPERFORMANCESKIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBubbleNotifyParam = ::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBubbleNotifyParam { static constexpr ::std::uintptr_t rva = 0xEEAD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBubbleNotifyParam"; using Fn = Fn_GetBubbleNotifyParam; };
    ::RPG::Client::Billboard::BillboardNotifyParam* GetBubbleNotifyParam(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETBUBBLENOTIFYPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardNotifyParam* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETBUBBLENOTIFYPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Regist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Regist { static constexpr ::std::uintptr_t rva = 0xEEA8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Regist"; using Fn = Fn_m_Regist; };
    ::System::Void m_Regist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_REGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_REGIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unregist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Unregist { static constexpr ::std::uintptr_t rva = 0xEEA9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Unregist"; using Fn = Fn_m_Unregist; };
    ::System::Void m_Unregist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_UNREGIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_UNREGIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreLoadCutscene = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPreLoadCutscene { static constexpr ::std::uintptr_t rva = 0xEEADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreLoadCutscene"; using Fn = Fn_m_OnPreLoadCutscene; };
    ::System::Void m_OnPreLoadCutscene(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONPRELOADCUTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONPRELOADCUTSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyShowTalkUIFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyShowTalkUIFinish { static constexpr ::std::uintptr_t rva = 0xEEADC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyShowTalkUIFinish"; using Fn = Fn_m_OnNotifyShowTalkUIFinish; };
    ::System::Void m_OnNotifyShowTalkUIFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSHOWTALKUIFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSHOWTALKUIFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xEEADD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyAdventurePhaseEnd"; using Fn = Fn_m_OnNotifyAdventurePhaseEnd; };
    ::System::Void m_OnNotifyAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyHideAllDSActorsExceptInList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyHideAllDSActorsExceptInList { static constexpr ::std::uintptr_t rva = 0xEEADDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyHideAllDSActorsExceptInList"; using Fn = Fn_m_OnNotifyHideAllDSActorsExceptInList; };
    ::System::Void m_OnNotifyHideAllDSActorsExceptInList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYHIDEALLDSACTORSEXCEPTINLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYHIDEALLDSACTORSEXCEPTINLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyPerformanceDynamicLoadCharacter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyPerformanceDynamicLoadCharacter { static constexpr ::std::uintptr_t rva = 0xEEADE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyPerformanceDynamicLoadCharacter"; using Fn = Fn_m_OnNotifyPerformanceDynamicLoadCharacter; };
    ::System::Void m_OnNotifyPerformanceDynamicLoadCharacter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEDYNAMICLOADCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEDYNAMICLOADCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyPerformanceActorsFollowPlatformMove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyPerformanceActorsFollowPlatformMove { static constexpr ::std::uintptr_t rva = 0xEEADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyPerformanceActorsFollowPlatformMove"; using Fn = Fn_m_OnNotifyPerformanceActorsFollowPlatformMove; };
    ::System::Void m_OnNotifyPerformanceActorsFollowPlatformMove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEACTORSFOLLOWPLATFORMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPERFORMANCEACTORSFOLLOWPLATFORMMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifySetPerformanceExtendEndBlack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySetPerformanceExtendEndBlack { static constexpr ::std::uintptr_t rva = 0xEEADEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySetPerformanceExtendEndBlack"; using Fn = Fn_m_OnNotifySetPerformanceExtendEndBlack; };
    ::System::Void m_OnNotifySetPerformanceExtendEndBlack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEEXTENDENDBLACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEEXTENDENDBLACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifySetPerformanceEndText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySetPerformanceEndText { static constexpr ::std::uintptr_t rva = 0xEEADF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySetPerformanceEndText"; using Fn = Fn_m_OnNotifySetPerformanceEndText; };
    ::System::Void m_OnNotifySetPerformanceEndText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEENDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCEENDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOverridePerformanceEndCrack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOverridePerformanceEndCrack { static constexpr ::std::uintptr_t rva = 0xEEADFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOverridePerformanceEndCrack"; using Fn = Fn_m_OnNotifyOverridePerformanceEndCrack; };
    ::System::Void m_OnNotifyOverridePerformanceEndCrack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOverridePerformanceEndScreenCut = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOverridePerformanceEndScreenCut { static constexpr ::std::uintptr_t rva = 0xEEAE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOverridePerformanceEndScreenCut"; using Fn = Fn_m_OnNotifyOverridePerformanceEndScreenCut; };
    ::System::Void m_OnNotifyOverridePerformanceEndScreenCut(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDSCREENCUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDSCREENCUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOverridePerformanceEndCustomSrcTrf = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOverridePerformanceEndCustomSrcTrf { static constexpr ::std::uintptr_t rva = 0xEEAE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOverridePerformanceEndCustomSrcTrf"; using Fn = Fn_m_OnNotifyOverridePerformanceEndCustomSrcTrf; };
    ::System::Void m_OnNotifyOverridePerformanceEndCustomSrcTrf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCUSTOMSRCTRF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEPERFORMANCEENDCUSTOMSRCTRF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOverrideEndTransferColor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOverrideEndTransferColor { static constexpr ::std::uintptr_t rva = 0xEEAE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOverrideEndTransferColor"; using Fn = Fn_m_OnNotifyOverrideEndTransferColor; };
    ::System::Void m_OnNotifyOverrideEndTransferColor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyOverrideEndTransferType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyOverrideEndTransferType { static constexpr ::std::uintptr_t rva = 0xEEAE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyOverrideEndTransferType"; using Fn = Fn_m_OnNotifyOverrideEndTransferType; };
    ::System::Void m_OnNotifyOverrideEndTransferType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYOVERRIDEENDTRANSFERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifySetPerformanceResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySetPerformanceResult { static constexpr ::std::uintptr_t rva = 0xEEAE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySetPerformanceResult"; using Fn = Fn_m_OnNotifySetPerformanceResult; };
    ::System::Void m_OnNotifySetPerformanceResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSETPERFORMANCERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyPlayScreenTransferFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyPlayScreenTransferFinish { static constexpr ::std::uintptr_t rva = 0xEEAE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyPlayScreenTransferFinish"; using Fn = Fn_m_OnNotifyPlayScreenTransferFinish; };
    ::System::Void m_OnNotifyPlayScreenTransferFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYSCREENTRANSFERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYSCREENTRANSFERFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyScreenTransferTextDisable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyScreenTransferTextDisable { static constexpr ::std::uintptr_t rva = 0xEEAE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyScreenTransferTextDisable"; using Fn = Fn_m_OnNotifyScreenTransferTextDisable; };
    ::System::Void m_OnNotifyScreenTransferTextDisable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSCREENTRANSFERTEXTDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYSCREENTRANSFERTEXTDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyPlayerTransferToFakeAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyPlayerTransferToFakeAvatar { static constexpr ::std::uintptr_t rva = 0xEEAE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyPlayerTransferToFakeAvatar"; using Fn = Fn_m_OnNotifyPlayerTransferToFakeAvatar; };
    ::System::Void m_OnNotifyPlayerTransferToFakeAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYERTRANSFERTOFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_ONNOTIFYPLAYERTRANSFERTOFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendNotifyToInstance = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendNotifyToInstance { static constexpr ::std::uintptr_t rva = 0xEEADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendNotifyToInstance"; using Fn = Fn_m_SendNotifyToInstance; };
    ::System::Void m_SendNotifyToInstance(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SENDNOTIFYTOINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SENDNOTIFYTOINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadConfig { static constexpr ::std::uintptr_t rva = 0xEEA8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadConfig"; using Fn = Fn_m_LoadConfig; };
    ::System::Void m_LoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_LOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_LOADCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCollisionAndDitherEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetCollisionAndDitherEnable { static constexpr ::std::uintptr_t rva = 0xEEAAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCollisionAndDitherEnable"; using Fn = Fn_m_SetCollisionAndDitherEnable; };
    ::System::Void m_SetCollisionAndDitherEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SETCOLLISIONANDDITHERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SETCOLLISIONANDDITHERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickInstances = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickInstances { static constexpr ::std::uintptr_t rva = 0xEEAA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickInstances"; using Fn = Fn_m_TickInstances; };
    ::System::Void m_TickInstances(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickWaitingInstances = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickWaitingInstances { static constexpr ::std::uintptr_t rva = 0xEEAB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickWaitingInstances"; using Fn = Fn_m_TickWaitingInstances; };
    ::System::Void m_TickWaitingInstances(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKWAITINGINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKWAITINGINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickCurrentInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickCurrentInstance { static constexpr ::std::uintptr_t rva = 0xEEAE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCurrentInstance"; using Fn = Fn_m_TickCurrentInstance; };
    ::System::Void m_TickCurrentInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKCURRENTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKCURRENTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickNoWaitInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickNoWaitInstance { static constexpr ::std::uintptr_t rva = 0xEEAE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickNoWaitInstance"; using Fn = Fn_m_TickNoWaitInstance; };
    ::System::Void m_TickNoWaitInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKNOWAITINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKNOWAITINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentTimelineTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentTimelineTime { static constexpr ::std::uintptr_t rva = 0xEEACCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentTimelineTime"; using Fn = Fn_m_GetCurrentTimelineTime; };
    ::System::Double m_GetCurrentTimelineTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GETCURRENTTIMELINETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GETCURRENTTIMELINETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickCacheNewPerformanceSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickCacheNewPerformanceSkip { static constexpr ::std::uintptr_t rva = 0xEEAA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCacheNewPerformanceSkip"; using Fn = Fn_m_TickCacheNewPerformanceSkip; };
    ::System::Void m_TickCacheNewPerformanceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKCACHENEWPERFORMANCESKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKCACHENEWPERFORMANCESKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PauseToast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PauseToast { static constexpr ::std::uintptr_t rva = 0xEEAAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PauseToast"; using Fn = Fn_m_PauseToast; };
    ::System::Void m_PauseToast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_PAUSETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_PAUSETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickPauseToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPauseToast { static constexpr ::std::uintptr_t rva = 0xEEAA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPauseToast"; using Fn = Fn_m_TickPauseToast; };
    ::System::Void m_TickPauseToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_TICKPAUSETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_TICKPAUSETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposePauseToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposePauseToast { static constexpr ::std::uintptr_t rva = 0xEEA9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposePauseToast"; using Fn = Fn_m_DisposePauseToast; };
    ::System::Void m_DisposePauseToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_DISPOSEPAUSETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_DISPOSEPAUSETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendPauseToast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SendPauseToast { static constexpr ::std::uintptr_t rva = 0xEEAE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendPauseToast"; using Fn = Fn_m_SendPauseToast; };
    ::System::Void m_SendPauseToast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SENDPAUSETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SENDPAUSETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReserveParametersConfig = ::ANHMHFHBAAH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReserveParametersConfig { static constexpr ::std::uintptr_t rva = 0xEEAE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReserveParametersConfig"; using Fn = Fn_get_ReserveParametersConfig; };
    ::ANHMHFHBAAH* get_ReserveParametersConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_RESERVEPARAMETERSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANHMHFHBAAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_RESERVEPARAMETERSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReserveParametersConfig = ::System::Void (*)(void*, ::ANHMHFHBAAH*, const ::MethodInfo*);
    struct Hook_set_ReserveParametersConfig { static constexpr ::std::uintptr_t rva = 0xEEAE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReserveParametersConfig"; using Fn = Fn_set_ReserveParametersConfig; };
    ::System::Void set_ReserveParametersConfig(::ANHMHFHBAAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_RESERVEPARAMETERSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANHMHFHBAAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_RESERVEPARAMETERSCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xEEAE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPerformance"; using Fn = Fn_get_IsInPerformance; };
    ::System::Boolean get_IsInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xEEAE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPerformance"; using Fn = Fn_set_IsInPerformance; };
    ::System::Void set_IsInPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInGacha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGacha { static constexpr ::std::uintptr_t rva = 0xEEAE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGacha"; using Fn = Fn_get_IsInGacha; };
    ::System::Boolean get_IsInGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINGACHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_ISINGACHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInGacha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInGacha { static constexpr ::std::uintptr_t rva = 0xEEAE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInGacha"; using Fn = Fn_set_IsInGacha; };
    ::System::Void set_IsInGacha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_ISINGACHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::PerformanceCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xEEAE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::PerformanceCommonConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::PerformanceCommonConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xEEAE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::PerformanceCommonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerformanceCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BgImagePanelContainerConfig = ::RPG::GameCore::PerformanceBgImagePanelContainerConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgImagePanelContainerConfig { static constexpr ::std::uintptr_t rva = 0xEEAE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgImagePanelContainerConfig"; using Fn = Fn_get_BgImagePanelContainerConfig; };
    ::RPG::GameCore::PerformanceBgImagePanelContainerConfig* get_BgImagePanelContainerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_BGIMAGEPANELCONTAINERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerformanceBgImagePanelContainerConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_BGIMAGEPANELCONTAINERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BgImagePanelContainerConfig = ::System::Void (*)(void*, ::RPG::GameCore::PerformanceBgImagePanelContainerConfig*, const ::MethodInfo*);
    struct Hook_set_BgImagePanelContainerConfig { static constexpr ::std::uintptr_t rva = 0xEEAE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgImagePanelContainerConfig"; using Fn = Fn_set_BgImagePanelContainerConfig; };
    ::System::Void set_BgImagePanelContainerConfig(::RPG::GameCore::PerformanceBgImagePanelContainerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_BGIMAGEPANELCONTAINERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerformanceBgImagePanelContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_BGIMAGEPANELCONTAINERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitingClearAudioState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingClearAudioState { static constexpr ::std::uintptr_t rva = 0xEEAE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingClearAudioState"; using Fn = Fn_get_IsWaitingClearAudioState; };
    ::System::Boolean get_IsWaitingClearAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_ISWAITINGCLEARAUDIOSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_ISWAITINGCLEARAUDIOSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitingClearAudioState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitingClearAudioState { static constexpr ::std::uintptr_t rva = 0xEEAE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitingClearAudioState"; using Fn = Fn_set_IsWaitingClearAudioState; };
    ::System::Void set_IsWaitingClearAudioState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_ISWAITINGCLEARAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_ISWAITINGCLEARAUDIOSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasWaitingInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasWaitingInstance { static constexpr ::std::uintptr_t rva = 0xEEAE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasWaitingInstance"; using Fn = Fn_get_HasWaitingInstance; };
    ::System::Boolean get_HasWaitingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_HASWAITINGINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_HASWAITINGINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceType = ::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceType { static constexpr ::std::uintptr_t rva = 0xEEAD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceType"; using Fn = Fn_get_CurrentPerformanceType; };
    ::RPG::GameCore::ELevelPerformanceType get_CurrentPerformanceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ELevelPerformanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceID { static constexpr ::std::uintptr_t rva = 0xEEAE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceID"; using Fn = Fn_get_CurrentPerformanceID; };
    ::System::UInt32 get_CurrentPerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceIsChangePlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceIsChangePlayer { static constexpr ::std::uintptr_t rva = 0xEEAE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceIsChangePlayer"; using Fn = Fn_get_CurrentPerformanceIsChangePlayer; };
    ::System::Boolean get_CurrentPerformanceIsChangePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEISCHANGEPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEISCHANGEPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceResultValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceResultValue { static constexpr ::std::uintptr_t rva = 0xEEAE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceResultValue"; using Fn = Fn_get_CurrentPerformanceResultValue; };
    ::System::UInt32 get_CurrentPerformanceResultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCERESULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCERESULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceHasEndBlack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceHasEndBlack { static constexpr ::std::uintptr_t rva = 0xEEAE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceHasEndBlack"; using Fn = Fn_get_CurrentPerformanceHasEndBlack; };
    ::System::Boolean get_CurrentPerformanceHasEndBlack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceHasEndBlackText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceHasEndBlackText { static constexpr ::std::uintptr_t rva = 0xEEAE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceHasEndBlackText"; using Fn = Fn_get_CurrentPerformanceHasEndBlackText; };
    ::System::Boolean get_CurrentPerformanceHasEndBlackText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDBLACKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceHasEndCrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceHasEndCrack { static constexpr ::std::uintptr_t rva = 0xEEAE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceHasEndCrack"; using Fn = Fn_get_CurrentPerformanceHasEndCrack; };
    ::System::Boolean get_CurrentPerformanceHasEndCrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDCRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEHASENDCRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceOwnerGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceOwnerGroupID { static constexpr ::std::uintptr_t rva = 0xEEAE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceOwnerGroupID"; using Fn = Fn_get_CurrentPerformanceOwnerGroupID; };
    ::System::UInt32 get_CurrentPerformanceOwnerGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEOWNERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEOWNERGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurrent_C_DS = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrent_C_DS { static constexpr ::std::uintptr_t rva = 0xEEAE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrent_C_DS"; using Fn = Fn_get_IsCurrent_C_DS; };
    ::System::Boolean get_IsCurrent_C_DS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENT_C_DS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENT_C_DS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurrentPerformanceSkipping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentPerformanceSkipping { static constexpr ::std::uintptr_t rva = 0xEEAE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrentPerformanceSkipping"; using Fn = Fn_get_IsCurrentPerformanceSkipping; };
    ::System::Boolean get_IsCurrentPerformanceSkipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENTPERFORMANCESKIPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_ISCURRENTPERFORMANCESKIPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformanceGuid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerformanceGuid { static constexpr ::std::uintptr_t rva = 0xEEAEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformanceGuid"; using Fn = Fn_get_CurrentPerformanceGuid; };
    ::System::Guid get_CurrentPerformanceGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_CURRENTPERFORMANCEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindCreateCharacterByUniqueName = ::RPG::GameCore::CreateCharacter* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindCreateCharacterByUniqueName { static constexpr ::std::uintptr_t rva = 0xEEAEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCreateCharacterByUniqueName"; using Fn = Fn_FindCreateCharacterByUniqueName; };
    ::RPG::GameCore::CreateCharacter* FindCreateCharacterByUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_FINDCREATECHARACTERBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CreateCharacter* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_FINDCREATECHARACTERBYUNIQUENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewPerformanceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewPerformanceSkip { static constexpr ::std::uintptr_t rva = 0xEEAEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewPerformanceSkip"; using Fn = Fn_get_NewPerformanceSkip; };
    ::System::Boolean get_NewPerformanceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWPERFORMANCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWPERFORMANCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewPerformanceSkip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NewPerformanceSkip { static constexpr ::std::uintptr_t rva = 0xEEAEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewPerformanceSkip"; using Fn = Fn_set_NewPerformanceSkip; };
    ::System::Void set_NewPerformanceSkip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWPERFORMANCESKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWPERFORMANCESKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewSkipExcludeIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewSkipExcludeIds { static constexpr ::std::uintptr_t rva = 0xEEAEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewSkipExcludeIds"; using Fn = Fn_get_NewSkipExcludeIds; };
    ::Il2CppObject* get_NewSkipExcludeIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWSKIPEXCLUDEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_GET_NEWSKIPEXCLUDEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewSkipExcludeIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NewSkipExcludeIds { static constexpr ::std::uintptr_t rva = 0xEEAEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewSkipExcludeIds"; using Fn = Fn_set_NewSkipExcludeIds; };
    ::System::Void set_NewSkipExcludeIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWSKIPEXCLUDEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEMANAGER_SET_NEWSKIPEXCLUDEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceManager) == 0x140, "PerformanceManager size mismatch");
static_assert(offsetof(PerformanceManager, _runtimeCaches) == 0x10, "PerformanceManager._runtimeCaches offset mismatch");
static_assert(offsetof(PerformanceManager, m_ShiftManager) == 0x18, "PerformanceManager.m_ShiftManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_StreamingManager) == 0x20, "PerformanceManager.m_StreamingManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_AdvEntityVisibleManager) == 0x28, "PerformanceManager.m_AdvEntityVisibleManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_SpecialVisionEffect) == 0x30, "PerformanceManager.m_SpecialVisionEffect offset mismatch");
static_assert(offsetof(PerformanceManager, _adventurePhase) == 0x38, "PerformanceManager._adventurePhase offset mismatch");
static_assert(offsetof(PerformanceManager, m_CacheNewSkipExcludeIds) == 0x40, "PerformanceManager.m_CacheNewSkipExcludeIds offset mismatch");
static_assert(offsetof(PerformanceManager, m_TargetBehaviorManager) == 0x48, "PerformanceManager.m_TargetBehaviorManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_EnterChecker) == 0x50, "PerformanceManager.m_EnterChecker offset mismatch");
static_assert(offsetof(PerformanceManager, m_StoryPlayerSwitcher) == 0x58, "PerformanceManager.m_StoryPlayerSwitcher offset mismatch");
static_assert(offsetof(PerformanceManager, m_StencilManager) == 0x60, "PerformanceManager.m_StencilManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_CRPCameraManager) == 0x68, "PerformanceManager.m_CRPCameraManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_NullRegionManager) == 0x70, "PerformanceManager.m_NullRegionManager offset mismatch");
static_assert(offsetof(PerformanceManager, PERFORMANCE_IGNORE_PAGE_NAMES) == 0x78, "PerformanceManager.PERFORMANCE_IGNORE_PAGE_NAMES offset mismatch");
static_assert(offsetof(PerformanceManager, m_ColorGradingMaskManager) == 0x80, "PerformanceManager.m_ColorGradingMaskManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_CharacterStoryLightManager) == 0x88, "PerformanceManager.m_CharacterStoryLightManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_CameraManager) == 0x90, "PerformanceManager.m_CameraManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_NoWaitInstances) == 0x98, "PerformanceManager.m_NoWaitInstances offset mismatch");
static_assert(offsetof(PerformanceManager, m_DebateManager) == 0xA0, "PerformanceManager.m_DebateManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_EffectManager) == 0xA8, "PerformanceManager.m_EffectManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_BgImagePanelContainerConfig_k_u_BackingField) == 0xB0, "PerformanceManager.m_BgImagePanelContainerConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_PlayingTimelineID) == 0xB8, "PerformanceManager.m_PlayingTimelineID offset mismatch");
static_assert(offsetof(PerformanceManager, m_PerformanceLoader) == 0xC0, "PerformanceManager.m_PerformanceLoader offset mismatch");
static_assert(offsetof(PerformanceManager, m_PageTransitionSystem) == 0xC8, "PerformanceManager.m_PageTransitionSystem offset mismatch");
static_assert(offsetof(PerformanceManager, m_NewSkipExcludeIds_k_u_BackingField) == 0xD0, "PerformanceManager.m_NewSkipExcludeIds_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_ConvinceManager) == 0xD8, "PerformanceManager.m_ConvinceManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_ReserveParametersConfig_k_u_BackingField) == 0xE0, "PerformanceManager.m_ReserveParametersConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_SkipPackManager) == 0xE8, "PerformanceManager.m_SkipPackManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_ShadowManager) == 0xF0, "PerformanceManager.m_ShadowManager offset mismatch");
static_assert(offsetof(PerformanceManager, m_BubbleNotifyParam) == 0xF8, "PerformanceManager.m_BubbleNotifyParam offset mismatch");
static_assert(offsetof(PerformanceManager, m_CurrentInstance) == 0x100, "PerformanceManager.m_CurrentInstance offset mismatch");
static_assert(offsetof(PerformanceManager, m_Config_k_u_BackingField) == 0x108, "PerformanceManager.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_WaitingInstances) == 0x110, "PerformanceManager.m_WaitingInstances offset mismatch");
static_assert(offsetof(PerformanceManager, m_IsWaitingClearAudioState_k_u_BackingField) == 0x118, "PerformanceManager.m_IsWaitingClearAudioState_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_IsPauseLock) == 0x119, "PerformanceManager.m_IsPauseLock offset mismatch");
static_assert(offsetof(PerformanceManager, m_IsInPerformance_k_u_BackingField) == 0x11A, "PerformanceManager.m_IsInPerformance_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_CacheCmdPauseToast) == 0x11B, "PerformanceManager.m_CacheCmdPauseToast offset mismatch");
static_assert(offsetof(PerformanceManager, m_CacheNewPerformanceSkip) == 0x11D, "PerformanceManager.m_CacheNewPerformanceSkip offset mismatch");
static_assert(offsetof(PerformanceManager, m_IsInGacha_k_u_BackingField) == 0x11F, "PerformanceManager.m_IsInGacha_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_NewPerformanceSkip_k_u_BackingField) == 0x120, "PerformanceManager.m_NewPerformanceSkip_k_u_BackingField offset mismatch");
static_assert(offsetof(PerformanceManager, m_PlaySimpleTalkStartTime) == 0x128, "PerformanceManager.m_PlaySimpleTalkStartTime offset mismatch");
static_assert(offsetof(PerformanceManager, m_CacheCmdWaitTick) == 0x130, "PerformanceManager.m_CacheCmdWaitTick offset mismatch");
static_assert(offsetof(PerformanceManager, m_CurrentTimelineID) == 0x134, "PerformanceManager.m_CurrentTimelineID offset mismatch");
static_assert(offsetof(PerformanceManager, m_PauseLockPerformanceType) == 0x138, "PerformanceManager.m_PauseLockPerformanceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
