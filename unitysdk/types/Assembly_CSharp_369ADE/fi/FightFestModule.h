#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FightFestChallengeResultInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FightFestProgress.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNKPJILDOIO.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/og/OGOJLBNJKCN.h"

#define RPG_CLIENT_FIGHTFESTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE30A4A0)
#define RPG_CLIENT_FIGHTFESTMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE30A8E0)
#define RPG_CLIENT_FIGHTFESTMODULE_SYNCINBATTLEFIGHTFEST_OFFSET UNITYSDK_OFFSET(0xE2FD880)
#define RPG_CLIENT_FIGHTFESTMODULE_CLEARINBATTLEFIGHTFEST_OFFSET UNITYSDK_OFFSET(0xE2FD8F0)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDINBATTLEACTIVECOACHTYPE_OFFSET UNITYSDK_OFFSET(0xE2FD970)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTTYPE_OFFSET UNITYSDK_OFFSET(0xE2FD9E0)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTTYPE_OFFSET UNITYSDK_OFFSET(0xE2FD9F0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTID_OFFSET UNITYSDK_OFFSET(0xE2FDA00)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTID_OFFSET UNITYSDK_OFFSET(0xE2FDA10)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTEVENTID_OFFSET UNITYSDK_OFFSET(0xE2FDA20)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTEVENTID_OFFSET UNITYSDK_OFFSET(0xE2FDA30)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLECOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE2FDA40)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLECOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE2FDA50)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTSTAGEINFODATA_OFFSET UNITYSDK_OFFSET(0xE2FDA60)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTCHALLENGELEVELDATA_OFFSET UNITYSDK_OFFSET(0xE2FDC80)
#define RPG_CLIENT_FIGHTFESTMODULE_RESTARTBATTLEWITHLINEUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE2FDDE0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGELEVELDATABYID_OFFSET UNITYSDK_OFFSET(0xE2FDD50)
#define RPG_CLIENT_FIGHTFESTMODULE_GETRANK_OFFSET UNITYSDK_OFFSET(0xE2FE3C0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETRECOMMENDLEVELBYWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xE2FE4E0)
#define RPG_CLIENT_FIGHTFESTMODULE_ENTERFIGHTFESTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE2FE570)
#define RPG_CLIENT_FIGHTFESTMODULE_RESTARTFIGHTFESTCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE2FEF30)
#define RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESULTINFO_OFFSET UNITYSDK_OFFSET(0xE2FF0A0)
#define RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESTARTINFO_OFFSET UNITYSDK_OFFSET(0xE2FE9D0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGEREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE2FF120)
#define RPG_CLIENT_FIGHTFESTMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE2FF540)
#define RPG_CLIENT_FIGHTFESTMODULE_TRYSETAUTOSHOWCHALLENGELEVELID_OFFSET UNITYSDK_OFFSET(0xE2FEED0)
#define RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECHALLENGERECORDNOTIFY_OFFSET UNITYSDK_OFFSET(0xE2FF7E0)
#define RPG_CLIENT_FIGHTFESTMODULE_SYNCCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE2FFB50)
#define RPG_CLIENT_FIGHTFESTMODULE_SYNCSINGLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE2FFFF0)
#define RPG_CLIENT_FIGHTFESTMODULE_ISALLCHALLENGEQUESTGOT_OFFSET UNITYSDK_OFFSET(0xE3000D0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELS_OFFSET UNITYSDK_OFFSET(0xE3002E0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITLEVELDATAS_OFFSET UNITYSDK_OFFSET(0xE300340)
#define RPG_CLIENT_FIGHTFESTMODULE_ADDSINGLELEVELDATA_OFFSET UNITYSDK_OFFSET(0xE300850)
#define RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELRANK_OFFSET UNITYSDK_OFFSET(0xE3004E0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITRECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xE3006A0)
#define RPG_CLIENT_FIGHTFESTMODULE_DISPOSECHALLENGELEVELS_OFFSET UNITYSDK_OFFSET(0xE300900)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELDATAMAP_OFFSET UNITYSDK_OFFSET(0xE300A90)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELDATAMAP_OFFSET UNITYSDK_OFFSET(0xE300AA0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELRANKLIMIT_OFFSET UNITYSDK_OFFSET(0xE300AB0)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELRANKLIMIT_OFFSET UNITYSDK_OFFSET(0xE300AC0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET UNITYSDK_OFFSET(0xE300AD0)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET UNITYSDK_OFFSET(0xE300AE0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGERESULTINFO_OFFSET UNITYSDK_OFFSET(0xE300AF0)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGERESULTINFO_OFFSET UNITYSDK_OFFSET(0xE300B10)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCURLINEUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE300B20)
#define RPG_CLIENT_FIGHTFESTMODULE_CLEARCURLINEUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE2FE370)
#define RPG_CLIENT_FIGHTFESTMODULE_SAVELINEUPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE300B70)
#define RPG_CLIENT_FIGHTFESTMODULE_ENTERCHALLENGEBATTLE_OFFSET UNITYSDK_OFFSET(0xE300D00)
#define RPG_CLIENT_FIGHTFESTMODULE_GETAVATARLISTFROMIDLIST_OFFSET UNITYSDK_OFFSET(0xE2FE0E0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETLINEUPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE301160)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xE300C40)
#define RPG_CLIENT_FIGHTFESTMODULE_GETEVENTIDBYRACEID_OFFSET UNITYSDK_OFFSET(0xE301620)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET_2 UNITYSDK_OFFSET(0xE2FEA20)
#define RPG_CLIENT_FIGHTFESTMODULE_INITPAPERS_OFFSET UNITYSDK_OFFSET(0xE3017B0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETAVAILABLEPAPERIDS_OFFSET UNITYSDK_OFFSET(0xE301D90)
#define RPG_CLIENT_FIGHTFESTMODULE_GETPREVAVAILABLEPAPER_OFFSET UNITYSDK_OFFSET(0xE302010)
#define RPG_CLIENT_FIGHTFESTMODULE_GETNEXTAVAILABLEPAPER_OFFSET UNITYSDK_OFFSET(0xE302320)
#define RPG_CLIENT_FIGHTFESTMODULE_HASPREVAVAILABLEPAPER_OFFSET UNITYSDK_OFFSET(0xE3024F0)
#define RPG_CLIENT_FIGHTFESTMODULE_HASNEXTAVAILABLEPAPER_OFFSET UNITYSDK_OFFSET(0xE302550)
#define RPG_CLIENT_FIGHTFESTMODULE_GETPAPER_OFFSET UNITYSDK_OFFSET(0xE3025B0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETPAPERINTERVIEWS_OFFSET UNITYSDK_OFFSET(0xE3026A0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITPHASES_OFFSET UNITYSDK_OFFSET(0xE302AC0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE302E80)
#define RPG_CLIENT_FIGHTFESTMODULE_FINDSTARTINGSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE303090)
#define RPG_CLIENT_FIGHTFESTMODULE_GETPHASEBYID_OFFSET UNITYSDK_OFFSET(0xE3032A0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITRACES_OFFSET UNITYSDK_OFFSET(0xE303450)
#define RPG_CLIENT_FIGHTFESTMODULE_DISPOSERACES_OFFSET UNITYSDK_OFFSET(0xE3048C0)
#define RPG_CLIENT_FIGHTFESTMODULE_SYNCSCORE_OFFSET UNITYSDK_OFFSET(0xE304950)
#define RPG_CLIENT_FIGHTFESTMODULE_GETLASTUNLOCKEDSCOREPHASE_OFFSET UNITYSDK_OFFSET(0xE304AD0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETRACEDATA_OFFSET UNITYSDK_OFFSET(0xE2FDB90)
#define RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACES_OFFSET UNITYSDK_OFFSET(0xE304D40)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCURSCORERACE_OFFSET UNITYSDK_OFFSET(0xE304E10)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xE305610)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xE305620)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_SCOREPHASEIDS_OFFSET UNITYSDK_OFFSET(0xE305630)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_SCOREPHASEIDS_OFFSET UNITYSDK_OFFSET(0xE305640)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_LOCKEDAVATARSKILLEVENTIDS_OFFSET UNITYSDK_OFFSET(0xE305650)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_LOCKEDAVATARSKILLEVENTIDS_OFFSET UNITYSDK_OFFSET(0xE305660)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSPECIALINVITEEARLYACCESSHINT_OFFSET UNITYSDK_OFFSET(0xE305670)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDSPECIALINVITEEARLYACCESSHINTSEEN_OFFSET UNITYSDK_OFFSET(0xE305AD0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITSPECIALINVITEEARLYACCESSCHECKER_OFFSET UNITYSDK_OFFSET(0xE305E10)
#define RPG_CLIENT_FIGHTFESTMODULE_DISPOSESPECIALINVITEEARLYACCESSCHECKER_OFFSET UNITYSDK_OFFSET(0xE306030)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISSCORERACETHIRDCHAMPIONFINISH_OFFSET UNITYSDK_OFFSET(0xE3060D0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHIMGPATH_OFFSET UNITYSDK_OFFSET(0xE306240)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE306180)
#define RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE306320)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEENBYTYPE_OFFSET UNITYSDK_OFFSET(0xE306520)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEEN_OFFSET UNITYSDK_OFFSET(0xE3066A0)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDALLCHALLENGELEVELSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xE306980)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDCHALLENGELEVELSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xE306AB0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCHALLENGELEVELIDS_OFFSET UNITYSDK_OFFSET(0xE2FB4A0)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEENALL_OFFSET UNITYSDK_OFFSET(0xE306CE0)
#define RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEEN_OFFSET UNITYSDK_OFFSET(0xE3070E0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENSCORERACES_OFFSET UNITYSDK_OFFSET(0xE307610)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSCORERACENEWTIPS_OFFSET UNITYSDK_OFFSET(0xE2FAFB0)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWEVERYDAYREDDOT_OFFSET UNITYSDK_OFFSET(0xE2FAD40)
#define RPG_CLIENT_FIGHTFESTMODULE_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xE3078A0)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWLEVELREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2FAE10)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWQUESTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2FAEB0)
#define RPG_CLIENT_FIGHTFESTMODULE_ISSHOWCHALLENGEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2FAF50)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISSHOWPASSIVESKILLUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xE3079E0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLBYID_OFFSET UNITYSDK_OFFSET(0xE307A40)
#define RPG_CLIENT_FIGHTFESTMODULE_INITCOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE307B90)
#define RPG_CLIENT_FIGHTFESTMODULE_DISPOSECOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE307E80)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE307F20)
#define RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUNLOCKSKILLNOTIFY_OFFSET UNITYSDK_OFFSET(0xE308030)
#define RPG_CLIENT_FIGHTFESTMODULE_SYNCUNLOCKEDCOACHSKILLS_OFFSET UNITYSDK_OFFSET(0xE3081D0)
#define RPG_CLIENT_FIGHTFESTMODULE_INITPASSIVESKILLUNLOCKHINTCHECKER_OFFSET UNITYSDK_OFFSET(0xE307DD0)
#define RPG_CLIENT_FIGHTFESTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE3083D0)
#define RPG_CLIENT_FIGHTFESTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE308620)
#define RPG_CLIENT_FIGHTFESTMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE3087A0)
#define RPG_CLIENT_FIGHTFESTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE308800)
#define RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE308B50)
#define RPG_CLIENT_FIGHTFESTMODULE_ONGETFIGHTFESTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE3096D0)
#define RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECOINNOTIFY_OFFSET UNITYSDK_OFFSET(0xE309850)
#define RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTSCOREUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xE3098D0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE309950)
#define RPG_CLIENT_FIGHTFESTMODULE_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE3097A0)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xE309A30)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE309A90)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISPAPERUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE309B40)
#define RPG_CLIENT_FIGHTFESTMODULE_GET_ISCHALLENGERACEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE309C00)
#define RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACEPROGRESS_OFFSET UNITYSDK_OFFSET(0xE309CC0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGERACEPROGRESS_OFFSET UNITYSDK_OFFSET(0xE309EE0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xE30A020)
#define RPG_CLIENT_FIGHTFESTMODULE_GETPAPERPROGRESS_OFFSET UNITYSDK_OFFSET(0xE30A220)
#define RPG_CLIENT_FIGHTFESTMODULE_GETRESIDENTREWARDPROGRESS_OFFSET UNITYSDK_OFFSET(0xE30A390)
#define RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE308FE0)
#define RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE309530)
#define RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_B_162_0_OFFSET UNITYSDK_OFFSET(0xE30AA10)

