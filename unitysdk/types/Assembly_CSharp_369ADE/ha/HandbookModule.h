#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_HANDBOOKMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DA210)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGETABIDS_OFFSET UNITYSDK_OFFSET(0xE6D0230)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEITEMROWS_OFFSET UNITYSDK_OFFSET(0xE6D0420)
#define RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGEITEMUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6D06B0)
#define RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETABUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6D0710)
#define RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETYPESHOW_OFFSET UNITYSDK_OFFSET(0xE6D0750)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE6D08B0)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE6D0A10)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEDATACONFIGBYCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xE6D0AD0)
#define RPG_CLIENT_HANDBOOKMODULE_GENERATECHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xE6CFD60)
#define RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATALIST_OFFSET UNITYSDK_OFFSET(0xE6D01F0)
#define RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xE6D10D0)
#define RPG_CLIENT_HANDBOOKMODULE_GETSORTEDMAINPATHLIST_OFFSET UNITYSDK_OFFSET(0xE6D0C70)
#define RPG_CLIENT_HANDBOOKMODULE_GETSORTEDSUBPATHLIST_OFFSET UNITYSDK_OFFSET(0xE6D1570)
#define RPG_CLIENT_HANDBOOKMODULE_GETSORTEDCHRONICLEDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xE6CE320)
#define RPG_CLIENT_HANDBOOKMODULE_ISCHRONICLEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6D1E70)
#define RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDMAINPATHID_OFFSET UNITYSDK_OFFSET(0xE6D2030)
#define RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE6D24F0)
#define RPG_CLIENT_HANDBOOKMODULE_MARKLATESTUPDATEDNODESEEN_OFFSET UNITYSDK_OFFSET(0xE6D2660)
#define RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYLOGICCONNECTION_OFFSET UNITYSDK_OFFSET(0xE6D17F0)
#define RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYCONNECTION_OFFSET UNITYSDK_OFFSET(0xE6D1AE0)
#define RPG_CLIENT_HANDBOOKMODULE_GENERATEPENACONYENDMOSTSUBPATHLIST_OFFSET UNITYSDK_OFFSET(0xE6D1DD0)
#define RPG_CLIENT_HANDBOOKMODULE_ADDMAINPATH_OFFSET UNITYSDK_OFFSET(0xE6D11C0)
#define RPG_CLIENT_HANDBOOKMODULE_ADDSUBPATH_OFFSET UNITYSDK_OFFSET(0xE6D26D0)
#define RPG_CLIENT_HANDBOOKMODULE_ADDPENACONYENDMOSTSUBPATH_OFFSET UNITYSDK_OFFSET(0xE6D28F0)
#define RPG_CLIENT_HANDBOOKMODULE_ISENDMOSTMAINPATHUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6CEE80)
#define RPG_CLIENT_HANDBOOKMODULE_ISMISSIONMAIN_OFFSET UNITYSDK_OFFSET(0xE6D2AE0)
#define RPG_CLIENT_HANDBOOKMODULE_ONONGINGMISSIONUPDATED_OFFSET UNITYSDK_OFFSET(0xE6D0FB0)
#define RPG_CLIENT_HANDBOOKMODULE_ONCURRENTTRACKINGCHRONICLEMISSIONDATAPREPARED_OFFSET UNITYSDK_OFFSET(0xE6D2C60)
#define RPG_CLIENT_HANDBOOKMODULE_PREPARERELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE6D2D00)
#define RPG_CLIENT_HANDBOOKMODULE_GET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6D2ED0)
#define RPG_CLIENT_HANDBOOKMODULE_SET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6D2EE0)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ENDMOSTUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6D2B80)
#define RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE6C6160)
#define RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTSORTVALUE_OFFSET UNITYSDK_OFFSET(0xE6D2EF0)
#define RPG_CLIENT_HANDBOOKMODULE_DAILYACTIVEINITIATED_OFFSET UNITYSDK_OFFSET(0xE6D2FA0)
#define RPG_CLIENT_HANDBOOKMODULE_GETDAILYACTIVEREWARDS_OFFSET UNITYSDK_OFFSET(0xE6C5FF0)
#define RPG_CLIENT_HANDBOOKMODULE_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE6D3130)
#define RPG_CLIENT_HANDBOOKMODULE_ONGETDAILYACTIVEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE6D32C0)
#define RPG_CLIENT_HANDBOOKMODULE_ONDAILYACTIVEINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xE6D39F0)
#define RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0xE6D3470)
#define RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEREWARDS_OFFSET UNITYSDK_OFFSET(0xE6D34F0)
#define RPG_CLIENT_HANDBOOKMODULE_UPDATEDAILYACTIVEQUESTS_OFFSET UNITYSDK_OFFSET(0xE6D3950)
#define RPG_CLIENT_HANDBOOKMODULE_ONTAKEAPREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE6D3B60)
#define RPG_CLIENT_HANDBOOKMODULE_ONTAKEALLAPREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE6D3CB0)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0xE6D41B0)
#define RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0xE6D41C0)
#define RPG_CLIENT_HANDBOOKMODULE_GET_TODAYWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xE6D41D0)
#define RPG_CLIENT_HANDBOOKMODULE_SET_TODAYWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xE6D41E0)
#define RPG_CLIENT_HANDBOOKMODULE_GET_TAKENACTIVELEVELS_OFFSET UNITYSDK_OFFSET(0xE6D41F0)
#define RPG_CLIENT_HANDBOOKMODULE_SET_TAKENACTIVELEVELS_OFFSET UNITYSDK_OFFSET(0xE6D4200)
#define RPG_CLIENT_HANDBOOKMODULE_GET_MAXACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0xE6D4210)
#define RPG_CLIENT_HANDBOOKMODULE_SET_MAXACTIVEPOINT_OFFSET UNITYSDK_OFFSET(0xE6D4220)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINTITEMID_OFFSET UNITYSDK_OFFSET(0xE6D4230)
#define RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINTITEMID_OFFSET UNITYSDK_OFFSET(0xE6D4240)
#define RPG_CLIENT_HANDBOOKMODULE_GETMATERIALGUIDEIDLISTBYAVATAR_OFFSET UNITYSDK_OFFSET(0xE6CA6C0)
#define RPG_CLIENT_HANDBOOKMODULE_GATHERLEVELUPMATERIALGUIDEIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xE6D4250)
#define RPG_CLIENT_HANDBOOKMODULE_FINDGUIDEIDBYMATERIALITEM_OFFSET UNITYSDK_OFFSET(0xE6D47E0)
#define RPG_CLIENT_HANDBOOKMODULE_ISCURRENTFARMMATCHINGWORLDMATERIALBYITEMID_OFFSET UNITYSDK_OFFSET(0xE6D4D30)
#define RPG_CLIENT_HANDBOOKMODULE_GUIDEINIT_OFFSET UNITYSDK_OFFSET(0xE6D4E60)
#define RPG_CLIENT_HANDBOOKMODULE_GUIDEUNINIT_OFFSET UNITYSDK_OFFSET(0xE6D50F0)
#define RPG_CLIENT_HANDBOOKMODULE_GUIDESENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xE6D5190)
#define RPG_CLIENT_HANDBOOKMODULE_REFRESHGACHATIMEBYGUIDEIDS_OFFSET UNITYSDK_OFFSET(0xE6D51D0)
#define RPG_CLIENT_HANDBOOKMODULE_REFRESHTELEPORTBYGUIDEIDS_OFFSET UNITYSDK_OFFSET(0xE6D5530)
#define RPG_CLIENT_HANDBOOKMODULE_REFRESHGUIDEITEMTELEPORTS_OFFSET UNITYSDK_OFFSET(0xE6D57F0)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6CDB00)
#define RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATAS_OFFSET UNITYSDK_OFFSET(0xE6D58B0)
#define RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORRELIC_OFFSET UNITYSDK_OFFSET(0xE6C79A0)
#define RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORROGUERELIC_OFFSET UNITYSDK_OFFSET(0xE6C7E90)
#define RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORNOTLOCKEDBYFARMADVANCELIMIT_OFFSET UNITYSDK_OFFSET(0xE6D5BE0)
#define RPG_CLIENT_HANDBOOKMODULE_ISROUGETOURNRELICUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6C7CA0)
#define RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEDATAS_OFFSET UNITYSDK_OFFSET(0xE6D5E30)
#define RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDEEXPIRETIME_OFFSET UNITYSDK_OFFSET(0xE6D6110)
#define RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDENEXTBEGINTIME_OFFSET UNITYSDK_OFFSET(0xE6D6270)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOGUIDE_OFFSET UNITYSDK_OFFSET(0xE6D63D0)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUE_OFFSET UNITYSDK_OFFSET(0xE6D6720)
#define RPG_CLIENT_HANDBOOKMODULE_ISGUIDETABUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6D6850)
#define RPG_CLIENT_HANDBOOKMODULE_STARTQUICKGUIDEREFRESHTIMER_OFFSET UNITYSDK_OFFSET(0xE6D68E0)
#define RPG_CLIENT_HANDBOOKMODULE_STOPQUICKGUIDEREFRESHTIMER_OFFSET UNITYSDK_OFFSET(0xE6D6B40)
#define RPG_CLIENT_HANDBOOKMODULE_TRYUPDATEREFRESHTIMER_OFFSET UNITYSDK_OFFSET(0xE6D6960)
#define RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE6D5040)
#define RPG_CLIENT_HANDBOOKMODULE_TRANSFERWITHCHECK_OFFSET UNITYSDK_OFFSET(0xE6D6440)
#define RPG_CLIENT_HANDBOOKMODULE_ONQUICKGUIDEREFRESHTIMER_OFFSET UNITYSDK_OFFSET(0xE6D6BE0)
#define RPG_CLIENT_HANDBOOKMODULE_GET_REDDOTDIRTYIDSCACHE_OFFSET UNITYSDK_OFFSET(0xE6D6C50)
#define RPG_CLIENT_HANDBOOKMODULE_SET_REDDOTDIRTYIDSCACHE_OFFSET UNITYSDK_OFFSET(0xE6D6C60)
#define RPG_CLIENT_HANDBOOKMODULE_ROGUEINIT_OFFSET UNITYSDK_OFFSET(0xE6D6C70)
#define RPG_CLIENT_HANDBOOKMODULE_ISROGUETABUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6D6CD0)
#define RPG_CLIENT_HANDBOOKMODULE_ISROGUEDLCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6D6E20)
#define RPG_CLIENT_HANDBOOKMODULE_PREPAREOPENCONDTIONMISSION_OFFSET UNITYSDK_OFFSET(0xE6D6F70)
#define RPG_CLIENT_HANDBOOKMODULE_GETGUIDEROGUEDATA_OFFSET UNITYSDK_OFFSET(0xE6D7A30)
#define RPG_CLIENT_HANDBOOKMODULE_GETSHOWROGUEDATALIST_OFFSET UNITYSDK_OFFSET(0xE6D7B30)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUEDLC_OFFSET UNITYSDK_OFFSET(0xE6D8060)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUENOUS_OFFSET UNITYSDK_OFFSET(0xE6D8190)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNENTRANCE_OFFSET UNITYSDK_OFFSET(0xE6D82C0)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNRELICCOCOON_OFFSET UNITYSDK_OFFSET(0xE6D84D0)
#define RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEGRIDFIGHTENTRANCE_OFFSET UNITYSDK_OFFSET(0xE6D8800)
#define RPG_CLIENT_HANDBOOKMODULE_ADDGRIDFIGHTSCOREREWARDDATATIMER_OFFSET UNITYSDK_OFFSET(0xE6D8860)
#define RPG_CLIENT_HANDBOOKMODULE_ADDROGUESCOREREWARDDATATIMER_OFFSET UNITYSDK_OFFSET(0xE6D89D0)
#define RPG_CLIENT_HANDBOOKMODULE_GETHANDBOOKROGUENEWTYPEIDLIST_OFFSET UNITYSDK_OFFSET(0xE6D8B40)
#define RPG_CLIENT_HANDBOOKMODULE_CHECKISHANDBOOKNEWESTROGUEBETANEW_OFFSET UNITYSDK_OFFSET(0xE6D9160)
#define RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKNEWESTROGUEBETASEEN_OFFSET UNITYSDK_OFFSET(0xE6D9310)
#define RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKROGUETYPENEWSEEN_OFFSET UNITYSDK_OFFSET(0xE6D9580)
#define RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKROGUEDATA_OFFSET UNITYSDK_OFFSET(0xE6D7A80)
#define RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEROGUECONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0xE6D7E90)
#define RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEMISSIONCONDTIONLIST_OFFSET UNITYSDK_OFFSET(0xE6D7240)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET UNITYSDK_OFFSET(0xE6D97F0)
#define RPG_CLIENT_HANDBOOKMODULE_SET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET UNITYSDK_OFFSET(0xE6D9800)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ALLROGUETYPEROWLIST_OFFSET UNITYSDK_OFFSET(0xE6D8F40)
#define RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEACTIVITYPAGEGOTOID_OFFSET UNITYSDK_OFFSET(0xE6D9810)
#define RPG_CLIENT_HANDBOOKMODULE_GET_GRIDFIGHTACTIVITYPAGEGOTOID_OFFSET UNITYSDK_OFFSET(0xE6D9920)
#define RPG_CLIENT_HANDBOOKMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE6D9A30)
#define RPG_CLIENT_HANDBOOKMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xE6D9D10)
#define RPG_CLIENT_HANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6D9D80)
#define RPG_CLIENT_HANDBOOKMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6DA040)
#define RPG_CLIENT_HANDBOOKMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE6DA1A0)

