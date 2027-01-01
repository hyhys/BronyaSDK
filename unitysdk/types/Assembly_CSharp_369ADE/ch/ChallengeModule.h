#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeSettleResult.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lk/LKEHDOMAKAB.h"

#define RPG_CLIENT_CHALLENGEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC2ECA0)
#define RPG_CLIENT_CHALLENGEMODULE_GET_BOSSGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDC287F0)
#define RPG_CLIENT_CHALLENGEMODULE_SAVECHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET UNITYSDK_OFFSET(0xDC28990)
#define RPG_CLIENT_CHALLENGEMODULE_ISCHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET UNITYSDK_OFFSET(0xDC28A50)
#define RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLEBOSSGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC28B70)
#define RPG_CLIENT_CHALLENGEMODULE_ENTERBOSSCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC28EC0)
#define RPG_CLIENT_CHALLENGEMODULE_ENTERPARTIALCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC29430)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDC29580)
#define RPG_CLIENT_CHALLENGEMODULE_HASNEWBOSSCHALLENGEGROUP_OFFSET UNITYSDK_OFFSET(0xDC297A0)
#define RPG_CLIENT_CHALLENGEMODULE_HASBOSSREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC29990)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEIDFROMPREF_OFFSET UNITYSDK_OFFSET(0xDC29B80)
#define RPG_CLIENT_CHALLENGEMODULE_SAVELASTBOSSCHALLENGEIDTOPREF_OFFSET UNITYSDK_OFFSET(0xDC29C20)
#define RPG_CLIENT_CHALLENGEMODULE_SETDIFFICULTYSTATEBYCHALLENGEBOSSDATA_OFFSET UNITYSDK_OFFSET(0xDC29C80)
#define RPG_CLIENT_CHALLENGEMODULE_CLEARCHALLENGEBOSSDIFFICULTYSTATE_OFFSET UNITYSDK_OFFSET(0xDC29E00)
#define RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGEBOSSPHASESETTLENOTIFY_OFFSET UNITYSDK_OFFSET(0xDC29EE0)
#define RPG_CLIENT_CHALLENGEMODULE_ONENTERCHALLENGENEXTPHASESCRSP_OFFSET UNITYSDK_OFFSET(0xDC2A450)
#define RPG_CLIENT_CHALLENGEMODULE_ONRESTARTCHALLENGEPHASESCRSP_OFFSET UNITYSDK_OFFSET(0xDC2A5C0)
#define RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDC2A730)
#define RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYHISTORYMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC2A820)
#define RPG_CLIENT_CHALLENGEMODULE_GET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2A990)
#define RPG_CLIENT_CHALLENGEMODULE_SET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2AAB0)
#define RPG_CLIENT_CHALLENGEMODULE_GETNONESCHEDULECHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC2AB10)
#define RPG_CLIENT_CHALLENGEMODULE_GETCURSCHEDULECHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC2AE60)
#define RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC2AF90)
#define RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESCHEDULECHALLENGEGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDC2B1C0)
#define RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC2B420)
#define RPG_CLIENT_CHALLENGEMODULE_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_OFFSET UNITYSDK_OFFSET(0xDC2B830)
#define RPG_CLIENT_CHALLENGEMODULE_HASMEMORYREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC2BBC0)
#define RPG_CLIENT_CHALLENGEMODULE_HASNEWRESIDENTGROUPUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2BDB0)
#define RPG_CLIENT_CHALLENGEMODULE_HASNEWSCHEDULEMEMORYGROUPUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2C090)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTMEMORYCHALLENGEGROUPIDFROMCACHE_OFFSET UNITYSDK_OFFSET(0xDC2C2D0)
#define RPG_CLIENT_CHALLENGEMODULE_SAVELASTMEMORYCHALLENGEGROUPIDTOCACHE_OFFSET UNITYSDK_OFFSET(0xDC2C360)
#define RPG_CLIENT_CHALLENGEMODULE_GETMEMORYAUTOSETTLERESULT_OFFSET UNITYSDK_OFFSET(0xDC2C400)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGESETTLENOTIFY_OFFSET UNITYSDK_OFFSET(0xDC2C4E0)
#define RPG_CLIENT_CHALLENGEMODULE_SETTLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC2CD10)
#define RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC2CFB0)
#define RPG_CLIENT_CHALLENGEMODULE_NOTIFYCHALLENGEFINISH_OFFSET UNITYSDK_OFFSET(0xDC2D170)
#define RPG_CLIENT_CHALLENGEMODULE_GETSETTLERESULT_OFFSET UNITYSDK_OFFSET(0xDC2D310)
#define RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULT_OFFSET UNITYSDK_OFFSET(0xDC2C450)
#define RPG_CLIENT_CHALLENGEMODULE_CLEARAUTOSETTLERESULTRECORD_OFFSET UNITYSDK_OFFSET(0xDC2DA10)
#define RPG_CLIENT_CHALLENGEMODULE_PROCESSAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xDC2C670)
#define RPG_CLIENT_CHALLENGEMODULE_DESERIALIZEFROMHASHSET_OFFSET UNITYSDK_OFFSET(0xDC2D760)
#define RPG_CLIENT_CHALLENGEMODULE_SERIALIZETOHASHSET_OFFSET UNITYSDK_OFFSET(0xDC2DAA0)
#define RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULTPREFHASHSET_OFFSET UNITYSDK_OFFSET(0xDC2D5E0)
#define RPG_CLIENT_CHALLENGEMODULE_GET_STORYGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xDC2DFB0)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPIDFROMCACHE_OFFSET UNITYSDK_OFFSET(0xDC2E0A0)
#define RPG_CLIENT_CHALLENGEMODULE_SAVELASTSTORYCHALLENGEGROUPIDTOCACHE_OFFSET UNITYSDK_OFFSET(0xDC2E130)
#define RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESTORYGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC2E1D0)
#define RPG_CLIENT_CHALLENGEMODULE_ENTERSTORYCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC2E410)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDC2E630)
#define RPG_CLIENT_CHALLENGEMODULE_HASNEWSTORYCHALLENGEGROUP_OFFSET UNITYSDK_OFFSET(0xDC2E850)
#define RPG_CLIENT_CHALLENGEMODULE_HASSTORYREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC2EA40)
#define RPG_CLIENT_CHALLENGEMODULE_GET_CURRENTCHALLENGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDC2CF70)
#define RPG_CLIENT_CHALLENGEMODULE_GET_CHALLENGEHISTORY_OFFSET UNITYSDK_OFFSET(0xDC2EC30)
#define RPG_CLIENT_CHALLENGEMODULE_GET_LASTCHALLENGEUNLOCKGROUPID_OFFSET UNITYSDK_OFFSET(0xDC2BF00)
#define RPG_CLIENT_CHALLENGEMODULE_SET_LASTCHALLENGEUNLOCKGROUPID_OFFSET UNITYSDK_OFFSET(0xDC2EC40)
#define RPG_CLIENT_CHALLENGEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDC2EDB0)
#define RPG_CLIENT_CHALLENGEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDC2F260)
#define RPG_CLIENT_CHALLENGEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC2F5A0)
#define RPG_CLIENT_CHALLENGEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC2F7A0)
#define RPG_CLIENT_CHALLENGEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC2FF00)
#define RPG_CLIENT_CHALLENGEMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xDC2FFD0)
#define RPG_CLIENT_CHALLENGEMODULE_GETPREMISSIONFINISHEDCHALLENGEDATAS_OFFSET UNITYSDK_OFFSET(0xDC30250)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC2A3C0)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xDC288E0)
#define RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xDC2B470)
#define RPG_CLIENT_CHALLENGEMODULE_GETNEXTCHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC30460)
#define RPG_CLIENT_CHALLENGEMODULE_GETCURRENTGROUPDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xDC30980)
#define RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xDC30C80)
#define RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATASBYTYPE_OFFSET UNITYSDK_OFFSET(0xDC31170)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC31540)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEHISTORYMAXLEVELBYTYPE_OFFSET UNITYSDK_OFFSET(0xDC2A8F0)
#define RPG_CLIENT_CHALLENGEMODULE_GETLASTREFRESHCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC31730)
#define RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATABYGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC31D70)
#define RPG_CLIENT_CHALLENGEMODULE_ENTERCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC32030)
#define RPG_CLIENT_CHALLENGEMODULE_LEAVECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC32160)
#define RPG_CLIENT_CHALLENGEMODULE_GETCURCHALLENGESTATE_OFFSET UNITYSDK_OFFSET(0xDC322F0)
#define RPG_CLIENT_CHALLENGEMODULE_TAKECUMULATIVEREWARD_OFFSET UNITYSDK_OFFSET(0xDC32500)
#define RPG_CLIENT_CHALLENGEMODULE_REFRESHALLCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC2D080)
#define RPG_CLIENT_CHALLENGEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xDC325D0)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEREQUIREDMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDC33200)
#define RPG_CLIENT_CHALLENGEMODULE_ISNEEDSHOWUPDATEHINT_OFFSET UNITYSDK_OFFSET(0xDC33500)
#define RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSTO_OFFSET UNITYSDK_OFFSET(0xDC33700)
#define RPG_CLIENT_CHALLENGEMODULE_GETUPGRADEAVAILABLEAVATAR_OFFSET UNITYSDK_OFFSET(0xDC33B20)
#define RPG_CLIENT_CHALLENGEMODULE_SAVELINEUPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xDC33C40)
#define RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGELINEUPTEAMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xDC33CC0)
#define RPG_CLIENT_CHALLENGEMODULE_GETGROUPLASTENTEREDCHALLENGELINEUPTEAMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xDC33E70)
#define RPG_CLIENT_CHALLENGEMODULE_SETCONTINUECHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC33FE0)
#define RPG_CLIENT_CHALLENGEMODULE_CLEARCONTINUECHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC340A0)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGESCRSP_OFFSET UNITYSDK_OFFSET(0xDC34100)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCURCHALLENGESCRSP_OFFSET UNITYSDK_OFFSET(0xDC34610)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTCHALLENGESCRSP_OFFSET UNITYSDK_OFFSET(0xDC34D30)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTPARTIALCHALLENGESCRSP_OFFSET UNITYSDK_OFFSET(0xDC35960)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDLEAVECHALLENGESCRSP_OFFSET UNITYSDK_OFFSET(0xDC35D60)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDTAKECHALLENGEREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDC35F40)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGELINEUPNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC36580)
#define RPG_CLIENT_CHALLENGEMODULE_SAVELASTENTEREDCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC35570)
#define RPG_CLIENT_CHALLENGEMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET UNITYSDK_OFFSET(0xDC36260)
#define RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGECHANGETEAM_OFFSET UNITYSDK_OFFSET(0xDC36750)
#define RPG_CLIENT_CHALLENGEMODULE_CLEARCURCHALLENGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDC2F740)
#define RPG_CLIENT_CHALLENGEMODULE_RECOVERCURCHALLENGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDC34C20)
#define RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDC368A0)
#define RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGEGROUPSTATISTICSSCRSP_OFFSET UNITYSDK_OFFSET(0xDC36BF0)
#define RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSBYTYPETO_OFFSET UNITYSDK_OFFSET(0xDC33780)
#define RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEGROUPDATACONFIG_OFFSET UNITYSDK_OFFSET(0xDC2EE10)
#define RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEDATACONFIG_OFFSET UNITYSDK_OFFSET(0xDC2F120)
#define RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC36EE0)
#define RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDC36CD0)
#define RPG_CLIENT_CHALLENGEMODULE_ADDCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC36D90)
#define RPG_CLIENT_CHALLENGEMODULE_CONTINUECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC32620)
#define RPG_CLIENT_CHALLENGEMODULE_SHOWDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xDC37690)
#define RPG_CLIENT_CHALLENGEMODULE_ISSKIPCONTINUE_OFFSET UNITYSDK_OFFSET(0xDC37110)
#define RPG_CLIENT_CHALLENGEMODULE_GETCONTINUEMAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDC37C10)
#define RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUEMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDC37D30)
#define RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUESUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDC37F10)
#define RPG_CLIENT_CHALLENGEMODULE_TRYSHOWCHALLENGERESULT_OFFSET UNITYSDK_OFFSET(0xDC32F70)
#define RPG_CLIENT_CHALLENGEMODULE_SETUPLINEUPAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDC290E0)
#define RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_B_38_0_OFFSET UNITYSDK_OFFSET(0xDC38110)

