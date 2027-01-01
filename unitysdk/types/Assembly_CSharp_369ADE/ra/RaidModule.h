#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameModeType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ke/KEOAJCCJIAI.h"

#define RPG_CLIENT_RAIDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF26B2B0)
#define RPG_CLIENT_RAIDMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF26B4F0)
#define RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGECOMPLETED_OFFSET UNITYSDK_OFFSET(0xF260350)
#define RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF260430)
#define RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGEVALIDLEVELS_OFFSET UNITYSDK_OFFSET(0xF260510)
#define RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKED_OFFSET UNITYSDK_OFFSET(0xF260780)
#define RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF260800)
#define RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYNORMAL_OFFSET UNITYSDK_OFFSET(0xF260950)
#define RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF25BDE0)
#define RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGEBYHELIOBUS_OFFSET UNITYSDK_OFFSET(0xF260AD0)
#define RPG_CLIENT_RAIDMODULE_GETTREASUREREWARDDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xF260BE0)
#define RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGESTATUS_OFFSET UNITYSDK_OFFSET(0xF260D10)
#define RPG_CLIENT_RAIDMODULE_RESETTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF260DB0)
#define RPG_CLIENT_RAIDMODULE_CHECKISHAVINGSAVE_OFFSET UNITYSDK_OFFSET(0xF260E30)
#define RPG_CLIENT_RAIDMODULE_ISSAVERAIDTYPE_OFFSET UNITYSDK_OFFSET(0xF260FB0)
#define RPG_CLIENT_RAIDMODULE_CUSTOMINITTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF261040)
#define RPG_CLIENT_RAIDMODULE_CUSTOMADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF261480)
#define RPG_CLIENT_RAIDMODULE_SENDGETALLSAVERAIDDATA_OFFSET UNITYSDK_OFFSET(0xF261AA0)
#define RPG_CLIENT_RAIDMODULE_SENDGETSAVERAIDDATA_OFFSET UNITYSDK_OFFSET(0xF261B60)
#define RPG_CLIENT_RAIDMODULE_CUSTOMUINITTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF261CE0)
#define RPG_CLIENT_RAIDMODULE_CUSTOMDISPOSETREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF261DF0)
#define RPG_CLIENT_RAIDMODULE_UPDATECURRENTTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF261E50)
#define RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xF261EC0)
#define RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGESAVESTATUS_OFFSET UNITYSDK_OFFSET(0xF262040)
#define RPG_CLIENT_RAIDMODULE_INITTREASURECHALLENGETARGETS_OFFSET UNITYSDK_OFFSET(0xF261280)
#define RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGETARGETONRSP_OFFSET UNITYSDK_OFFSET(0xF262120)
#define RPG_CLIENT_RAIDMODULE_SENDTREASURECHALLENGESETTLEMENT_OFFSET UNITYSDK_OFFSET(0xF2625F0)
#define RPG_CLIENT_RAIDMODULE_ISNEXTLEVELUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF262D70)
#define RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGENEWSTATUS_OFFSET UNITYSDK_OFFSET(0xF263170)
#define RPG_CLIENT_RAIDMODULE_ENTERMAP_OFFSET UNITYSDK_OFFSET(0xF263700)
#define RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF2637B0)
#define RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xF263C80)
#define RPG_CLIENT_RAIDMODULE_SETTRACKINGMISSIONWHENLEAVE_OFFSET UNITYSDK_OFFSET(0xF264030)
#define RPG_CLIENT_RAIDMODULE_SETTRACKMISSIONWHENRELOGIN_OFFSET UNITYSDK_OFFSET(0xF264570)
#define RPG_CLIENT_RAIDMODULE_TRACKFIRSTSTARTMISSIONINCURRENTSNAPMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF2645E0)
#define RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF264630)
#define RPG_CLIENT_RAIDMODULE_TRYSHOWTEAMHINT_OFFSET UNITYSDK_OFFSET(0xF264680)
#define RPG_CLIENT_RAIDMODULE_ONLEAVERAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF264A50)
#define RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF264BF0)
#define RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF264CA0)
#define RPG_CLIENT_RAIDMODULE_ONCMDGETSAVERAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF264DD0)
#define RPG_CLIENT_RAIDMODULE_ONCMDGETALLSAVERAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF264E50)
#define RPG_CLIENT_RAIDMODULE_ONCMDDELSAVERAIDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF265030)
#define RPG_CLIENT_RAIDMODULE_ONCMDRAIDKICKBYSERVER_OFFSET UNITYSDK_OFFSET(0xF2650B0)
#define RPG_CLIENT_RAIDMODULE_RECOVERTRACKMISSION_OFFSET UNITYSDK_OFFSET(0xF263FC0)
#define RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET UNITYSDK_OFFSET(0xF265280)
#define RPG_CLIENT_RAIDMODULE_GET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0xF265420)
#define RPG_CLIENT_RAIDMODULE_GET_ISINTREASURECHALLENGE_OFFSET UNITYSDK_OFFSET(0xF265480)
#define RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDINSTANCE_OFFSET UNITYSDK_OFFSET(0xF264A10)
#define RPG_CLIENT_RAIDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF2654D0)
#define RPG_CLIENT_RAIDMODULE_GOTORAID_OFFSET UNITYSDK_OFFSET(0xF265530)
#define RPG_CLIENT_RAIDMODULE_STARTRAIDBYMESSAGE_OFFSET UNITYSDK_OFFSET(0xF265790)
#define RPG_CLIENT_RAIDMODULE_STARTRAID_OFFSET UNITYSDK_OFFSET(0xF265DE0)
#define RPG_CLIENT_RAIDMODULE_TRYRECORDTEAMHINTFLAG_OFFSET UNITYSDK_OFFSET(0xF2661F0)
#define RPG_CLIENT_RAIDMODULE_CANSHOWRAIDTEAMHINT_OFFSET UNITYSDK_OFFSET(0xF266840)
#define RPG_CLIENT_RAIDMODULE_LEAVERAID_OFFSET UNITYSDK_OFFSET(0xF2668D0)
#define RPG_CLIENT_RAIDMODULE_LEAVERAIDAFTERSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xF266C50)
#define RPG_CLIENT_RAIDMODULE_ENTERNEXTRAID_OFFSET UNITYSDK_OFFSET(0xF266CA0)
#define RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_OFFSET UNITYSDK_OFFSET(0xF266E10)
#define RPG_CLIENT_RAIDMODULE_RESTARTRAID_OFFSET UNITYSDK_OFFSET(0xF266ED0)
#define RPG_CLIENT_RAIDMODULE_TRYSWITCHCLIENTRAIDMAP_OFFSET UNITYSDK_OFFSET(0xF266F70)
#define RPG_CLIENT_RAIDMODULE_TRYSWITCHRAIDMAP_OFFSET UNITYSDK_OFFSET(0xF267000)
#define RPG_CLIENT_RAIDMODULE_GETLASTACTIVERAIDID_OFFSET UNITYSDK_OFFSET(0xF267250)
#define RPG_CLIENT_RAIDMODULE_REGISTERLEAVERAIDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF2672A0)
#define RPG_CLIENT_RAIDMODULE_UNREGISTERLEAVERAIDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF267310)
#define RPG_CLIENT_RAIDMODULE_ISRAIDEXIST_OFFSET UNITYSDK_OFFSET(0xF265A60)
#define RPG_CLIENT_RAIDMODULE_GETRAIDENTERTYPE_OFFSET UNITYSDK_OFFSET(0xF267380)
#define RPG_CLIENT_RAIDMODULE_ISRAIDFINISHED_OFFSET UNITYSDK_OFFSET(0xF267530)
#define RPG_CLIENT_RAIDMODULE_GETRAIDMINWORLDLV_OFFSET UNITYSDK_OFFSET(0xF265C10)
#define RPG_CLIENT_RAIDMODULE_ISRAIDBANNED_OFFSET UNITYSDK_OFFSET(0xF2675F0)
#define RPG_CLIENT_RAIDMODULE_CHECKRAIDBANWITHHINT_OFFSET UNITYSDK_OFFSET(0xF2676C0)
#define RPG_CLIENT_RAIDMODULE_ISCURRENTRAIDNEEDTOHIDESTORYLINETOAST_OFFSET UNITYSDK_OFFSET(0xF267810)
#define RPG_CLIENT_RAIDMODULE_ISRAIDTEAMCANEDIT_OFFSET UNITYSDK_OFFSET(0xF2679C0)
#define RPG_CLIENT_RAIDMODULE_GETCURRENTTEAM_OFFSET UNITYSDK_OFFSET(0xF267DF0)
#define RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAMWITHTRIAL_OFFSET UNITYSDK_OFFSET(0xF268180)
#define RPG_CLIENT_RAIDMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF269100)
#define RPG_CLIENT_RAIDMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF269260)
#define RPG_CLIENT_RAIDMODULE_ONRAIDBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xF2693F0)
#define RPG_CLIENT_RAIDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF269870)
#define RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET_2 UNITYSDK_OFFSET(0xF269BC0)
#define RPG_CLIENT_RAIDMODULE_DOENTERRAID_OFFSET UNITYSDK_OFFSET(0xF269DC0)
#define RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET_2 UNITYSDK_OFFSET(0xF26A0E0)
#define RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET_2 UNITYSDK_OFFSET(0xF26A400)
#define RPG_CLIENT_RAIDMODULE_UPDATERAIDDATA_OFFSET UNITYSDK_OFFSET(0xF26A720)
#define RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET_2 UNITYSDK_OFFSET(0xF26A890)
#define RPG_CLIENT_RAIDMODULE_ONCMDRAIDCOLLECTIONENTERNEXTRAIDSCRSP_OFFSET UNITYSDK_OFFSET(0xF26ADB0)
#define RPG_CLIENT_RAIDMODULE_DISPOSECURRENTRAID_OFFSET UNITYSDK_OFFSET(0xF26B000)
#define RPG_CLIENT_RAIDMODULE_CACHEREWARD_OFFSET UNITYSDK_OFFSET(0xF26A550)
#define RPG_CLIENT_RAIDMODULE_INITRAIDTYPETABLE_OFFSET UNITYSDK_OFFSET(0xF26B060)
#define RPG_CLIENT_RAIDMODULE_INITBATTLESCORINGRESULT_OFFSET UNITYSDK_OFFSET(0xF269680)
#define RPG_CLIENT_RAIDMODULE_NOTIFYFARMREWARD_OFFSET UNITYSDK_OFFSET(0xF269300)
#define RPG_CLIENT_RAIDMODULE_NOTIFYBATTLESCORINGRESULT_OFFSET UNITYSDK_OFFSET(0xF269390)
#define RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAM_OFFSET UNITYSDK_OFFSET(0xF2662D0)
#define RPG_CLIENT_RAIDMODULE_SENDSTARTRAIDREQ_OFFSET UNITYSDK_OFFSET(0xF2663E0)
#define RPG_CLIENT_RAIDMODULE_SENDLEAVERAIDREQ_OFFSET UNITYSDK_OFFSET(0xF266AF0)
#define RPG_CLIENT_RAIDMODULE_GET_ISINRAID_OFFSET UNITYSDK_OFFSET(0xF266390)
#define RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDCONFIG_OFFSET UNITYSDK_OFFSET(0xF267D80)
#define RPG_CLIENT_RAIDMODULE_GET_ISRAIDLOCKCAPTAIN_OFFSET UNITYSDK_OFFSET(0xF26B1C0)
#define RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDTYPE_OFFSET UNITYSDK_OFFSET(0xF2695B0)
#define RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_B_66_0_OFFSET UNITYSDK_OFFSET(0xF26B580)