namespace RPG::Client {
namespace offsets {
struct FightFestModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66820u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockedAvatarSkillEventIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RaceDatas = 0x18u;
    static constexpr ::std::size_t kField_CoachSkills = 0x20u;
    static constexpr ::std::size_t kField_Phases = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeResultInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MainRaces = 0x50u;
    static constexpr ::std::size_t kField_m_ChallengeLevelDataMap_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UnSeenScoreRaces = 0x60u;
    static constexpr ::std::size_t kField_m_ChallengeLevelRankLimit_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_InBattleCoachSkills_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_Papers = 0x78u;
    static constexpr ::std::size_t kField_m_UnChallengeSeenLevelIDs = 0x80u;
    static constexpr ::std::size_t kField_m_RestartInfo = 0x88u;
    static constexpr ::std::size_t kField_m_WorldLevelToRecommendLevelDict_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_UnSeenCoachSkills = 0xA8u;
    static constexpr ::std::size_t kField_m_ScorePhaseIDs_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_SpecialInviteEarlyAccessCheckerMap = 0xB8u;
    static constexpr ::std::size_t kField_m_ScoreRaces = 0xC0u;
    static constexpr ::std::size_t kField_m_FinishedQuestIDs = 0xC8u;
    static constexpr ::std::size_t kField_m_LineupSnapShot = 0xD0u;
    static constexpr ::std::size_t kField_m_PassiveSkillUnlockHintChecker = 0xD8u;
    static constexpr ::std::size_t kField_PaperInterviews = 0xE0u;
    static constexpr ::std::size_t kField_m_InBattleFightFestType_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_CoinItemID = 0xECu;
    static constexpr ::std::size_t kField_m_IsMissionDataReady = 0xF0u;
    static constexpr ::std::size_t kField_m_IsFightFestDataReady = 0xF1u;
    static constexpr ::std::size_t kField_m_InBattleFightFestID_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_m_AutoShowChallengeLevelID = 0xF8u;
    static constexpr ::std::size_t kField_m_UnlockChallengeQuestID = 0x100u;
    static constexpr ::std::size_t kField_m_InBattleFightFestEventID_k_u_BackingField = 0x104u;
    static constexpr ::std::size_t kField_m_UnlockPaperQuestID = 0x108u;
    static constexpr ::std::size_t kField_m_CurScore_k_u_BackingField = 0x10Cu;
    static constexpr ::std::uint32_t kStatic_m_SpecialInviteEarlyAccessPhase2Conditions = 0x680E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30A4A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE30A8E0u;
    static constexpr ::std::uintptr_t kRva_SyncInBattleFightFest = 0xE2FD880u;
    static constexpr ::std::uintptr_t kRva_ClearInBattleFightFest = 0xE2FD8F0u;
    static constexpr ::std::uintptr_t kRva_m_RecordInBattleActiveCoachType = 0xE2FD970u;
    static constexpr ::std::uintptr_t kRva_get_InBattleFightFestType = 0xE2FD9E0u;
    static constexpr ::std::uintptr_t kRva_set_InBattleFightFestType = 0xE2FD9F0u;
    static constexpr ::std::uintptr_t kRva_get_InBattleFightFestID = 0xE2FDA00u;
    static constexpr ::std::uintptr_t kRva_set_InBattleFightFestID = 0xE2FDA10u;
    static constexpr ::std::uintptr_t kRva_get_InBattleFightFestEventID = 0xE2FDA20u;
    static constexpr ::std::uintptr_t kRva_set_InBattleFightFestEventID = 0xE2FDA30u;
    static constexpr ::std::uintptr_t kRva_get_InBattleCoachSkills = 0xE2FDA40u;
    static constexpr ::std::uintptr_t kRva_set_InBattleCoachSkills = 0xE2FDA50u;
    static constexpr ::std::uintptr_t kRva_get_InBattleFightFestStageInfoData = 0xE2FDA60u;
    static constexpr ::std::uintptr_t kRva_get_InBattleFightFestChallengeLevelData = 0xE2FDC80u;
    static constexpr ::std::uintptr_t kRva_RestartBattleWithLineupSnapShot = 0xE2FDDE0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeLevelDataByID = 0xE2FDD50u;
    static constexpr ::std::uintptr_t kRva_GetRank = 0xE2FE3C0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendLevelByWorldLevel = 0xE2FE4E0u;
    static constexpr ::std::uintptr_t kRva_EnterFightFestChallenge = 0xE2FE570u;
    static constexpr ::std::uintptr_t kRva_RestartFightFestChallenge = 0xE2FEF30u;
    static constexpr ::std::uintptr_t kRva_ClearChallengeResultInfo = 0xE2FF0A0u;
    static constexpr ::std::uintptr_t kRva_ClearChallengeRestartInfo = 0xE2FE9D0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRewardQuestIDs = 0xE2FF120u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE2FF540u;
    static constexpr ::std::uintptr_t kRva_TrySetAutoShowChallengeLevelID = 0xE2FEED0u;
    static constexpr ::std::uintptr_t kRva_m_OnFightFestUpdateChallengeRecordNotify = 0xE2FF7E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncChallenge = 0xE2FFB50u;
    static constexpr ::std::uintptr_t kRva_m_SyncSingleChallenge = 0xE2FFFF0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllChallengeQuestGot = 0xE3000D0u;
    static constexpr ::std::uintptr_t kRva_m_InitChallengeLevels = 0xE3002E0u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelDatas = 0xE300340u;
    static constexpr ::std::uintptr_t kRva_m_AddSingleLevelData = 0xE300850u;
    static constexpr ::std::uintptr_t kRva_m_InitChallengeLevelRank = 0xE3004E0u;
    static constexpr ::std::uintptr_t kRva_m_InitRecommendLevel = 0xE3006A0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeChallengeLevels = 0xE300900u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeLevelDataMap = 0xE300A90u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeLevelDataMap = 0xE300AA0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeLevelRankLimit = 0xE300AB0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeLevelRankLimit = 0xE300AC0u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevelToRecommendLevelDict = 0xE300AD0u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevelToRecommendLevelDict = 0xE300AE0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeResultInfo = 0xE300AF0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeResultInfo = 0xE300B10u;
    static constexpr ::std::uintptr_t kRva_GetCurLineupSnapShot = 0xE300B20u;
    static constexpr ::std::uintptr_t kRva_ClearCurLineupSnapShot = 0xE2FE370u;
    static constexpr ::std::uintptr_t kRva_SaveLineupSnapShot = 0xE300B70u;
    static constexpr ::std::uintptr_t kRva_EnterChallengeBattle = 0xE300D00u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarListFromIDList = 0xE2FE0E0u;
    static constexpr ::std::uintptr_t kRva_GetLineupSaveData = 0xE301160u;
    static constexpr ::std::uintptr_t kRva_m_RecordLineupSaveData = 0xE300C40u;
    static constexpr ::std::uintptr_t kRva_m_GetEventIDByRaceID = 0xE301620u;
    static constexpr ::std::uintptr_t kRva_m_RecordLineupSaveData_2 = 0xE2FEA20u;
    static constexpr ::std::uintptr_t kRva_m_InitPapers = 0xE3017B0u;
    static constexpr ::std::uintptr_t kRva_GetAvailablePaperIDs = 0xE301D90u;
    static constexpr ::std::uintptr_t kRva_GetPrevAvailablePaper = 0xE302010u;
    static constexpr ::std::uintptr_t kRva_GetNextAvailablePaper = 0xE302320u;
    static constexpr ::std::uintptr_t kRva_HasPrevAvailablePaper = 0xE3024F0u;
    static constexpr ::std::uintptr_t kRva_HasNextAvailablePaper = 0xE302550u;
    static constexpr ::std::uintptr_t kRva_GetPaper = 0xE3025B0u;
    static constexpr ::std::uintptr_t kRva_GetPaperInterviews = 0xE3026A0u;
    static constexpr ::std::uintptr_t kRva_m_InitPhases = 0xE302AC0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhase = 0xE302E80u;
    static constexpr ::std::uintptr_t kRva_FindStartingSubMission = 0xE303090u;
    static constexpr ::std::uintptr_t kRva_GetPhaseByID = 0xE3032A0u;
    static constexpr ::std::uintptr_t kRva_m_InitRaces = 0xE303450u;
    static constexpr ::std::uintptr_t kRva_m_DisposeRaces = 0xE3048C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncScore = 0xE304950u;
    static constexpr ::std::uintptr_t kRva_m_GetLastUnlockedScorePhase = 0xE304AD0u;
    static constexpr ::std::uintptr_t kRva_GetRaceData = 0xE2FDB90u;
    static constexpr ::std::uintptr_t kRva_GetScoreRaces = 0xE304D40u;
    static constexpr ::std::uintptr_t kRva_GetCurScoreRace = 0xE304E10u;
    static constexpr ::std::uintptr_t kRva_get_CurScore = 0xE305610u;
    static constexpr ::std::uintptr_t kRva_set_CurScore = 0xE305620u;
    static constexpr ::std::uintptr_t kRva_get_ScorePhaseIDs = 0xE305630u;
    static constexpr ::std::uintptr_t kRva_set_ScorePhaseIDs = 0xE305640u;
    static constexpr ::std::uintptr_t kRva_get_LockedAvatarSkillEventIDs = 0xE305650u;
    static constexpr ::std::uintptr_t kRva_set_LockedAvatarSkillEventIDs = 0xE305660u;
    static constexpr ::std::uintptr_t kRva_IsShowSpecialInviteEarlyAccessHint = 0xE305670u;
    static constexpr ::std::uintptr_t kRva_RecordSpecialInviteEarlyAccessHintSeen = 0xE305AD0u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialInviteEarlyAccessChecker = 0xE305E10u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSpecialInviteEarlyAccessChecker = 0xE306030u;
    static constexpr ::std::uintptr_t kRva_get_IsScoreRaceThirdChampionFinish = 0xE3060D0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreRaceThirdChampionFinishImgPath = 0xE306240u;
    static constexpr ::std::uintptr_t kRva_get_u_ScoreRaceThirdChampionFinishSubMissionID = 0xE306180u;
    static constexpr ::std::uintptr_t kRva_GetUnSeenCoachSkills = 0xE306320u;
    static constexpr ::std::uintptr_t kRva_RecordCoachSkillSeenByType = 0xE306520u;
    static constexpr ::std::uintptr_t kRva_RecordCoachSkillSeen = 0xE3066A0u;
    static constexpr ::std::uintptr_t kRva_RecordAllChallengeLevelSeenUnlock = 0xE306980u;
    static constexpr ::std::uintptr_t kRva_RecordChallengeLevelSeenUnlock = 0xE306AB0u;
    static constexpr ::std::uintptr_t kRva_GetUnSeenChallengeLevelIDs = 0xE2FB4A0u;
    static constexpr ::std::uintptr_t kRva_RecordScoreRaceSeenAll = 0xE306CE0u;
    static constexpr ::std::uintptr_t kRva_RecordScoreRaceSeen = 0xE3070E0u;
    static constexpr ::std::uintptr_t kRva_GetUnSeenScoreRaces = 0xE307610u;
    static constexpr ::std::uintptr_t kRva_IsShowScoreRaceNewTips = 0xE2FAFB0u;
    static constexpr ::std::uintptr_t kRva_IsShowEveryDayRedDot = 0xE2FAD40u;
    static constexpr ::std::uintptr_t kRva_IsAllRewardTaken = 0xE3078A0u;
    static constexpr ::std::uintptr_t kRva_IsShowLevelRewardRedDot = 0xE2FAE10u;
    static constexpr ::std::uintptr_t kRva_IsShowQuestRewardRedDot = 0xE2FAEB0u;
    static constexpr ::std::uintptr_t kRva_IsShowChallengeRewardRedDot = 0xE2FAF50u;
    static constexpr ::std::uintptr_t kRva_get_IsShowPassiveSkillUnlockHint = 0xE3079E0u;
    static constexpr ::std::uintptr_t kRva_GetCoachSkillByID = 0xE307A40u;
    static constexpr ::std::uintptr_t kRva_m_InitCoachSkills = 0xE307B90u;
    static constexpr ::std::uintptr_t kRva_m_DisposeCoachSkills = 0xE307E80u;
    static constexpr ::std::uintptr_t kRva_GetCoachSkills = 0xE307F20u;
    static constexpr ::std::uintptr_t kRva_m_OnFightFestUnlockSkillNotify = 0xE308030u;
    static constexpr ::std::uintptr_t kRva_m_SyncUnlockedCoachSkills = 0xE3081D0u;
    static constexpr ::std::uintptr_t kRva_m_InitPassiveSkillUnlockHintChecker = 0xE307DD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3083D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE308620u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE3087A0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE308800u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest = 0xE308B50u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFightFestDataScRsp = 0xE3096D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFightFestUpdateCoinNotify = 0xE309850u;
    static constexpr ::std::uintptr_t kRva_m_OnFightFestScoreUpdateNotify = 0xE3098D0u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xE309950u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xE3097A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xE309A30u;
    static constexpr ::std::uintptr_t kRva_get_IsInTimeLimitSchedule = 0xE309A90u;
    static constexpr ::std::uintptr_t kRva_get_IsPaperUnlocked = 0xE309B40u;
    static constexpr ::std::uintptr_t kRva_get_IsChallengeRaceUnlocked = 0xE309C00u;
    static constexpr ::std::uintptr_t kRva_GetScoreRaceProgress = 0xE309CC0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRaceProgress = 0xE309EE0u;
    static constexpr ::std::uintptr_t kRva_GetCoachSkillProgress = 0xE30A020u;
    static constexpr ::std::uintptr_t kRva_GetPaperProgress = 0xE30A220u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardProgress = 0xE30A390u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantSubMissionIDs = 0xE308FE0u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantMainMissionIDs = 0xE309530u;
    static constexpr ::std::uintptr_t kRva_u_u_SendInitRequest_b_u_162_0 = 0xE30AA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestModule_TypeDefinitionIndex = 66820u;
#pragma pack(push, 1)
class FightFestModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::FightFestModule__u_u_c;
    using u_u_c_u_DisplayClass148_0 = ::RPG::Client::FightFestModule__u_u_c_u_DisplayClass148_0;
    using u_u_c_u_DisplayClass83_0 = ::RPG::Client::FightFestModule__u_u_c_u_DisplayClass83_0;
    using u_u_c_u_DisplayClass94_0 = ::RPG::Client::FightFestModule__u_u_c_u_DisplayClass94_0;
    ::Il2CppList<::System::UInt32>* m_LockedAvatarSkillEventIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::FightFestRaceData*>* m_RaceDatas; // 0x18
    ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* CoachSkills; // 0x20
    ::Il2CppList<::RPG::Client::FightFestPhase*>* Phases; // 0x28
    ::RPG::Client::FightFestChallengeResultInfo m_ChallengeResultInfo_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::FightFestMainRace*>*>* m_MainRaces; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>* m_ChallengeLevelDataMap_k_u_BackingField; // 0x58
    ::Il2CppList<::RPG::Client::FightFestScoreRace*>* m_UnSeenScoreRaces; // 0x60
    ::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>* m_ChallengeLevelRankLimit_k_u_BackingField; // 0x68
    ::Il2CppList<::System::UInt32>* m_InBattleCoachSkills_k_u_BackingField; // 0x70
    ::Il2CppList<::RPG::Client::FightFestPaper*>* Papers; // 0x78
    ::Il2CppList<::System::UInt32>* m_UnChallengeSeenLevelIDs; // 0x80
    ::KNKPJILDOIO m_RestartInfo; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_WorldLevelToRecommendLevelDict_k_u_BackingField; // 0xA0
    ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* m_UnSeenCoachSkills; // 0xA8
    ::Il2CppList<::System::UInt32>* m_ScorePhaseIDs_k_u_BackingField; // 0xB0
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ExprConditionChecker*>* m_SpecialInviteEarlyAccessCheckerMap; // 0xB8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::FightFestScoreRace*>*>* m_ScoreRaces; // 0xC0
    ::Il2CppList<::System::UInt32>* m_FinishedQuestIDs; // 0xC8
    ::RPG::Client::FightFestLineupSnapShot* m_LineupSnapShot; // 0xD0
    ::RPG::Client::ExprConditionChecker* m_PassiveSkillUnlockHintChecker; // 0xD8
    ::Il2CppList<::RPG::Client::FightFestPaperInterview*>* PaperInterviews; // 0xE0
    ::OGOJLBNJKCN m_InBattleFightFestType_k_u_BackingField; // 0xE8
    ::System::UInt32 CoinItemID; // 0xEC
    ::System::Boolean m_IsMissionDataReady; // 0xF0
    ::System::Boolean m_IsFightFestDataReady; // 0xF1
    ::std::uint8_t _pad_0xF2[0x2];
    ::System::UInt32 m_InBattleFightFestID_k_u_BackingField; // 0xF4
    ::std::uint8_t m_AutoShowChallengeLevelID[0x8]; // 0xF8 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_UnlockChallengeQuestID; // 0x100
    ::System::UInt32 m_InBattleFightFestEventID_k_u_BackingField; // 0x104
    ::System::UInt32 m_UnlockPaperQuestID; // 0x108
    ::System::UInt32 m_CurScore_k_u_BackingField; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::String*>** StaticGet_m_SpecialInviteEarlyAccessPhase2Conditions() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule_TypeDefinitionIndex, 0x680E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE30A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncInBattleFightFest = ::System::Void (*)(void*, ::LCGFKNIAMBE*, const ::MethodInfo*);
    struct Hook_SyncInBattleFightFest { static constexpr ::std::uintptr_t rva = 0xE2FD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInBattleFightFest"; using Fn = Fn_SyncInBattleFightFest; };
    ::System::Void SyncInBattleFightFest(::LCGFKNIAMBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SYNCINBATTLEFIGHTFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGFKNIAMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SYNCINBATTLEFIGHTFEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInBattleFightFest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInBattleFightFest { static constexpr ::std::uintptr_t rva = 0xE2FD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInBattleFightFest"; using Fn = Fn_ClearInBattleFightFest; };
    ::System::Void ClearInBattleFightFest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CLEARINBATTLEFIGHTFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CLEARINBATTLEFIGHTFEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordInBattleActiveCoachType = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_RecordInBattleActiveCoachType { static constexpr ::std::uintptr_t rva = 0xE2FD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordInBattleActiveCoachType"; using Fn = Fn_m_RecordInBattleActiveCoachType; };
    ::System::Void m_RecordInBattleActiveCoachType(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDINBATTLEACTIVECOACHTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDINBATTLEACTIVECOACHTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleFightFestType = ::OGOJLBNJKCN (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleFightFestType { static constexpr ::std::uintptr_t rva = 0xE2FD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleFightFestType"; using Fn = Fn_get_InBattleFightFestType; };
    ::OGOJLBNJKCN get_InBattleFightFestType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OGOJLBNJKCN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleFightFestType = ::System::Void (*)(void*, ::OGOJLBNJKCN, const ::MethodInfo*);
    struct Hook_set_InBattleFightFestType { static constexpr ::std::uintptr_t rva = 0xE2FD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleFightFestType"; using Fn = Fn_set_InBattleFightFestType; };
    ::System::Void set_InBattleFightFestType(::OGOJLBNJKCN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGOJLBNJKCN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleFightFestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleFightFestID { static constexpr ::std::uintptr_t rva = 0xE2FDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleFightFestID"; using Fn = Fn_get_InBattleFightFestID; };
    ::System::UInt32 get_InBattleFightFestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleFightFestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InBattleFightFestID { static constexpr ::std::uintptr_t rva = 0xE2FDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleFightFestID"; using Fn = Fn_set_InBattleFightFestID; };
    ::System::Void set_InBattleFightFestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleFightFestEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleFightFestEventID { static constexpr ::std::uintptr_t rva = 0xE2FDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleFightFestEventID"; using Fn = Fn_get_InBattleFightFestEventID; };
    ::System::UInt32 get_InBattleFightFestEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleFightFestEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InBattleFightFestEventID { static constexpr ::std::uintptr_t rva = 0xE2FDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleFightFestEventID"; using Fn = Fn_set_InBattleFightFestEventID; };
    ::System::Void set_InBattleFightFestEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLEFIGHTFESTEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleCoachSkills = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleCoachSkills { static constexpr ::std::uintptr_t rva = 0xE2FDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleCoachSkills"; using Fn = Fn_get_InBattleCoachSkills; };
    ::Il2CppList<::System::UInt32>* get_InBattleCoachSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLECOACHSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLECOACHSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InBattleCoachSkills = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_InBattleCoachSkills { static constexpr ::std::uintptr_t rva = 0xE2FDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InBattleCoachSkills"; using Fn = Fn_set_InBattleCoachSkills; };
    ::System::Void set_InBattleCoachSkills(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLECOACHSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_INBATTLECOACHSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InBattleFightFestStageInfoData = ::RPG::Client::FightFestStageInfoData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleFightFestStageInfoData { static constexpr ::std::uintptr_t rva = 0xE2FDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleFightFestStageInfoData"; using Fn = Fn_get_InBattleFightFestStageInfoData; };
    ::RPG::Client::FightFestStageInfoData* get_InBattleFightFestStageInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTSTAGEINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestStageInfoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTSTAGEINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InBattleFightFestChallengeLevelData = ::RPG::Client::FightFestChallengeLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InBattleFightFestChallengeLevelData { static constexpr ::std::uintptr_t rva = 0xE2FDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InBattleFightFestChallengeLevelData"; using Fn = Fn_get_InBattleFightFestChallengeLevelData; };
    ::RPG::Client::FightFestChallengeLevelData* get_InBattleFightFestChallengeLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTCHALLENGELEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestChallengeLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_INBATTLEFIGHTFESTCHALLENGELEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartBattleWithLineupSnapShot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RestartBattleWithLineupSnapShot { static constexpr ::std::uintptr_t rva = 0xE2FDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartBattleWithLineupSnapShot"; using Fn = Fn_RestartBattleWithLineupSnapShot; };
    ::System::Boolean RestartBattleWithLineupSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RESTARTBATTLEWITHLINEUPSNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RESTARTBATTLEWITHLINEUPSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeLevelDataByID = ::RPG::Client::FightFestChallengeLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeLevelDataByID { static constexpr ::std::uintptr_t rva = 0xE2FDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeLevelDataByID"; using Fn = Fn_GetChallengeLevelDataByID; };
    ::RPG::Client::FightFestChallengeLevelData* GetChallengeLevelDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGELEVELDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestChallengeLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGELEVELDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRank = ::RPG::GameCore::ActivityRank (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRank { static constexpr ::std::uintptr_t rva = 0xE2FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRank"; using Fn = Fn_GetRank; };
    ::RPG::GameCore::ActivityRank GetRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRank (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendLevelByWorldLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendLevelByWorldLevel { static constexpr ::std::uintptr_t rva = 0xE2FE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendLevelByWorldLevel"; using Fn = Fn_GetRecommendLevelByWorldLevel; };
    ::System::UInt32 GetRecommendLevelByWorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETRECOMMENDLEVELBYWORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETRECOMMENDLEVELBYWORLDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterFightFestChallenge = ::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_EnterFightFestChallenge { static constexpr ::std::uintptr_t rva = 0xE2FE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterFightFestChallenge"; using Fn = Fn_EnterFightFestChallenge; };
    ::System::Void EnterFightFestChallenge(::RPG::Client::FightFestChallengeLevelData* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ENTERFIGHTFESTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ENTERFIGHTFESTCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RestartFightFestChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartFightFestChallenge { static constexpr ::std::uintptr_t rva = 0xE2FEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartFightFestChallenge"; using Fn = Fn_RestartFightFestChallenge; };
    ::System::Void RestartFightFestChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RESTARTFIGHTFESTCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RESTARTFIGHTFESTCHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearChallengeResultInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearChallengeResultInfo { static constexpr ::std::uintptr_t rva = 0xE2FF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearChallengeResultInfo"; using Fn = Fn_ClearChallengeResultInfo; };
    ::System::Void ClearChallengeResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESULTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearChallengeRestartInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearChallengeRestartInfo { static constexpr ::std::uintptr_t rva = 0xE2FE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearChallengeRestartInfo"; using Fn = Fn_ClearChallengeRestartInfo; };
    ::System::Void ClearChallengeRestartInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESTARTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CLEARCHALLENGERESTARTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeRewardQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xE2FF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRewardQuestIDs"; using Fn = Fn_GetChallengeRewardQuestIDs; };
    ::Il2CppList<::System::UInt32>* GetChallengeRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGEREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGEREWARDQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE2FF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetAutoShowChallengeLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetAutoShowChallengeLevelID { static constexpr ::std::uintptr_t rva = 0xE2FEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetAutoShowChallengeLevelID"; using Fn = Fn_TrySetAutoShowChallengeLevelID; };
    ::System::Void TrySetAutoShowChallengeLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_TRYSETAUTOSHOWCHALLENGELEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_TRYSETAUTOSHOWCHALLENGELEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFightFestUpdateChallengeRecordNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightFestUpdateChallengeRecordNotify { static constexpr ::std::uintptr_t rva = 0xE2FF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightFestUpdateChallengeRecordNotify"; using Fn = Fn_m_OnFightFestUpdateChallengeRecordNotify; };
    ::System::Void m_OnFightFestUpdateChallengeRecordNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECHALLENGERECORDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECHALLENGERECORDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncChallenge = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncChallenge { static constexpr ::std::uintptr_t rva = 0xE2FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncChallenge"; using Fn = Fn_m_SyncChallenge; };
    ::System::Void m_SyncChallenge(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SYNCCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SYNCCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSingleChallenge = ::System::Void (*)(void*, ::LPJOINCGBBP*, const ::MethodInfo*);
    struct Hook_m_SyncSingleChallenge { static constexpr ::std::uintptr_t rva = 0xE2FFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSingleChallenge"; using Fn = Fn_m_SyncSingleChallenge; };
    ::System::Void m_SyncSingleChallenge(::LPJOINCGBBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SYNCSINGLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPJOINCGBBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SYNCSINGLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllChallengeQuestGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllChallengeQuestGot { static constexpr ::std::uintptr_t rva = 0xE3000D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllChallengeQuestGot"; using Fn = Fn_m_IsAllChallengeQuestGot; };
    ::System::Boolean m_IsAllChallengeQuestGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISALLCHALLENGEQUESTGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISALLCHALLENGEQUESTGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChallengeLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChallengeLevels { static constexpr ::std::uintptr_t rva = 0xE3002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChallengeLevels"; using Fn = Fn_m_InitChallengeLevels; };
    ::System::Void m_InitChallengeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelDatas { static constexpr ::std::uintptr_t rva = 0xE300340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelDatas"; using Fn = Fn_m_InitLevelDatas; };
    ::System::Void m_InitLevelDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITLEVELDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITLEVELDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSingleLevelData = ::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, const ::MethodInfo*);
    struct Hook_m_AddSingleLevelData { static constexpr ::std::uintptr_t rva = 0xE300850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSingleLevelData"; using Fn = Fn_m_AddSingleLevelData; };
    ::System::Void m_AddSingleLevelData(::RPG::Client::FightFestChallengeLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ADDSINGLELEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ADDSINGLELEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitChallengeLevelRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChallengeLevelRank { static constexpr ::std::uintptr_t rva = 0xE3004E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChallengeLevelRank"; using Fn = Fn_m_InitChallengeLevelRank; };
    ::System::Void m_InitChallengeLevelRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITCHALLENGELEVELRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRecommendLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecommendLevel { static constexpr ::std::uintptr_t rva = 0xE3006A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecommendLevel"; using Fn = Fn_m_InitRecommendLevel; };
    ::System::Void m_InitRecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITRECOMMENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITRECOMMENDLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeChallengeLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeChallengeLevels { static constexpr ::std::uintptr_t rva = 0xE300900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeChallengeLevels"; using Fn = Fn_m_DisposeChallengeLevels; };
    ::System::Void m_DisposeChallengeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_DISPOSECHALLENGELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_DISPOSECHALLENGELEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeLevelDataMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeLevelDataMap { static constexpr ::std::uintptr_t rva = 0xE300A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeLevelDataMap"; using Fn = Fn_get_ChallengeLevelDataMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>* get_ChallengeLevelDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELDATAMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELDATAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeLevelDataMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeLevelDataMap { static constexpr ::std::uintptr_t rva = 0xE300AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeLevelDataMap"; using Fn = Fn_set_ChallengeLevelDataMap; };
    ::System::Void set_ChallengeLevelDataMap(::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestChallengeLevelData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELDATAMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeLevelRankLimit = ::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeLevelRankLimit { static constexpr ::std::uintptr_t rva = 0xE300AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeLevelRankLimit"; using Fn = Fn_get_ChallengeLevelRankLimit; };
    ::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>* get_ChallengeLevelRankLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELRANKLIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGELEVELRANKLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeLevelRankLimit = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChallengeLevelRankLimit { static constexpr ::std::uintptr_t rva = 0xE300AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeLevelRankLimit"; using Fn = Fn_set_ChallengeLevelRankLimit; };
    ::System::Void set_ChallengeLevelRankLimit(::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELRANKLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ActivityRank, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGELEVELRANKLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevelToRecommendLevelDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevelToRecommendLevelDict { static constexpr ::std::uintptr_t rva = 0xE300AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevelToRecommendLevelDict"; using Fn = Fn_get_WorldLevelToRecommendLevelDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_WorldLevelToRecommendLevelDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevelToRecommendLevelDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_WorldLevelToRecommendLevelDict { static constexpr ::std::uintptr_t rva = 0xE300AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevelToRecommendLevelDict"; using Fn = Fn_set_WorldLevelToRecommendLevelDict; };
    ::System::Void set_WorldLevelToRecommendLevelDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_WORLDLEVELTORECOMMENDLEVELDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeResultInfo = ::RPG::Client::FightFestChallengeResultInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeResultInfo { static constexpr ::std::uintptr_t rva = 0xE300AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeResultInfo"; using Fn = Fn_get_ChallengeResultInfo; };
    ::RPG::Client::FightFestChallengeResultInfo get_ChallengeResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGERESULTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestChallengeResultInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_CHALLENGERESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeResultInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestChallengeResultInfo, const ::MethodInfo*);
    struct Hook_set_ChallengeResultInfo { static constexpr ::std::uintptr_t rva = 0xE300B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeResultInfo"; using Fn = Fn_set_ChallengeResultInfo; };
    ::System::Void set_ChallengeResultInfo(::RPG::Client::FightFestChallengeResultInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGERESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestChallengeResultInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_CHALLENGERESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLineupSnapShot = ::RPG::Client::FightFestLineupSnapShot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurLineupSnapShot { static constexpr ::std::uintptr_t rva = 0xE300B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLineupSnapShot"; using Fn = Fn_GetCurLineupSnapShot; };
    ::RPG::Client::FightFestLineupSnapShot* GetCurLineupSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCURLINEUPSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestLineupSnapShot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCURLINEUPSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCurLineupSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCurLineupSnapShot { static constexpr ::std::uintptr_t rva = 0xE2FE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCurLineupSnapShot"; using Fn = Fn_ClearCurLineupSnapShot; };
    ::System::Void ClearCurLineupSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_CLEARCURLINEUPSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_CLEARCURLINEUPSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveLineupSnapShot = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupSnapShot { static constexpr ::std::uintptr_t rva = 0xE300B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupSnapShot"; using Fn = Fn_SaveLineupSnapShot; };
    ::System::Void SaveLineupSnapShot(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SAVELINEUPSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SAVELINEUPSNAPSHOT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnterChallengeBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnterChallengeBattle { static constexpr ::std::uintptr_t rva = 0xE300D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterChallengeBattle"; using Fn = Fn_EnterChallengeBattle; };
    ::System::Boolean EnterChallengeBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ENTERCHALLENGEBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ENTERCHALLENGEBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarListFromIDList = ::Il2CppList<::EPCNGNEEMBI*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetAvatarListFromIDList { static constexpr ::std::uintptr_t rva = 0xE2FE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarListFromIDList"; using Fn = Fn_m_GetAvatarListFromIDList; };
    ::Il2CppList<::EPCNGNEEMBI*>* m_GetAvatarListFromIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETAVATARLISTFROMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPCNGNEEMBI*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETAVATARLISTFROMIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLineupSaveData = ::RPG::Client::FightFestLineupSnapShot* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupSaveData { static constexpr ::std::uintptr_t rva = 0xE301160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupSaveData"; using Fn = Fn_GetLineupSaveData; };
    ::RPG::Client::FightFestLineupSnapShot* GetLineupSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETLINEUPSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestLineupSnapShot* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETLINEUPSAVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordLineupSaveData = ::System::Void (*)(void*, ::RPG::Client::FightFestLineupSnapShot*, const ::MethodInfo*);
    struct Hook_m_RecordLineupSaveData { static constexpr ::std::uintptr_t rva = 0xE300C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordLineupSaveData"; using Fn = Fn_m_RecordLineupSaveData; };
    ::System::Void m_RecordLineupSaveData(::RPG::Client::FightFestLineupSnapShot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestLineupSnapShot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEventIDByRaceID = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEventIDByRaceID { static constexpr ::std::uintptr_t rva = 0xE301620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventIDByRaceID"; using Fn = Fn_m_GetEventIDByRaceID; };
    ::Il2CppObject* m_GetEventIDByRaceID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETEVENTIDBYRACEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETEVENTIDBYRACEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordLineupSaveData_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_RecordLineupSaveData_2 { static constexpr ::std::uintptr_t rva = 0xE2FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordLineupSaveData"; using Fn = Fn_m_RecordLineupSaveData_2; };
    ::System::Void m_RecordLineupSaveData_2(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDLINEUPSAVEDATA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitPapers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPapers { static constexpr ::std::uintptr_t rva = 0xE3017B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPapers"; using Fn = Fn_m_InitPapers; };
    ::System::Void m_InitPapers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITPAPERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITPAPERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailablePaperIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailablePaperIDs { static constexpr ::std::uintptr_t rva = 0xE301D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailablePaperIDs"; using Fn = Fn_GetAvailablePaperIDs; };
    ::Il2CppList<::System::UInt32>* GetAvailablePaperIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETAVAILABLEPAPERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETAVAILABLEPAPERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrevAvailablePaper = ::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrevAvailablePaper { static constexpr ::std::uintptr_t rva = 0xE302010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrevAvailablePaper"; using Fn = Fn_GetPrevAvailablePaper; };
    ::RPG::Client::FightFestPaper* GetPrevAvailablePaper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETPREVAVAILABLEPAPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETPREVAVAILABLEPAPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextAvailablePaper = ::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextAvailablePaper { static constexpr ::std::uintptr_t rva = 0xE302320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAvailablePaper"; using Fn = Fn_GetNextAvailablePaper; };
    ::RPG::Client::FightFestPaper* GetNextAvailablePaper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETNEXTAVAILABLEPAPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETNEXTAVAILABLEPAPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPrevAvailablePaper = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPrevAvailablePaper { static constexpr ::std::uintptr_t rva = 0xE3024F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPrevAvailablePaper"; using Fn = Fn_HasPrevAvailablePaper; };
    ::System::Boolean HasPrevAvailablePaper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_HASPREVAVAILABLEPAPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_HASPREVAVAILABLEPAPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNextAvailablePaper = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasNextAvailablePaper { static constexpr ::std::uintptr_t rva = 0xE302550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNextAvailablePaper"; using Fn = Fn_HasNextAvailablePaper; };
    ::System::Boolean HasNextAvailablePaper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_HASNEXTAVAILABLEPAPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_HASNEXTAVAILABLEPAPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPaper = ::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPaper { static constexpr ::std::uintptr_t rva = 0xE3025B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaper"; using Fn = Fn_GetPaper; };
    ::RPG::Client::FightFestPaper* GetPaper(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETPAPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPaper* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETPAPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPaperInterviews = ::Il2CppList<::RPG::Client::FightFestPaperInterview*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPaperInterviews { static constexpr ::std::uintptr_t rva = 0xE3026A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaperInterviews"; using Fn = Fn_GetPaperInterviews; };
    ::Il2CppList<::RPG::Client::FightFestPaperInterview*>* GetPaperInterviews(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETPAPERINTERVIEWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightFestPaperInterview*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETPAPERINTERVIEWS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPhases = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPhases { static constexpr ::std::uintptr_t rva = 0xE302AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPhases"; using Fn = Fn_m_InitPhases; };
    ::System::Void m_InitPhases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITPHASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITPHASES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPhase = ::RPG::Client::FightFestPhase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhase { static constexpr ::std::uintptr_t rva = 0xE302E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhase"; using Fn = Fn_GetCurrentPhase; };
    ::RPG::Client::FightFestPhase* GetCurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCURRENTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindStartingSubMission = ::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::FightFestPhase*, const ::MethodInfo*);
    struct Hook_FindStartingSubMission { static constexpr ::std::uintptr_t rva = 0xE303090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindStartingSubMission"; using Fn = Fn_FindStartingSubMission; };
    ::RPG::Client::SubMissionData* FindStartingSubMission(::RPG::Client::FightFestPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_FINDSTARTINGSUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::FightFestPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_FINDSTARTINGSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhaseByID = ::RPG::Client::FightFestPhase* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseByID { static constexpr ::std::uintptr_t rva = 0xE3032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseByID"; using Fn = Fn_GetPhaseByID; };
    ::RPG::Client::FightFestPhase* GetPhaseByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETPHASEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPhase* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETPHASEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRaces { static constexpr ::std::uintptr_t rva = 0xE303450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRaces"; using Fn = Fn_m_InitRaces; };
    ::System::Void m_InitRaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITRACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITRACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeRaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeRaces { static constexpr ::std::uintptr_t rva = 0xE3048C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeRaces"; using Fn = Fn_m_DisposeRaces; };
    ::System::Void m_DisposeRaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_DISPOSERACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_DISPOSERACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncScore = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncScore { static constexpr ::std::uintptr_t rva = 0xE304950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScore"; using Fn = Fn_m_SyncScore; };
    ::System::Void m_SyncScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SYNCSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SYNCSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetLastUnlockedScorePhase = ::RPG::Client::FightFestPhase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLastUnlockedScorePhase { static constexpr ::std::uintptr_t rva = 0xE304AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLastUnlockedScorePhase"; using Fn = Fn_m_GetLastUnlockedScorePhase; };
    ::RPG::Client::FightFestPhase* m_GetLastUnlockedScorePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETLASTUNLOCKEDSCOREPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETLASTUNLOCKEDSCOREPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRaceData = ::RPG::Client::FightFestRaceData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRaceData { static constexpr ::std::uintptr_t rva = 0xE2FDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaceData"; using Fn = Fn_GetRaceData; };
    ::RPG::Client::FightFestRaceData* GetRaceData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETRACEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestRaceData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETRACEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScoreRaces = ::Il2CppList<::RPG::Client::FightFestScoreRace*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScoreRaces { static constexpr ::std::uintptr_t rva = 0xE304D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRaces"; using Fn = Fn_GetScoreRaces; };
    ::Il2CppList<::RPG::Client::FightFestScoreRace*>* GetScoreRaces(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightFestScoreRace*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurScoreRace = ::RPG::Client::FightFestScoreRace* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurScoreRace { static constexpr ::std::uintptr_t rva = 0xE304E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurScoreRace"; using Fn = Fn_GetCurScoreRace; };
    ::RPG::Client::FightFestScoreRace* GetCurScoreRace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCURSCORERACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestScoreRace* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCURSCORERACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurScore { static constexpr ::std::uintptr_t rva = 0xE305610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurScore"; using Fn = Fn_get_CurScore; };
    ::System::UInt32 get_CurScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_CURSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_CURSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurScore { static constexpr ::std::uintptr_t rva = 0xE305620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurScore"; using Fn = Fn_set_CurScore; };
    ::System::Void set_CurScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_CURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_CURSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScorePhaseIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScorePhaseIDs { static constexpr ::std::uintptr_t rva = 0xE305630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScorePhaseIDs"; using Fn = Fn_get_ScorePhaseIDs; };
    ::Il2CppList<::System::UInt32>* get_ScorePhaseIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_SCOREPHASEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_SCOREPHASEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScorePhaseIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ScorePhaseIDs { static constexpr ::std::uintptr_t rva = 0xE305640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScorePhaseIDs"; using Fn = Fn_set_ScorePhaseIDs; };
    ::System::Void set_ScorePhaseIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_SCOREPHASEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_SCOREPHASEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockedAvatarSkillEventIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedAvatarSkillEventIDs { static constexpr ::std::uintptr_t rva = 0xE305650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedAvatarSkillEventIDs"; using Fn = Fn_get_LockedAvatarSkillEventIDs; };
    ::Il2CppList<::System::UInt32>* get_LockedAvatarSkillEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_LOCKEDAVATARSKILLEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_LOCKEDAVATARSKILLEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockedAvatarSkillEventIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LockedAvatarSkillEventIDs { static constexpr ::std::uintptr_t rva = 0xE305660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockedAvatarSkillEventIDs"; using Fn = Fn_set_LockedAvatarSkillEventIDs; };
    ::System::Void set_LockedAvatarSkillEventIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_LOCKEDAVATARSKILLEVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_LOCKEDAVATARSKILLEVENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowSpecialInviteEarlyAccessHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowSpecialInviteEarlyAccessHint { static constexpr ::std::uintptr_t rva = 0xE305670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowSpecialInviteEarlyAccessHint"; using Fn = Fn_IsShowSpecialInviteEarlyAccessHint; };
    ::System::Boolean IsShowSpecialInviteEarlyAccessHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSPECIALINVITEEARLYACCESSHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSPECIALINVITEEARLYACCESSHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSpecialInviteEarlyAccessHintSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSpecialInviteEarlyAccessHintSeen { static constexpr ::std::uintptr_t rva = 0xE305AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSpecialInviteEarlyAccessHintSeen"; using Fn = Fn_RecordSpecialInviteEarlyAccessHintSeen; };
    ::System::Void RecordSpecialInviteEarlyAccessHintSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDSPECIALINVITEEARLYACCESSHINTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDSPECIALINVITEEARLYACCESSHINTSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpecialInviteEarlyAccessChecker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialInviteEarlyAccessChecker { static constexpr ::std::uintptr_t rva = 0xE305E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialInviteEarlyAccessChecker"; using Fn = Fn_m_InitSpecialInviteEarlyAccessChecker; };
    ::System::Void m_InitSpecialInviteEarlyAccessChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITSPECIALINVITEEARLYACCESSCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITSPECIALINVITEEARLYACCESSCHECKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeSpecialInviteEarlyAccessChecker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeSpecialInviteEarlyAccessChecker { static constexpr ::std::uintptr_t rva = 0xE306030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSpecialInviteEarlyAccessChecker"; using Fn = Fn_m_DisposeSpecialInviteEarlyAccessChecker; };
    ::System::Void m_DisposeSpecialInviteEarlyAccessChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_DISPOSESPECIALINVITEEARLYACCESSCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_DISPOSESPECIALINVITEEARLYACCESSCHECKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsScoreRaceThirdChampionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScoreRaceThirdChampionFinish { static constexpr ::std::uintptr_t rva = 0xE3060D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScoreRaceThirdChampionFinish"; using Fn = Fn_get_IsScoreRaceThirdChampionFinish; };
    ::System::Boolean get_IsScoreRaceThirdChampionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISSCORERACETHIRDCHAMPIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISSCORERACETHIRDCHAMPIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreRaceThirdChampionFinishImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreRaceThirdChampionFinishImgPath { static constexpr ::std::uintptr_t rva = 0xE306240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreRaceThirdChampionFinishImgPath"; using Fn = Fn_get_ScoreRaceThirdChampionFinishImgPath; };
    ::System::String* get_ScoreRaceThirdChampionFinishImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ScoreRaceThirdChampionFinishSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ScoreRaceThirdChampionFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xE306180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ScoreRaceThirdChampionFinishSubMissionID"; using Fn = Fn_get_u_ScoreRaceThirdChampionFinishSubMissionID; };
    ::System::UInt32 get_u_ScoreRaceThirdChampionFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_SCORERACETHIRDCHAMPIONFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnSeenCoachSkills = ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnSeenCoachSkills { static constexpr ::std::uintptr_t rva = 0xE306320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnSeenCoachSkills"; using Fn = Fn_GetUnSeenCoachSkills; };
    ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* GetUnSeenCoachSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCOACHSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightFestCoachSkill*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCOACHSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordCoachSkillSeenByType = ::System::Void (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*);
    struct Hook_RecordCoachSkillSeenByType { static constexpr ::std::uintptr_t rva = 0xE306520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordCoachSkillSeenByType"; using Fn = Fn_RecordCoachSkillSeenByType; };
    ::System::Void RecordCoachSkillSeenByType(::RPG::GameCore::FightFestCoachType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEENBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEENBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordCoachSkillSeen = ::System::Void (*)(void*, ::RPG::Client::FightFestCoachSkill*, const ::MethodInfo*);
    struct Hook_RecordCoachSkillSeen { static constexpr ::std::uintptr_t rva = 0xE3066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordCoachSkillSeen"; using Fn = Fn_RecordCoachSkillSeen; };
    ::System::Void RecordCoachSkillSeen(::RPG::Client::FightFestCoachSkill* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestCoachSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDCOACHSKILLSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordAllChallengeLevelSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordAllChallengeLevelSeenUnlock { static constexpr ::std::uintptr_t rva = 0xE306980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllChallengeLevelSeenUnlock"; using Fn = Fn_RecordAllChallengeLevelSeenUnlock; };
    ::System::Void RecordAllChallengeLevelSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDALLCHALLENGELEVELSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDALLCHALLENGELEVELSEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordChallengeLevelSeenUnlock = ::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, const ::MethodInfo*);
    struct Hook_RecordChallengeLevelSeenUnlock { static constexpr ::std::uintptr_t rva = 0xE306AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordChallengeLevelSeenUnlock"; using Fn = Fn_RecordChallengeLevelSeenUnlock; };
    ::System::Void RecordChallengeLevelSeenUnlock(::RPG::Client::FightFestChallengeLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDCHALLENGELEVELSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestChallengeLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDCHALLENGELEVELSEENUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnSeenChallengeLevelIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnSeenChallengeLevelIDs { static constexpr ::std::uintptr_t rva = 0xE2FB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnSeenChallengeLevelIDs"; using Fn = Fn_GetUnSeenChallengeLevelIDs; };
    ::Il2CppList<::System::UInt32>* GetUnSeenChallengeLevelIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCHALLENGELEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENCHALLENGELEVELIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordScoreRaceSeenAll = ::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*);
    struct Hook_RecordScoreRaceSeenAll { static constexpr ::std::uintptr_t rva = 0xE306CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordScoreRaceSeenAll"; using Fn = Fn_RecordScoreRaceSeenAll; };
    ::System::Void RecordScoreRaceSeenAll(::RPG::Client::FightFestScoreRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEENALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEENALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordScoreRaceSeen = ::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*);
    struct Hook_RecordScoreRaceSeen { static constexpr ::std::uintptr_t rva = 0xE3070E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordScoreRaceSeen"; using Fn = Fn_RecordScoreRaceSeen; };
    ::System::Void RecordScoreRaceSeen(::RPG::Client::FightFestScoreRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_RECORDSCORERACESEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnSeenScoreRaces = ::Il2CppList<::RPG::Client::FightFestScoreRace*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnSeenScoreRaces { static constexpr ::std::uintptr_t rva = 0xE307610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnSeenScoreRaces"; using Fn = Fn_GetUnSeenScoreRaces; };
    ::Il2CppList<::RPG::Client::FightFestScoreRace*>* GetUnSeenScoreRaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENSCORERACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightFestScoreRace*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETUNSEENSCORERACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowScoreRaceNewTips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowScoreRaceNewTips { static constexpr ::std::uintptr_t rva = 0xE2FAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowScoreRaceNewTips"; using Fn = Fn_IsShowScoreRaceNewTips; };
    ::System::Boolean IsShowScoreRaceNewTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSCORERACENEWTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWSCORERACENEWTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowEveryDayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowEveryDayRedDot { static constexpr ::std::uintptr_t rva = 0xE2FAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowEveryDayRedDot"; using Fn = Fn_IsShowEveryDayRedDot; };
    ::System::Boolean IsShowEveryDayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWEVERYDAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWEVERYDAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xE3078A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRewardTaken"; using Fn = Fn_IsAllRewardTaken; };
    ::System::Boolean IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLevelRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLevelRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2FAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLevelRewardRedDot"; using Fn = Fn_IsShowLevelRewardRedDot; };
    ::System::Boolean IsShowLevelRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWLEVELREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWLEVELREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowQuestRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowQuestRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2FAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowQuestRewardRedDot"; using Fn = Fn_IsShowQuestRewardRedDot; };
    ::System::Boolean IsShowQuestRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWQUESTREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWQUESTREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowChallengeRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowChallengeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2FAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowChallengeRewardRedDot"; using Fn = Fn_IsShowChallengeRewardRedDot; };
    ::System::Boolean IsShowChallengeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ISSHOWCHALLENGEREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ISSHOWCHALLENGEREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowPassiveSkillUnlockHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowPassiveSkillUnlockHint { static constexpr ::std::uintptr_t rva = 0xE3079E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowPassiveSkillUnlockHint"; using Fn = Fn_get_IsShowPassiveSkillUnlockHint; };
    ::System::Boolean get_IsShowPassiveSkillUnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISSHOWPASSIVESKILLUNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISSHOWPASSIVESKILLUNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCoachSkillByID = ::RPG::Client::FightFestCoachSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCoachSkillByID { static constexpr ::std::uintptr_t rva = 0xE307A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoachSkillByID"; using Fn = Fn_GetCoachSkillByID; };
    ::RPG::Client::FightFestCoachSkill* GetCoachSkillByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestCoachSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCoachSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCoachSkills { static constexpr ::std::uintptr_t rva = 0xE307B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCoachSkills"; using Fn = Fn_m_InitCoachSkills; };
    ::System::Void m_InitCoachSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITCOACHSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITCOACHSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeCoachSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeCoachSkills { static constexpr ::std::uintptr_t rva = 0xE307E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeCoachSkills"; using Fn = Fn_m_DisposeCoachSkills; };
    ::System::Void m_DisposeCoachSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_DISPOSECOACHSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_DISPOSECOACHSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCoachSkills = ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*);
    struct Hook_GetCoachSkills { static constexpr ::std::uintptr_t rva = 0xE307F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoachSkills"; using Fn = Fn_GetCoachSkills; };
    ::Il2CppList<::RPG::Client::FightFestCoachSkill*>* GetCoachSkills(::RPG::GameCore::FightFestCoachType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightFestCoachSkill*>* (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFightFestUnlockSkillNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightFestUnlockSkillNotify { static constexpr ::std::uintptr_t rva = 0xE308030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightFestUnlockSkillNotify"; using Fn = Fn_m_OnFightFestUnlockSkillNotify; };
    ::System::Void m_OnFightFestUnlockSkillNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUNLOCKSKILLNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUNLOCKSKILLNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncUnlockedCoachSkills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncUnlockedCoachSkills { static constexpr ::std::uintptr_t rva = 0xE3081D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncUnlockedCoachSkills"; using Fn = Fn_m_SyncUnlockedCoachSkills; };
    ::System::Void m_SyncUnlockedCoachSkills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SYNCUNLOCKEDCOACHSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SYNCUNLOCKEDCOACHSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPassiveSkillUnlockHintChecker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPassiveSkillUnlockHintChecker { static constexpr ::std::uintptr_t rva = 0xE307DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPassiveSkillUnlockHintChecker"; using Fn = Fn_m_InitPassiveSkillUnlockHintChecker; };
    ::System::Void m_InitPassiveSkillUnlockHintChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INITPASSIVESKILLUNLOCKHINTCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INITPASSIVESKILLUNLOCKHINTCHECKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3083D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE308620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE3087A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE308800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SendInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest { static constexpr ::std::uintptr_t rva = 0xE308B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitRequest"; using Fn = Fn_m_SendInitRequest; };
    ::System::Void m_SendInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetFightFestDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFightFestDataScRsp { static constexpr ::std::uintptr_t rva = 0xE3096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFightFestDataScRsp"; using Fn = Fn_m_OnGetFightFestDataScRsp; };
    ::System::Void m_OnGetFightFestDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONGETFIGHTFESTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONGETFIGHTFESTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightFestUpdateCoinNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightFestUpdateCoinNotify { static constexpr ::std::uintptr_t rva = 0xE309850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightFestUpdateCoinNotify"; using Fn = Fn_m_OnFightFestUpdateCoinNotify; };
    ::System::Void m_OnFightFestUpdateCoinNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECOINNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTUPDATECOINNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightFestScoreUpdateNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightFestScoreUpdateNotify { static constexpr ::std::uintptr_t rva = 0xE3098D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightFestScoreUpdateNotify"; using Fn = Fn_m_OnFightFestScoreUpdateNotify; };
    ::System::Void m_OnFightFestScoreUpdateNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTSCOREUPDATENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_ONFIGHTFESTSCOREUPDATENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xE309950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xE3097A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xE309A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTimeLimitSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xE309A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTimeLimitSchedule"; using Fn = Fn_get_IsInTimeLimitSchedule; };
    ::System::Boolean get_IsInTimeLimitSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISINTIMELIMITSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISINTIMELIMITSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaperUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaperUnlocked { static constexpr ::std::uintptr_t rva = 0xE309B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaperUnlocked"; using Fn = Fn_get_IsPaperUnlocked; };
    ::System::Boolean get_IsPaperUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISPAPERUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISPAPERUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChallengeRaceUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallengeRaceUnlocked { static constexpr ::std::uintptr_t rva = 0xE309C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallengeRaceUnlocked"; using Fn = Fn_get_IsChallengeRaceUnlocked; };
    ::System::Boolean get_IsChallengeRaceUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GET_ISCHALLENGERACEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GET_ISCHALLENGERACEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScoreRaceProgress = ::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*);
    struct Hook_GetScoreRaceProgress { static constexpr ::std::uintptr_t rva = 0xE309CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRaceProgress"; using Fn = Fn_GetScoreRaceProgress; };
    ::RPG::Client::FightFestProgress GetScoreRaceProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETSCORERACEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeRaceProgress = ::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeRaceProgress { static constexpr ::std::uintptr_t rva = 0xE309EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRaceProgress"; using Fn = Fn_GetChallengeRaceProgress; };
    ::RPG::Client::FightFestProgress GetChallengeRaceProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGERACEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCHALLENGERACEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCoachSkillProgress = ::RPG::Client::FightFestProgress (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*);
    struct Hook_GetCoachSkillProgress { static constexpr ::std::uintptr_t rva = 0xE30A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoachSkillProgress"; using Fn = Fn_GetCoachSkillProgress; };
    ::RPG::Client::FightFestProgress GetCoachSkillProgress(::RPG::GameCore::FightFestCoachType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestProgress (*)(void*, ::RPG::GameCore::FightFestCoachType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETCOACHSKILLPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPaperProgress = ::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*);
    struct Hook_GetPaperProgress { static constexpr ::std::uintptr_t rva = 0xE30A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaperProgress"; using Fn = Fn_GetPaperProgress; };
    ::RPG::Client::FightFestProgress GetPaperProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETPAPERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETPAPERPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResidentRewardProgress = ::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*);
    struct Hook_GetResidentRewardProgress { static constexpr ::std::uintptr_t rva = 0xE30A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardProgress"; using Fn = Fn_GetResidentRewardProgress; };
    ::RPG::Client::FightFestProgress GetResidentRewardProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETRESIDENTREWARDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestProgress (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETRESIDENTREWARDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDependantSubMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE308FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantSubMissionIDs"; using Fn = Fn_m_GetDependantSubMissionIDs; };
    ::Il2CppObject* m_GetDependantSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDependantMainMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xE309530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantMainMissionIDs"; using Fn = Fn_m_GetDependantMainMissionIDs; };
    ::Il2CppObject* m_GetDependantMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_GETDEPENDANTMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendInitRequest_b_u_162_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendInitRequest_b_u_162_0 { static constexpr ::std::uintptr_t rva = 0xE30AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendInitRequest>b__162_0"; using Fn = Fn_u_u_SendInitRequest_b_u_162_0; };
    ::System::Void u_u_SendInitRequest_b_u_162_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_B_162_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_SENDINITREQUEST_B_162_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestModule) == 0x110, "FightFestModule size mismatch");
static_assert(offsetof(FightFestModule, m_LockedAvatarSkillEventIDs_k_u_BackingField) == 0x10, "FightFestModule.m_LockedAvatarSkillEventIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_RaceDatas) == 0x18, "FightFestModule.m_RaceDatas offset mismatch");
static_assert(offsetof(FightFestModule, CoachSkills) == 0x20, "FightFestModule.CoachSkills offset mismatch");
static_assert(offsetof(FightFestModule, Phases) == 0x28, "FightFestModule.Phases offset mismatch");
static_assert(offsetof(FightFestModule, m_ChallengeResultInfo_k_u_BackingField) == 0x30, "FightFestModule.m_ChallengeResultInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_MainRaces) == 0x50, "FightFestModule.m_MainRaces offset mismatch");
static_assert(offsetof(FightFestModule, m_ChallengeLevelDataMap_k_u_BackingField) == 0x58, "FightFestModule.m_ChallengeLevelDataMap_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_UnSeenScoreRaces) == 0x60, "FightFestModule.m_UnSeenScoreRaces offset mismatch");
static_assert(offsetof(FightFestModule, m_ChallengeLevelRankLimit_k_u_BackingField) == 0x68, "FightFestModule.m_ChallengeLevelRankLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_InBattleCoachSkills_k_u_BackingField) == 0x70, "FightFestModule.m_InBattleCoachSkills_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, Papers) == 0x78, "FightFestModule.Papers offset mismatch");
static_assert(offsetof(FightFestModule, m_UnChallengeSeenLevelIDs) == 0x80, "FightFestModule.m_UnChallengeSeenLevelIDs offset mismatch");
static_assert(offsetof(FightFestModule, m_RestartInfo) == 0x88, "FightFestModule.m_RestartInfo offset mismatch");
static_assert(offsetof(FightFestModule, m_WorldLevelToRecommendLevelDict_k_u_BackingField) == 0xA0, "FightFestModule.m_WorldLevelToRecommendLevelDict_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_UnSeenCoachSkills) == 0xA8, "FightFestModule.m_UnSeenCoachSkills offset mismatch");
static_assert(offsetof(FightFestModule, m_ScorePhaseIDs_k_u_BackingField) == 0xB0, "FightFestModule.m_ScorePhaseIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_SpecialInviteEarlyAccessCheckerMap) == 0xB8, "FightFestModule.m_SpecialInviteEarlyAccessCheckerMap offset mismatch");
static_assert(offsetof(FightFestModule, m_ScoreRaces) == 0xC0, "FightFestModule.m_ScoreRaces offset mismatch");
static_assert(offsetof(FightFestModule, m_FinishedQuestIDs) == 0xC8, "FightFestModule.m_FinishedQuestIDs offset mismatch");
static_assert(offsetof(FightFestModule, m_LineupSnapShot) == 0xD0, "FightFestModule.m_LineupSnapShot offset mismatch");
static_assert(offsetof(FightFestModule, m_PassiveSkillUnlockHintChecker) == 0xD8, "FightFestModule.m_PassiveSkillUnlockHintChecker offset mismatch");
static_assert(offsetof(FightFestModule, PaperInterviews) == 0xE0, "FightFestModule.PaperInterviews offset mismatch");
static_assert(offsetof(FightFestModule, m_InBattleFightFestType_k_u_BackingField) == 0xE8, "FightFestModule.m_InBattleFightFestType_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, CoinItemID) == 0xEC, "FightFestModule.CoinItemID offset mismatch");
static_assert(offsetof(FightFestModule, m_IsMissionDataReady) == 0xF0, "FightFestModule.m_IsMissionDataReady offset mismatch");
static_assert(offsetof(FightFestModule, m_IsFightFestDataReady) == 0xF1, "FightFestModule.m_IsFightFestDataReady offset mismatch");
static_assert(offsetof(FightFestModule, m_InBattleFightFestID_k_u_BackingField) == 0xF4, "FightFestModule.m_InBattleFightFestID_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_AutoShowChallengeLevelID) == 0xF8, "FightFestModule.m_AutoShowChallengeLevelID offset mismatch");
static_assert(offsetof(FightFestModule, m_UnlockChallengeQuestID) == 0x100, "FightFestModule.m_UnlockChallengeQuestID offset mismatch");
static_assert(offsetof(FightFestModule, m_InBattleFightFestEventID_k_u_BackingField) == 0x104, "FightFestModule.m_InBattleFightFestEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestModule, m_UnlockPaperQuestID) == 0x108, "FightFestModule.m_UnlockPaperQuestID offset mismatch");
static_assert(offsetof(FightFestModule, m_CurScore_k_u_BackingField) == 0x10C, "FightFestModule.m_CurScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