namespace RPG::Client {
namespace offsets {
struct HandbookModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68745u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotDirtyIDsCache_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RogueRelicTypeRow = 0x18u;
    static constexpr ::std::size_t kField_m_DailyActiveInitiated = 0x20u;
    static constexpr ::std::size_t kField_m_RogueRedDotDirtyIDsCache_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AllRogueTypeRowList = 0x30u;
    static constexpr ::std::size_t kField_m_ChapterDataList = 0x38u;
    static constexpr ::std::size_t kField_m_HandbookRogueDataList = 0x40u;
    static constexpr ::std::size_t kField_m_SubMissionIDConditionList = 0x48u;
    static constexpr ::std::size_t kField_m_MainMissionIDConditionList = 0x50u;
    static constexpr ::std::size_t kField_m_HandbookGuideDatas = 0x58u;
    static constexpr ::std::size_t kField_m_DailyQuestIDs = 0x60u;
    static constexpr ::std::size_t kField_m_TakenActiveLevels_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ScoreRewardDataTimerCache = 0x70u;
    static constexpr ::std::size_t kField_m_QuickGuideWaitingTimerID = 0x78u;
    static constexpr ::std::size_t kField_m_ActivePointItemID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_HasDailyActiveInitiated = 0x80u;
    static constexpr ::std::size_t kField_m_MaxActivePoint_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_QuickGuideWaitingFinishTimeStamp = 0x88u;
    static constexpr ::std::size_t kField_m_ActivePoint_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_QuickGuideWaitingTypeID = 0x90u;
    static constexpr ::std::size_t kField_m_HandbookChronicleOngoingMissionID_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_TodayWorldLevel_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DA210u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeTabIDs = 0xE6D0230u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeItemRows = 0xE6D0420u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeItemUnlock = 0xE6D06B0u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeTabUnlock = 0xE6D0710u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeTypeShow = 0xE6D0750u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeUnlockMainMissionIDs = 0xE6D08B0u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeUnlockSubMissionIDs = 0xE6D0A10u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeDataConfigByChallengeID = 0xE6D0AD0u;
    static constexpr ::std::uintptr_t kRva_GenerateChapterData = 0xE6CFD60u;
    static constexpr ::std::uintptr_t kRva_GetChapterDataList = 0xE6D01F0u;
    static constexpr ::std::uintptr_t kRva_GetChapterData = 0xE6D10D0u;
    static constexpr ::std::uintptr_t kRva_GetSortedMainPathList = 0xE6D0C70u;
    static constexpr ::std::uintptr_t kRva_GetSortedSubPathList = 0xE6D1570u;
    static constexpr ::std::uintptr_t kRva_GetSortedChronicleDisplayDataList = 0xE6CE320u;
    static constexpr ::std::uintptr_t kRva_IsChronicleUnlocked = 0xE6D1E70u;
    static constexpr ::std::uintptr_t kRva_GetLatestUpdatedMainPathID = 0xE6D2030u;
    static constexpr ::std::uintptr_t kRva_GetLatestUpdatedChapterID = 0xE6D24F0u;
    static constexpr ::std::uintptr_t kRva_MarkLatestUpdatedNodeSeen = 0xE6D2660u;
    static constexpr ::std::uintptr_t kRva_m_GenerateSubPathListByLogicConnection = 0xE6D17F0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateSubPathListByConnection = 0xE6D1AE0u;
    static constexpr ::std::uintptr_t kRva_m_GeneratePenaconyEndmostSubPathList = 0xE6D1DD0u;
    static constexpr ::std::uintptr_t kRva_m_AddMainPath = 0xE6D11C0u;
    static constexpr ::std::uintptr_t kRva_m_AddSubPath = 0xE6D26D0u;
    static constexpr ::std::uintptr_t kRva_m_AddPenaconyEndmostSubPath = 0xE6D28F0u;
    static constexpr ::std::uintptr_t kRva_IsEndmostMainPathUnlocked = 0xE6CEE80u;
    static constexpr ::std::uintptr_t kRva_m_IsMissionMain = 0xE6D2AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnOngingMissionUpdated = 0xE6D0FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentTrackingChronicleMissionDataPrepared = 0xE6D2C60u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRelativeMissionData = 0xE6D2D00u;
    static constexpr ::std::uintptr_t kRva_get_HandbookChronicleOngoingMissionID = 0xE6D2ED0u;
    static constexpr ::std::uintptr_t kRva_set_HandbookChronicleOngoingMissionID = 0xE6D2EE0u;
    static constexpr ::std::uintptr_t kRva_get_u_EndmostUnlockSubmissionID = 0xE6D2B80u;
    static constexpr ::std::uintptr_t kRva_GetDailyQuestIDs = 0xE6C6160u;
    static constexpr ::std::uintptr_t kRva_GetDailyQuestSortValue = 0xE6D2EF0u;
    static constexpr ::std::uintptr_t kRva_DailyActiveInitiated = 0xE6D2FA0u;
    static constexpr ::std::uintptr_t kRva_GetDailyActiveRewards = 0xE6C5FF0u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xE6D3130u;
    static constexpr ::std::uintptr_t kRva_m_OnGetDailyActiveInfoScRsp = 0xE6D32C0u;
    static constexpr ::std::uintptr_t kRva_m_OnDailyActiveInfoNotify = 0xE6D39F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateActivePoint = 0xE6D3470u;
    static constexpr ::std::uintptr_t kRva_m_UpdateActiveRewards = 0xE6D34F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDailyActiveQuests = 0xE6D3950u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeApRewardScRsp = 0xE6D3B60u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeAllApRewardScRsp = 0xE6D3CB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivePoint = 0xE6D41B0u;
    static constexpr ::std::uintptr_t kRva_set_ActivePoint = 0xE6D41C0u;
    static constexpr ::std::uintptr_t kRva_get_TodayWorldLevel = 0xE6D41D0u;
    static constexpr ::std::uintptr_t kRva_set_TodayWorldLevel = 0xE6D41E0u;
    static constexpr ::std::uintptr_t kRva_get_TakenActiveLevels = 0xE6D41F0u;
    static constexpr ::std::uintptr_t kRva_set_TakenActiveLevels = 0xE6D4200u;
    static constexpr ::std::uintptr_t kRva_get_MaxActivePoint = 0xE6D4210u;
    static constexpr ::std::uintptr_t kRva_set_MaxActivePoint = 0xE6D4220u;
    static constexpr ::std::uintptr_t kRva_get_ActivePointItemID = 0xE6D4230u;
    static constexpr ::std::uintptr_t kRva_set_ActivePointItemID = 0xE6D4240u;
    static constexpr ::std::uintptr_t kRva_GetMaterialGuideIDListByAvatar = 0xE6CA6C0u;
    static constexpr ::std::uintptr_t kRva_m_GatherLevelupMaterialGuideIDByItemID = 0xE6D4250u;
    static constexpr ::std::uintptr_t kRva_m_FindGuideIDByMaterialItem = 0xE6D47E0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentFarmMatchingWorldMaterialByItemID = 0xE6D4D30u;
    static constexpr ::std::uintptr_t kRva_m_GuideInit = 0xE6D4E60u;
    static constexpr ::std::uintptr_t kRva_m_GuideUnInit = 0xE6D50F0u;
    static constexpr ::std::uintptr_t kRva_m_GuideSendPacketsAfterLoginFinished = 0xE6D5190u;
    static constexpr ::std::uintptr_t kRva_RefreshGachaTimeByGuideIDs = 0xE6D51D0u;
    static constexpr ::std::uintptr_t kRva_RefreshTeleportByGuideIDs = 0xE6D5530u;
    static constexpr ::std::uintptr_t kRva_RefreshGuideItemTeleports = 0xE6D57F0u;
    static constexpr ::std::uintptr_t kRva_GetGuideData = 0xE6CDB00u;
    static constexpr ::std::uintptr_t kRva_GetShowGuideDatas = 0xE6D58B0u;
    static constexpr ::std::uintptr_t kRva_GetShowGuideDatasForRelic = 0xE6C79A0u;
    static constexpr ::std::uintptr_t kRva_GetShowGuideDatasForRogueRelic = 0xE6C7E90u;
    static constexpr ::std::uintptr_t kRva_GetShowGuideDatasForNotLockedByFarmAdvanceLimit = 0xE6D5BE0u;
    static constexpr ::std::uintptr_t kRva_IsRougeTournRelicUnlock = 0xE6C7CA0u;
    static constexpr ::std::uintptr_t kRva_GetAllGuideDatas = 0xE6D5E30u;
    static constexpr ::std::uintptr_t kRva_GetQuickGuideExpireTime = 0xE6D6110u;
    static constexpr ::std::uintptr_t kRva_GetQuickGuideNextBeginTime = 0xE6D6270u;
    static constexpr ::std::uintptr_t kRva_GoToGuide = 0xE6D63D0u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideRogue = 0xE6D6720u;
    static constexpr ::std::uintptr_t kRva_IsGuideTabUnlock = 0xE6D6850u;
    static constexpr ::std::uintptr_t kRva_StartQuickGuideRefreshTimer = 0xE6D68E0u;
    static constexpr ::std::uintptr_t kRva_StopQuickGuideRefreshTimer = 0xE6D6B40u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateRefreshTimer = 0xE6D6960u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetHandbookGuideData = 0xE6D5040u;
    static constexpr ::std::uintptr_t kRva_m_TransferWithCheck = 0xE6D6440u;
    static constexpr ::std::uintptr_t kRva_m_OnQuickGuideRefreshTimer = 0xE6D6BE0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotDirtyIDsCache = 0xE6D6C50u;
    static constexpr ::std::uintptr_t kRva_set_RedDotDirtyIDsCache = 0xE6D6C60u;
    static constexpr ::std::uintptr_t kRva_m_RogueInit = 0xE6D6C70u;
    static constexpr ::std::uintptr_t kRva_IsRogueTabUnlock = 0xE6D6CD0u;
    static constexpr ::std::uintptr_t kRva_IsRogueDLCUnlocked = 0xE6D6E20u;
    static constexpr ::std::uintptr_t kRva_PrepareOpenCondtionMission = 0xE6D6F70u;
    static constexpr ::std::uintptr_t kRva_GetGuideRogueData = 0xE6D7A30u;
    static constexpr ::std::uintptr_t kRva_GetShowRogueDataList = 0xE6D7B30u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideRogueDLC = 0xE6D8060u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideRogueNous = 0xE6D8190u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideRogueTournEntrance = 0xE6D82C0u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideRogueTournRelicCocoon = 0xE6D84D0u;
    static constexpr ::std::uintptr_t kRva_GotoToGuideGridFightEntrance = 0xE6D8800u;
    static constexpr ::std::uintptr_t kRva_AddGridFightScoreRewardDataTimer = 0xE6D8860u;
    static constexpr ::std::uintptr_t kRva_AddRogueScoreRewardDataTimer = 0xE6D89D0u;
    static constexpr ::std::uintptr_t kRva_GetHandbookRogueNewTypeIdList = 0xE6D8B40u;
    static constexpr ::std::uintptr_t kRva_CheckIsHandbookNewestRogueBetaNew = 0xE6D9160u;
    static constexpr ::std::uintptr_t kRva_SetHandbookNewestRogueBetaSeen = 0xE6D9310u;
    static constexpr ::std::uintptr_t kRva_SetHandbookRogueTypeNewSeen = 0xE6D9580u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetHandbookRogueData = 0xE6D7A80u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGuideRogueConfigIDList = 0xE6D7E90u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGuideMissionCondtionList = 0xE6D7240u;
    static constexpr ::std::uintptr_t kRva_get_RogueRedDotDirtyIDsCache = 0xE6D97F0u;
    static constexpr ::std::uintptr_t kRva_set_RogueRedDotDirtyIDsCache = 0xE6D9800u;
    static constexpr ::std::uintptr_t kRva_get_AllRogueTypeRowList = 0xE6D8F40u;
    static constexpr ::std::uintptr_t kRva_get_RogueActivityPageGotoID = 0xE6D9810u;
    static constexpr ::std::uintptr_t kRva_get_GridFightActivityPageGotoID = 0xE6D9920u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6D9A30u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xE6D9D10u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE6D9D80u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE6DA040u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE6DA1A0u;
    static constexpr int kSlot_OnReconnect = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule_TypeDefinitionIndex = 68745u;
#pragma pack(push, 1)
class HandbookModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::HandbookModule__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass114_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass114_0;
    using u_u_c_u_DisplayClass119_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass119_0;
    using u_u_c_u_DisplayClass119_1 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass119_1;
    using u_u_c_u_DisplayClass122_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass122_0;
    using u_u_c_u_DisplayClass123_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass123_0;
    using u_u_c_u_DisplayClass73_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass93_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass93_0;
    using u_u_c_u_DisplayClass99_0 = ::RPG::Client::HandbookModule__u_u_c_u_DisplayClass99_0;
    ::Il2CppList<::System::UInt32>* m_RedDotDirtyIDsCache_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameplayGuideTabConfigRow* m_RogueRelicTypeRow; // 0x18
    ::RPG::Client::Promises::Promise* m_DailyActiveInitiated; // 0x20
    ::Il2CppList<::System::UInt32>* m_RogueRedDotDirtyIDsCache_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::GameCore::GuideRogueTabRow*>* m_AllRogueTypeRowList; // 0x30
    ::Il2CppList<::RPG::Client::HandbookChapterData*>* m_ChapterDataList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HandbookRogueData*>* m_HandbookRogueDataList; // 0x40
    ::Il2CppList<::System::UInt32>* m_SubMissionIDConditionList; // 0x48
    ::Il2CppList<::System::UInt32>* m_MainMissionIDConditionList; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HandbookGuideData*>* m_HandbookGuideDatas; // 0x58
    ::Il2CppList<::System::UInt32>* m_DailyQuestIDs; // 0x60
    ::Il2CppList<::System::UInt32>* m_TakenActiveLevels_k_u_BackingField; // 0x68
    ::Il2CppObject* m_ScoreRewardDataTimerCache; // 0x70
    ::System::Int32 m_QuickGuideWaitingTimerID; // 0x78
    ::System::UInt32 m_ActivePointItemID_k_u_BackingField; // 0x7C
    ::System::Boolean m_HasDailyActiveInitiated; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::UInt32 m_MaxActivePoint_k_u_BackingField; // 0x84
    ::System::UInt32 m_QuickGuideWaitingFinishTimeStamp; // 0x88
    ::System::UInt32 m_ActivePoint_k_u_BackingField; // 0x8C
    ::System::UInt32 m_QuickGuideWaitingTypeID; // 0x90
    ::System::UInt32 m_HandbookChronicleOngoingMissionID_k_u_BackingField; // 0x94
    ::System::UInt32 m_TodayWorldLevel_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideChallengeTabIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideChallengeTabIDs { static constexpr ::std::uintptr_t rva = 0xE6D0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeTabIDs"; using Fn = Fn_GetGuideChallengeTabIDs; };
    ::Il2CppList<::System::UInt32>* GetGuideChallengeTabIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGETABIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGETABIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideChallengeItemRows = ::Il2CppList<::RPG::GameCore::GuideChallengeDataConfigRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideChallengeItemRows { static constexpr ::std::uintptr_t rva = 0xE6D0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeItemRows"; using Fn = Fn_GetGuideChallengeItemRows; };
    ::Il2CppList<::RPG::GameCore::GuideChallengeDataConfigRow*>* GetGuideChallengeItemRows(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEITEMROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GuideChallengeDataConfigRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEITEMROWS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGuideChallengeItemUnlock = ::System::Boolean (*)(void*, ::RPG::GameCore::GuideChallengeDataConfigRow*, const ::MethodInfo*);
    struct Hook_IsGuideChallengeItemUnlock { static constexpr ::std::uintptr_t rva = 0xE6D06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeItemUnlock"; using Fn = Fn_IsGuideChallengeItemUnlock; };
    ::System::Boolean IsGuideChallengeItemUnlock(::RPG::GameCore::GuideChallengeDataConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGEITEMUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GuideChallengeDataConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGEITEMUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGuideChallengeTabUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuideChallengeTabUnlock { static constexpr ::std::uintptr_t rva = 0xE6D0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeTabUnlock"; using Fn = Fn_IsGuideChallengeTabUnlock; };
    ::System::Boolean IsGuideChallengeTabUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETABUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETABUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGuideChallengeTypeShow = ::System::Boolean (*)(void*, ::RPG::GameCore::GuideChallengeType, const ::MethodInfo*);
    struct Hook_IsGuideChallengeTypeShow { static constexpr ::std::uintptr_t rva = 0xE6D0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeTypeShow"; using Fn = Fn_IsGuideChallengeTypeShow; };
    ::System::Boolean IsGuideChallengeTypeShow(::RPG::GameCore::GuideChallengeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETYPESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GuideChallengeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISGUIDECHALLENGETYPESHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideChallengeUnlockMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideChallengeUnlockMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xE6D08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeUnlockMainMissionIDs"; using Fn = Fn_GetGuideChallengeUnlockMainMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetGuideChallengeUnlockMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideChallengeUnlockSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideChallengeUnlockSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE6D0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeUnlockSubMissionIDs"; using Fn = Fn_GetGuideChallengeUnlockSubMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetGuideChallengeUnlockSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEUNLOCKSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideChallengeDataConfigByChallengeID = ::RPG::GameCore::GuideChallengeDataConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideChallengeDataConfigByChallengeID { static constexpr ::std::uintptr_t rva = 0xE6D0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeDataConfigByChallengeID"; using Fn = Fn_GetGuideChallengeDataConfigByChallengeID; };
    ::RPG::GameCore::GuideChallengeDataConfigRow* GetGuideChallengeDataConfigByChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEDATACONFIGBYCHALLENGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GuideChallengeDataConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDECHALLENGEDATACONFIGBYCHALLENGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateChapterData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateChapterData { static constexpr ::std::uintptr_t rva = 0xE6CFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateChapterData"; using Fn = Fn_GenerateChapterData; };
    ::System::Void GenerateChapterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GENERATECHAPTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GENERATECHAPTERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChapterDataList = ::Il2CppList<::RPG::Client::HandbookChapterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChapterDataList { static constexpr ::std::uintptr_t rva = 0xE6D01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterDataList"; using Fn = Fn_GetChapterDataList; };
    ::Il2CppList<::RPG::Client::HandbookChapterData*>* GetChapterDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookChapterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChapterData = ::RPG::Client::HandbookChapterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterData { static constexpr ::std::uintptr_t rva = 0xE6D10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterData"; using Fn = Fn_GetChapterData; };
    ::RPG::Client::HandbookChapterData* GetChapterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookChapterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETCHAPTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedMainPathList = ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSortedMainPathList { static constexpr ::std::uintptr_t rva = 0xE6D0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMainPathList"; using Fn = Fn_GetSortedMainPathList; };
    ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* GetSortedMainPathList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSORTEDMAINPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSORTEDMAINPATHLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedSubPathList = ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_GetSortedSubPathList { static constexpr ::std::uintptr_t rva = 0xE6D1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedSubPathList"; using Fn = Fn_GetSortedSubPathList; };
    ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* GetSortedSubPathList(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSORTEDSUBPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSORTEDSUBPATHLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedChronicleDisplayDataList = ::Il2CppList<::RPG::Client::HandbookChronicleDisplayData*>* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_GetSortedChronicleDisplayDataList { static constexpr ::std::uintptr_t rva = 0xE6CE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedChronicleDisplayDataList"; using Fn = Fn_GetSortedChronicleDisplayDataList; };
    ::Il2CppList<::RPG::Client::HandbookChronicleDisplayData*>* GetSortedChronicleDisplayDataList(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSORTEDCHRONICLEDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookChronicleDisplayData*>* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSORTEDCHRONICLEDISPLAYDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChronicleUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChronicleUnlocked { static constexpr ::std::uintptr_t rva = 0xE6D1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChronicleUnlocked"; using Fn = Fn_IsChronicleUnlocked; };
    ::System::Boolean IsChronicleUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISCHRONICLEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISCHRONICLEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestUpdatedMainPathID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestUpdatedMainPathID { static constexpr ::std::uintptr_t rva = 0xE6D2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestUpdatedMainPathID"; using Fn = Fn_GetLatestUpdatedMainPathID; };
    ::System::UInt32 GetLatestUpdatedMainPathID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDMAINPATHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDMAINPATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestUpdatedChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestUpdatedChapterID { static constexpr ::std::uintptr_t rva = 0xE6D24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestUpdatedChapterID"; using Fn = Fn_GetLatestUpdatedChapterID; };
    ::System::UInt32 GetLatestUpdatedChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETLATESTUPDATEDCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkLatestUpdatedNodeSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkLatestUpdatedNodeSeen { static constexpr ::std::uintptr_t rva = 0xE6D2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLatestUpdatedNodeSeen"; using Fn = Fn_MarkLatestUpdatedNodeSeen; };
    ::System::Void MarkLatestUpdatedNodeSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_MARKLATESTUPDATEDNODESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_MARKLATESTUPDATEDNODESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateSubPathListByLogicConnection = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::GameCore::MissionChronicleConfig*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*);
    struct Hook_m_GenerateSubPathListByLogicConnection { static constexpr ::std::uintptr_t rva = 0xE6D17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateSubPathListByLogicConnection"; using Fn = Fn_m_GenerateSubPathListByLogicConnection; };
    ::System::Void m_GenerateSubPathListByLogicConnection(::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>** a1, ::RPG::GameCore::MissionChronicleConfig* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYLOGICCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::GameCore::MissionChronicleConfig*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYLOGICCONNECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GenerateSubPathListByConnection = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::GameCore::MissionChronicleConfig*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*);
    struct Hook_m_GenerateSubPathListByConnection { static constexpr ::std::uintptr_t rva = 0xE6D1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateSubPathListByConnection"; using Fn = Fn_m_GenerateSubPathListByConnection; };
    ::System::Void m_GenerateSubPathListByConnection(::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>** a1, ::RPG::GameCore::MissionChronicleConfig* a2, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::GameCore::MissionChronicleConfig*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GENERATESUBPATHLISTBYCONNECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GeneratePenaconyEndmostSubPathList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>**, const ::MethodInfo*);
    struct Hook_m_GeneratePenaconyEndmostSubPathList { static constexpr ::std::uintptr_t rva = 0xE6D1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GeneratePenaconyEndmostSubPathList"; using Fn = Fn_m_GeneratePenaconyEndmostSubPathList; };
    ::System::Void m_GeneratePenaconyEndmostSubPathList(::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GENERATEPENACONYENDMOSTSUBPATHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GENERATEPENACONYENDMOSTSUBPATHLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddMainPath = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>**, ::RPG::Client::MissionChronicleMainPathData*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_AddMainPath { static constexpr ::std::uintptr_t rva = 0xE6D11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMainPath"; using Fn = Fn_m_AddMainPath; };
    ::System::Void m_AddMainPath(::System::UInt32 a1, ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>** a2, ::RPG::Client::MissionChronicleMainPathData* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDMAINPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>**, ::RPG::Client::MissionChronicleMainPathData*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDMAINPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_AddSubPath = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::Client::MissionChronicleSubPathData*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_AddSubPath { static constexpr ::std::uintptr_t rva = 0xE6D26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSubPath"; using Fn = Fn_m_AddSubPath; };
    ::System::Void m_AddSubPath(::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>** a1, ::RPG::Client::MissionChronicleSubPathData* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDSUBPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>**, ::RPG::Client::MissionChronicleSubPathData*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDSUBPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddPenaconyEndmostSubPath = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>**, ::BPIGEIIACAM*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_AddPenaconyEndmostSubPath { static constexpr ::std::uintptr_t rva = 0xE6D28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPenaconyEndmostSubPath"; using Fn = Fn_m_AddPenaconyEndmostSubPath; };
    ::System::Void m_AddPenaconyEndmostSubPath(::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>** a1, ::BPIGEIIACAM* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDPENACONYENDMOSTSUBPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PenaconyEndmostChroniclePathData*>**, ::BPIGEIIACAM*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDPENACONYENDMOSTSUBPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEndmostMainPathUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEndmostMainPathUnlocked { static constexpr ::std::uintptr_t rva = 0xE6CEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEndmostMainPathUnlocked"; using Fn = Fn_IsEndmostMainPathUnlocked; };
    ::System::Boolean IsEndmostMainPathUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISENDMOSTMAINPATHUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISENDMOSTMAINPATHUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMissionMain = ::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_m_IsMissionMain { static constexpr ::std::uintptr_t rva = 0xE6D2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionMain"; using Fn = Fn_m_IsMissionMain; };
    ::System::Boolean m_IsMissionMain(::RPG::Client::MissionChronicleSubPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISMISSIONMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISMISSIONMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOngingMissionUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOngingMissionUpdated { static constexpr ::std::uintptr_t rva = 0xE6D0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOngingMissionUpdated"; using Fn = Fn_m_OnOngingMissionUpdated; };
    ::System::Void m_OnOngingMissionUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONONGINGMISSIONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONONGINGMISSIONUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCurrentTrackingChronicleMissionDataPrepared = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCurrentTrackingChronicleMissionDataPrepared { static constexpr ::std::uintptr_t rva = 0xE6D2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentTrackingChronicleMissionDataPrepared"; using Fn = Fn_m_OnCurrentTrackingChronicleMissionDataPrepared; };
    ::System::Void m_OnCurrentTrackingChronicleMissionDataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONCURRENTTRACKINGCHRONICLEMISSIONDATAPREPARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONCURRENTTRACKINGCHRONICLEMISSIONDATAPREPARED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xE6D2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRelativeMissionData"; using Fn = Fn_m_PrepareRelativeMissionData; };
    ::System::Void m_PrepareRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_PREPARERELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_PREPARERELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookChronicleOngoingMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookChronicleOngoingMissionID { static constexpr ::std::uintptr_t rva = 0xE6D2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookChronicleOngoingMissionID"; using Fn = Fn_get_HandbookChronicleOngoingMissionID; };
    ::System::UInt32 get_HandbookChronicleOngoingMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandbookChronicleOngoingMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HandbookChronicleOngoingMissionID { static constexpr ::std::uintptr_t rva = 0xE6D2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandbookChronicleOngoingMissionID"; using Fn = Fn_set_HandbookChronicleOngoingMissionID; };
    ::System::Void set_HandbookChronicleOngoingMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_HANDBOOKCHRONICLEONGOINGMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_EndmostUnlockSubmissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EndmostUnlockSubmissionID { static constexpr ::std::uintptr_t rva = 0xE6D2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EndmostUnlockSubmissionID"; using Fn = Fn_get_u_EndmostUnlockSubmissionID; };
    ::System::UInt32 get_u_EndmostUnlockSubmissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ENDMOSTUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ENDMOSTUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDailyQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDailyQuestIDs { static constexpr ::std::uintptr_t rva = 0xE6C6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDailyQuestIDs"; using Fn = Fn_GetDailyQuestIDs; };
    ::Il2CppList<::System::UInt32>* GetDailyQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDailyQuestSortValue = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDailyQuestSortValue { static constexpr ::std::uintptr_t rva = 0xE6D2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDailyQuestSortValue"; using Fn = Fn_GetDailyQuestSortValue; };
    ::System::UInt32 GetDailyQuestSortValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTSORTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETDAILYQUESTSORTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DailyActiveInitiated = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DailyActiveInitiated { static constexpr ::std::uintptr_t rva = 0xE6D2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DailyActiveInitiated"; using Fn = Fn_DailyActiveInitiated; };
    ::RPG::Client::Promises::IPromise* DailyActiveInitiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_DAILYACTIVEINITIATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_DAILYACTIVEINITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDailyActiveRewards = ::Il2CppList<::RPG::GameCore::DailyActiveConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDailyActiveRewards { static constexpr ::std::uintptr_t rva = 0xE6C5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDailyActiveRewards"; using Fn = Fn_GetDailyActiveRewards; };
    ::Il2CppList<::RPG::GameCore::DailyActiveConfigRow*>* GetDailyActiveRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETDAILYACTIVEREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DailyActiveConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETDAILYACTIVEREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xE6D3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_TAKEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetDailyActiveInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetDailyActiveInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE6D32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDailyActiveInfoScRsp"; using Fn = Fn_m_OnGetDailyActiveInfoScRsp; };
    ::System::Void m_OnGetDailyActiveInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONGETDAILYACTIVEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONGETDAILYACTIVEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDailyActiveInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDailyActiveInfoNotify { static constexpr ::std::uintptr_t rva = 0xE6D39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDailyActiveInfoNotify"; using Fn = Fn_m_OnDailyActiveInfoNotify; };
    ::System::Void m_OnDailyActiveInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONDAILYACTIVEINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONDAILYACTIVEINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateActivePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateActivePoint { static constexpr ::std::uintptr_t rva = 0xE6D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateActivePoint"; using Fn = Fn_m_UpdateActivePoint; };
    ::System::Void m_UpdateActivePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateActiveRewards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateActiveRewards { static constexpr ::std::uintptr_t rva = 0xE6D34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateActiveRewards"; using Fn = Fn_m_UpdateActiveRewards; };
    ::System::Void m_UpdateActiveRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_UPDATEACTIVEREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDailyActiveQuests = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateDailyActiveQuests { static constexpr ::std::uintptr_t rva = 0xE6D3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDailyActiveQuests"; using Fn = Fn_m_UpdateDailyActiveQuests; };
    ::System::Void m_UpdateDailyActiveQuests(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_UPDATEDAILYACTIVEQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_UPDATEDAILYACTIVEQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTakeApRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeApRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE6D3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeApRewardScRsp"; using Fn = Fn_m_OnTakeApRewardScRsp; };
    ::System::Void m_OnTakeApRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONTAKEAPREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONTAKEAPREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeAllApRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeAllApRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE6D3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeAllApRewardScRsp"; using Fn = Fn_m_OnTakeAllApRewardScRsp; };
    ::System::Void m_OnTakeAllApRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONTAKEALLAPREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONTAKEALLAPREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActivePoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivePoint { static constexpr ::std::uintptr_t rva = 0xE6D41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePoint"; using Fn = Fn_get_ActivePoint; };
    ::System::UInt32 get_ActivePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivePoint { static constexpr ::std::uintptr_t rva = 0xE6D41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePoint"; using Fn = Fn_set_ActivePoint; };
    ::System::Void set_ActivePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TodayWorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TodayWorldLevel { static constexpr ::std::uintptr_t rva = 0xE6D41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TodayWorldLevel"; using Fn = Fn_get_TodayWorldLevel; };
    ::System::UInt32 get_TodayWorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_TODAYWORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_TODAYWORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TodayWorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TodayWorldLevel { static constexpr ::std::uintptr_t rva = 0xE6D41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TodayWorldLevel"; using Fn = Fn_set_TodayWorldLevel; };
    ::System::Void set_TodayWorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_TODAYWORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_TODAYWORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakenActiveLevels = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenActiveLevels { static constexpr ::std::uintptr_t rva = 0xE6D41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenActiveLevels"; using Fn = Fn_get_TakenActiveLevels; };
    ::Il2CppList<::System::UInt32>* get_TakenActiveLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_TAKENACTIVELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_TAKENACTIVELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TakenActiveLevels = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TakenActiveLevels { static constexpr ::std::uintptr_t rva = 0xE6D4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TakenActiveLevels"; using Fn = Fn_set_TakenActiveLevels; };
    ::System::Void set_TakenActiveLevels(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_TAKENACTIVELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_TAKENACTIVELEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxActivePoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxActivePoint { static constexpr ::std::uintptr_t rva = 0xE6D4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxActivePoint"; using Fn = Fn_get_MaxActivePoint; };
    ::System::UInt32 get_MaxActivePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_MAXACTIVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_MAXACTIVEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxActivePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxActivePoint { static constexpr ::std::uintptr_t rva = 0xE6D4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxActivePoint"; using Fn = Fn_set_MaxActivePoint; };
    ::System::Void set_MaxActivePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_MAXACTIVEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_MAXACTIVEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivePointItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivePointItemID { static constexpr ::std::uintptr_t rva = 0xE6D4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePointItemID"; using Fn = Fn_get_ActivePointItemID; };
    ::System::UInt32 get_ActivePointItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ACTIVEPOINTITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivePointItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivePointItemID { static constexpr ::std::uintptr_t rva = 0xE6D4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePointItemID"; using Fn = Fn_set_ActivePointItemID; };
    ::System::Void set_ActivePointItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINTITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_ACTIVEPOINTITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterialGuideIDListByAvatar = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaterialGuideIDListByAvatar { static constexpr ::std::uintptr_t rva = 0xE6CA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialGuideIDListByAvatar"; using Fn = Fn_GetMaterialGuideIDListByAvatar; };
    ::Il2CppList<::RPG::Client::FarmGuide*>* GetMaterialGuideIDListByAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETMATERIALGUIDEIDLISTBYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETMATERIALGUIDEIDLISTBYAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GatherLevelupMaterialGuideIDByItemID = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, ::Il2CppList<::RPG::Client::FarmGuide*>**, const ::MethodInfo*);
    struct Hook_m_GatherLevelupMaterialGuideIDByItemID { static constexpr ::std::uintptr_t rva = 0xE6D4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GatherLevelupMaterialGuideIDByItemID"; using Fn = Fn_m_GatherLevelupMaterialGuideIDByItemID; };
    ::System::Void m_GatherLevelupMaterialGuideIDByItemID(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::FarmGuide*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GATHERLEVELUPMATERIALGUIDEIDBYITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, ::Il2CppList<::RPG::Client::FarmGuide*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GATHERLEVELUPMATERIALGUIDEIDBYITEMID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FindGuideIDByMaterialItem = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindGuideIDByMaterialItem { static constexpr ::std::uintptr_t rva = 0xE6D47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindGuideIDByMaterialItem"; using Fn = Fn_m_FindGuideIDByMaterialItem; };
    ::System::UInt32 m_FindGuideIDByMaterialItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_FINDGUIDEIDBYMATERIALITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_FINDGUIDEIDBYMATERIALITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsCurrentFarmMatchingWorldMaterialByItemID = ::System::Boolean (*)(void*, ::RPG::GameCore::CocoonRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsCurrentFarmMatchingWorldMaterialByItemID { static constexpr ::std::uintptr_t rva = 0xE6D4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentFarmMatchingWorldMaterialByItemID"; using Fn = Fn_m_IsCurrentFarmMatchingWorldMaterialByItemID; };
    ::System::Boolean m_IsCurrentFarmMatchingWorldMaterialByItemID(::RPG::GameCore::CocoonRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISCURRENTFARMMATCHINGWORLDMATERIALBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CocoonRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISCURRENTFARMMATCHINGWORLDMATERIALBYITEMID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GuideInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GuideInit { static constexpr ::std::uintptr_t rva = 0xE6D4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GuideInit"; using Fn = Fn_m_GuideInit; };
    ::System::Void m_GuideInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GUIDEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GUIDEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GuideUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GuideUnInit { static constexpr ::std::uintptr_t rva = 0xE6D50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GuideUnInit"; using Fn = Fn_m_GuideUnInit; };
    ::System::Void m_GuideUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GUIDEUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GUIDEUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GuideSendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GuideSendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xE6D5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GuideSendPacketsAfterLoginFinished"; using Fn = Fn_m_GuideSendPacketsAfterLoginFinished; };
    ::System::Void m_GuideSendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GUIDESENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GUIDESENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshGachaTimeByGuideIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_RefreshGachaTimeByGuideIDs { static constexpr ::std::uintptr_t rva = 0xE6D51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGachaTimeByGuideIDs"; using Fn = Fn_RefreshGachaTimeByGuideIDs; };
    ::System::Void RefreshGachaTimeByGuideIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_REFRESHGACHATIMEBYGUIDEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_REFRESHGACHATIMEBYGUIDEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTeleportByGuideIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshTeleportByGuideIDs { static constexpr ::std::uintptr_t rva = 0xE6D5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTeleportByGuideIDs"; using Fn = Fn_RefreshTeleportByGuideIDs; };
    ::System::Void RefreshTeleportByGuideIDs(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_REFRESHTELEPORTBYGUIDEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_REFRESHTELEPORTBYGUIDEIDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshGuideItemTeleports = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshGuideItemTeleports { static constexpr ::std::uintptr_t rva = 0xE6D57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGuideItemTeleports"; using Fn = Fn_RefreshGuideItemTeleports; };
    ::System::Void RefreshGuideItemTeleports(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_REFRESHGUIDEITEMTELEPORTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_REFRESHGUIDEITEMTELEPORTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideData = ::RPG::Client::HandbookGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideData { static constexpr ::std::uintptr_t rva = 0xE6CDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideData"; using Fn = Fn_GetGuideData; };
    ::RPG::Client::HandbookGuideData* GetGuideData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowGuideDatas = ::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowGuideDatas { static constexpr ::std::uintptr_t rva = 0xE6D58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowGuideDatas"; using Fn = Fn_GetShowGuideDatas; };
    ::Il2CppList<::RPG::Client::HandbookGuideData*>* GetShowGuideDatas(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowGuideDatasForRelic = ::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowGuideDatasForRelic { static constexpr ::std::uintptr_t rva = 0xE6C79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowGuideDatasForRelic"; using Fn = Fn_GetShowGuideDatasForRelic; };
    ::Il2CppList<::RPG::Client::HandbookGuideData*>* GetShowGuideDatasForRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORRELIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowGuideDatasForRogueRelic = ::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowGuideDatasForRogueRelic { static constexpr ::std::uintptr_t rva = 0xE6C7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowGuideDatasForRogueRelic"; using Fn = Fn_GetShowGuideDatasForRogueRelic; };
    ::Il2CppList<::RPG::Client::HandbookGuideData*>* GetShowGuideDatasForRogueRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORROGUERELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORROGUERELIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowGuideDatasForNotLockedByFarmAdvanceLimit = ::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowGuideDatasForNotLockedByFarmAdvanceLimit { static constexpr ::std::uintptr_t rva = 0xE6D5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowGuideDatasForNotLockedByFarmAdvanceLimit"; using Fn = Fn_GetShowGuideDatasForNotLockedByFarmAdvanceLimit; };
    ::Il2CppList<::RPG::Client::HandbookGuideData*>* GetShowGuideDatasForNotLockedByFarmAdvanceLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORNOTLOCKEDBYFARMADVANCELIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSHOWGUIDEDATASFORNOTLOCKEDBYFARMADVANCELIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRougeTournRelicUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRougeTournRelicUnlock { static constexpr ::std::uintptr_t rva = 0xE6C7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRougeTournRelicUnlock"; using Fn = Fn_IsRougeTournRelicUnlock; };
    ::System::Boolean IsRougeTournRelicUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISROUGETOURNRELICUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISROUGETOURNRELICUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllGuideDatas = ::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllGuideDatas { static constexpr ::std::uintptr_t rva = 0xE6D5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGuideDatas"; using Fn = Fn_GetAllGuideDatas; };
    ::Il2CppList<::RPG::Client::HandbookGuideData*>* GetAllGuideDatas(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookGuideData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuickGuideExpireTime = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickGuideExpireTime { static constexpr ::std::uintptr_t rva = 0xE6D6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickGuideExpireTime"; using Fn = Fn_GetQuickGuideExpireTime; };
    ::System::UInt32 GetQuickGuideExpireTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDEEXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDEEXPIRETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuickGuideNextBeginTime = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickGuideNextBeginTime { static constexpr ::std::uintptr_t rva = 0xE6D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickGuideNextBeginTime"; using Fn = Fn_GetQuickGuideNextBeginTime; };
    ::System::UInt32 GetQuickGuideNextBeginTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDENEXTBEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETQUICKGUIDENEXTBEGINTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GoToGuide = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GoToGuide { static constexpr ::std::uintptr_t rva = 0xE6D63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoToGuide"; using Fn = Fn_GoToGuide; };
    ::System::Void GoToGuide(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOGUIDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GotoToGuideRogue = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GotoToGuideRogue { static constexpr ::std::uintptr_t rva = 0xE6D6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideRogue"; using Fn = Fn_GotoToGuideRogue; };
    ::System::Void GotoToGuideRogue(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsGuideTabUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuideTabUnlock { static constexpr ::std::uintptr_t rva = 0xE6D6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideTabUnlock"; using Fn = Fn_IsGuideTabUnlock; };
    ::System::Boolean IsGuideTabUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISGUIDETABUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISGUIDETABUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartQuickGuideRefreshTimer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartQuickGuideRefreshTimer { static constexpr ::std::uintptr_t rva = 0xE6D68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartQuickGuideRefreshTimer"; using Fn = Fn_StartQuickGuideRefreshTimer; };
    ::System::Void StartQuickGuideRefreshTimer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_STARTQUICKGUIDEREFRESHTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_STARTQUICKGUIDEREFRESHTIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopQuickGuideRefreshTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopQuickGuideRefreshTimer { static constexpr ::std::uintptr_t rva = 0xE6D6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopQuickGuideRefreshTimer"; using Fn = Fn_StopQuickGuideRefreshTimer; };
    ::System::Void StopQuickGuideRefreshTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_STOPQUICKGUIDEREFRESHTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_STOPQUICKGUIDEREFRESHTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdateRefreshTimer = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryUpdateRefreshTimer { static constexpr ::std::uintptr_t rva = 0xE6D6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateRefreshTimer"; using Fn = Fn_m_TryUpdateRefreshTimer; };
    ::System::Void m_TryUpdateRefreshTimer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_TRYUPDATEREFRESHTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_TRYUPDATEREFRESHTIMER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SafeGetHandbookGuideData = ::RPG::Client::HandbookGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeGetHandbookGuideData { static constexpr ::std::uintptr_t rva = 0xE6D5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetHandbookGuideData"; using Fn = Fn_m_SafeGetHandbookGuideData; };
    ::RPG::Client::HandbookGuideData* m_SafeGetHandbookGuideData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKGUIDEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TransferWithCheck = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_TransferWithCheck { static constexpr ::std::uintptr_t rva = 0xE6D6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransferWithCheck"; using Fn = Fn_m_TransferWithCheck; };
    ::System::Void m_TransferWithCheck(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_TRANSFERWITHCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_TRANSFERWITHCHECK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnQuickGuideRefreshTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnQuickGuideRefreshTimer { static constexpr ::std::uintptr_t rva = 0xE6D6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuickGuideRefreshTimer"; using Fn = Fn_m_OnQuickGuideRefreshTimer; };
    ::System::Void m_OnQuickGuideRefreshTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONQUICKGUIDEREFRESHTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONQUICKGUIDEREFRESHTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotDirtyIDsCache = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotDirtyIDsCache { static constexpr ::std::uintptr_t rva = 0xE6D6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotDirtyIDsCache"; using Fn = Fn_get_RedDotDirtyIDsCache; };
    ::Il2CppList<::System::UInt32>* get_RedDotDirtyIDsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_REDDOTDIRTYIDSCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_REDDOTDIRTYIDSCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotDirtyIDsCache = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotDirtyIDsCache { static constexpr ::std::uintptr_t rva = 0xE6D6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotDirtyIDsCache"; using Fn = Fn_set_RedDotDirtyIDsCache; };
    ::System::Void set_RedDotDirtyIDsCache(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_REDDOTDIRTYIDSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_REDDOTDIRTYIDSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RogueInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RogueInit { static constexpr ::std::uintptr_t rva = 0xE6D6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RogueInit"; using Fn = Fn_m_RogueInit; };
    ::System::Void m_RogueInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ROGUEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ROGUEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRogueTabUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRogueTabUnlock { static constexpr ::std::uintptr_t rva = 0xE6D6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueTabUnlock"; using Fn = Fn_IsRogueTabUnlock; };
    ::System::Boolean IsRogueTabUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISROGUETABUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISROGUETABUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRogueDLCUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRogueDLCUnlocked { static constexpr ::std::uintptr_t rva = 0xE6D6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueDLCUnlocked"; using Fn = Fn_IsRogueDLCUnlocked; };
    ::System::Boolean IsRogueDLCUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ISROGUEDLCUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ISROGUEDLCUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareOpenCondtionMission = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareOpenCondtionMission { static constexpr ::std::uintptr_t rva = 0xE6D6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareOpenCondtionMission"; using Fn = Fn_PrepareOpenCondtionMission; };
    ::RPG::Client::Promises::Promise* PrepareOpenCondtionMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_PREPAREOPENCONDTIONMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_PREPAREOPENCONDTIONMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideRogueData = ::RPG::Client::HandbookRogueData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideRogueData { static constexpr ::std::uintptr_t rva = 0xE6D7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideRogueData"; using Fn = Fn_GetGuideRogueData; };
    ::RPG::Client::HandbookRogueData* GetGuideRogueData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETGUIDEROGUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookRogueData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETGUIDEROGUEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowRogueDataList = ::Il2CppList<::RPG::Client::HandbookRogueData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowRogueDataList { static constexpr ::std::uintptr_t rva = 0xE6D7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowRogueDataList"; using Fn = Fn_GetShowRogueDataList; };
    ::Il2CppList<::RPG::Client::HandbookRogueData*>* GetShowRogueDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETSHOWROGUEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HandbookRogueData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETSHOWROGUEDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoToGuideRogueDLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoToGuideRogueDLC { static constexpr ::std::uintptr_t rva = 0xE6D8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideRogueDLC"; using Fn = Fn_GotoToGuideRogueDLC; };
    ::System::Void GotoToGuideRogueDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUEDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUEDLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoToGuideRogueNous = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoToGuideRogueNous { static constexpr ::std::uintptr_t rva = 0xE6D8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideRogueNous"; using Fn = Fn_GotoToGuideRogueNous; };
    ::System::Void GotoToGuideRogueNous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUENOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUENOUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoToGuideRogueTournEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoToGuideRogueTournEntrance { static constexpr ::std::uintptr_t rva = 0xE6D82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideRogueTournEntrance"; using Fn = Fn_GotoToGuideRogueTournEntrance; };
    ::System::Void GotoToGuideRogueTournEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoToGuideRogueTournRelicCocoon = ::System::Void (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*);
    struct Hook_GotoToGuideRogueTournRelicCocoon { static constexpr ::std::uintptr_t rva = 0xE6D84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideRogueTournRelicCocoon"; using Fn = Fn_GotoToGuideRogueTournRelicCocoon; };
    ::System::Void GotoToGuideRogueTournRelicCocoon(::RPG::Client::RogueTournRelicCocoonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNRELICCOCOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEROGUETOURNRELICCOCOON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoToGuideGridFightEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoToGuideGridFightEntrance { static constexpr ::std::uintptr_t rva = 0xE6D8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoToGuideGridFightEntrance"; using Fn = Fn_GotoToGuideGridFightEntrance; };
    ::System::Void GotoToGuideGridFightEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEGRIDFIGHTENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GOTOTOGUIDEGRIDFIGHTENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGridFightScoreRewardDataTimer = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddGridFightScoreRewardDataTimer { static constexpr ::std::uintptr_t rva = 0xE6D8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGridFightScoreRewardDataTimer"; using Fn = Fn_AddGridFightScoreRewardDataTimer; };
    ::System::Void AddGridFightScoreRewardDataTimer(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDGRIDFIGHTSCOREREWARDDATATIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDGRIDFIGHTSCOREREWARDDATATIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRogueScoreRewardDataTimer = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddRogueScoreRewardDataTimer { static constexpr ::std::uintptr_t rva = 0xE6D89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRogueScoreRewardDataTimer"; using Fn = Fn_AddRogueScoreRewardDataTimer; };
    ::System::Void AddRogueScoreRewardDataTimer(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDROGUESCOREREWARDDATATIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDROGUESCOREREWARDDATATIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHandbookRogueNewTypeIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandbookRogueNewTypeIdList { static constexpr ::std::uintptr_t rva = 0xE6D8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHandbookRogueNewTypeIdList"; using Fn = Fn_GetHandbookRogueNewTypeIdList; };
    ::Il2CppList<::System::UInt32>* GetHandbookRogueNewTypeIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETHANDBOOKROGUENEWTYPEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETHANDBOOKROGUENEWTYPEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsHandbookNewestRogueBetaNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsHandbookNewestRogueBetaNew { static constexpr ::std::uintptr_t rva = 0xE6D9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsHandbookNewestRogueBetaNew"; using Fn = Fn_CheckIsHandbookNewestRogueBetaNew; };
    ::System::Boolean CheckIsHandbookNewestRogueBetaNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_CHECKISHANDBOOKNEWESTROGUEBETANEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_CHECKISHANDBOOKNEWESTROGUEBETANEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandbookNewestRogueBetaSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetHandbookNewestRogueBetaSeen { static constexpr ::std::uintptr_t rva = 0xE6D9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandbookNewestRogueBetaSeen"; using Fn = Fn_SetHandbookNewestRogueBetaSeen; };
    ::System::Void SetHandbookNewestRogueBetaSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKNEWESTROGUEBETASEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKNEWESTROGUEBETASEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandbookRogueTypeNewSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetHandbookRogueTypeNewSeen { static constexpr ::std::uintptr_t rva = 0xE6D9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandbookRogueTypeNewSeen"; using Fn = Fn_SetHandbookRogueTypeNewSeen; };
    ::System::Void SetHandbookRogueTypeNewSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKROGUETYPENEWSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SETHANDBOOKROGUETYPENEWSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeGetHandbookRogueData = ::RPG::Client::HandbookRogueData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeGetHandbookRogueData { static constexpr ::std::uintptr_t rva = 0xE6D7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetHandbookRogueData"; using Fn = Fn_m_SafeGetHandbookRogueData; };
    ::RPG::Client::HandbookRogueData* m_SafeGetHandbookRogueData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKROGUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HandbookRogueData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SAFEGETHANDBOOKROGUEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllGuideRogueConfigIDList = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetAllGuideRogueConfigIDList { static constexpr ::std::uintptr_t rva = 0xE6D7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllGuideRogueConfigIDList"; using Fn = Fn_m_GetAllGuideRogueConfigIDList; };
    ::Il2CppList<::System::UInt32>* m_GetAllGuideRogueConfigIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEROGUECONFIGIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEROGUECONFIGIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllGuideMissionCondtionList = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetAllGuideMissionCondtionList { static constexpr ::std::uintptr_t rva = 0xE6D7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllGuideMissionCondtionList"; using Fn = Fn_m_GetAllGuideMissionCondtionList; };
    ::Il2CppList<::System::UInt32>* m_GetAllGuideMissionCondtionList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEMISSIONCONDTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GETALLGUIDEMISSIONCONDTIONLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueRedDotDirtyIDsCache = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueRedDotDirtyIDsCache { static constexpr ::std::uintptr_t rva = 0xE6D97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueRedDotDirtyIDsCache"; using Fn = Fn_get_RogueRedDotDirtyIDsCache; };
    ::Il2CppList<::System::UInt32>* get_RogueRedDotDirtyIDsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueRedDotDirtyIDsCache = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RogueRedDotDirtyIDsCache { static constexpr ::std::uintptr_t rva = 0xE6D9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueRedDotDirtyIDsCache"; using Fn = Fn_set_RogueRedDotDirtyIDsCache; };
    ::System::Void set_RogueRedDotDirtyIDsCache(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SET_ROGUEREDDOTDIRTYIDSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllRogueTypeRowList = ::Il2CppList<::RPG::GameCore::GuideRogueTabRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRogueTypeRowList { static constexpr ::std::uintptr_t rva = 0xE6D8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRogueTypeRowList"; using Fn = Fn_get_AllRogueTypeRowList; };
    ::Il2CppList<::RPG::GameCore::GuideRogueTabRow*>* get_AllRogueTypeRowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ALLROGUETYPEROWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GuideRogueTabRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ALLROGUETYPEROWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueActivityPageGotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActivityPageGotoID { static constexpr ::std::uintptr_t rva = 0xE6D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActivityPageGotoID"; using Fn = Fn_get_RogueActivityPageGotoID; };
    ::System::UInt32 get_RogueActivityPageGotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEACTIVITYPAGEGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_ROGUEACTIVITYPAGEGOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridFightActivityPageGotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightActivityPageGotoID { static constexpr ::std::uintptr_t rva = 0xE6D9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightActivityPageGotoID"; using Fn = Fn_get_GridFightActivityPageGotoID; };
    ::System::UInt32 get_GridFightActivityPageGotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_GET_GRIDFIGHTACTIVITYPAGEGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_GET_GRIDFIGHTACTIVITYPAGEGOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6D9A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xE6D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE6D9D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE6DA040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE6DA1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule) == 0xA0, "HandbookModule size mismatch");
static_assert(offsetof(HandbookModule, m_RedDotDirtyIDsCache_k_u_BackingField) == 0x10, "HandbookModule.m_RedDotDirtyIDsCache_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_RogueRelicTypeRow) == 0x18, "HandbookModule.m_RogueRelicTypeRow offset mismatch");
static_assert(offsetof(HandbookModule, m_DailyActiveInitiated) == 0x20, "HandbookModule.m_DailyActiveInitiated offset mismatch");
static_assert(offsetof(HandbookModule, m_RogueRedDotDirtyIDsCache_k_u_BackingField) == 0x28, "HandbookModule.m_RogueRedDotDirtyIDsCache_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_AllRogueTypeRowList) == 0x30, "HandbookModule.m_AllRogueTypeRowList offset mismatch");
static_assert(offsetof(HandbookModule, m_ChapterDataList) == 0x38, "HandbookModule.m_ChapterDataList offset mismatch");
static_assert(offsetof(HandbookModule, m_HandbookRogueDataList) == 0x40, "HandbookModule.m_HandbookRogueDataList offset mismatch");
static_assert(offsetof(HandbookModule, m_SubMissionIDConditionList) == 0x48, "HandbookModule.m_SubMissionIDConditionList offset mismatch");
static_assert(offsetof(HandbookModule, m_MainMissionIDConditionList) == 0x50, "HandbookModule.m_MainMissionIDConditionList offset mismatch");
static_assert(offsetof(HandbookModule, m_HandbookGuideDatas) == 0x58, "HandbookModule.m_HandbookGuideDatas offset mismatch");
static_assert(offsetof(HandbookModule, m_DailyQuestIDs) == 0x60, "HandbookModule.m_DailyQuestIDs offset mismatch");
static_assert(offsetof(HandbookModule, m_TakenActiveLevels_k_u_BackingField) == 0x68, "HandbookModule.m_TakenActiveLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_ScoreRewardDataTimerCache) == 0x70, "HandbookModule.m_ScoreRewardDataTimerCache offset mismatch");
static_assert(offsetof(HandbookModule, m_QuickGuideWaitingTimerID) == 0x78, "HandbookModule.m_QuickGuideWaitingTimerID offset mismatch");
static_assert(offsetof(HandbookModule, m_ActivePointItemID_k_u_BackingField) == 0x7C, "HandbookModule.m_ActivePointItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_HasDailyActiveInitiated) == 0x80, "HandbookModule.m_HasDailyActiveInitiated offset mismatch");
static_assert(offsetof(HandbookModule, m_MaxActivePoint_k_u_BackingField) == 0x84, "HandbookModule.m_MaxActivePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_QuickGuideWaitingFinishTimeStamp) == 0x88, "HandbookModule.m_QuickGuideWaitingFinishTimeStamp offset mismatch");
static_assert(offsetof(HandbookModule, m_ActivePoint_k_u_BackingField) == 0x8C, "HandbookModule.m_ActivePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_QuickGuideWaitingTypeID) == 0x90, "HandbookModule.m_QuickGuideWaitingTypeID offset mismatch");
static_assert(offsetof(HandbookModule, m_HandbookChronicleOngoingMissionID_k_u_BackingField) == 0x94, "HandbookModule.m_HandbookChronicleOngoingMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookModule, m_TodayWorldLevel_k_u_BackingField) == 0x98, "HandbookModule.m_TodayWorldLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