namespace RPG::Client {
namespace offsets {
struct RaidModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69911u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitialNotifyPromise = 0x10u;
    static constexpr ::std::size_t kField_m_RaidMissionTrackingStrategy = 0x18u;
    static constexpr ::std::size_t kField_m_TreasureChallengeTargets = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentRaidInstance = 0x28u;
    static constexpr ::std::size_t kField_m_CacheBattleScoringResult = 0x30u;
    static constexpr ::std::size_t kField_m_CachedRewardItems = 0x38u;
    static constexpr ::std::size_t kField_m_FinishedRaidIDs = 0x40u;
    static constexpr ::std::size_t kField_m_LeaveRaidCallback = 0x48u;
    static constexpr ::std::size_t kField_m_InitialRaidPromise = 0x50u;
    static constexpr ::std::size_t kField_m_LastTeamData = 0x58u;
    static constexpr ::std::size_t kField_m_TreasureChallengeStatus = 0x60u;
    static constexpr ::std::size_t kField_m_RaidTypeTable = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentRaidStatus = 0x70u;
    static constexpr ::std::size_t kField_ShowTeamHintFlag = 0x74u;
    static constexpr ::std::size_t kField_NeedAutoTriggerRaidEntrance = 0x75u;
    static constexpr ::std::size_t kField_m_WaitMissionInit = 0x76u;
    static constexpr ::std::size_t kField_m_RaidGameMode = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentRaidLevel = 0x7Cu;
    static constexpr ::std::size_t kField_m_HeliobusSelectSkillID = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentRaidID = 0x84u;
    static constexpr ::std::uint32_t kStatic_TypeNeedShowSettlePage = 0x644C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26B2B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF26B4F0u;
    static constexpr ::std::uintptr_t kRva_IsTreasureChallengeCompleted = 0xF260350u;
    static constexpr ::std::uintptr_t kRva_IsTreasureChallengeRewardTaken = 0xF260430u;
    static constexpr ::std::uintptr_t kRva_GetTreasureChallengeValidLevels = 0xF260510u;
    static constexpr ::std::uintptr_t kRva_IsTreasureChallengeLevelLocked = 0xF260780u;
    static constexpr ::std::uintptr_t kRva_IsTreasureChallengeLevelLockedBySchedule = 0xF260800u;
    static constexpr ::std::uintptr_t kRva_IsTreasureChallengeLevelLockedByNormal = 0xF260950u;
    static constexpr ::std::uintptr_t kRva_StartTreasureChallenge = 0xF25BDE0u;
    static constexpr ::std::uintptr_t kRva_StartTreasureChallengeByHeliobus = 0xF260AD0u;
    static constexpr ::std::uintptr_t kRva_GetTreasureRewardDisplayDatas = 0xF260BE0u;
    static constexpr ::std::uintptr_t kRva_GetTreasureChallengeStatus = 0xF260D10u;
    static constexpr ::std::uintptr_t kRva_ResetTreasureChallenge = 0xF260DB0u;
    static constexpr ::std::uintptr_t kRva_CheckIsHavingSave = 0xF260E30u;
    static constexpr ::std::uintptr_t kRva_IsSaveRaidType = 0xF260FB0u;
    static constexpr ::std::uintptr_t kRva_CustomInitTreasureChallenge = 0xF261040u;
    static constexpr ::std::uintptr_t kRva_CustomAddHandlers = 0xF261480u;
    static constexpr ::std::uintptr_t kRva_m_SendGetAllSaveRaidData = 0xF261AA0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetSaveRaidData = 0xF261B60u;
    static constexpr ::std::uintptr_t kRva_CustomUinitTreasureChallenge = 0xF261CE0u;
    static constexpr ::std::uintptr_t kRva_CustomDisposeTreasureChallenge = 0xF261DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentTreasureChallenge = 0xF261E50u;
    static constexpr ::std::uintptr_t kRva_TryUpdateTreasureChallengeData = 0xF261EC0u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateTreasureChallengeSaveStatus = 0xF262040u;
    static constexpr ::std::uintptr_t kRva_InitTreasureChallengeTargets = 0xF261280u;
    static constexpr ::std::uintptr_t kRva_UpdateTreasureChallengeTargetOnRsp = 0xF262120u;
    static constexpr ::std::uintptr_t kRva_SendTreasureChallengeSettlement = 0xF2625F0u;
    static constexpr ::std::uintptr_t kRva_IsNextLevelUnlocked = 0xF262D70u;
    static constexpr ::std::uintptr_t kRva_UpdateTreasureChallengeNewStatus = 0xF263170u;
    static constexpr ::std::uintptr_t kRva_m_EnterMap = 0xF263700u;
    static constexpr ::std::uintptr_t kRva_OnCmdGetRaidInfoScRsp = 0xF2637B0u;
    static constexpr ::std::uintptr_t kRva_OnCmdRaidInfoNotify = 0xF263C80u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackingMissionWhenLeave = 0xF264030u;
    static constexpr ::std::uintptr_t kRva_m_SetTrackMissionWhenReLogin = 0xF264570u;
    static constexpr ::std::uintptr_t kRva_TrackFirstStartMissionInCurrentSnapMissionList = 0xF2645E0u;
    static constexpr ::std::uintptr_t kRva_OnAdventurePhaseEntered = 0xF264630u;
    static constexpr ::std::uintptr_t kRva_TryShowTeamHint = 0xF264680u;
    static constexpr ::std::uintptr_t kRva_OnLeaveRaidScRsp = 0xF264A50u;
    static constexpr ::std::uintptr_t kRva_OnCmdStartRaidScRsp = 0xF264BF0u;
    static constexpr ::std::uintptr_t kRva_OnCmdHeliobusStartRaidScRsp = 0xF264CA0u;
    static constexpr ::std::uintptr_t kRva_OnCmdGetSaveRaidScRsp = 0xF264DD0u;
    static constexpr ::std::uintptr_t kRva_OnCmdGetAllSaveRaidScRsp = 0xF264E50u;
    static constexpr ::std::uintptr_t kRva_OnCmdDelSaveRaidScNotify = 0xF265030u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRaidKickByServer = 0xF2650B0u;
    static constexpr ::std::uintptr_t kRva_m_RecoverTrackMission = 0xF263FC0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhasePopupFinish = 0xF265280u;
    static constexpr ::std::uintptr_t kRva_get_FinishTime = 0xF265420u;
    static constexpr ::std::uintptr_t kRva_get_IsInTreasureChallenge = 0xF265480u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRaidInstance = 0xF264A10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2654D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_GoToRaid = 0xF265530u;
    static constexpr ::std::uintptr_t kRva_StartRaidByMessage = 0xF265790u;
    static constexpr ::std::uintptr_t kRva_StartRaid = 0xF265DE0u;
    static constexpr ::std::uintptr_t kRva_TryRecordTeamHintFlag = 0xF2661F0u;
    static constexpr ::std::uintptr_t kRva_CanShowRaidTeamHint = 0xF266840u;
    static constexpr ::std::uintptr_t kRva_LeaveRaid = 0xF2668D0u;
    static constexpr ::std::uintptr_t kRva_LeaveRaidAfterSettlement = 0xF266C50u;
    static constexpr ::std::uintptr_t kRva_EnterNextRaid = 0xF266CA0u;
    static constexpr ::std::uintptr_t kRva_RaidLoginPromise = 0xF266E10u;
    static constexpr ::std::uintptr_t kRva_RestartRaid = 0xF266ED0u;
    static constexpr ::std::uintptr_t kRva_TrySwitchClientRaidMap = 0xF266F70u;
    static constexpr ::std::uintptr_t kRva_TrySwitchRaidMap = 0xF267000u;
    static constexpr ::std::uintptr_t kRva_GetLastActiveRaidID = 0xF267250u;
    static constexpr ::std::uintptr_t kRva_RegisterLeaveRaidCallBack = 0xF2672A0u;
    static constexpr ::std::uintptr_t kRva_UnregisterLeaveRaidCallBack = 0xF267310u;
    static constexpr ::std::uintptr_t kRva_IsRaidExist = 0xF265A60u;
    static constexpr ::std::uintptr_t kRva_GetRaidEnterType = 0xF267380u;
    static constexpr ::std::uintptr_t kRva_IsRaidFinished = 0xF267530u;
    static constexpr ::std::uintptr_t kRva_GetRaidMinWorldLv = 0xF265C10u;
    static constexpr ::std::uintptr_t kRva_IsRaidBanned = 0xF2675F0u;
    static constexpr ::std::uintptr_t kRva_CheckRaidBanWithHint = 0xF2676C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentRaidNeedToHideStoryLineToast = 0xF267810u;
    static constexpr ::std::uintptr_t kRva_IsRaidTeamCanEdit = 0xF2679C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentTeam = 0xF267DF0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultRaidTeamWithTrial = 0xF268180u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF269100u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xF269260u;
    static constexpr ::std::uintptr_t kRva_m_OnRaidBattleFinish = 0xF2693F0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF269870u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStartRaidScRsp = 0xF269BC0u;
    static constexpr ::std::uintptr_t kRva_m_DoEnterRaid = 0xF269DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdHeliobusStartRaidScRsp = 0xF26A0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRaidInfoNotify = 0xF26A400u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRaidData = 0xF26A720u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRaidInfoScRsp = 0xF26A890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRaidCollectionEnterNextRaidScRsp = 0xF26ADB0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeCurrentRaid = 0xF26B000u;
    static constexpr ::std::uintptr_t kRva_m_CacheReward = 0xF26A550u;
    static constexpr ::std::uintptr_t kRva_m_InitRaidTypeTable = 0xF26B060u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleScoringResult = 0xF269680u;
    static constexpr ::std::uintptr_t kRva_m_NotifyFarmReward = 0xF269300u;
    static constexpr ::std::uintptr_t kRva_m_NotifyBattleScoringResult = 0xF269390u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultRaidTeam = 0xF2662D0u;
    static constexpr ::std::uintptr_t kRva_m_SendStartRaidReq = 0xF2663E0u;
    static constexpr ::std::uintptr_t kRva_m_SendLeaveRaidReq = 0xF266AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsInRaid = 0xF266390u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRaidConfig = 0xF267D80u;
    static constexpr ::std::uintptr_t kRva_get_IsRaidLockCaptain = 0xF26B1C0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentRaidType = 0xF2695B0u;
    static constexpr ::std::uintptr_t kRva_m_RaidLoginPromise_b_u_66_0 = 0xF26B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidModule_TypeDefinitionIndex = 69911u;
#pragma pack(push, 1)
class RaidModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass60_0 = ::RPG::Client::RaidModule__u_u_c_u_DisplayClass60_0;
    using u_u_c_u_DisplayClass82_0 = ::RPG::Client::RaidModule__u_u_c_u_DisplayClass82_0;
    using u_u_c_u_DisplayClass82_1 = ::RPG::Client::RaidModule__u_u_c_u_DisplayClass82_1;
    using u_u_c_u_DisplayClass82_2 = ::RPG::Client::RaidModule__u_u_c_u_DisplayClass82_2;
    ::RPG::Client::Promises::Promise* m_InitialNotifyPromise; // 0x10
    ::PKLPHCIDDBP* m_RaidMissionTrackingStrategy; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::RaidConfigExcelTable__IndexKey, ::RPG::Client::TreasureChallengeTarget*>* m_TreasureChallengeTargets; // 0x20
    ::RPG::Client::TreasureChallengeInstance* m_CurrentRaidInstance; // 0x28
    ::RPG::Client::RaidBattleScoringResult* m_CacheBattleScoringResult; // 0x30
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_CachedRewardItems; // 0x38
    ::Il2CppList<::System::UInt32>* m_FinishedRaidIDs; // 0x40
    ::System::Action* m_LeaveRaidCallback; // 0x48
    ::RPG::Client::Promises::Promise* m_InitialRaidPromise; // 0x50
    ::Il2CppList<::System::UInt32>* m_LastTeamData; // 0x58
    ::Il2CppDictionary<::RPG::GameCore::RaidConfigExcelTable__IndexKey, ::RPG::Client::TreasureChallengeData*>* m_TreasureChallengeStatus; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RaidConfigType>* m_RaidTypeTable; // 0x68
    ::KEOAJCCJIAI m_CurrentRaidStatus; // 0x70
    ::System::Boolean ShowTeamHintFlag; // 0x74
    ::System::Boolean NeedAutoTriggerRaidEntrance; // 0x75
    ::System::Boolean m_WaitMissionInit; // 0x76
    ::std::uint8_t _pad_0x77[0x1];
    ::RPG::GameCore::GameModeType m_RaidGameMode; // 0x78
    ::System::UInt32 m_CurrentRaidLevel; // 0x7C
    ::System::UInt32 m_HeliobusSelectSkillID; // 0x80
    ::System::UInt32 m_CurrentRaidID; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RaidConfigType>** StaticGet_TypeNeedShowSettlePage() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RaidConfigType>**>(::Il2CppClass::GetStaticFieldFromIndex(RaidModule_TypeDefinitionIndex, 0x644C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF26B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsTreasureChallengeCompleted = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTreasureChallengeCompleted { static constexpr ::std::uintptr_t rva = 0xF260350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTreasureChallengeCompleted"; using Fn = Fn_IsTreasureChallengeCompleted; };
    ::System::Boolean IsTreasureChallengeCompleted(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGECOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGECOMPLETED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTreasureChallengeRewardTaken = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTreasureChallengeRewardTaken { static constexpr ::std::uintptr_t rva = 0xF260430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTreasureChallengeRewardTaken"; using Fn = Fn_IsTreasureChallengeRewardTaken; };
    ::System::Boolean IsTreasureChallengeRewardTaken(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGEREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGEREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTreasureChallengeValidLevels = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTreasureChallengeValidLevels { static constexpr ::std::uintptr_t rva = 0xF260510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasureChallengeValidLevels"; using Fn = Fn_GetTreasureChallengeValidLevels; };
    ::Il2CppList<::System::UInt32>* GetTreasureChallengeValidLevels(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGEVALIDLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGEVALIDLEVELS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTreasureChallengeLevelLocked = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTreasureChallengeLevelLocked { static constexpr ::std::uintptr_t rva = 0xF260780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTreasureChallengeLevelLocked"; using Fn = Fn_IsTreasureChallengeLevelLocked; };
    ::System::Boolean IsTreasureChallengeLevelLocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTreasureChallengeLevelLockedBySchedule = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTreasureChallengeLevelLockedBySchedule { static constexpr ::std::uintptr_t rva = 0xF260800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTreasureChallengeLevelLockedBySchedule"; using Fn = Fn_IsTreasureChallengeLevelLockedBySchedule; };
    ::System::Boolean IsTreasureChallengeLevelLockedBySchedule(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYSCHEDULE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTreasureChallengeLevelLockedByNormal = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTreasureChallengeLevelLockedByNormal { static constexpr ::std::uintptr_t rva = 0xF260950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTreasureChallengeLevelLockedByNormal"; using Fn = Fn_IsTreasureChallengeLevelLockedByNormal; };
    ::System::Boolean IsTreasureChallengeLevelLockedByNormal(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISTREASURECHALLENGELEVELLOCKEDBYNORMAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartTreasureChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF25BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTreasureChallenge"; using Fn = Fn_StartTreasureChallenge; };
    ::System::Void StartTreasureChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartTreasureChallengeByHeliobus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartTreasureChallengeByHeliobus { static constexpr ::std::uintptr_t rva = 0xF260AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTreasureChallengeByHeliobus"; using Fn = Fn_StartTreasureChallengeByHeliobus; };
    ::System::Void StartTreasureChallengeByHeliobus(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::Il2CppList<::System::UInt32>* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGEBYHELIOBUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_STARTTREASURECHALLENGEBYHELIOBUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTreasureRewardDisplayDatas = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTreasureRewardDisplayDatas { static constexpr ::std::uintptr_t rva = 0xF260BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasureRewardDisplayDatas"; using Fn = Fn_GetTreasureRewardDisplayDatas; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GetTreasureRewardDisplayDatas(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETTREASUREREWARDDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETTREASUREREWARDDISPLAYDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTreasureChallengeStatus = ::RPG::Client::TreasureChallengeTarget* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTreasureChallengeStatus { static constexpr ::std::uintptr_t rva = 0xF260D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasureChallengeStatus"; using Fn = Fn_GetTreasureChallengeStatus; };
    ::RPG::Client::TreasureChallengeTarget* GetTreasureChallengeStatus(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGESTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeTarget* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETTREASURECHALLENGESTATUS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTreasureChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF260DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTreasureChallenge"; using Fn = Fn_ResetTreasureChallenge; };
    ::System::Void ResetTreasureChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_RESETTREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_RESETTREASURECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsHavingSave = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsHavingSave { static constexpr ::std::uintptr_t rva = 0xF260E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsHavingSave"; using Fn = Fn_CheckIsHavingSave; };
    ::System::Boolean CheckIsHavingSave(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CHECKISHAVINGSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CHECKISHAVINGSAVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSaveRaidType = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSaveRaidType { static constexpr ::std::uintptr_t rva = 0xF260FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSaveRaidType"; using Fn = Fn_IsSaveRaidType; };
    ::System::Boolean IsSaveRaidType(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISSAVERAIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISSAVERAIDTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CustomInitTreasureChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CustomInitTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF261040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomInitTreasureChallenge"; using Fn = Fn_CustomInitTreasureChallenge; };
    ::System::Void CustomInitTreasureChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CUSTOMINITTREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CUSTOMINITTREASURECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CustomAddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CustomAddHandlers { static constexpr ::std::uintptr_t rva = 0xF261480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomAddHandlers"; using Fn = Fn_CustomAddHandlers; };
    ::System::Void CustomAddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CUSTOMADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CUSTOMADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetAllSaveRaidData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetAllSaveRaidData { static constexpr ::std::uintptr_t rva = 0xF261AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetAllSaveRaidData"; using Fn = Fn_m_SendGetAllSaveRaidData; };
    ::System::Void m_SendGetAllSaveRaidData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SENDGETALLSAVERAIDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SENDGETALLSAVERAIDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetSaveRaidData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendGetSaveRaidData { static constexpr ::std::uintptr_t rva = 0xF261B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetSaveRaidData"; using Fn = Fn_m_SendGetSaveRaidData; };
    ::System::Void m_SendGetSaveRaidData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SENDGETSAVERAIDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SENDGETSAVERAIDDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CustomUinitTreasureChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CustomUinitTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF261CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomUinitTreasureChallenge"; using Fn = Fn_CustomUinitTreasureChallenge; };
    ::System::Void CustomUinitTreasureChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CUSTOMUINITTREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CUSTOMUINITTREASURECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CustomDisposeTreasureChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CustomDisposeTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF261DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CustomDisposeTreasureChallenge"; using Fn = Fn_CustomDisposeTreasureChallenge; };
    ::System::Void CustomDisposeTreasureChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CUSTOMDISPOSETREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CUSTOMDISPOSETREASURECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCurrentTreasureChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*);
    struct Hook_UpdateCurrentTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF261E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentTreasureChallenge"; using Fn = Fn_UpdateCurrentTreasureChallenge; };
    ::System::Void UpdateCurrentTreasureChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::KEOAJCCJIAI a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_UPDATECURRENTTREASURECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_UPDATECURRENTTREASURECHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryUpdateTreasureChallengeData = ::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_TryUpdateTreasureChallengeData { static constexpr ::std::uintptr_t rva = 0xF261EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateTreasureChallengeData"; using Fn = Fn_TryUpdateTreasureChallengeData; };
    ::System::Void TryUpdateTreasureChallengeData(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUpdateTreasureChallengeSaveStatus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryUpdateTreasureChallengeSaveStatus { static constexpr ::std::uintptr_t rva = 0xF262040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateTreasureChallengeSaveStatus"; using Fn = Fn_m_TryUpdateTreasureChallengeSaveStatus; };
    ::System::Void m_TryUpdateTreasureChallengeSaveStatus(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGESAVESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYUPDATETREASURECHALLENGESAVESTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitTreasureChallengeTargets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitTreasureChallengeTargets { static constexpr ::std::uintptr_t rva = 0xF261280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTreasureChallengeTargets"; using Fn = Fn_InitTreasureChallengeTargets; };
    ::System::Void InitTreasureChallengeTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_INITTREASURECHALLENGETARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_INITTREASURECHALLENGETARGETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTreasureChallengeTargetOnRsp = ::System::Void (*)(void*, ::CHKKOLCPBOH*, const ::MethodInfo*);
    struct Hook_UpdateTreasureChallengeTargetOnRsp { static constexpr ::std::uintptr_t rva = 0xF262120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTreasureChallengeTargetOnRsp"; using Fn = Fn_UpdateTreasureChallengeTargetOnRsp; };
    ::System::Void UpdateTreasureChallengeTargetOnRsp(::CHKKOLCPBOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGETARGETONRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHKKOLCPBOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGETARGETONRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTreasureChallengeSettlement = ::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_SendTreasureChallengeSettlement { static constexpr ::std::uintptr_t rva = 0xF2625F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTreasureChallengeSettlement"; using Fn = Fn_SendTreasureChallengeSettlement; };
    ::System::Void SendTreasureChallengeSettlement(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SENDTREASURECHALLENGESETTLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SENDTREASURECHALLENGESETTLEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNextLevelUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNextLevelUnlocked { static constexpr ::std::uintptr_t rva = 0xF262D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextLevelUnlocked"; using Fn = Fn_IsNextLevelUnlocked; };
    ::System::Boolean IsNextLevelUnlocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISNEXTLEVELUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISNEXTLEVELUNLOCKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTreasureChallengeNewStatus = ::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*);
    struct Hook_UpdateTreasureChallengeNewStatus { static constexpr ::std::uintptr_t rva = 0xF263170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTreasureChallengeNewStatus"; using Fn = Fn_UpdateTreasureChallengeNewStatus; };
    ::System::Void UpdateTreasureChallengeNewStatus(::GKNMMJHBFEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGENEWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKNMMJHBFEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_UPDATETREASURECHALLENGENEWSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterMap = ::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_EnterMap { static constexpr ::std::uintptr_t rva = 0xF263700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterMap"; using Fn = Fn_m_EnterMap; };
    ::System::Void m_EnterMap(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ENTERMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCmdGetRaidInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdGetRaidInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF2637B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdGetRaidInfoScRsp"; using Fn = Fn_OnCmdGetRaidInfoScRsp; };
    ::System::Void OnCmdGetRaidInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdRaidInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdRaidInfoNotify { static constexpr ::std::uintptr_t rva = 0xF263C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdRaidInfoNotify"; using Fn = Fn_OnCmdRaidInfoNotify; };
    ::System::Void OnCmdRaidInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetTrackingMissionWhenLeave = ::System::Void (*)(void*, ::KEOAJCCJIAI, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetTrackingMissionWhenLeave { static constexpr ::std::uintptr_t rva = 0xF264030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrackingMissionWhenLeave"; using Fn = Fn_m_SetTrackingMissionWhenLeave; };
    ::System::Void m_SetTrackingMissionWhenLeave(::KEOAJCCJIAI a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SETTRACKINGMISSIONWHENLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEOAJCCJIAI, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SETTRACKINGMISSIONWHENLEAVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetTrackMissionWhenReLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTrackMissionWhenReLogin { static constexpr ::std::uintptr_t rva = 0xF264570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrackMissionWhenReLogin"; using Fn = Fn_m_SetTrackMissionWhenReLogin; };
    ::System::Void m_SetTrackMissionWhenReLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SETTRACKMISSIONWHENRELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SETTRACKMISSIONWHENRELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackFirstStartMissionInCurrentSnapMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrackFirstStartMissionInCurrentSnapMissionList { static constexpr ::std::uintptr_t rva = 0xF2645E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackFirstStartMissionInCurrentSnapMissionList"; using Fn = Fn_TrackFirstStartMissionInCurrentSnapMissionList; };
    ::System::Void TrackFirstStartMissionInCurrentSnapMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRACKFIRSTSTARTMISSIONINCURRENTSNAPMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRACKFIRSTSTARTMISSIONINCURRENTSNAPMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF264630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdventurePhaseEntered"; using Fn = Fn_OnAdventurePhaseEntered; };
    ::System::Void OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowTeamHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowTeamHint { static constexpr ::std::uintptr_t rva = 0xF264680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowTeamHint"; using Fn = Fn_TryShowTeamHint; };
    ::System::Void TryShowTeamHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYSHOWTEAMHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYSHOWTEAMHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLeaveRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnLeaveRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF264A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeaveRaidScRsp"; using Fn = Fn_OnLeaveRaidScRsp; };
    ::System::Void OnLeaveRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONLEAVERAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONLEAVERAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdStartRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdStartRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF264BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdStartRaidScRsp"; using Fn = Fn_OnCmdStartRaidScRsp; };
    ::System::Void OnCmdStartRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdHeliobusStartRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdHeliobusStartRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF264CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdHeliobusStartRaidScRsp"; using Fn = Fn_OnCmdHeliobusStartRaidScRsp; };
    ::System::Void OnCmdHeliobusStartRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdGetSaveRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdGetSaveRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF264DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdGetSaveRaidScRsp"; using Fn = Fn_OnCmdGetSaveRaidScRsp; };
    ::System::Void OnCmdGetSaveRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDGETSAVERAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDGETSAVERAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdGetAllSaveRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdGetAllSaveRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF264E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdGetAllSaveRaidScRsp"; using Fn = Fn_OnCmdGetAllSaveRaidScRsp; };
    ::System::Void OnCmdGetAllSaveRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDGETALLSAVERAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDGETALLSAVERAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCmdDelSaveRaidScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCmdDelSaveRaidScNotify { static constexpr ::std::uintptr_t rva = 0xF265030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCmdDelSaveRaidScNotify"; using Fn = Fn_OnCmdDelSaveRaidScNotify; };
    ::System::Void OnCmdDelSaveRaidScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDDELSAVERAIDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDDELSAVERAIDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRaidKickByServer = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRaidKickByServer { static constexpr ::std::uintptr_t rva = 0xF2650B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRaidKickByServer"; using Fn = Fn_m_OnCmdRaidKickByServer; };
    ::System::Void m_OnCmdRaidKickByServer(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDRAIDKICKBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDRAIDKICKBYSERVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecoverTrackMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverTrackMission { static constexpr ::std::uintptr_t rva = 0xF263FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverTrackMission"; using Fn = Fn_m_RecoverTrackMission; };
    ::System::Void m_RecoverTrackMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_RECOVERTRACKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_RECOVERTRACKMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhasePopupFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhasePopupFinish { static constexpr ::std::uintptr_t rva = 0xF265280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhasePopupFinish"; using Fn = Fn_m_OnAdventurePhasePopupFinish; };
    ::System::Void m_OnAdventurePhasePopupFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONADVENTUREPHASEPOPUPFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTime { static constexpr ::std::uintptr_t rva = 0xF265420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTime"; using Fn = Fn_get_FinishTime; };
    ::System::UInt64 get_FinishTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_FINISHTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_FINISHTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTreasureChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTreasureChallenge { static constexpr ::std::uintptr_t rva = 0xF265480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTreasureChallenge"; using Fn = Fn_get_IsInTreasureChallenge; };
    ::System::Boolean get_IsInTreasureChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_ISINTREASURECHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_ISINTREASURECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRaidInstance = ::RPG::Client::TreasureChallengeInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRaidInstance { static constexpr ::std::uintptr_t rva = 0xF264A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRaidInstance"; using Fn = Fn_get_CurrentRaidInstance; };
    ::RPG::Client::TreasureChallengeInstance* get_CurrentRaidInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureChallengeInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2654D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GoToRaid = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GoToRaid { static constexpr ::std::uintptr_t rva = 0xF265530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoToRaid"; using Fn = Fn_GoToRaid; };
    ::System::Boolean GoToRaid(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GOTORAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GOTORAID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartRaidByMessage = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartRaidByMessage { static constexpr ::std::uintptr_t rva = 0xF265790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRaidByMessage"; using Fn = Fn_StartRaidByMessage; };
    ::System::Boolean StartRaidByMessage(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_STARTRAIDBYMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_STARTRAIDBYMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartRaid = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::RPG::GameCore::RaidConfigType, const ::MethodInfo*);
    struct Hook_StartRaid { static constexpr ::std::uintptr_t rva = 0xF265DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRaid"; using Fn = Fn_StartRaid; };
    ::System::Void StartRaid(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4, ::System::Boolean a5, ::RPG::GameCore::RaidConfigType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_STARTRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::RPG::GameCore::RaidConfigType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_STARTRAID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TryRecordTeamHintFlag = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRecordTeamHintFlag { static constexpr ::std::uintptr_t rva = 0xF2661F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecordTeamHintFlag"; using Fn = Fn_TryRecordTeamHintFlag; };
    ::System::Void TryRecordTeamHintFlag(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYRECORDTEAMHINTFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYRECORDTEAMHINTFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanShowRaidTeamHint = ::System::Boolean (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*);
    struct Hook_CanShowRaidTeamHint { static constexpr ::std::uintptr_t rva = 0xF266840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowRaidTeamHint"; using Fn = Fn_CanShowRaidTeamHint; };
    ::System::Boolean CanShowRaidTeamHint(::RPG::GameCore::RaidConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CANSHOWRAIDTEAMHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RaidConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CANSHOWRAIDTEAMHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveRaid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LeaveRaid { static constexpr ::std::uintptr_t rva = 0xF2668D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveRaid"; using Fn = Fn_LeaveRaid; };
    ::System::Void LeaveRaid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_LEAVERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_LEAVERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveRaidAfterSettlement = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LeaveRaidAfterSettlement { static constexpr ::std::uintptr_t rva = 0xF266C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveRaidAfterSettlement"; using Fn = Fn_LeaveRaidAfterSettlement; };
    ::System::Void LeaveRaidAfterSettlement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_LEAVERAIDAFTERSETTLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_LEAVERAIDAFTERSETTLEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterNextRaid = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterNextRaid { static constexpr ::std::uintptr_t rva = 0xF266CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterNextRaid"; using Fn = Fn_EnterNextRaid; };
    ::System::Void EnterNextRaid(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ENTERNEXTRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ENTERNEXTRAID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RaidLoginPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RaidLoginPromise { static constexpr ::std::uintptr_t rva = 0xF266E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaidLoginPromise"; using Fn = Fn_RaidLoginPromise; };
    ::RPG::Client::Promises::Promise* RaidLoginPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartRaid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartRaid { static constexpr ::std::uintptr_t rva = 0xF266ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartRaid"; using Fn = Fn_RestartRaid; };
    ::System::Void RestartRaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_RESTARTRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_RESTARTRAID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySwitchClientRaidMap = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySwitchClientRaidMap { static constexpr ::std::uintptr_t rva = 0xF266F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchClientRaidMap"; using Fn = Fn_TrySwitchClientRaidMap; };
    ::System::Boolean TrySwitchClientRaidMap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYSWITCHCLIENTRAIDMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYSWITCHCLIENTRAIDMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySwitchRaidMap = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySwitchRaidMap { static constexpr ::std::uintptr_t rva = 0xF267000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchRaidMap"; using Fn = Fn_TrySwitchRaidMap; };
    ::System::Boolean TrySwitchRaidMap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_TRYSWITCHRAIDMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_TRYSWITCHRAIDMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLastActiveRaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastActiveRaidID { static constexpr ::std::uintptr_t rva = 0xF267250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastActiveRaidID"; using Fn = Fn_GetLastActiveRaidID; };
    ::System::UInt32 GetLastActiveRaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETLASTACTIVERAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETLASTACTIVERAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterLeaveRaidCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterLeaveRaidCallBack { static constexpr ::std::uintptr_t rva = 0xF2672A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLeaveRaidCallBack"; using Fn = Fn_RegisterLeaveRaidCallBack; };
    ::System::Void RegisterLeaveRaidCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_REGISTERLEAVERAIDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_REGISTERLEAVERAIDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterLeaveRaidCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterLeaveRaidCallBack { static constexpr ::std::uintptr_t rva = 0xF267310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterLeaveRaidCallBack"; using Fn = Fn_UnregisterLeaveRaidCallBack; };
    ::System::Void UnregisterLeaveRaidCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_UNREGISTERLEAVERAIDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_UNREGISTERLEAVERAIDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaidExist = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRaidExist { static constexpr ::std::uintptr_t rva = 0xF265A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidExist"; using Fn = Fn_IsRaidExist; };
    ::System::Boolean IsRaidExist(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISRAIDEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISRAIDEXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRaidEnterType = ::RPG::GameCore::RaidEnterType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRaidEnterType { static constexpr ::std::uintptr_t rva = 0xF267380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidEnterType"; using Fn = Fn_GetRaidEnterType; };
    ::RPG::GameCore::RaidEnterType GetRaidEnterType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETRAIDENTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidEnterType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETRAIDENTERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaidFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRaidFinished { static constexpr ::std::uintptr_t rva = 0xF267530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidFinished"; using Fn = Fn_IsRaidFinished; };
    ::System::Boolean IsRaidFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISRAIDFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISRAIDFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRaidMinWorldLv = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRaidMinWorldLv { static constexpr ::std::uintptr_t rva = 0xF265C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidMinWorldLv"; using Fn = Fn_GetRaidMinWorldLv; };
    ::System::UInt32 GetRaidMinWorldLv(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETRAIDMINWORLDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETRAIDMINWORLDLV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaidBanned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRaidBanned { static constexpr ::std::uintptr_t rva = 0xF2675F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidBanned"; using Fn = Fn_IsRaidBanned; };
    ::System::Boolean IsRaidBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISRAIDBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISRAIDBANNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRaidBanWithHint = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckRaidBanWithHint { static constexpr ::std::uintptr_t rva = 0xF2676C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRaidBanWithHint"; using Fn = Fn_CheckRaidBanWithHint; };
    ::System::Boolean CheckRaidBanWithHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CHECKRAIDBANWITHHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CHECKRAIDBANWITHHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentRaidNeedToHideStoryLineToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentRaidNeedToHideStoryLineToast { static constexpr ::std::uintptr_t rva = 0xF267810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentRaidNeedToHideStoryLineToast"; using Fn = Fn_IsCurrentRaidNeedToHideStoryLineToast; };
    ::System::Boolean IsCurrentRaidNeedToHideStoryLineToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISCURRENTRAIDNEEDTOHIDESTORYLINETOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISCURRENTRAIDNEEDTOHIDESTORYLINETOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRaidTeamCanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRaidTeamCanEdit { static constexpr ::std::uintptr_t rva = 0xF2679C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidTeamCanEdit"; using Fn = Fn_IsRaidTeamCanEdit; };
    ::System::Boolean IsRaidTeamCanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ISRAIDTEAMCANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ISRAIDTEAMCANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentTeam = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentTeam { static constexpr ::std::uintptr_t rva = 0xF267DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentTeam"; using Fn = Fn_m_GetCurrentTeam; };
    ::Il2CppList<::System::UInt32>* m_GetCurrentTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETCURRENTTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETCURRENTTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultRaidTeamWithTrial = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::RaidConfigRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDefaultRaidTeamWithTrial { static constexpr ::std::uintptr_t rva = 0xF268180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultRaidTeamWithTrial"; using Fn = Fn_GetDefaultRaidTeamWithTrial; };
    ::Il2CppList<::System::UInt32>* GetDefaultRaidTeamWithTrial(::RPG::GameCore::RaidConfigRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAMWITHTRIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::RaidConfigRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAMWITHTRIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF269100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF269260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRaidBattleFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRaidBattleFinish { static constexpr ::std::uintptr_t rva = 0xF2693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRaidBattleFinish"; using Fn = Fn_m_OnRaidBattleFinish; };
    ::System::Void m_OnRaidBattleFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONRAIDBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONRAIDBATTLEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF269870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdStartRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStartRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF269BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStartRaidScRsp"; using Fn = Fn_m_OnCmdStartRaidScRsp; };
    ::System::Void m_OnCmdStartRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDSTARTRAIDSCRSP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoEnterRaid = ::System::Void (*)(void*, ::GEGLJDELBHA*, const ::MethodInfo*);
    struct Hook_m_DoEnterRaid { static constexpr ::std::uintptr_t rva = 0xF269DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoEnterRaid"; using Fn = Fn_m_DoEnterRaid; };
    ::System::Void m_DoEnterRaid(::GEGLJDELBHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_DOENTERRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGLJDELBHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_DOENTERRAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdHeliobusStartRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdHeliobusStartRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF26A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdHeliobusStartRaidScRsp"; using Fn = Fn_m_OnCmdHeliobusStartRaidScRsp; };
    ::System::Void m_OnCmdHeliobusStartRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDHELIOBUSSTARTRAIDSCRSP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRaidInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRaidInfoNotify { static constexpr ::std::uintptr_t rva = 0xF26A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRaidInfoNotify"; using Fn = Fn_m_OnCmdRaidInfoNotify; };
    ::System::Void m_OnCmdRaidInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDRAIDINFONOTIFY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRaidData = ::System::Void (*)(void*, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*);
    struct Hook_m_UpdateRaidData { static constexpr ::std::uintptr_t rva = 0xF26A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRaidData"; using Fn = Fn_m_UpdateRaidData; };
    ::System::Void m_UpdateRaidData(::System::UInt32 a1, ::KEOAJCCJIAI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_UPDATERAIDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KEOAJCCJIAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_UPDATERAIDDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRaidInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRaidInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF26A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRaidInfoScRsp"; using Fn = Fn_m_OnCmdGetRaidInfoScRsp; };
    ::System::Void m_OnCmdGetRaidInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRaidCollectionEnterNextRaidScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRaidCollectionEnterNextRaidScRsp { static constexpr ::std::uintptr_t rva = 0xF26ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRaidCollectionEnterNextRaidScRsp"; using Fn = Fn_m_OnCmdRaidCollectionEnterNextRaidScRsp; };
    ::System::Void m_OnCmdRaidCollectionEnterNextRaidScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_ONCMDRAIDCOLLECTIONENTERNEXTRAIDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_ONCMDRAIDCOLLECTIONENTERNEXTRAIDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DisposeCurrentRaid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeCurrentRaid { static constexpr ::std::uintptr_t rva = 0xF26B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeCurrentRaid"; using Fn = Fn_m_DisposeCurrentRaid; };
    ::System::Void m_DisposeCurrentRaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_DISPOSECURRENTRAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_DISPOSECURRENTRAID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CacheReward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_CacheReward { static constexpr ::std::uintptr_t rva = 0xF26A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheReward"; using Fn = Fn_m_CacheReward; };
    ::System::Void m_CacheReward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_CACHEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_CACHEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRaidTypeTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRaidTypeTable { static constexpr ::std::uintptr_t rva = 0xF26B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRaidTypeTable"; using Fn = Fn_m_InitRaidTypeTable; };
    ::System::Void m_InitRaidTypeTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_INITRAIDTYPETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_INITRAIDTYPETABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleScoringResult = ::System::Void (*)(void*, ::RPG::Client::BattleResultInfo*, const ::MethodInfo*);
    struct Hook_m_InitBattleScoringResult { static constexpr ::std::uintptr_t rva = 0xF269680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleScoringResult"; using Fn = Fn_m_InitBattleScoringResult; };
    ::System::Void m_InitBattleScoringResult(::RPG::Client::BattleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_INITBATTLESCORINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_INITBATTLESCORINGRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyFarmReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyFarmReward { static constexpr ::std::uintptr_t rva = 0xF269300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyFarmReward"; using Fn = Fn_m_NotifyFarmReward; };
    ::System::Void m_NotifyFarmReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_NOTIFYFARMREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_NOTIFYFARMREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyBattleScoringResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyBattleScoringResult { static constexpr ::std::uintptr_t rva = 0xF269390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyBattleScoringResult"; using Fn = Fn_m_NotifyBattleScoringResult; };
    ::System::Void m_NotifyBattleScoringResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_NOTIFYBATTLESCORINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_NOTIFYBATTLESCORINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultRaidTeam = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDefaultRaidTeam { static constexpr ::std::uintptr_t rva = 0xF2662D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultRaidTeam"; using Fn = Fn_m_GetDefaultRaidTeam; };
    ::Il2CppList<::System::UInt32>* m_GetDefaultRaidTeam(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GETDEFAULTRAIDTEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendStartRaidReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::RPG::GameCore::RaidConfigType, const ::MethodInfo*);
    struct Hook_m_SendStartRaidReq { static constexpr ::std::uintptr_t rva = 0xF2663E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendStartRaidReq"; using Fn = Fn_m_SendStartRaidReq; };
    ::System::Void m_SendStartRaidReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::System::UInt32>* a4, ::System::Boolean a5, ::RPG::GameCore::RaidConfigType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SENDSTARTRAIDREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::RPG::GameCore::RaidConfigType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SENDSTARTRAIDREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_SendLeaveRaidReq = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SendLeaveRaidReq { static constexpr ::std::uintptr_t rva = 0xF266AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendLeaveRaidReq"; using Fn = Fn_m_SendLeaveRaidReq; };
    ::System::Void m_SendLeaveRaidReq(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_SENDLEAVERAIDREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_SENDLEAVERAIDREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsInRaid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInRaid { static constexpr ::std::uintptr_t rva = 0xF266390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInRaid"; using Fn = Fn_get_IsInRaid; };
    ::System::Boolean get_IsInRaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_ISINRAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_ISINRAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRaidConfig = ::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRaidConfig { static constexpr ::std::uintptr_t rva = 0xF267D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRaidConfig"; using Fn = Fn_get_CurrentRaidConfig; };
    ::RPG::GameCore::RaidConfigRow* get_CurrentRaidConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRaidLockCaptain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRaidLockCaptain { static constexpr ::std::uintptr_t rva = 0xF26B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRaidLockCaptain"; using Fn = Fn_get_IsRaidLockCaptain; };
    ::System::Boolean get_IsRaidLockCaptain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_ISRAIDLOCKCAPTAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_ISRAIDLOCKCAPTAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentRaidType = ::RPG::GameCore::RaidConfigType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentRaidType { static constexpr ::std::uintptr_t rva = 0xF2695B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentRaidType"; using Fn = Fn_get_u_CurrentRaidType; };
    ::RPG::GameCore::RaidConfigType get_u_CurrentRaidType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RaidConfigType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_GET_CURRENTRAIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RaidLoginPromise_b_u_66_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RaidLoginPromise_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xF26B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RaidLoginPromise>b__66_0"; using Fn = Fn_m_RaidLoginPromise_b_u_66_0; };
    ::System::Void m_RaidLoginPromise_b_u_66_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_RAIDLOGINPROMISE_B_66_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidModule) == 0x88, "RaidModule size mismatch");
static_assert(offsetof(RaidModule, m_InitialNotifyPromise) == 0x10, "RaidModule.m_InitialNotifyPromise offset mismatch");
static_assert(offsetof(RaidModule, m_RaidMissionTrackingStrategy) == 0x18, "RaidModule.m_RaidMissionTrackingStrategy offset mismatch");
static_assert(offsetof(RaidModule, m_TreasureChallengeTargets) == 0x20, "RaidModule.m_TreasureChallengeTargets offset mismatch");
static_assert(offsetof(RaidModule, m_CurrentRaidInstance) == 0x28, "RaidModule.m_CurrentRaidInstance offset mismatch");
static_assert(offsetof(RaidModule, m_CacheBattleScoringResult) == 0x30, "RaidModule.m_CacheBattleScoringResult offset mismatch");
static_assert(offsetof(RaidModule, m_CachedRewardItems) == 0x38, "RaidModule.m_CachedRewardItems offset mismatch");
static_assert(offsetof(RaidModule, m_FinishedRaidIDs) == 0x40, "RaidModule.m_FinishedRaidIDs offset mismatch");
static_assert(offsetof(RaidModule, m_LeaveRaidCallback) == 0x48, "RaidModule.m_LeaveRaidCallback offset mismatch");
static_assert(offsetof(RaidModule, m_InitialRaidPromise) == 0x50, "RaidModule.m_InitialRaidPromise offset mismatch");
static_assert(offsetof(RaidModule, m_LastTeamData) == 0x58, "RaidModule.m_LastTeamData offset mismatch");
static_assert(offsetof(RaidModule, m_TreasureChallengeStatus) == 0x60, "RaidModule.m_TreasureChallengeStatus offset mismatch");
static_assert(offsetof(RaidModule, m_RaidTypeTable) == 0x68, "RaidModule.m_RaidTypeTable offset mismatch");
static_assert(offsetof(RaidModule, m_CurrentRaidStatus) == 0x70, "RaidModule.m_CurrentRaidStatus offset mismatch");
static_assert(offsetof(RaidModule, ShowTeamHintFlag) == 0x74, "RaidModule.ShowTeamHintFlag offset mismatch");
static_assert(offsetof(RaidModule, NeedAutoTriggerRaidEntrance) == 0x75, "RaidModule.NeedAutoTriggerRaidEntrance offset mismatch");
static_assert(offsetof(RaidModule, m_WaitMissionInit) == 0x76, "RaidModule.m_WaitMissionInit offset mismatch");
static_assert(offsetof(RaidModule, m_RaidGameMode) == 0x78, "RaidModule.m_RaidGameMode offset mismatch");
static_assert(offsetof(RaidModule, m_CurrentRaidLevel) == 0x7C, "RaidModule.m_CurrentRaidLevel offset mismatch");
static_assert(offsetof(RaidModule, m_HeliobusSelectSkillID) == 0x80, "RaidModule.m_HeliobusSelectSkillID offset mismatch");
static_assert(offsetof(RaidModule, m_CurrentRaidID) == 0x84, "RaidModule.m_CurrentRaidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