namespace RPG::Client {
namespace offsets {
struct ChallengeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65716u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllChallengeDatas = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeGroupDataDict = 0x18u;
    static constexpr ::std::size_t kField_m_RefreshAllChallengePromise = 0x20u;
    static constexpr ::std::size_t kField_m_LeaveChallengePromise = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeHistory_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentChallengeInstance = 0x38u;
    static constexpr ::std::size_t kField_m_RequiredMainMissionIDs = 0x40u;
    static constexpr ::std::size_t kField_m_NoneScheduleChallengeGroupDatas = 0x48u;
    static constexpr ::std::size_t kField_m_AutoSettleCacheData = 0x50u;
    static constexpr ::std::size_t kField_m_GetCurChallengePromiseList = 0x58u;
    static constexpr ::std::size_t kField_ContinueChallengeData = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC2ECA0u;
    static constexpr ::std::uintptr_t kRva_get_BossGroupDataList = 0xDC287F0u;
    static constexpr ::std::uintptr_t kRva_SaveChallengeBossShowedMonsterGuide = 0xDC28990u;
    static constexpr ::std::uintptr_t kRva_IsChallengeBossShowedMonsterGuide = 0xDC28A50u;
    static constexpr ::std::uintptr_t kRva_GetAvailableBossGroupData = 0xDC28B70u;
    static constexpr ::std::uintptr_t kRva_EnterBossChallenge = 0xDC28EC0u;
    static constexpr ::std::uintptr_t kRva_EnterPartialChallenge = 0xDC29430u;
    static constexpr ::std::uintptr_t kRva_GetLastBossChallengeGroupID = 0xDC29580u;
    static constexpr ::std::uintptr_t kRva_HasNewBossChallengeGroup = 0xDC297A0u;
    static constexpr ::std::uintptr_t kRva_HasBossRewardNotTaken = 0xDC29990u;
    static constexpr ::std::uintptr_t kRva_GetLastBossChallengeIDFromPref = 0xDC29B80u;
    static constexpr ::std::uintptr_t kRva_SaveLastBossChallengeIDToPref = 0xDC29C20u;
    static constexpr ::std::uintptr_t kRva_SetDifficultyStateByChallengeBossData = 0xDC29C80u;
    static constexpr ::std::uintptr_t kRva_ClearChallengeBossDifficultyState = 0xDC29E00u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeBossPhaseSettleNotify = 0xDC29EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterChallengeNextPhaseScRsp = 0xDC2A450u;
    static constexpr ::std::uintptr_t kRva_m_OnRestartChallengePhaseScRsp = 0xDC2A5C0u;
    static constexpr ::std::uintptr_t kRva_get_MemoryGroupDataList = 0xDC2A730u;
    static constexpr ::std::uintptr_t kRva_get_MemoryHistoryMaxLevel = 0xDC2A820u;
    static constexpr ::std::uintptr_t kRva_get_SeenChallengeMemoryScheduleUnlock = 0xDC2A990u;
    static constexpr ::std::uintptr_t kRva_set_SeenChallengeMemoryScheduleUnlock = 0xDC2AAB0u;
    static constexpr ::std::uintptr_t kRva_GetNoneScheduleChallengeGroupData = 0xDC2AB10u;
    static constexpr ::std::uintptr_t kRva_GetCurScheduleChallengeGroupData = 0xDC2AE60u;
    static constexpr ::std::uintptr_t kRva_GetLatestScheduleChallengeGroupData = 0xDC2AF90u;
    static constexpr ::std::uintptr_t kRva_GetAvailableScheduleChallengeGroupDataList = 0xDC2B1C0u;
    static constexpr ::std::uintptr_t kRva_GetNextScheduleChallengeGroupData = 0xDC2B420u;
    static constexpr ::std::uintptr_t kRva_GetSortedAvailableMemoryChallengeGroups = 0xDC2B830u;
    static constexpr ::std::uintptr_t kRva_HasMemoryRewardNotTaken = 0xDC2BBC0u;
    static constexpr ::std::uintptr_t kRva_HasNewResidentGroupUnlock = 0xDC2BDB0u;
    static constexpr ::std::uintptr_t kRva_HasNewScheduleMemoryGroupUnlock = 0xDC2C090u;
    static constexpr ::std::uintptr_t kRva_GetLastMemoryChallengeGroupIDFromCache = 0xDC2C2D0u;
    static constexpr ::std::uintptr_t kRva_SaveLastMemoryChallengeGroupIDToCache = 0xDC2C360u;
    static constexpr ::std::uintptr_t kRva_GetMemoryAutoSettleResult = 0xDC2C400u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdChallengeSettleNotify = 0xDC2C4E0u;
    static constexpr ::std::uintptr_t kRva_m_SettleChallenge = 0xDC2CD10u;
    static constexpr ::std::uintptr_t kRva_ReSettleChallenge = 0xDC2CFB0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyChallengeFinish = 0xDC2D170u;
    static constexpr ::std::uintptr_t kRva_m_GetSettleResult = 0xDC2D310u;
    static constexpr ::std::uintptr_t kRva_GetAutoSettleResult = 0xDC2C450u;
    static constexpr ::std::uintptr_t kRva_ClearAutoSettleResultRecord = 0xDC2DA10u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAutoSettle = 0xDC2C670u;
    static constexpr ::std::uintptr_t kRva_m_DeSerializeFromHashset = 0xDC2D760u;
    static constexpr ::std::uintptr_t kRva_m_SerializeToHashset = 0xDC2DAA0u;
    static constexpr ::std::uintptr_t kRva_m_GetAutoSettleResultPrefHashSet = 0xDC2D5E0u;
    static constexpr ::std::uintptr_t kRva_get_StoryGroupDataList = 0xDC2DFB0u;
    static constexpr ::std::uintptr_t kRva_GetLastStoryChallengeGroupIDFromCache = 0xDC2E0A0u;
    static constexpr ::std::uintptr_t kRva_SaveLastStoryChallengeGroupIDToCache = 0xDC2E130u;
    static constexpr ::std::uintptr_t kRva_GetAvailableStoryGroupData = 0xDC2E1D0u;
    static constexpr ::std::uintptr_t kRva_EnterStoryChallenge = 0xDC2E410u;
    static constexpr ::std::uintptr_t kRva_GetLastStoryChallengeGroupID = 0xDC2E630u;
    static constexpr ::std::uintptr_t kRva_HasNewStoryChallengeGroup = 0xDC2E850u;
    static constexpr ::std::uintptr_t kRva_HasStoryRewardNotTaken = 0xDC2EA40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChallengeInstance = 0xDC2CF70u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeHistory = 0xDC2EC30u;
    static constexpr ::std::uintptr_t kRva_get_LastChallengeUnlockGroupID = 0xDC2BF00u;
    static constexpr ::std::uintptr_t kRva_set_LastChallengeUnlockGroupID = 0xDC2EC40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC2EDB0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDC2F260u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC2F5A0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDC2F7A0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDC2FF00u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xDC2FFD0u;
    static constexpr ::std::uintptr_t kRva_GetPreMissionFinishedChallengeDatas = 0xDC30250u;
    static constexpr ::std::uintptr_t kRva_GetChallengeData = 0xDC2A3C0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeGroupDataByType = 0xDC288E0u;
    static constexpr ::std::uintptr_t kRva_GetNextScheduleChallengeGroupDataByType = 0xDC2B470u;
    static constexpr ::std::uintptr_t kRva_GetNextChallengeGroupData = 0xDC30460u;
    static constexpr ::std::uintptr_t kRva_GetCurrentGroupDataByType = 0xDC30980u;
    static constexpr ::std::uintptr_t kRva_GetInScheduleGroupDatas = 0xDC30C80u;
    static constexpr ::std::uintptr_t kRva_GetInScheduleGroupDatasByType = 0xDC31170u;
    static constexpr ::std::uintptr_t kRva_GetChallengeGroupData = 0xDC31540u;
    static constexpr ::std::uintptr_t kRva_GetChallengeHistoryMaxLevelByType = 0xDC2A8F0u;
    static constexpr ::std::uintptr_t kRva_GetLastRefreshChallengeData = 0xDC31730u;
    static constexpr ::std::uintptr_t kRva_GetLatestScheduleChallengeGroupDataByGroupType = 0xDC31D70u;
    static constexpr ::std::uintptr_t kRva_EnterChallenge = 0xDC32030u;
    static constexpr ::std::uintptr_t kRva_LeaveChallenge = 0xDC32160u;
    static constexpr ::std::uintptr_t kRva_GetCurChallengeState = 0xDC322F0u;
    static constexpr ::std::uintptr_t kRva_TakeCumulativeReward = 0xDC32500u;
    static constexpr ::std::uintptr_t kRva_RefreshAllChallengeData = 0xDC2D080u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xDC325D0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRequiredMainMissionIDs = 0xDC33200u;
    static constexpr ::std::uintptr_t kRva_IsNeedShowUpdateHint = 0xDC33500u;
    static constexpr ::std::uintptr_t kRva_FillNewChallengeGroupIDsTo = 0xDC33700u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeAvailableAvatar = 0xDC33B20u;
    static constexpr ::std::uintptr_t kRva_SaveLineupSaveData = 0xDC33C40u;
    static constexpr ::std::uintptr_t kRva_GetChallengeLineupTeamSaveData = 0xDC33CC0u;
    static constexpr ::std::uintptr_t kRva_GetGroupLastEnteredChallengeLineupTeamSaveData = 0xDC33E70u;
    static constexpr ::std::uintptr_t kRva_SetContinueChallengeData = 0xDC33FE0u;
    static constexpr ::std::uintptr_t kRva_ClearContinueChallengeData = 0xDC340A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetChallengeScRsp = 0xDC34100u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetCurChallengeScRsp = 0xDC34610u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStartChallengeScRsp = 0xDC34D30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStartPartialChallengeScRsp = 0xDC35960u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLeaveChallengeScRsp = 0xDC35D60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeChallengeRewardScRsp = 0xDC35F40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdChallengeLineupNotify = 0xDC36580u;
    static constexpr ::std::uintptr_t kRva_m_SaveLastEnteredChallengeID = 0xDC35570u;
    static constexpr ::std::uintptr_t kRva_m_AddDisplayItemDatasByRewards = 0xDC36260u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeChangeTeam = 0xDC36750u;
    static constexpr ::std::uintptr_t kRva_m_ClearCurChallengeInstance = 0xDC2F740u;
    static constexpr ::std::uintptr_t kRva_m_RecoverCurChallengeInstance = 0xDC34C20u;
    static constexpr ::std::uintptr_t kRva_m_CreateChallengeInstance = 0xDC368A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetChallengeGroupStatisticsScRsp = 0xDC36BF0u;
    static constexpr ::std::uintptr_t kRva_m_FillNewChallengeGroupIDsByTypeTo = 0xDC33780u;
    static constexpr ::std::uintptr_t kRva_m_LoadChallengeGroupDataConfig = 0xDC2EE10u;
    static constexpr ::std::uintptr_t kRva_m_LoadChallengeDataConfig = 0xDC2F120u;
    static constexpr ::std::uintptr_t kRva_m_CreateChallengeData = 0xDC36EE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateChallengeGroupData = 0xDC36CD0u;
    static constexpr ::std::uintptr_t kRva_m_AddChallengeData = 0xDC36D90u;
    static constexpr ::std::uintptr_t kRva_m_ContinueChallenge = 0xDC32620u;
    static constexpr ::std::uintptr_t kRva_m_ShowDetailPage = 0xDC37690u;
    static constexpr ::std::uintptr_t kRva_m_IsSkipContinue = 0xDC37110u;
    static constexpr ::std::uintptr_t kRva_m_GetContinueMapEntranceID = 0xDC37C10u;
    static constexpr ::std::uintptr_t kRva_m_GetForbidContinueMainMissionIDs = 0xDC37D30u;
    static constexpr ::std::uintptr_t kRva_m_GetForbidContinueSubmissionIDs = 0xDC37F10u;
    static constexpr ::std::uintptr_t kRva_m_TryShowChallengeResult = 0xDC32F70u;
    static constexpr ::std::uintptr_t kRva_m_SetupLineupAvatarList = 0xDC290E0u;
    static constexpr ::std::uintptr_t kRva_m_ReSettleChallenge_b_u_38_0 = 0xDC38110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeModule_TypeDefinitionIndex = 65716u;
#pragma pack(push, 1)
class ChallengeModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ChallengeModule__u_u_c;
    using u_u_c_u_DisplayClass89_0 = ::RPG::Client::ChallengeModule__u_u_c_u_DisplayClass89_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChallengeData*>* m_AllChallengeDatas; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChallengeGroupType, ::Il2CppList<::RPG::Client::ChallengeGroupData*>*>* m_ChallengeGroupDataDict; // 0x18
    ::RPG::Client::Promises::Promise* m_RefreshAllChallengePromise; // 0x20
    ::RPG::Client::Promises::Promise* m_LeaveChallengePromise; // 0x28
    ::DGGICCOECJN* m_ChallengeHistory_k_u_BackingField; // 0x30
    ::RPG::Client::ChallengeInstance* m_CurrentChallengeInstance; // 0x38
    ::Il2CppObject* m_RequiredMainMissionIDs; // 0x40
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* m_NoneScheduleChallengeGroupDatas; // 0x48
    ::RPG::Client::ChallengeAutoSettleResult* m_AutoSettleCacheData; // 0x50
    ::Il2CppList<::RPG::Client::Promises::Promise*>* m_GetCurChallengePromiseList; // 0x58
    ::LKEHDOMAKAB ContinueChallengeData; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC2ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossGroupDataList = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossGroupDataList { static constexpr ::std::uintptr_t rva = 0xDC287F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossGroupDataList"; using Fn = Fn_get_BossGroupDataList; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* get_BossGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_BOSSGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_BOSSGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveChallengeBossShowedMonsterGuide = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveChallengeBossShowedMonsterGuide { static constexpr ::std::uintptr_t rva = 0xDC28990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveChallengeBossShowedMonsterGuide"; using Fn = Fn_SaveChallengeBossShowedMonsterGuide; };
    ::System::Void SaveChallengeBossShowedMonsterGuide(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVECHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVECHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsChallengeBossShowedMonsterGuide = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChallengeBossShowedMonsterGuide { static constexpr ::std::uintptr_t rva = 0xDC28A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeBossShowedMonsterGuide"; using Fn = Fn_IsChallengeBossShowedMonsterGuide; };
    ::System::Boolean IsChallengeBossShowedMonsterGuide(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ISCHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ISCHALLENGEBOSSSHOWEDMONSTERGUIDE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvailableBossGroupData = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableBossGroupData { static constexpr ::std::uintptr_t rva = 0xDC28B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableBossGroupData"; using Fn = Fn_GetAvailableBossGroupData; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetAvailableBossGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLEBOSSGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLEBOSSGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterBossChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_EnterBossChallenge { static constexpr ::std::uintptr_t rva = 0xDC28EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBossChallenge"; using Fn = Fn_EnterBossChallenge; };
    ::System::Void EnterBossChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a4, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ENTERBOSSCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ENTERBOSSCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EnterPartialChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterPartialChallenge { static constexpr ::std::uintptr_t rva = 0xDC29430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPartialChallenge"; using Fn = Fn_EnterPartialChallenge; };
    ::System::Void EnterPartialChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ENTERPARTIALCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ENTERPARTIALCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLastBossChallengeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastBossChallengeGroupID { static constexpr ::std::uintptr_t rva = 0xDC29580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastBossChallengeGroupID"; using Fn = Fn_GetLastBossChallengeGroupID; };
    ::System::UInt32 GetLastBossChallengeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewBossChallengeGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewBossChallengeGroup { static constexpr ::std::uintptr_t rva = 0xDC297A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewBossChallengeGroup"; using Fn = Fn_HasNewBossChallengeGroup; };
    ::System::Boolean HasNewBossChallengeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASNEWBOSSCHALLENGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASNEWBOSSCHALLENGEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBossRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBossRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC29990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBossRewardNotTaken"; using Fn = Fn_HasBossRewardNotTaken; };
    ::System::Boolean HasBossRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASBOSSREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASBOSSREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastBossChallengeIDFromPref = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastBossChallengeIDFromPref { static constexpr ::std::uintptr_t rva = 0xDC29B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastBossChallengeIDFromPref"; using Fn = Fn_GetLastBossChallengeIDFromPref; };
    ::System::UInt32 GetLastBossChallengeIDFromPref(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEIDFROMPREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTBOSSCHALLENGEIDFROMPREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveLastBossChallengeIDToPref = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveLastBossChallengeIDToPref { static constexpr ::std::uintptr_t rva = 0xDC29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLastBossChallengeIDToPref"; using Fn = Fn_SaveLastBossChallengeIDToPref; };
    ::System::Void SaveLastBossChallengeIDToPref(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVELASTBOSSCHALLENGEIDTOPREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVELASTBOSSCHALLENGEIDTOPREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDifficultyStateByChallengeBossData = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, const ::MethodInfo*);
    struct Hook_SetDifficultyStateByChallengeBossData { static constexpr ::std::uintptr_t rva = 0xDC29C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDifficultyStateByChallengeBossData"; using Fn = Fn_SetDifficultyStateByChallengeBossData; };
    ::System::Void SetDifficultyStateByChallengeBossData(::RPG::Client::ChallengeBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SETDIFFICULTYSTATEBYCHALLENGEBOSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SETDIFFICULTYSTATEBYCHALLENGEBOSSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearChallengeBossDifficultyState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearChallengeBossDifficultyState { static constexpr ::std::uintptr_t rva = 0xDC29E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearChallengeBossDifficultyState"; using Fn = Fn_ClearChallengeBossDifficultyState; };
    ::System::Void ClearChallengeBossDifficultyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CLEARCHALLENGEBOSSDIFFICULTYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CLEARCHALLENGEBOSSDIFFICULTYSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChallengeBossPhaseSettleNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengeBossPhaseSettleNotify { static constexpr ::std::uintptr_t rva = 0xDC29EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeBossPhaseSettleNotify"; using Fn = Fn_m_OnChallengeBossPhaseSettleNotify; };
    ::System::Void m_OnChallengeBossPhaseSettleNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGEBOSSPHASESETTLENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGEBOSSPHASESETTLENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterChallengeNextPhaseScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterChallengeNextPhaseScRsp { static constexpr ::std::uintptr_t rva = 0xDC2A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterChallengeNextPhaseScRsp"; using Fn = Fn_m_OnEnterChallengeNextPhaseScRsp; };
    ::System::Void m_OnEnterChallengeNextPhaseScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONENTERCHALLENGENEXTPHASESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONENTERCHALLENGENEXTPHASESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRestartChallengePhaseScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRestartChallengePhaseScRsp { static constexpr ::std::uintptr_t rva = 0xDC2A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRestartChallengePhaseScRsp"; using Fn = Fn_m_OnRestartChallengePhaseScRsp; };
    ::System::Void m_OnRestartChallengePhaseScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONRESTARTCHALLENGEPHASESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONRESTARTCHALLENGEPHASESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MemoryGroupDataList = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemoryGroupDataList { static constexpr ::std::uintptr_t rva = 0xDC2A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemoryGroupDataList"; using Fn = Fn_get_MemoryGroupDataList; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* get_MemoryGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemoryHistoryMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemoryHistoryMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC2A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemoryHistoryMaxLevel"; using Fn = Fn_get_MemoryHistoryMaxLevel; };
    ::System::UInt32 get_MemoryHistoryMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYHISTORYMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_MEMORYHISTORYMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeenChallengeMemoryScheduleUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeenChallengeMemoryScheduleUnlock { static constexpr ::std::uintptr_t rva = 0xDC2A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeenChallengeMemoryScheduleUnlock"; using Fn = Fn_get_SeenChallengeMemoryScheduleUnlock; };
    ::System::Boolean get_SeenChallengeMemoryScheduleUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeenChallengeMemoryScheduleUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SeenChallengeMemoryScheduleUnlock { static constexpr ::std::uintptr_t rva = 0xDC2AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeenChallengeMemoryScheduleUnlock"; using Fn = Fn_set_SeenChallengeMemoryScheduleUnlock; };
    ::System::Void set_SeenChallengeMemoryScheduleUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SET_SEENCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNoneScheduleChallengeGroupData = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNoneScheduleChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC2AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoneScheduleChallengeGroupData"; using Fn = Fn_GetNoneScheduleChallengeGroupData; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetNoneScheduleChallengeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETNONESCHEDULECHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETNONESCHEDULECHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurScheduleChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurScheduleChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC2AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurScheduleChallengeGroupData"; using Fn = Fn_GetCurScheduleChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* GetCurScheduleChallengeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCURSCHEDULECHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCURSCHEDULECHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestScheduleChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestScheduleChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC2AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestScheduleChallengeGroupData"; using Fn = Fn_GetLatestScheduleChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* GetLatestScheduleChallengeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableScheduleChallengeGroupDataList = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableScheduleChallengeGroupDataList { static constexpr ::std::uintptr_t rva = 0xDC2B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableScheduleChallengeGroupDataList"; using Fn = Fn_GetAvailableScheduleChallengeGroupDataList; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetAvailableScheduleChallengeGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESCHEDULECHALLENGEGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESCHEDULECHALLENGEGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextScheduleChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextScheduleChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextScheduleChallengeGroupData"; using Fn = Fn_GetNextScheduleChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* GetNextScheduleChallengeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedAvailableMemoryChallengeGroups = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedAvailableMemoryChallengeGroups { static constexpr ::std::uintptr_t rva = 0xDC2B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAvailableMemoryChallengeGroups"; using Fn = Fn_GetSortedAvailableMemoryChallengeGroups; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetSortedAvailableMemoryChallengeGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMemoryRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMemoryRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC2BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMemoryRewardNotTaken"; using Fn = Fn_HasMemoryRewardNotTaken; };
    ::System::Boolean HasMemoryRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASMEMORYREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASMEMORYREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewResidentGroupUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewResidentGroupUnlock { static constexpr ::std::uintptr_t rva = 0xDC2BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewResidentGroupUnlock"; using Fn = Fn_HasNewResidentGroupUnlock; };
    ::System::Boolean HasNewResidentGroupUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASNEWRESIDENTGROUPUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASNEWRESIDENTGROUPUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewScheduleMemoryGroupUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewScheduleMemoryGroupUnlock { static constexpr ::std::uintptr_t rva = 0xDC2C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewScheduleMemoryGroupUnlock"; using Fn = Fn_HasNewScheduleMemoryGroupUnlock; };
    ::System::Boolean HasNewScheduleMemoryGroupUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASNEWSCHEDULEMEMORYGROUPUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASNEWSCHEDULEMEMORYGROUPUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastMemoryChallengeGroupIDFromCache = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastMemoryChallengeGroupIDFromCache { static constexpr ::std::uintptr_t rva = 0xDC2C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastMemoryChallengeGroupIDFromCache"; using Fn = Fn_GetLastMemoryChallengeGroupIDFromCache; };
    ::System::UInt32 GetLastMemoryChallengeGroupIDFromCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTMEMORYCHALLENGEGROUPIDFROMCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTMEMORYCHALLENGEGROUPIDFROMCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveLastMemoryChallengeGroupIDToCache = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveLastMemoryChallengeGroupIDToCache { static constexpr ::std::uintptr_t rva = 0xDC2C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLastMemoryChallengeGroupIDToCache"; using Fn = Fn_SaveLastMemoryChallengeGroupIDToCache; };
    ::System::Void SaveLastMemoryChallengeGroupIDToCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVELASTMEMORYCHALLENGEGROUPIDTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVELASTMEMORYCHALLENGEGROUPIDTOCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemoryAutoSettleResult = ::RPG::Client::ChallengeAutoSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemoryAutoSettleResult { static constexpr ::std::uintptr_t rva = 0xDC2C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryAutoSettleResult"; using Fn = Fn_GetMemoryAutoSettleResult; };
    ::RPG::Client::ChallengeAutoSettleResult* GetMemoryAutoSettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETMEMORYAUTOSETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeAutoSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETMEMORYAUTOSETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdChallengeSettleNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdChallengeSettleNotify { static constexpr ::std::uintptr_t rva = 0xDC2C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdChallengeSettleNotify"; using Fn = Fn_m_OnCmdChallengeSettleNotify; };
    ::System::Void m_OnCmdChallengeSettleNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGESETTLENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGESETTLENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SettleChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SettleChallenge { static constexpr ::std::uintptr_t rva = 0xDC2CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SettleChallenge"; using Fn = Fn_m_SettleChallenge; };
    ::System::Void m_SettleChallenge(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SETTLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SETTLECHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ReSettleChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReSettleChallenge { static constexpr ::std::uintptr_t rva = 0xDC2CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReSettleChallenge"; using Fn = Fn_ReSettleChallenge; };
    ::System::Void ReSettleChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyChallengeFinish = ::System::Void (*)(void*, ::RPG::Client::ChallengeSettleResult, const ::MethodInfo*);
    struct Hook_m_NotifyChallengeFinish { static constexpr ::std::uintptr_t rva = 0xDC2D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyChallengeFinish"; using Fn = Fn_m_NotifyChallengeFinish; };
    ::System::Void m_NotifyChallengeFinish(::RPG::Client::ChallengeSettleResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_NOTIFYCHALLENGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeSettleResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_NOTIFYCHALLENGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSettleResult = ::RPG::Client::ChallengeSettleResult (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSettleResult { static constexpr ::std::uintptr_t rva = 0xDC2D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSettleResult"; using Fn = Fn_m_GetSettleResult; };
    ::RPG::Client::ChallengeSettleResult m_GetSettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETSETTLERESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeSettleResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETSETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAutoSettleResult = ::RPG::Client::ChallengeAutoSettleResult* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetAutoSettleResult { static constexpr ::std::uintptr_t rva = 0xDC2C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoSettleResult"; using Fn = Fn_GetAutoSettleResult; };
    ::RPG::Client::ChallengeAutoSettleResult* GetAutoSettleResult(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeAutoSettleResult* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAutoSettleResultRecord = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_ClearAutoSettleResultRecord { static constexpr ::std::uintptr_t rva = 0xDC2DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAutoSettleResultRecord"; using Fn = Fn_ClearAutoSettleResultRecord; };
    ::System::Void ClearAutoSettleResultRecord(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CLEARAUTOSETTLERESULTRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CLEARAUTOSETTLERESULTRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessAutoSettle = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ProcessAutoSettle { static constexpr ::std::uintptr_t rva = 0xDC2C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAutoSettle"; using Fn = Fn_m_ProcessAutoSettle; };
    ::System::Void m_ProcessAutoSettle(::RPG::GameCore::ChallengeGroupType a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_PROCESSAUTOSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_PROCESSAUTOSETTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DeSerializeFromHashset = ::RPG::Client::ChallengeAutoSettleResult* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeSerializeFromHashset { static constexpr ::std::uintptr_t rva = 0xDC2D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeSerializeFromHashset"; using Fn = Fn_m_DeSerializeFromHashset; };
    ::RPG::Client::ChallengeAutoSettleResult* m_DeSerializeFromHashset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_DESERIALIZEFROMHASHSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeAutoSettleResult* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_DESERIALIZEFROMHASHSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SerializeToHashset = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SerializeToHashset { static constexpr ::std::uintptr_t rva = 0xDC2DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeToHashset"; using Fn = Fn_m_SerializeToHashset; };
    ::System::Void m_SerializeToHashset(::Il2CppObject** a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SERIALIZETOHASHSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SERIALIZETOHASHSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAutoSettleResultPrefHashSet = ::Il2CppObject* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetAutoSettleResultPrefHashSet { static constexpr ::std::uintptr_t rva = 0xDC2D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoSettleResultPrefHashSet"; using Fn = Fn_m_GetAutoSettleResultPrefHashSet; };
    ::Il2CppObject* m_GetAutoSettleResultPrefHashSet(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULTPREFHASHSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETAUTOSETTLERESULTPREFHASHSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryGroupDataList = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryGroupDataList { static constexpr ::std::uintptr_t rva = 0xDC2DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryGroupDataList"; using Fn = Fn_get_StoryGroupDataList; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* get_StoryGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_STORYGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_STORYGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastStoryChallengeGroupIDFromCache = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastStoryChallengeGroupIDFromCache { static constexpr ::std::uintptr_t rva = 0xDC2E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastStoryChallengeGroupIDFromCache"; using Fn = Fn_GetLastStoryChallengeGroupIDFromCache; };
    ::System::UInt32 GetLastStoryChallengeGroupIDFromCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPIDFROMCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPIDFROMCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveLastStoryChallengeGroupIDToCache = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveLastStoryChallengeGroupIDToCache { static constexpr ::std::uintptr_t rva = 0xDC2E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLastStoryChallengeGroupIDToCache"; using Fn = Fn_SaveLastStoryChallengeGroupIDToCache; };
    ::System::Void SaveLastStoryChallengeGroupIDToCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVELASTSTORYCHALLENGEGROUPIDTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVELASTSTORYCHALLENGEGROUPIDTOCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableStoryGroupData = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableStoryGroupData { static constexpr ::std::uintptr_t rva = 0xDC2E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableStoryGroupData"; using Fn = Fn_GetAvailableStoryGroupData; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetAvailableStoryGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESTORYGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETAVAILABLESTORYGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterStoryChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_EnterStoryChallenge { static constexpr ::std::uintptr_t rva = 0xDC2E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterStoryChallenge"; using Fn = Fn_EnterStoryChallenge; };
    ::System::Void EnterStoryChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a4, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ENTERSTORYCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ENTERSTORYCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetLastStoryChallengeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastStoryChallengeGroupID { static constexpr ::std::uintptr_t rva = 0xDC2E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastStoryChallengeGroupID"; using Fn = Fn_GetLastStoryChallengeGroupID; };
    ::System::UInt32 GetLastStoryChallengeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTSTORYCHALLENGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewStoryChallengeGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewStoryChallengeGroup { static constexpr ::std::uintptr_t rva = 0xDC2E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewStoryChallengeGroup"; using Fn = Fn_HasNewStoryChallengeGroup; };
    ::System::Boolean HasNewStoryChallengeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASNEWSTORYCHALLENGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASNEWSTORYCHALLENGEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasStoryRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasStoryRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC2EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasStoryRewardNotTaken"; using Fn = Fn_HasStoryRewardNotTaken; };
    ::System::Boolean HasStoryRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_HASSTORYREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_HASSTORYREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentChallengeInstance = ::RPG::Client::ChallengeInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChallengeInstance { static constexpr ::std::uintptr_t rva = 0xDC2CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChallengeInstance"; using Fn = Fn_get_CurrentChallengeInstance; };
    ::RPG::Client::ChallengeInstance* get_CurrentChallengeInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_CURRENTCHALLENGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_CURRENTCHALLENGEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeHistory = ::DGGICCOECJN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeHistory { static constexpr ::std::uintptr_t rva = 0xDC2EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeHistory"; using Fn = Fn_get_ChallengeHistory; };
    ::DGGICCOECJN* get_ChallengeHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_CHALLENGEHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGGICCOECJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_CHALLENGEHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastChallengeUnlockGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChallengeUnlockGroupID { static constexpr ::std::uintptr_t rva = 0xDC2BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChallengeUnlockGroupID"; using Fn = Fn_get_LastChallengeUnlockGroupID; };
    ::System::UInt32 get_LastChallengeUnlockGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GET_LASTCHALLENGEUNLOCKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GET_LASTCHALLENGEUNLOCKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastChallengeUnlockGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastChallengeUnlockGroupID { static constexpr ::std::uintptr_t rva = 0xDC2EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastChallengeUnlockGroupID"; using Fn = Fn_set_LastChallengeUnlockGroupID; };
    ::System::Void set_LastChallengeUnlockGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SET_LASTCHALLENGEUNLOCKGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SET_LASTCHALLENGEUNLOCKGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC2EDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDC2F260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC2F5A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDC2F7A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDC2FF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xDC2FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreMissionFinishedChallengeDatas = ::Il2CppList<::RPG::Client::ChallengeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreMissionFinishedChallengeDatas { static constexpr ::std::uintptr_t rva = 0xDC30250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreMissionFinishedChallengeDatas"; using Fn = Fn_GetPreMissionFinishedChallengeDatas; };
    ::Il2CppList<::RPG::Client::ChallengeData*>* GetPreMissionFinishedChallengeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETPREMISSIONFINISHEDCHALLENGEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETPREMISSIONFINISHEDCHALLENGEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeData = ::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeData { static constexpr ::std::uintptr_t rva = 0xDC2A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeData"; using Fn = Fn_GetChallengeData; };
    ::RPG::Client::ChallengeData* GetChallengeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeGroupDataByType = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetChallengeGroupDataByType { static constexpr ::std::uintptr_t rva = 0xDC288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeGroupDataByType"; using Fn = Fn_GetChallengeGroupDataByType; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetChallengeGroupDataByType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextScheduleChallengeGroupDataByType = ::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetNextScheduleChallengeGroupDataByType { static constexpr ::std::uintptr_t rva = 0xDC2B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextScheduleChallengeGroupDataByType"; using Fn = Fn_GetNextScheduleChallengeGroupDataByType; };
    ::RPG::Client::ChallengeGroupData* GetNextScheduleChallengeGroupDataByType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETNEXTSCHEDULECHALLENGEGROUPDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC30460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextChallengeGroupData"; using Fn = Fn_GetNextChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* GetNextChallengeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETNEXTCHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETNEXTCHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentGroupDataByType = ::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetCurrentGroupDataByType { static constexpr ::std::uintptr_t rva = 0xDC30980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentGroupDataByType"; using Fn = Fn_GetCurrentGroupDataByType; };
    ::RPG::Client::ChallengeGroupData* GetCurrentGroupDataByType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCURRENTGROUPDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCURRENTGROUPDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInScheduleGroupDatas = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInScheduleGroupDatas { static constexpr ::std::uintptr_t rva = 0xDC30C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScheduleGroupDatas"; using Fn = Fn_GetInScheduleGroupDatas; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetInScheduleGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInScheduleGroupDatasByType = ::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetInScheduleGroupDatasByType { static constexpr ::std::uintptr_t rva = 0xDC31170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScheduleGroupDatasByType"; using Fn = Fn_GetInScheduleGroupDatasByType; };
    ::Il2CppList<::RPG::Client::ChallengeGroupData*>* GetInScheduleGroupDatasByType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATASBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeGroupData*>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETINSCHEDULEGROUPDATASBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC31540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeGroupData"; using Fn = Fn_GetChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* GetChallengeGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeHistoryMaxLevelByType = ::System::UInt32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetChallengeHistoryMaxLevelByType { static constexpr ::std::uintptr_t rva = 0xDC2A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeHistoryMaxLevelByType"; using Fn = Fn_GetChallengeHistoryMaxLevelByType; };
    ::System::UInt32 GetChallengeHistoryMaxLevelByType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEHISTORYMAXLEVELBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEHISTORYMAXLEVELBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLastRefreshChallengeData = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastRefreshChallengeData { static constexpr ::std::uintptr_t rva = 0xDC31730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastRefreshChallengeData"; using Fn = Fn_GetLastRefreshChallengeData; };
    ::RPG::Client::ChallengeGroupData* GetLastRefreshChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLASTREFRESHCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLASTREFRESHCHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestScheduleChallengeGroupDataByGroupType = ::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetLatestScheduleChallengeGroupDataByGroupType { static constexpr ::std::uintptr_t rva = 0xDC31D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestScheduleChallengeGroupDataByGroupType"; using Fn = Fn_GetLatestScheduleChallengeGroupDataByGroupType; };
    ::RPG::Client::ChallengeGroupData* GetLatestScheduleChallengeGroupDataByGroupType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATABYGROUPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETLATESTSCHEDULECHALLENGEGROUPDATABYGROUPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterChallenge = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_EnterChallenge { static constexpr ::std::uintptr_t rva = 0xDC32030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterChallenge"; using Fn = Fn_EnterChallenge; };
    ::System::Void EnterChallenge(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ENTERCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ENTERCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LeaveChallenge = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveChallenge { static constexpr ::std::uintptr_t rva = 0xDC32160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveChallenge"; using Fn = Fn_LeaveChallenge; };
    ::RPG::Client::Promises::Promise* LeaveChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_LEAVECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_LEAVECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurChallengeState = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurChallengeState { static constexpr ::std::uintptr_t rva = 0xDC322F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurChallengeState"; using Fn = Fn_GetCurChallengeState; };
    ::RPG::Client::Promises::Promise* GetCurChallengeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCURCHALLENGESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCURCHALLENGESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeCumulativeReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeCumulativeReward { static constexpr ::std::uintptr_t rva = 0xDC32500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeCumulativeReward"; using Fn = Fn_TakeCumulativeReward; };
    ::System::Void TakeCumulativeReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_TAKECUMULATIVEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_TAKECUMULATIVEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllChallengeData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllChallengeData { static constexpr ::std::uintptr_t rva = 0xDC2D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllChallengeData"; using Fn = Fn_RefreshAllChallengeData; };
    ::RPG::Client::Promises::Promise* RefreshAllChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_REFRESHALLCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_REFRESHALLCHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xDC325D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeRequiredMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeRequiredMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xDC33200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRequiredMainMissionIDs"; using Fn = Fn_GetChallengeRequiredMainMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetChallengeRequiredMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEREQUIREDMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGEREQUIREDMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedShowUpdateHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedShowUpdateHint { static constexpr ::std::uintptr_t rva = 0xDC33500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedShowUpdateHint"; using Fn = Fn_IsNeedShowUpdateHint; };
    ::System::Boolean IsNeedShowUpdateHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ISNEEDSHOWUPDATEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ISNEEDSHOWUPDATEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillNewChallengeGroupIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNewChallengeGroupIDsTo { static constexpr ::std::uintptr_t rva = 0xDC33700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillNewChallengeGroupIDsTo"; using Fn = Fn_FillNewChallengeGroupIDsTo; };
    ::System::Void FillNewChallengeGroupIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUpgradeAvailableAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradeAvailableAvatar { static constexpr ::std::uintptr_t rva = 0xDC33B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeAvailableAvatar"; using Fn = Fn_GetUpgradeAvailableAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetUpgradeAvailableAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETUPGRADEAVAILABLEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETUPGRADEAVAILABLEAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveLineupSaveData = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupSaveData { static constexpr ::std::uintptr_t rva = 0xDC33C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupSaveData"; using Fn = Fn_SaveLineupSaveData; };
    ::System::Void SaveLineupSaveData(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVELINEUPSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVELINEUPSAVEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetChallengeLineupTeamSaveData = ::RPG::Client::ChallengeLineupTeamSaveData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeLineupTeamSaveData { static constexpr ::std::uintptr_t rva = 0xDC33CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeLineupTeamSaveData"; using Fn = Fn_GetChallengeLineupTeamSaveData; };
    ::RPG::Client::ChallengeLineupTeamSaveData* GetChallengeLineupTeamSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGELINEUPTEAMSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupTeamSaveData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCHALLENGELINEUPTEAMSAVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupLastEnteredChallengeLineupTeamSaveData = ::RPG::Client::ChallengeLineupTeamSaveData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupLastEnteredChallengeLineupTeamSaveData { static constexpr ::std::uintptr_t rva = 0xDC33E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupLastEnteredChallengeLineupTeamSaveData"; using Fn = Fn_GetGroupLastEnteredChallengeLineupTeamSaveData; };
    ::RPG::Client::ChallengeLineupTeamSaveData* GetGroupLastEnteredChallengeLineupTeamSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETGROUPLASTENTEREDCHALLENGELINEUPTEAMSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupTeamSaveData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETGROUPLASTENTEREDCHALLENGELINEUPTEAMSAVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetContinueChallengeData = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetContinueChallengeData { static constexpr ::std::uintptr_t rva = 0xDC33FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContinueChallengeData"; using Fn = Fn_SetContinueChallengeData; };
    ::System::Void SetContinueChallengeData(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SETCONTINUECHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SETCONTINUECHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ClearContinueChallengeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearContinueChallengeData { static constexpr ::std::uintptr_t rva = 0xDC340A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearContinueChallengeData"; using Fn = Fn_ClearContinueChallengeData; };
    ::System::Void ClearContinueChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CLEARCONTINUECHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CLEARCONTINUECHALLENGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetChallengeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetChallengeScRsp { static constexpr ::std::uintptr_t rva = 0xDC34100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetChallengeScRsp"; using Fn = Fn_m_OnCmdGetChallengeScRsp; };
    ::System::Void m_OnCmdGetChallengeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetCurChallengeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetCurChallengeScRsp { static constexpr ::std::uintptr_t rva = 0xDC34610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetCurChallengeScRsp"; using Fn = Fn_m_OnCmdGetCurChallengeScRsp; };
    ::System::Void m_OnCmdGetCurChallengeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCURCHALLENGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCURCHALLENGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStartChallengeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStartChallengeScRsp { static constexpr ::std::uintptr_t rva = 0xDC34D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStartChallengeScRsp"; using Fn = Fn_m_OnCmdStartChallengeScRsp; };
    ::System::Void m_OnCmdStartChallengeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTCHALLENGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTCHALLENGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStartPartialChallengeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStartPartialChallengeScRsp { static constexpr ::std::uintptr_t rva = 0xDC35960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStartPartialChallengeScRsp"; using Fn = Fn_m_OnCmdStartPartialChallengeScRsp; };
    ::System::Void m_OnCmdStartPartialChallengeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTPARTIALCHALLENGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDSTARTPARTIALCHALLENGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLeaveChallengeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLeaveChallengeScRsp { static constexpr ::std::uintptr_t rva = 0xDC35D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLeaveChallengeScRsp"; using Fn = Fn_m_OnCmdLeaveChallengeScRsp; };
    ::System::Void m_OnCmdLeaveChallengeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDLEAVECHALLENGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDLEAVECHALLENGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeChallengeRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeChallengeRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDC35F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeChallengeRewardScRsp"; using Fn = Fn_m_OnCmdTakeChallengeRewardScRsp; };
    ::System::Void m_OnCmdTakeChallengeRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDTAKECHALLENGEREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDTAKECHALLENGEREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdChallengeLineupNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdChallengeLineupNotify { static constexpr ::std::uintptr_t rva = 0xDC36580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdChallengeLineupNotify"; using Fn = Fn_m_OnCmdChallengeLineupNotify; };
    ::System::Void m_OnCmdChallengeLineupNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGELINEUPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDCHALLENGELINEUPNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SaveLastEnteredChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SaveLastEnteredChallengeID { static constexpr ::std::uintptr_t rva = 0xDC35570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveLastEnteredChallengeID"; using Fn = Fn_m_SaveLastEnteredChallengeID; };
    ::System::Void m_SaveLastEnteredChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SAVELASTENTEREDCHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SAVELASTENTEREDCHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddDisplayItemDatasByRewards = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_m_AddDisplayItemDatasByRewards { static constexpr ::std::uintptr_t rva = 0xDC36260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDisplayItemDatasByRewards"; using Fn = Fn_m_AddDisplayItemDatasByRewards; };
    ::System::Void m_AddDisplayItemDatasByRewards(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChallengeChangeTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengeChangeTeam { static constexpr ::std::uintptr_t rva = 0xDC36750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeChangeTeam"; using Fn = Fn_m_OnChallengeChangeTeam; };
    ::System::Void m_OnChallengeChangeTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGECHANGETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCHALLENGECHANGETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearCurChallengeInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCurChallengeInstance { static constexpr ::std::uintptr_t rva = 0xDC2F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCurChallengeInstance"; using Fn = Fn_m_ClearCurChallengeInstance; };
    ::System::Void m_ClearCurChallengeInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CLEARCURCHALLENGEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CLEARCURCHALLENGEINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverCurChallengeInstance = ::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*);
    struct Hook_m_RecoverCurChallengeInstance { static constexpr ::std::uintptr_t rva = 0xDC34C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverCurChallengeInstance"; using Fn = Fn_m_RecoverCurChallengeInstance; };
    ::System::Void m_RecoverCurChallengeInstance(::GEGKPEHKGCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_RECOVERCURCHALLENGEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_RECOVERCURCHALLENGEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateChallengeInstance = ::RPG::Client::ChallengeInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateChallengeInstance { static constexpr ::std::uintptr_t rva = 0xDC368A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChallengeInstance"; using Fn = Fn_m_CreateChallengeInstance; };
    ::RPG::Client::ChallengeInstance* m_CreateChallengeInstance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdGetChallengeGroupStatisticsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetChallengeGroupStatisticsScRsp { static constexpr ::std::uintptr_t rva = 0xDC36BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetChallengeGroupStatisticsScRsp"; using Fn = Fn_m_OnCmdGetChallengeGroupStatisticsScRsp; };
    ::System::Void m_OnCmdGetChallengeGroupStatisticsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGEGROUPSTATISTICSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ONCMDGETCHALLENGEGROUPSTATISTICSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FillNewChallengeGroupIDsByTypeTo = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FillNewChallengeGroupIDsByTypeTo { static constexpr ::std::uintptr_t rva = 0xDC33780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillNewChallengeGroupIDsByTypeTo"; using Fn = Fn_m_FillNewChallengeGroupIDsByTypeTo; };
    ::System::Void m_FillNewChallengeGroupIDsByTypeTo(::RPG::GameCore::ChallengeGroupType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSBYTYPETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_FILLNEWCHALLENGEGROUPIDSBYTYPETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadChallengeGroupDataConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadChallengeGroupDataConfig { static constexpr ::std::uintptr_t rva = 0xDC2EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadChallengeGroupDataConfig"; using Fn = Fn_m_LoadChallengeGroupDataConfig; };
    ::System::Void m_LoadChallengeGroupDataConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEGROUPDATACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEGROUPDATACONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadChallengeDataConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadChallengeDataConfig { static constexpr ::std::uintptr_t rva = 0xDC2F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadChallengeDataConfig"; using Fn = Fn_m_LoadChallengeDataConfig; };
    ::System::Void m_LoadChallengeDataConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEDATACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_LOADCHALLENGEDATACONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateChallengeData = ::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_CreateChallengeData { static constexpr ::std::uintptr_t rva = 0xDC36EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChallengeData"; using Fn = Fn_m_CreateChallengeData; };
    ::RPG::Client::ChallengeData* m_CreateChallengeData(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateChallengeGroupData = ::RPG::Client::ChallengeGroupData* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_CreateChallengeGroupData { static constexpr ::std::uintptr_t rva = 0xDC36CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChallengeGroupData"; using Fn = Fn_m_CreateChallengeGroupData; };
    ::RPG::Client::ChallengeGroupData* m_CreateChallengeGroupData(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CREATECHALLENGEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddChallengeData = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*);
    struct Hook_m_AddChallengeData { static constexpr ::std::uintptr_t rva = 0xDC36D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChallengeData"; using Fn = Fn_m_AddChallengeData; };
    ::System::Void m_AddChallengeData(::RPG::GameCore::ChallengeMazeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ADDCHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ADDCHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ContinueChallenge = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ContinueChallenge { static constexpr ::std::uintptr_t rva = 0xDC32620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContinueChallenge"; using Fn = Fn_m_ContinueChallenge; };
    ::System::Void m_ContinueChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_CONTINUECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_CONTINUECHALLENGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowDetailPage = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShowDetailPage { static constexpr ::std::uintptr_t rva = 0xDC37690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDetailPage"; using Fn = Fn_m_ShowDetailPage; };
    ::System::Void m_ShowDetailPage(::System::UInt32 a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SHOWDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SHOWDETAILPAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsSkipContinue = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsSkipContinue { static constexpr ::std::uintptr_t rva = 0xDC37110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSkipContinue"; using Fn = Fn_m_IsSkipContinue; };
    ::System::Boolean m_IsSkipContinue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_ISSKIPCONTINUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_ISSKIPCONTINUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetContinueMapEntranceID = ::System::UInt32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetContinueMapEntranceID { static constexpr ::std::uintptr_t rva = 0xDC37C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContinueMapEntranceID"; using Fn = Fn_m_GetContinueMapEntranceID; };
    ::System::UInt32 m_GetContinueMapEntranceID(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETCONTINUEMAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETCONTINUEMAPENTRANCEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetForbidContinueMainMissionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetForbidContinueMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xDC37D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetForbidContinueMainMissionIDs"; using Fn = Fn_m_GetForbidContinueMainMissionIDs; };
    ::Il2CppArray<::System::UInt32>* m_GetForbidContinueMainMissionIDs(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUEMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUEMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetForbidContinueSubmissionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_m_GetForbidContinueSubmissionIDs { static constexpr ::std::uintptr_t rva = 0xDC37F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetForbidContinueSubmissionIDs"; using Fn = Fn_m_GetForbidContinueSubmissionIDs; };
    ::Il2CppArray<::System::UInt32>* m_GetForbidContinueSubmissionIDs(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUESUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_GETFORBIDCONTINUESUBMISSIONIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowChallengeResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowChallengeResult { static constexpr ::std::uintptr_t rva = 0xDC32F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowChallengeResult"; using Fn = Fn_m_TryShowChallengeResult; };
    ::System::Void m_TryShowChallengeResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_TRYSHOWCHALLENGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_TRYSHOWCHALLENGERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLineupAvatarList = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_m_SetupLineupAvatarList { static constexpr ::std::uintptr_t rva = 0xDC290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLineupAvatarList"; using Fn = Fn_m_SetupLineupAvatarList; };
    ::System::Void m_SetupLineupAvatarList(::Il2CppObject* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_SETUPLINEUPAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_SETUPLINEUPAVATARLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReSettleChallenge_b_u_38_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReSettleChallenge_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xDC38110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReSettleChallenge>b__38_0"; using Fn = Fn_m_ReSettleChallenge_b_u_38_0; };
    ::System::Void m_ReSettleChallenge_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_B_38_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_RESETTLECHALLENGE_B_38_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeModule) == 0x78, "ChallengeModule size mismatch");
static_assert(offsetof(ChallengeModule, m_AllChallengeDatas) == 0x10, "ChallengeModule.m_AllChallengeDatas offset mismatch");
static_assert(offsetof(ChallengeModule, m_ChallengeGroupDataDict) == 0x18, "ChallengeModule.m_ChallengeGroupDataDict offset mismatch");
static_assert(offsetof(ChallengeModule, m_RefreshAllChallengePromise) == 0x20, "ChallengeModule.m_RefreshAllChallengePromise offset mismatch");
static_assert(offsetof(ChallengeModule, m_LeaveChallengePromise) == 0x28, "ChallengeModule.m_LeaveChallengePromise offset mismatch");
static_assert(offsetof(ChallengeModule, m_ChallengeHistory_k_u_BackingField) == 0x30, "ChallengeModule.m_ChallengeHistory_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeModule, m_CurrentChallengeInstance) == 0x38, "ChallengeModule.m_CurrentChallengeInstance offset mismatch");
static_assert(offsetof(ChallengeModule, m_RequiredMainMissionIDs) == 0x40, "ChallengeModule.m_RequiredMainMissionIDs offset mismatch");
static_assert(offsetof(ChallengeModule, m_NoneScheduleChallengeGroupDatas) == 0x48, "ChallengeModule.m_NoneScheduleChallengeGroupDatas offset mismatch");
static_assert(offsetof(ChallengeModule, m_AutoSettleCacheData) == 0x50, "ChallengeModule.m_AutoSettleCacheData offset mismatch");
static_assert(offsetof(ChallengeModule, m_GetCurChallengePromiseList) == 0x58, "ChallengeModule.m_GetCurChallengePromiseList offset mismatch");
static_assert(offsetof(ChallengeModule, ContinueChallengeData) == 0x60, "ChallengeModule.ContinueChallengeData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
