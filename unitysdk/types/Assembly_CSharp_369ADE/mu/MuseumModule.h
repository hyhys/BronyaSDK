#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSEUMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xED022B0)
#define RPG_CLIENT_MUSEUMMODULE_GETRANDOMCOMMENTS_OFFSET UNITYSDK_OFFSET(0xECFC390)
#define RPG_CLIENT_MUSEUMMODULE_UNINITCOMMENTDATA_OFFSET UNITYSDK_OFFSET(0xECFD310)
#define RPG_CLIENT_MUSEUMMODULE_READCOMMENTCONST_OFFSET UNITYSDK_OFFSET(0xECFC8C0)
#define RPG_CLIENT_MUSEUMMODULE_PREPARECOMMENTS_OFFSET UNITYSDK_OFFSET(0xECFCB50)
#define RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOL_OFFSET UNITYSDK_OFFSET(0xECFD1E0)
#define RPG_CLIENT_MUSEUMMODULE_GETPOSITIVECOMMENTPROB_OFFSET UNITYSDK_OFFSET(0xECFD290)
#define RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOLINDEX_OFFSET UNITYSDK_OFFSET(0xECFD370)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHALLMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFD3C0)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFDA20)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFDF70)
#define RPG_CLIENT_MUSEUMMODULE_HAVEHIDEPHASEMISSION_OFFSET UNITYSDK_OFFSET(0xECFE8F0)
#define RPG_CLIENT_MUSEUMMODULE_ISCHAPTERMISSIONREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xECFEF70)
#define RPG_CLIENT_MUSEUMMODULE_UNINITMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFF250)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLMISSIONID_OFFSET UNITYSDK_OFFSET(0xECFD560)
#define RPG_CLIENT_MUSEUMMODULE_RECEIVEALLMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFF340)
#define RPG_CLIENT_MUSEUMMODULE_READUNLOCKMISSIONID_OFFSET UNITYSDK_OFFSET(0xECFDBC0)
#define RPG_CLIENT_MUSEUMMODULE_RECEIVEUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFF8C0)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLFORCEMISSIONID_OFFSET UNITYSDK_OFFSET(0xECFE200)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLPHASEUNLOCKMISSIONID_OFFSET UNITYSDK_OFFSET(0xECFFA10)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHPHASEUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFE580)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHFORCEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFE740)
#define RPG_CLIENT_MUSEUMMODULE_ONFORCEMISSIONTAKEN_OFFSET UNITYSDK_OFFSET(0xECFFC30)
#define RPG_CLIENT_MUSEUMMODULE_CANTAKEITEMMISSION_OFFSET UNITYSDK_OFFSET(0xECFFD80)
#define RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_OFFSET UNITYSDK_OFFSET(0xECFEFD0)
#define RPG_CLIENT_MUSEUMMODULE_ISPHASEMISSIONSTART_OFFSET UNITYSDK_OFFSET(0xECFEB60)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFFEB0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLITEMMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFFEF0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECFFF40)
#define RPG_CLIENT_MUSEUMMODULE_GET_TAKENITEMMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xECFFF90)
#define RPG_CLIENT_MUSEUMMODULE_SET_TAKENITEMMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xECFFFA0)
#define RPG_CLIENT_MUSEUMMODULE_GET_TAKENSTAFFMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xECFFFB0)
#define RPG_CLIENT_MUSEUMMODULE_SET_TAKENSTAFFMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xECFFFC0)
#define RPG_CLIENT_MUSEUMMODULE_GET_TAKENMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xECFFFD0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ATLASUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED00020)
#define RPG_CLIENT_MUSEUMMODULE_GET_MARKETUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED00070)
#define RPG_CLIENT_MUSEUMMODULE_GET_UPGRADEUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED000C0)
#define RPG_CLIENT_MUSEUMMODULE_GET_TARGETUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED00100)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISATLASUNLOCK_OFFSET UNITYSDK_OFFSET(0xED00150)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISMARKETUNLOCK_OFFSET UNITYSDK_OFFSET(0xED00220)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISUPGRADEUNLOCK_OFFSET UNITYSDK_OFFSET(0xED002F0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISTARGETUNLOCK_OFFSET UNITYSDK_OFFSET(0xED003B0)
#define RPG_CLIENT_MUSEUMMODULE_GET_CURFORCEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED00480)
#define RPG_CLIENT_MUSEUMMODULE_GET_CURPHASEUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED004C0)
#define RPG_CLIENT_MUSEUMMODULE_GET_CURCONFIGLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED00770)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONLIMIT_OFFSET UNITYSDK_OFFSET(0xECFF130)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONCHAPTERID_OFFSET UNITYSDK_OFFSET(0xED00950)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISFORCEMISSIONTAKEN_OFFSET UNITYSDK_OFFSET(0xED00890)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISPHASEUNLOCKMISSIONTAKEN_OFFSET UNITYSDK_OFFSET(0xED00900)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISCONFIGLOCKED_OFFSET UNITYSDK_OFFSET(0xED00C00)
#define RPG_CLIENT_MUSEUMMODULE_RANDOMGETTALKID_OFFSET UNITYSDK_OFFSET(0xED00CE0)
#define RPG_CLIENT_MUSEUMMODULE_GETMUSTTRIGGERTALKID_OFFSET UNITYSDK_OFFSET(0xED01330)
#define RPG_CLIENT_MUSEUMMODULE_RANDOMGETTEXTIDBYTALKID_OFFSET UNITYSDK_OFFSET(0xED014B0)
#define RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTALKMISSION_OFFSET UNITYSDK_OFFSET(0xED01690)
#define RPG_CLIENT_MUSEUMMODULE_INITTALKDATA_OFFSET UNITYSDK_OFFSET(0xED01960)
#define RPG_CLIENT_MUSEUMMODULE_UNINITTALKDATA_OFFSET UNITYSDK_OFFSET(0xED01C80)
#define RPG_CLIENT_MUSEUMMODULE_LOADTALKDATA_OFFSET UNITYSDK_OFFSET(0xED00E70)
#define RPG_CLIENT_MUSEUMMODULE_CREATETALKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xED01AF0)
#define RPG_CLIENT_MUSEUMMODULE_ADDTALKID_OFFSET UNITYSDK_OFFSET(0xED01F20)
#define RPG_CLIENT_MUSEUMMODULE_ADDMUSTTRIGGERTALKID_OFFSET UNITYSDK_OFFSET(0xED01CF0)
#define RPG_CLIENT_MUSEUMMODULE_TRYADDTALKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xED02120)
#define RPG_CLIENT_MUSEUMMODULE_TRYUPDATEUNSEENMISSIONBYTALKID_OFFSET UNITYSDK_OFFSET(0xED01280)
#define RPG_CLIENT_MUSEUMMODULE_SETVALIDTALKIDSCACHE_OFFSET UNITYSDK_OFFSET(0xED00FF0)
#define RPG_CLIENT_MUSEUMMODULE_GETHIGHESTPRIORITY_OFFSET UNITYSDK_OFFSET(0xED021D0)
#define RPG_CLIENT_MUSEUMMODULE_GETSTAFFDATA_OFFSET UNITYSDK_OFFSET(0xED02460)
#define RPG_CLIENT_MUSEUMMODULE_GETMUSEUMINFO_OFFSET UNITYSDK_OFFSET(0xED026D0)
#define RPG_CLIENT_MUSEUMMODULE_REMOVESTAFF_OFFSET UNITYSDK_OFFSET(0xED02800)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET UNITYSDK_OFFSET(0xED02950)
#define RPG_CLIENT_MUSEUMMODULE_GETDISPLAYNPCSTAFFDATAS_OFFSET UNITYSDK_OFFSET(0xED02F40)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYRANDOMEVENT_OFFSET UNITYSDK_OFFSET(0xED03260)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWTURN_OFFSET UNITYSDK_OFFSET(0xED03690)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYTARGETREWARD_OFFSET UNITYSDK_OFFSET(0xED03980)
#define RPG_CLIENT_MUSEUMMODULE_TRYTRIGGERTUTORIALMISSIONPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xED03FD0)
#define RPG_CLIENT_MUSEUMMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xED045E0)
#define RPG_CLIENT_MUSEUMMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xED04C80)
#define RPG_CLIENT_MUSEUMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xED04F60)
#define RPG_CLIENT_MUSEUMMODULE_CMDGETMUSEUMINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xED05A30)
#define RPG_CLIENT_MUSEUMMODULE_CMDBUYNPCSTUFFSCRSP_OFFSET UNITYSDK_OFFSET(0xED06890)
#define RPG_CLIENT_MUSEUMMODULE_CMDSETSTUFFTOAREASCRSP_OFFSET UNITYSDK_OFFSET(0xED06910)
#define RPG_CLIENT_MUSEUMMODULE_CMDREMOVESTUFFFROMAREASCRSP_OFFSET UNITYSDK_OFFSET(0xED06990)
#define RPG_CLIENT_MUSEUMMODULE_CMDFINISHCURTURNSCRSP_OFFSET UNITYSDK_OFFSET(0xED06A30)
#define RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASCRSP_OFFSET UNITYSDK_OFFSET(0xED06F00)
#define RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASTATSCRSP_OFFSET UNITYSDK_OFFSET(0xED06FE0)
#define RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xED071B0)
#define RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTSELECTSCRSP_OFFSET UNITYSDK_OFFSET(0xED07460)
#define RPG_CLIENT_MUSEUMMODULE_CMDTAKECOLLECTREWARDRSP_OFFSET UNITYSDK_OFFSET(0xED075E0)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMINFOCHANGEDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xED07930)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMFUNDSCHANGEDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xED07E40)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCGETSTUFFSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xED07F10)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCGETEXHIBITSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xED08240)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMRANDOMEVENTSTARTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xED084B0)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETSTARTNOTIFY_OFFSET UNITYSDK_OFFSET(0xED088D0)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETMISSIONFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0xED08AB0)
#define RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0xED08C40)
#define RPG_CLIENT_MUSEUMMODULE_HASTARGETREWARDCACHE_OFFSET UNITYSDK_OFFSET(0xED03D70)
#define RPG_CLIENT_MUSEUMMODULE_CACHETARGETREWARD_OFFSET UNITYSDK_OFFSET(0xED08CB0)
#define RPG_CLIENT_MUSEUMMODULE_CLEARTARGETREWARDCACHE_OFFSET UNITYSDK_OFFSET(0xED03E10)
#define RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONTAKEN_OFFSET UNITYSDK_OFFSET(0xED08EA0)
#define RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xED08F60)
#define RPG_CLIENT_MUSEUMMODULE_ONMUSEUMPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xED093A0)
#define RPG_CLIENT_MUSEUMMODULE_ONSHOWLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xED096F0)
#define RPG_CLIENT_MUSEUMMODULE_BEGINMUSEUMPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xED06CD0)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYPHASEUPGRADE_OFFSET UNITYSDK_OFFSET(0xED094E0)
#define RPG_CLIENT_MUSEUMMODULE_RESETSTATUS_OFFSET UNITYSDK_OFFSET(0xED05EE0)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHTAKENREWARDMUSEUMDATA_OFFSET UNITYSDK_OFFSET(0xED062F0)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET_2 UNITYSDK_OFFSET(0xED02B00)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET UNITYSDK_OFFSET(0xED06280)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET_2 UNITYSDK_OFFSET(0xED07DD0)
#define RPG_CLIENT_MUSEUMMODULE_ONREFRESHEVENTSTAFFAVAILABLE_OFFSET UNITYSDK_OFFSET(0xED09760)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHSINGLESTAFFAVAILABLE_OFFSET UNITYSDK_OFFSET(0xED09950)
#define RPG_CLIENT_MUSEUMMODULE_INITREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xED04900)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHEDQUEST_OFFSET UNITYSDK_OFFSET(0xED099C0)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFSDATA_OFFSET UNITYSDK_OFFSET(0xED029C0)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFCOLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xED09E90)
#define RPG_CLIENT_MUSEUMMODULE_CREATEALLEXHIBITCOLLECTIONITEMDATA_OFFSET UNITYSDK_OFFSET(0xED0A2D0)
#define RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET UNITYSDK_OFFSET(0xED07B60)
#define RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET_2 UNITYSDK_OFFSET(0xED05C70)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYMUSEUMEXHIBITGET_OFFSET UNITYSDK_OFFSET(0xED0A6A0)
#define RPG_CLIENT_MUSEUMMODULE_TRYCACHEPHASEUPGRADE_OFFSET UNITYSDK_OFFSET(0xED0A700)
#define RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNCHANGE_OFFSET UNITYSDK_OFFSET(0xED0AB40)
#define RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNRESULT_OFFSET UNITYSDK_OFFSET(0xED0AA80)
#define RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTUTORIALMISSION_OFFSET UNITYSDK_OFFSET(0xED043F0)
#define RPG_CLIENT_MUSEUMMODULE_GETTUTORIALMISSIONPERFORMANCEROW_OFFSET UNITYSDK_OFFSET(0xED04320)
#define RPG_CLIENT_MUSEUMMODULE_ISHAVEMISSIONEVENT_OFFSET UNITYSDK_OFFSET(0xED09570)
#define RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWPHASEBEGIN_OFFSET UNITYSDK_OFFSET(0xED09040)
#define RPG_CLIENT_MUSEUMMODULE_TRIGGERPERFORMANCEANDEXITMUSEUM_OFFSET UNITYSDK_OFFSET(0xED04090)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xED06830)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMDATA_OFFSET UNITYSDK_OFFSET(0xED034C0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFS_OFFSET UNITYSDK_OFFSET(0xED02630)
#define RPG_CLIENT_MUSEUMMODULE_GETALLMUSEUMAVATARITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xED0ABA0)
#define RPG_CLIENT_MUSEUMMODULE_GETALLEXHIBITITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xED0AD20)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLMUSEUMAVATARITEMDATA_OFFSET UNITYSDK_OFFSET(0xED081E0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ALLEXHIBITITEMDATA_OFFSET UNITYSDK_OFFSET(0xED08450)
#define RPG_CLIENT_MUSEUMMODULE_GET_REWARDQUESTSERIESLIST_OFFSET UNITYSDK_OFFSET(0xED0AEA0)
#define RPG_CLIENT_MUSEUMMODULE_SET_REWARDQUESTSERIESLIST_OFFSET UNITYSDK_OFFSET(0xED0AEB0)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMCURRENCYCONFIGID_OFFSET UNITYSDK_OFFSET(0xED0AEC0)
#define RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMCURRENCYCONFIGID_OFFSET UNITYSDK_OFFSET(0xED0AED0)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMTURNRESULTCACHE_OFFSET UNITYSDK_OFFSET(0xED0AEE0)
#define RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMTURNRESULTCACHE_OFFSET UNITYSDK_OFFSET(0xED0AEF0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISWAITFINISHTURNRSP_OFFSET UNITYSDK_OFFSET(0xED0AF00)
#define RPG_CLIENT_MUSEUMMODULE_SET_ISWAITFINISHTURNRSP_OFFSET UNITYSDK_OFFSET(0xED0AF10)
#define RPG_CLIENT_MUSEUMMODULE_GET_MAXSTAFFSTATS_OFFSET UNITYSDK_OFFSET(0xED0AF20)
#define RPG_CLIENT_MUSEUMMODULE_SET_MAXSTAFFSTATS_OFFSET UNITYSDK_OFFSET(0xED0AF30)
#define RPG_CLIENT_MUSEUMMODULE_GET_LOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xED0AF40)
#define RPG_CLIENT_MUSEUMMODULE_SET_LOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xED0AF50)
#define RPG_CLIENT_MUSEUMMODULE_GET_FINISHEDQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AF60)
#define RPG_CLIENT_MUSEUMMODULE_SET_FINISHEDQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AF70)
#define RPG_CLIENT_MUSEUMMODULE_GET_REDDOTQUESTSERIES_OFFSET UNITYSDK_OFFSET(0xED0AF80)
#define RPG_CLIENT_MUSEUMMODULE_SET_REDDOTQUESTSERIES_OFFSET UNITYSDK_OFFSET(0xED0AF90)
#define RPG_CLIENT_MUSEUMMODULE_GET_REDDOTPHASEQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AFA0)
#define RPG_CLIENT_MUSEUMMODULE_SET_REDDOTPHASEQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AFB0)
#define RPG_CLIENT_MUSEUMMODULE_GET_PHASEQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AFC0)
#define RPG_CLIENT_MUSEUMMODULE_SET_PHASEQUESTLIST_OFFSET UNITYSDK_OFFSET(0xED0AFD0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISALLAREAGOTFULLRENEWPOINT_OFFSET UNITYSDK_OFFSET(0xED0AFE0)
#define RPG_CLIENT_MUSEUMMODULE_SET_ISALLAREAGOTFULLRENEWPOINT_OFFSET UNITYSDK_OFFSET(0xED0AFF0)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xED0B000)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISALLFINISH_OFFSET UNITYSDK_OFFSET(0xED03800)
#define RPG_CLIENT_MUSEUMMODULE_GET_ISALREADYFINISH_OFFSET UNITYSDK_OFFSET(0xED0B050)
#define RPG_CLIENT_MUSEUMMODULE_SET_ISALREADYFINISH_OFFSET UNITYSDK_OFFSET(0xED0B060)
#define RPG_CLIENT_MUSEUMMODULE_GET_EXHIBITITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xED0B070)
#define RPG_CLIENT_MUSEUMMODULE_GET_STAFFCOUNT_OFFSET UNITYSDK_OFFSET(0xED0B100)
#define RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xED0B180)
#define RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xED0B350)
#define RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKEXHIBITITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xED0B520)
#define RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_B_14_0_OFFSET UNITYSDK_OFFSET(0xED0B6E0)
#define RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_B_28_0_OFFSET UNITYSDK_OFFSET(0xED0B700)

namespace RPG::Client {
namespace offsets {
struct MuseumModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69461u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpgradeUnlockMissionData = 0x10u;
    static constexpr ::std::size_t kField_m_RefreshUnlockMissionDataPromise = 0x18u;
    static constexpr ::std::size_t kField_m_AllPhaseUnlockMissionID = 0x20u;
    static constexpr ::std::size_t kField_m_MuseumData = 0x28u;
    static constexpr ::std::size_t kField_m_RedDotQuestSeries_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LogicRandom_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AllItemMissionID = 0x40u;
    static constexpr ::std::size_t kField_m_AllMissionData = 0x48u;
    static constexpr ::std::size_t kField_m_AllExhibitItemData = 0x50u;
    static constexpr ::std::size_t kField_m_AllStaffs = 0x58u;
    static constexpr ::std::size_t kField_m_AllPhaseUnlockMissionData = 0x60u;
    static constexpr ::std::size_t kField_m_Comments = 0x68u;
    static constexpr ::std::size_t kField_m_CurForceMissionData = 0x70u;
    static constexpr ::std::size_t kField_m_TriggerTypeToTalkIDs = 0x78u;
    static constexpr ::std::size_t kField_m_PhaseQuestList_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AllForceMissionID = 0x88u;
    static constexpr ::std::size_t kField_m_AllStaffMissionData = 0x90u;
    static constexpr ::std::size_t kField_m_RedDotPhaseQuestList_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_TriggerTypeToMustTriggerTalkDict = 0xA0u;
    static constexpr ::std::size_t kField_m_AllItemMissionData = 0xA8u;
    static constexpr ::std::size_t kField_m_RemoveStaffPromise = 0xB0u;
    static constexpr ::std::size_t kField_m_MuseumTurnResultCache_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_RewardQuestSeriesList_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_GetMuseumInfoPromise = 0xC8u;
    static constexpr ::std::size_t kField_m_AtlasUnlockMissionData = 0xD0u;
    static constexpr ::std::size_t kField_m_MuseumGetItemNotifyCache = 0xD8u;
    static constexpr ::std::size_t kField_m_AllStaffMissionID = 0xE0u;
    static constexpr ::std::size_t kField_m_AllMissionID = 0xE8u;
    static constexpr ::std::size_t kField_m_MarketUnlockMissionData = 0xF0u;
    static constexpr ::std::size_t kField_m_RefreshConfigLockMissionDataPromise = 0xF8u;
    static constexpr ::std::size_t kField_m_TargetUnlockMissionData = 0x100u;
    static constexpr ::std::size_t kField_m_PositiveCommentProb = 0x108u;
    static constexpr ::std::size_t kField_m_FinishedQuestList_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_AllUnlockMissionID = 0x118u;
    static constexpr ::std::size_t kField_m_TalkMissionList = 0x120u;
    static constexpr ::std::size_t kField_m_RefreshMissionDataPromise = 0x128u;
    static constexpr ::std::size_t kField_m_ValidTalkIDsCache = 0x130u;
    static constexpr ::std::size_t kField_m_AllMuseumAvatarItemData = 0x138u;
    static constexpr ::std::size_t kField_m_MuseumMissionLimit = 0x140u;
    static constexpr ::std::size_t kField_m_TakenStaffMissionCount_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_m_IsTurnResultNeedNotify = 0x148u;
    static constexpr ::std::size_t kField_m_IsAllAreaGotFullRenewPoint_k_u_BackingField = 0x149u;
    static constexpr ::std::size_t kField_m_MarketUnlockMissionID = 0x14Cu;
    static constexpr ::std::size_t kField_m_CommentNumPerArea = 0x150u;
    static constexpr ::std::size_t kField_m_UpgradeUnlockMissionID = 0x154u;
    static constexpr ::std::size_t kField_m_MuseumCurrencyConfigID_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_TargetUnlockMissionID = 0x15Cu;
    static constexpr ::std::size_t kField_m_MaxStaffStats_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_AtlasUnlockMissionID = 0x164u;
    static constexpr ::std::size_t kField_m_IsDataLoaded = 0x168u;
    static constexpr ::std::size_t kField_m_IsAlreadyFinish_k_u_BackingField = 0x169u;
    static constexpr ::std::size_t kField_m_IsTakenItemMission = 0x16Au;
    static constexpr ::std::size_t kField_m_IsWaitFinishTurnRsp_k_u_BackingField = 0x16Bu;
    static constexpr ::std::size_t kField_m_ListeningMainMissionID = 0x16Cu;
    static constexpr ::std::size_t kField_m_TakenItemMissionCount_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_PhaseUpgradeNotify = 0x174u;
    static constexpr ::std::size_t kField_m_MuseumMissionChapterID = 0x17Cu;
    static constexpr ::std::size_t kField_m_IsInPerfomance = 0x180u;
    static constexpr ::std::size_t kField_m_MuseumShowNewTurnHint = 0x181u;
    static constexpr ::std::size_t kField_m_IsAlreadyFinish = 0x182u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED022B0u;
    static constexpr ::std::uintptr_t kRva_GetRandomComments = 0xECFC390u;
    static constexpr ::std::uintptr_t kRva_m_UnInitCommentData = 0xECFD310u;
    static constexpr ::std::uintptr_t kRva_m_ReadCommentConst = 0xECFC8C0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareComments = 0xECFCB50u;
    static constexpr ::std::uintptr_t kRva_m_GetCommentPool = 0xECFD1E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPositiveCommentProb = 0xECFD290u;
    static constexpr ::std::uintptr_t kRva_m_GetCommentPoolIndex = 0xECFD370u;
    static constexpr ::std::uintptr_t kRva_RefreshAllMissionData = 0xECFD3C0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllUnlockMissionData = 0xECFDA20u;
    static constexpr ::std::uintptr_t kRva_RefreshConfigLockMissionData = 0xECFDF70u;
    static constexpr ::std::uintptr_t kRva_HaveHidePhaseMission = 0xECFE8F0u;
    static constexpr ::std::uintptr_t kRva_IsChapterMissionReachLimit = 0xECFEF70u;
    static constexpr ::std::uintptr_t kRva_m_UnInitMissionData = 0xECFF250u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllMissionID = 0xECFD560u;
    static constexpr ::std::uintptr_t kRva_m_ReceiveAllMissionData = 0xECFF340u;
    static constexpr ::std::uintptr_t kRva_m_ReadUnlockMissionID = 0xECFDBC0u;
    static constexpr ::std::uintptr_t kRva_m_ReceiveUnlockMissionData = 0xECFF8C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllForceMissionID = 0xECFE200u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllPhaseUnlockMissionID = 0xECFFA10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPhaseUnlockMissionData = 0xECFE580u;
    static constexpr ::std::uintptr_t kRva_m_RefreshForceMissionData = 0xECFE740u;
    static constexpr ::std::uintptr_t kRva_m_OnForceMissionTaken = 0xECFFC30u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeItemMission = 0xECFFD80u;
    static constexpr ::std::uintptr_t kRva_GetStartRelatedMissionCountByChapterID = 0xECFEFD0u;
    static constexpr ::std::uintptr_t kRva_IsPhaseMissionStart = 0xECFEB60u;
    static constexpr ::std::uintptr_t kRva_get_AllMissionData = 0xECFFEB0u;
    static constexpr ::std::uintptr_t kRva_get_AllItemMissionData = 0xECFFEF0u;
    static constexpr ::std::uintptr_t kRva_get_AllStaffMissionData = 0xECFFF40u;
    static constexpr ::std::uintptr_t kRva_get_TakenItemMissionCount = 0xECFFF90u;
    static constexpr ::std::uintptr_t kRva_set_TakenItemMissionCount = 0xECFFFA0u;
    static constexpr ::std::uintptr_t kRva_get_TakenStaffMissionCount = 0xECFFFB0u;
    static constexpr ::std::uintptr_t kRva_set_TakenStaffMissionCount = 0xECFFFC0u;
    static constexpr ::std::uintptr_t kRva_get_TakenMissionCount = 0xECFFFD0u;
    static constexpr ::std::uintptr_t kRva_get_AtlasUnlockMissionData = 0xED00020u;
    static constexpr ::std::uintptr_t kRva_get_MarketUnlockMissionData = 0xED00070u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeUnlockMissionData = 0xED000C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetUnlockMissionData = 0xED00100u;
    static constexpr ::std::uintptr_t kRva_get_IsAtlasUnlock = 0xED00150u;
    static constexpr ::std::uintptr_t kRva_get_IsMarketUnlock = 0xED00220u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeUnlock = 0xED002F0u;
    static constexpr ::std::uintptr_t kRva_get_IsTargetUnlock = 0xED003B0u;
    static constexpr ::std::uintptr_t kRva_get_CurForceMissionData = 0xED00480u;
    static constexpr ::std::uintptr_t kRva_get_CurPhaseUnlockMissionData = 0xED004C0u;
    static constexpr ::std::uintptr_t kRva_get_CurConfigLockMissionData = 0xED00770u;
    static constexpr ::std::uintptr_t kRva_get_MuseumMissionLimit = 0xECFF130u;
    static constexpr ::std::uintptr_t kRva_get_MuseumMissionChapterID = 0xED00950u;
    static constexpr ::std::uintptr_t kRva_get_IsForceMissionTaken = 0xED00890u;
    static constexpr ::std::uintptr_t kRva_get_IsPhaseUnlockMissionTaken = 0xED00900u;
    static constexpr ::std::uintptr_t kRva_get_IsConfigLocked = 0xED00C00u;
    static constexpr ::std::uintptr_t kRva_RandomGetTalkID = 0xED00CE0u;
    static constexpr ::std::uintptr_t kRva_GetMustTriggerTalkID = 0xED01330u;
    static constexpr ::std::uintptr_t kRva_RandomGetTextIDByTalkID = 0xED014B0u;
    static constexpr ::std::uintptr_t kRva_UpdateUnseenTalkMission = 0xED01690u;
    static constexpr ::std::uintptr_t kRva_m_InitTalkData = 0xED01960u;
    static constexpr ::std::uintptr_t kRva_m_UnInitTalkData = 0xED01C80u;
    static constexpr ::std::uintptr_t kRva_m_LoadTalkData = 0xED00E70u;
    static constexpr ::std::uintptr_t kRva_m_CreateTalkMissionData = 0xED01AF0u;
    static constexpr ::std::uintptr_t kRva_m_AddTalkID = 0xED01F20u;
    static constexpr ::std::uintptr_t kRva_m_AddMustTriggerTalkID = 0xED01CF0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddTalkMissionList = 0xED02120u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateUnseenMissionByTalkID = 0xED01280u;
    static constexpr ::std::uintptr_t kRva_m_SetValidTalkIDsCache = 0xED00FF0u;
    static constexpr ::std::uintptr_t kRva_m_GetHighestPriority = 0xED021D0u;
    static constexpr ::std::uintptr_t kRva_GetStaffData = 0xED02460u;
    static constexpr ::std::uintptr_t kRva_GetMuseumInfo = 0xED026D0u;
    static constexpr ::std::uintptr_t kRva_RemoveStaff = 0xED02800u;
    static constexpr ::std::uintptr_t kRva_RefreshStaffAvailable = 0xED02950u;
    static constexpr ::std::uintptr_t kRva_GetDisplayNpcStaffDatas = 0xED02F40u;
    static constexpr ::std::uintptr_t kRva_TryNotifyRandomEvent = 0xED03260u;
    static constexpr ::std::uintptr_t kRva_TryNotifyNewTurn = 0xED03690u;
    static constexpr ::std::uintptr_t kRva_TryNotifyTargetReward = 0xED03980u;
    static constexpr ::std::uintptr_t kRva_TryTriggerTutorialMissionPerformance = 0xED03FD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xED045E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xED04C80u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xED04F60u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_CmdGetMuseumInfoScRsp = 0xED05A30u;
    static constexpr ::std::uintptr_t kRva_m_CmdBuyNpcStuffScRsp = 0xED06890u;
    static constexpr ::std::uintptr_t kRva_m_CmdSetStuffToAreaScRsp = 0xED06910u;
    static constexpr ::std::uintptr_t kRva_m_CmdRemoveStuffFromAreaScRsp = 0xED06990u;
    static constexpr ::std::uintptr_t kRva_m_CmdFinishCurTurnScRsp = 0xED06A30u;
    static constexpr ::std::uintptr_t kRva_m_CmdUpgradeAreaScRsp = 0xED06F00u;
    static constexpr ::std::uintptr_t kRva_m_CmdUpgradeAreaStatScRsp = 0xED06FE0u;
    static constexpr ::std::uintptr_t kRva_m_CmdMuseumRandomEventQueryScRsp = 0xED071B0u;
    static constexpr ::std::uintptr_t kRva_m_CmdMuseumRandomEventSelectScRsp = 0xED07460u;
    static constexpr ::std::uintptr_t kRva_m_CmdTakeCollectRewardRsp = 0xED075E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumInfoChangedScNotify = 0xED07930u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumFundsChangedScNotify = 0xED07E40u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncGetStuffScNotify = 0xED07F10u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncGetExhibitScNotify = 0xED08240u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumRandomEventStartScNotify = 0xED084B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumTargetStartNotify = 0xED088D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumTargetMissionFinishNotify = 0xED08AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMuseumTargetRewardNotify = 0xED08C40u;
    static constexpr ::std::uintptr_t kRva_m_HasTargetRewardCache = 0xED03D70u;
    static constexpr ::std::uintptr_t kRva_m_CacheTargetReward = 0xED08CB0u;
    static constexpr ::std::uintptr_t kRva_m_ClearTargetRewardCache = 0xED03E10u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionTaken = 0xED08EA0u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionFinish = 0xED08F60u;
    static constexpr ::std::uintptr_t kRva_m_OnMuseumPerformanceEnd = 0xED093A0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowLoadingPage = 0xED096F0u;
    static constexpr ::std::uintptr_t kRva_m_BeginMuseumPerformance = 0xED06CD0u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyPhaseUpgrade = 0xED094E0u;
    static constexpr ::std::uintptr_t kRva_m_ResetStatus = 0xED05EE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTakenRewardMuseumData = 0xED062F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStaffAvailable = 0xED02B00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEventStaffAvailable = 0xED06280u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEventStaffAvailable_2 = 0xED07DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshEventStaffAvailable = 0xED09760u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSingleStaffAvailable = 0xED09950u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardQuest = 0xED04900u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFinishedQuest = 0xED099C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllStaffsData = 0xED029C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllStaffCollectionItemData = 0xED09E90u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllExhibitCollectionItemData = 0xED0A2D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeMuseumDataChange = 0xED07B60u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeMuseumDataChange_2 = 0xED05C70u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyMuseumExhibitGet = 0xED0A6A0u;
    static constexpr ::std::uintptr_t kRva_m_TryCachePhaseUpgrade = 0xED0A700u;
    static constexpr ::std::uintptr_t kRva_m_TryCacheTurnChange = 0xED0AB40u;
    static constexpr ::std::uintptr_t kRva_m_TryCacheTurnResult = 0xED0AA80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnseenTutorialMission = 0xED043F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTutorialMissionPerformanceRow = 0xED04320u;
    static constexpr ::std::uintptr_t kRva_m_IsHaveMissionEvent = 0xED09570u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyNewPhaseBegin = 0xED09040u;
    static constexpr ::std::uintptr_t kRva_m_TriggerPerformanceAndExitMuseum = 0xED04090u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFinishStatus = 0xED06830u;
    static constexpr ::std::uintptr_t kRva_get_MuseumData = 0xED034C0u;
    static constexpr ::std::uintptr_t kRva_get_AllStaffs = 0xED02630u;
    static constexpr ::std::uintptr_t kRva_GetAllMuseumAvatarItemDataList = 0xED0ABA0u;
    static constexpr ::std::uintptr_t kRva_GetAllExhibitItemDataList = 0xED0AD20u;
    static constexpr ::std::uintptr_t kRva_get_AllMuseumAvatarItemData = 0xED081E0u;
    static constexpr ::std::uintptr_t kRva_get_AllExhibitItemData = 0xED08450u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuestSeriesList = 0xED0AEA0u;
    static constexpr ::std::uintptr_t kRva_set_RewardQuestSeriesList = 0xED0AEB0u;
    static constexpr ::std::uintptr_t kRva_get_MuseumCurrencyConfigID = 0xED0AEC0u;
    static constexpr ::std::uintptr_t kRva_set_MuseumCurrencyConfigID = 0xED0AED0u;
    static constexpr ::std::uintptr_t kRva_get_MuseumTurnResultCache = 0xED0AEE0u;
    static constexpr ::std::uintptr_t kRva_set_MuseumTurnResultCache = 0xED0AEF0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitFinishTurnRsp = 0xED0AF00u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitFinishTurnRsp = 0xED0AF10u;
    static constexpr ::std::uintptr_t kRva_get_MaxStaffStats = 0xED0AF20u;
    static constexpr ::std::uintptr_t kRva_set_MaxStaffStats = 0xED0AF30u;
    static constexpr ::std::uintptr_t kRva_get_LogicRandom = 0xED0AF40u;
    static constexpr ::std::uintptr_t kRva_set_LogicRandom = 0xED0AF50u;
    static constexpr ::std::uintptr_t kRva_get_FinishedQuestList = 0xED0AF60u;
    static constexpr ::std::uintptr_t kRva_set_FinishedQuestList = 0xED0AF70u;
    static constexpr ::std::uintptr_t kRva_get_RedDotQuestSeries = 0xED0AF80u;
    static constexpr ::std::uintptr_t kRva_set_RedDotQuestSeries = 0xED0AF90u;
    static constexpr ::std::uintptr_t kRva_get_RedDotPhaseQuestList = 0xED0AFA0u;
    static constexpr ::std::uintptr_t kRva_set_RedDotPhaseQuestList = 0xED0AFB0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseQuestList = 0xED0AFC0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseQuestList = 0xED0AFD0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllAreaGotFullRenewPoint = 0xED0AFE0u;
    static constexpr ::std::uintptr_t kRva_set_IsAllAreaGotFullRenewPoint = 0xED0AFF0u;
    static constexpr ::std::uintptr_t kRva_get_IsInPerformance = 0xED0B000u;
    static constexpr ::std::uintptr_t kRva_get_IsAllFinish = 0xED03800u;
    static constexpr ::std::uintptr_t kRva_get_IsAlreadyFinish = 0xED0B050u;
    static constexpr ::std::uintptr_t kRva_set_IsAlreadyFinish = 0xED0B060u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitItemCount = 0xED0B070u;
    static constexpr ::std::uintptr_t kRva_get_StaffCount = 0xED0B100u;
    static constexpr ::std::uintptr_t kRva_get_MuseumAvatarCount = 0xED0B180u;
    static constexpr ::std::uintptr_t kRva_get_UnlockAvatarCount = 0xED0B350u;
    static constexpr ::std::uintptr_t kRva_get_UnlockExhibitItemCount = 0xED0B520u;
    static constexpr ::std::uintptr_t kRva_m_RefreshConfigLockMissionData_b_u_14_0 = 0xED0B6E0u;
    static constexpr ::std::uintptr_t kRva_m_GetStartRelatedMissionCountByChapterID_b_u_28_0 = 0xED0B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumModule_TypeDefinitionIndex = 69461u;
#pragma pack(push, 1)
class MuseumModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::MuseumModule__u_u_c;
    using u_u_c_u_DisplayClass171_0 = ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass171_0;
    using u_u_c_u_DisplayClass171_1 = ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass171_1;
    using u_u_c_u_DisplayClass191_0 = ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass191_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::MuseumModule__u_u_c_u_DisplayClass25_0;
    ::RPG::Client::MainMissionData* m_UpgradeUnlockMissionData; // 0x10
    ::RPG::Client::Promises::Promise* m_RefreshUnlockMissionDataPromise; // 0x18
    ::Il2CppList<::System::UInt32>* m_AllPhaseUnlockMissionID; // 0x20
    ::RPG::Client::MuseumData* m_MuseumData; // 0x28
    ::Il2CppList<::System::UInt32>* m_RedDotQuestSeries_k_u_BackingField; // 0x30
    ::DEEJKBIMHAA* m_LogicRandom_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_AllItemMissionID; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* m_AllMissionData; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* m_AllExhibitItemData; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* m_AllStaffs; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* m_AllPhaseUnlockMissionData; // 0x60
    ::Il2CppArray<::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>*>* m_Comments; // 0x68
    ::RPG::Client::MainMissionData* m_CurForceMissionData; // 0x70
    ::Il2CppDictionary<::RPG::GameCore::MuseumTalkTriggerType, ::Il2CppList<::System::UInt32>*>* m_TriggerTypeToTalkIDs; // 0x78
    ::Il2CppList<::System::UInt32>* m_PhaseQuestList_k_u_BackingField; // 0x80
    ::Il2CppList<::System::UInt32>* m_AllForceMissionID; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* m_AllStaffMissionData; // 0x90
    ::Il2CppList<::System::UInt32>* m_RedDotPhaseQuestList_k_u_BackingField; // 0x98
    ::Il2CppDictionary<::RPG::GameCore::MuseumTalkTriggerType, ::Il2CppDictionary<::RPG::GameCore::MuseumTalkType, ::System::UInt32>*>* m_TriggerTypeToMustTriggerTalkDict; // 0xA0
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* m_AllItemMissionData; // 0xA8
    ::RPG::Client::Promises::Promise* m_RemoveStaffPromise; // 0xB0
    ::RPG::Client::MuseumTurnResult* m_MuseumTurnResultCache_k_u_BackingField; // 0xB8
    ::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>* m_RewardQuestSeriesList_k_u_BackingField; // 0xC0
    ::RPG::Client::Promises::Promise* m_GetMuseumInfoPromise; // 0xC8
    ::RPG::Client::MainMissionData* m_AtlasUnlockMissionData; // 0xD0
    ::RPG::Client::MuseumGetItemNotifyParam* m_MuseumGetItemNotifyCache; // 0xD8
    ::Il2CppList<::System::UInt32>* m_AllStaffMissionID; // 0xE0
    ::Il2CppList<::System::UInt32>* m_AllMissionID; // 0xE8
    ::RPG::Client::MainMissionData* m_MarketUnlockMissionData; // 0xF0
    ::RPG::Client::Promises::Promise* m_RefreshConfigLockMissionDataPromise; // 0xF8
    ::RPG::Client::MainMissionData* m_TargetUnlockMissionData; // 0x100
    ::Il2CppArray<::System::Single>* m_PositiveCommentProb; // 0x108
    ::Il2CppList<::System::UInt32>* m_FinishedQuestList_k_u_BackingField; // 0x110
    ::Il2CppList<::System::UInt32>* m_AllUnlockMissionID; // 0x118
    ::Il2CppList<::System::UInt32>* m_TalkMissionList; // 0x120
    ::RPG::Client::Promises::Promise* m_RefreshMissionDataPromise; // 0x128
    ::Il2CppList<::System::UInt32>* m_ValidTalkIDsCache; // 0x130
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumAvatarItemData*>* m_AllMuseumAvatarItemData; // 0x138
    ::System::UInt32 m_MuseumMissionLimit; // 0x140
    ::System::UInt32 m_TakenStaffMissionCount_k_u_BackingField; // 0x144
    ::System::Boolean m_IsTurnResultNeedNotify; // 0x148
    ::System::Boolean m_IsAllAreaGotFullRenewPoint_k_u_BackingField; // 0x149
    ::std::uint8_t _pad_0x14A[0x2];
    ::System::UInt32 m_MarketUnlockMissionID; // 0x14C
    ::System::UInt32 m_CommentNumPerArea; // 0x150
    ::System::UInt32 m_UpgradeUnlockMissionID; // 0x154
    ::System::UInt32 m_MuseumCurrencyConfigID_k_u_BackingField; // 0x158
    ::System::UInt32 m_TargetUnlockMissionID; // 0x15C
    ::System::Int32 m_MaxStaffStats_k_u_BackingField; // 0x160
    ::System::UInt32 m_AtlasUnlockMissionID; // 0x164
    ::System::Boolean m_IsDataLoaded; // 0x168
    ::System::Boolean m_IsAlreadyFinish_k_u_BackingField; // 0x169
    ::System::Boolean m_IsTakenItemMission; // 0x16A
    ::System::Boolean m_IsWaitFinishTurnRsp_k_u_BackingField; // 0x16B
    ::System::UInt32 m_ListeningMainMissionID; // 0x16C
    ::System::UInt32 m_TakenItemMissionCount_k_u_BackingField; // 0x170
    ::std::uint8_t m_PhaseUpgradeNotify[0x8]; // 0x174 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_MuseumMissionChapterID; // 0x17C
    ::System::Boolean m_IsInPerfomance; // 0x180
    ::System::Boolean m_MuseumShowNewTurnHint; // 0x181
    ::System::Boolean m_IsAlreadyFinish; // 0x182
    ::std::uint8_t _tail_pad_0x183[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED022B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomComments = ::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*);
    struct Hook_GetRandomComments { static constexpr ::std::uintptr_t rva = 0xECFC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomComments"; using Fn = Fn_GetRandomComments; };
    ::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* GetRandomComments(::RPG::Client::MuseumAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETRANDOMCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETRANDOMCOMMENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnInitCommentData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitCommentData { static constexpr ::std::uintptr_t rva = 0xECFD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitCommentData"; using Fn = Fn_m_UnInitCommentData; };
    ::System::Void m_UnInitCommentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_UNINITCOMMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_UNINITCOMMENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReadCommentConst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReadCommentConst { static constexpr ::std::uintptr_t rva = 0xECFC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadCommentConst"; using Fn = Fn_m_ReadCommentConst; };
    ::System::Void m_ReadCommentConst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_READCOMMENTCONST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_READCOMMENTCONST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareComments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareComments { static constexpr ::std::uintptr_t rva = 0xECFCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareComments"; using Fn = Fn_m_PrepareComments; };
    ::System::Void m_PrepareComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_PREPARECOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_PREPARECOMMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCommentPool = ::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetCommentPool { static constexpr ::std::uintptr_t rva = 0xECFD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCommentPool"; using Fn = Fn_m_GetCommentPool; };
    ::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* m_GetCommentPool(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MuseumCommentsRow*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPositiveCommentProb = ::System::Single (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*);
    struct Hook_m_GetPositiveCommentProb { static constexpr ::std::uintptr_t rva = 0xECFD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPositiveCommentProb"; using Fn = Fn_m_GetPositiveCommentProb; };
    ::System::Single m_GetPositiveCommentProb(::RPG::Client::MuseumAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETPOSITIVECOMMENTPROB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MuseumAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETPOSITIVECOMMENTPROB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCommentPoolIndex = ::System::Int32 (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetCommentPoolIndex { static constexpr ::std::uintptr_t rva = 0xECFD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCommentPoolIndex"; using Fn = Fn_m_GetCommentPoolIndex; };
    static ::System::Int32 m_GetCommentPoolIndex(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETCOMMENTPOOLINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RefreshAllMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllMissionData { static constexpr ::std::uintptr_t rva = 0xECFD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllMissionData"; using Fn = Fn_RefreshAllMissionData; };
    ::RPG::Client::Promises::Promise* RefreshAllMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHALLMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHALLMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllUnlockMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xECFDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllUnlockMissionData"; using Fn = Fn_RefreshAllUnlockMissionData; };
    ::RPG::Client::Promises::Promise* RefreshAllUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshConfigLockMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshConfigLockMissionData { static constexpr ::std::uintptr_t rva = 0xECFDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshConfigLockMissionData"; using Fn = Fn_RefreshConfigLockMissionData; };
    ::RPG::Client::Promises::Promise* RefreshConfigLockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveHidePhaseMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveHidePhaseMission { static constexpr ::std::uintptr_t rva = 0xECFE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveHidePhaseMission"; using Fn = Fn_HaveHidePhaseMission; };
    ::System::Boolean HaveHidePhaseMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_HAVEHIDEPHASEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_HAVEHIDEPHASEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChapterMissionReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChapterMissionReachLimit { static constexpr ::std::uintptr_t rva = 0xECFEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChapterMissionReachLimit"; using Fn = Fn_IsChapterMissionReachLimit; };
    ::System::Boolean IsChapterMissionReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ISCHAPTERMISSIONREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ISCHAPTERMISSIONREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitMissionData { static constexpr ::std::uintptr_t rva = 0xECFF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitMissionData"; using Fn = Fn_m_UnInitMissionData; };
    ::System::Void m_UnInitMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_UNINITMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_UNINITMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAllMissionID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllMissionID { static constexpr ::std::uintptr_t rva = 0xECFD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllMissionID"; using Fn = Fn_m_CreateAllMissionID; };
    ::System::Void m_CreateAllMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLMISSIONID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReceiveAllMissionData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_ReceiveAllMissionData { static constexpr ::std::uintptr_t rva = 0xECFF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReceiveAllMissionData"; using Fn = Fn_m_ReceiveAllMissionData; };
    ::System::Void m_ReceiveAllMissionData(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_RECEIVEALLMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_RECEIVEALLMISSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReadUnlockMissionID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReadUnlockMissionID { static constexpr ::std::uintptr_t rva = 0xECFDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadUnlockMissionID"; using Fn = Fn_m_ReadUnlockMissionID; };
    ::System::Void m_ReadUnlockMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_READUNLOCKMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_READUNLOCKMISSIONID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReceiveUnlockMissionData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_ReceiveUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xECFF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReceiveUnlockMissionData"; using Fn = Fn_m_ReceiveUnlockMissionData; };
    ::System::Void m_ReceiveUnlockMissionData(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_RECEIVEUNLOCKMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_RECEIVEUNLOCKMISSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAllForceMissionID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllForceMissionID { static constexpr ::std::uintptr_t rva = 0xECFE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllForceMissionID"; using Fn = Fn_m_CreateAllForceMissionID; };
    ::System::Void m_CreateAllForceMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLFORCEMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLFORCEMISSIONID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAllPhaseUnlockMissionID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllPhaseUnlockMissionID { static constexpr ::std::uintptr_t rva = 0xECFFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllPhaseUnlockMissionID"; using Fn = Fn_m_CreateAllPhaseUnlockMissionID; };
    ::System::Void m_CreateAllPhaseUnlockMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLPHASEUNLOCKMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLPHASEUNLOCKMISSIONID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPhaseUnlockMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshPhaseUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xECFE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPhaseUnlockMissionData"; using Fn = Fn_m_RefreshPhaseUnlockMissionData; };
    ::RPG::Client::Promises::Promise* m_RefreshPhaseUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHPHASEUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHPHASEUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshForceMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshForceMissionData { static constexpr ::std::uintptr_t rva = 0xECFE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshForceMissionData"; using Fn = Fn_m_RefreshForceMissionData; };
    ::RPG::Client::Promises::Promise* m_RefreshForceMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHFORCEMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHFORCEMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnForceMissionTaken = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnForceMissionTaken { static constexpr ::std::uintptr_t rva = 0xECFFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnForceMissionTaken"; using Fn = Fn_m_OnForceMissionTaken; };
    ::System::Void m_OnForceMissionTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONFORCEMISSIONTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONFORCEMISSIONTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanTakeItemMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanTakeItemMission { static constexpr ::std::uintptr_t rva = 0xECFFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeItemMission"; using Fn = Fn_m_CanTakeItemMission; };
    ::System::Boolean m_CanTakeItemMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CANTAKEITEMMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CANTAKEITEMMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartRelatedMissionCountByChapterID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartRelatedMissionCountByChapterID { static constexpr ::std::uintptr_t rva = 0xECFEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartRelatedMissionCountByChapterID"; using Fn = Fn_GetStartRelatedMissionCountByChapterID; };
    ::System::Int32 GetStartRelatedMissionCountByChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPhaseMissionStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPhaseMissionStart { static constexpr ::std::uintptr_t rva = 0xECFEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhaseMissionStart"; using Fn = Fn_IsPhaseMissionStart; };
    ::System::Boolean IsPhaseMissionStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ISPHASEMISSIONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ISPHASEMISSIONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMissionData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMissionData { static constexpr ::std::uintptr_t rva = 0xECFFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMissionData"; using Fn = Fn_get_AllMissionData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* get_AllMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllItemMissionData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllItemMissionData { static constexpr ::std::uintptr_t rva = 0xECFFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllItemMissionData"; using Fn = Fn_get_AllItemMissionData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* get_AllItemMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLITEMMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLITEMMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStaffMissionData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStaffMissionData { static constexpr ::std::uintptr_t rva = 0xECFFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStaffMissionData"; using Fn = Fn_get_AllStaffMissionData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* get_AllStaffMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MainMissionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TakenItemMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenItemMissionCount { static constexpr ::std::uintptr_t rva = 0xECFFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenItemMissionCount"; using Fn = Fn_get_TakenItemMissionCount; };
    ::System::UInt32 get_TakenItemMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_TAKENITEMMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_TAKENITEMMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TakenItemMissionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TakenItemMissionCount { static constexpr ::std::uintptr_t rva = 0xECFFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TakenItemMissionCount"; using Fn = Fn_set_TakenItemMissionCount; };
    ::System::Void set_TakenItemMissionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_TAKENITEMMISSIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_TAKENITEMMISSIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakenStaffMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenStaffMissionCount { static constexpr ::std::uintptr_t rva = 0xECFFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenStaffMissionCount"; using Fn = Fn_get_TakenStaffMissionCount; };
    ::System::UInt32 get_TakenStaffMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_TAKENSTAFFMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_TAKENSTAFFMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TakenStaffMissionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TakenStaffMissionCount { static constexpr ::std::uintptr_t rva = 0xECFFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TakenStaffMissionCount"; using Fn = Fn_set_TakenStaffMissionCount; };
    ::System::Void set_TakenStaffMissionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_TAKENSTAFFMISSIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_TAKENSTAFFMISSIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakenMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenMissionCount { static constexpr ::std::uintptr_t rva = 0xECFFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenMissionCount"; using Fn = Fn_get_TakenMissionCount; };
    ::System::UInt32 get_TakenMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_TAKENMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_TAKENMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtlasUnlockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtlasUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xED00020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtlasUnlockMissionData"; using Fn = Fn_get_AtlasUnlockMissionData; };
    ::RPG::Client::MainMissionData* get_AtlasUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ATLASUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ATLASUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarketUnlockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarketUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xED00070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarketUnlockMissionData"; using Fn = Fn_get_MarketUnlockMissionData; };
    ::RPG::Client::MainMissionData* get_MarketUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MARKETUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MARKETUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeUnlockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xED000C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeUnlockMissionData"; using Fn = Fn_get_UpgradeUnlockMissionData; };
    ::RPG::Client::MainMissionData* get_UpgradeUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_UPGRADEUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_UPGRADEUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetUnlockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xED00100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetUnlockMissionData"; using Fn = Fn_get_TargetUnlockMissionData; };
    ::RPG::Client::MainMissionData* get_TargetUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_TARGETUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_TARGETUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAtlasUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAtlasUnlock { static constexpr ::std::uintptr_t rva = 0xED00150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAtlasUnlock"; using Fn = Fn_get_IsAtlasUnlock; };
    ::System::Boolean get_IsAtlasUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISATLASUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISATLASUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMarketUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarketUnlock { static constexpr ::std::uintptr_t rva = 0xED00220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarketUnlock"; using Fn = Fn_get_IsMarketUnlock; };
    ::System::Boolean get_IsMarketUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISMARKETUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISMARKETUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradeUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeUnlock { static constexpr ::std::uintptr_t rva = 0xED002F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeUnlock"; using Fn = Fn_get_IsUpgradeUnlock; };
    ::System::Boolean get_IsUpgradeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISUPGRADEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISUPGRADEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTargetUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetUnlock { static constexpr ::std::uintptr_t rva = 0xED003B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTargetUnlock"; using Fn = Fn_get_IsTargetUnlock; };
    ::System::Boolean get_IsTargetUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISTARGETUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISTARGETUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurForceMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurForceMissionData { static constexpr ::std::uintptr_t rva = 0xED00480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurForceMissionData"; using Fn = Fn_get_CurForceMissionData; };
    ::RPG::Client::MainMissionData* get_CurForceMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_CURFORCEMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_CURFORCEMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPhaseUnlockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhaseUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xED004C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhaseUnlockMissionData"; using Fn = Fn_get_CurPhaseUnlockMissionData; };
    ::RPG::Client::MainMissionData* get_CurPhaseUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_CURPHASEUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_CURPHASEUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurConfigLockMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurConfigLockMissionData { static constexpr ::std::uintptr_t rva = 0xED00770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurConfigLockMissionData"; using Fn = Fn_get_CurConfigLockMissionData; };
    ::RPG::Client::MainMissionData* get_CurConfigLockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_CURCONFIGLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_CURCONFIGLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumMissionLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumMissionLimit { static constexpr ::std::uintptr_t rva = 0xECFF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumMissionLimit"; using Fn = Fn_get_MuseumMissionLimit; };
    ::System::UInt32 get_MuseumMissionLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumMissionChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumMissionChapterID { static constexpr ::std::uintptr_t rva = 0xED00950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumMissionChapterID"; using Fn = Fn_get_MuseumMissionChapterID; };
    ::System::UInt32 get_MuseumMissionChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMMISSIONCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForceMissionTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceMissionTaken { static constexpr ::std::uintptr_t rva = 0xED00890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceMissionTaken"; using Fn = Fn_get_IsForceMissionTaken; };
    ::System::Boolean get_IsForceMissionTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISFORCEMISSIONTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISFORCEMISSIONTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPhaseUnlockMissionTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPhaseUnlockMissionTaken { static constexpr ::std::uintptr_t rva = 0xED00900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPhaseUnlockMissionTaken"; using Fn = Fn_get_IsPhaseUnlockMissionTaken; };
    ::System::Boolean get_IsPhaseUnlockMissionTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISPHASEUNLOCKMISSIONTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISPHASEUNLOCKMISSIONTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConfigLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConfigLocked { static constexpr ::std::uintptr_t rva = 0xED00C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConfigLocked"; using Fn = Fn_get_IsConfigLocked; };
    ::System::Boolean get_IsConfigLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISCONFIGLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISCONFIGLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomGetTalkID = ::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumTalkTriggerType, const ::MethodInfo*);
    struct Hook_RandomGetTalkID { static constexpr ::std::uintptr_t rva = 0xED00CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetTalkID"; using Fn = Fn_RandomGetTalkID; };
    ::System::UInt32 RandomGetTalkID(::RPG::GameCore::MuseumTalkTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_RANDOMGETTALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumTalkTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_RANDOMGETTALKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMustTriggerTalkID = ::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumTalkTriggerType, ::RPG::GameCore::MuseumTalkType, const ::MethodInfo*);
    struct Hook_GetMustTriggerTalkID { static constexpr ::std::uintptr_t rva = 0xED01330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMustTriggerTalkID"; using Fn = Fn_GetMustTriggerTalkID; };
    ::System::UInt32 GetMustTriggerTalkID(::RPG::GameCore::MuseumTalkTriggerType a1, ::RPG::GameCore::MuseumTalkType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETMUSTTRIGGERTALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::MuseumTalkTriggerType, ::RPG::GameCore::MuseumTalkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETMUSTTRIGGERTALKID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RandomGetTextIDByTalkID = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RandomGetTextIDByTalkID { static constexpr ::std::uintptr_t rva = 0xED014B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetTextIDByTalkID"; using Fn = Fn_RandomGetTextIDByTalkID; };
    ::RPG::Client::TextID RandomGetTextIDByTalkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_RANDOMGETTEXTIDBYTALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_RANDOMGETTEXTIDBYTALKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateUnseenTalkMission = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateUnseenTalkMission { static constexpr ::std::uintptr_t rva = 0xED01690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUnseenTalkMission"; using Fn = Fn_UpdateUnseenTalkMission; };
    ::System::Void UpdateUnseenTalkMission(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTALKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTALKMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitTalkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTalkData { static constexpr ::std::uintptr_t rva = 0xED01960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTalkData"; using Fn = Fn_m_InitTalkData; };
    ::System::Void m_InitTalkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_INITTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_INITTALKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitTalkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitTalkData { static constexpr ::std::uintptr_t rva = 0xED01C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitTalkData"; using Fn = Fn_m_UnInitTalkData; };
    ::System::Void m_UnInitTalkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_UNINITTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_UNINITTALKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadTalkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadTalkData { static constexpr ::std::uintptr_t rva = 0xED00E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadTalkData"; using Fn = Fn_m_LoadTalkData; };
    ::System::Void m_LoadTalkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_LOADTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_LOADTALKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTalkMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTalkMissionData { static constexpr ::std::uintptr_t rva = 0xED01AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTalkMissionData"; using Fn = Fn_m_CreateTalkMissionData; };
    ::System::Void m_CreateTalkMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATETALKMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATETALKMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTalkID = ::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*);
    struct Hook_m_AddTalkID { static constexpr ::std::uintptr_t rva = 0xED01F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTalkID"; using Fn = Fn_m_AddTalkID; };
    ::System::Void m_AddTalkID(::RPG::GameCore::MuseumDeskTalkConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ADDTALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ADDTALKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddMustTriggerTalkID = ::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*);
    struct Hook_m_AddMustTriggerTalkID { static constexpr ::std::uintptr_t rva = 0xED01CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMustTriggerTalkID"; using Fn = Fn_m_AddMustTriggerTalkID; };
    ::System::Void m_AddMustTriggerTalkID(::RPG::GameCore::MuseumDeskTalkConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ADDMUSTTRIGGERTALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ADDMUSTTRIGGERTALKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddTalkMissionList = ::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*);
    struct Hook_m_TryAddTalkMissionList { static constexpr ::std::uintptr_t rva = 0xED02120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddTalkMissionList"; using Fn = Fn_m_TryAddTalkMissionList; };
    ::System::Void m_TryAddTalkMissionList(::RPG::GameCore::MuseumDeskTalkConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYADDTALKMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MuseumDeskTalkConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYADDTALKMISSIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUpdateUnseenMissionByTalkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryUpdateUnseenMissionByTalkID { static constexpr ::std::uintptr_t rva = 0xED01280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateUnseenMissionByTalkID"; using Fn = Fn_m_TryUpdateUnseenMissionByTalkID; };
    ::System::Void m_TryUpdateUnseenMissionByTalkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYUPDATEUNSEENMISSIONBYTALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYUPDATEUNSEENMISSIONBYTALKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetValidTalkIDsCache = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SetValidTalkIDsCache { static constexpr ::std::uintptr_t rva = 0xED00FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetValidTalkIDsCache"; using Fn = Fn_m_SetValidTalkIDsCache; };
    ::System::Void m_SetValidTalkIDsCache(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SETVALIDTALKIDSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SETVALIDTALKIDSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHighestPriority = ::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetHighestPriority { static constexpr ::std::uintptr_t rva = 0xED021D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHighestPriority"; using Fn = Fn_m_GetHighestPriority; };
    ::System::UInt32 m_GetHighestPriority(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETHIGHESTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETHIGHESTPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStaffData = ::RPG::Client::MuseumStaffData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStaffData { static constexpr ::std::uintptr_t rva = 0xED02460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaffData"; using Fn = Fn_GetStaffData; };
    ::RPG::Client::MuseumStaffData* GetStaffData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETSTAFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumStaffData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETSTAFFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMuseumInfo = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMuseumInfo { static constexpr ::std::uintptr_t rva = 0xED026D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMuseumInfo"; using Fn = Fn_GetMuseumInfo; };
    ::RPG::Client::Promises::IPromise* GetMuseumInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETMUSEUMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETMUSEUMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveStaff = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveStaff { static constexpr ::std::uintptr_t rva = 0xED02800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveStaff"; using Fn = Fn_RemoveStaff; };
    ::RPG::Client::Promises::IPromise* RemoveStaff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REMOVESTAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REMOVESTAFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshStaffAvailable = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStaffAvailable { static constexpr ::std::uintptr_t rva = 0xED02950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStaffAvailable"; using Fn = Fn_RefreshStaffAvailable; };
    ::RPG::Client::Promises::IPromise* RefreshStaffAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayNpcStaffDatas = ::Il2CppList<::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayNpcStaffDatas { static constexpr ::std::uintptr_t rva = 0xED02F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayNpcStaffDatas"; using Fn = Fn_GetDisplayNpcStaffDatas; };
    ::Il2CppList<::RPG::Client::MuseumStaffData*>* GetDisplayNpcStaffDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETDISPLAYNPCSTAFFDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETDISPLAYNPCSTAFFDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryNotifyRandomEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryNotifyRandomEvent { static constexpr ::std::uintptr_t rva = 0xED03260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryNotifyRandomEvent"; using Fn = Fn_TryNotifyRandomEvent; };
    ::System::Void TryNotifyRandomEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYRANDOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYRANDOMEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryNotifyNewTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryNotifyNewTurn { static constexpr ::std::uintptr_t rva = 0xED03690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryNotifyNewTurn"; using Fn = Fn_TryNotifyNewTurn; };
    ::System::Boolean TryNotifyNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryNotifyTargetReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryNotifyTargetReward { static constexpr ::std::uintptr_t rva = 0xED03980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryNotifyTargetReward"; using Fn = Fn_TryNotifyTargetReward; };
    ::System::Void TryNotifyTargetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYTARGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYTARGETREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerTutorialMissionPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryTriggerTutorialMissionPerformance { static constexpr ::std::uintptr_t rva = 0xED03FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerTutorialMissionPerformance"; using Fn = Fn_TryTriggerTutorialMissionPerformance; };
    ::System::Boolean TryTriggerTutorialMissionPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYTRIGGERTUTORIALMISSIONPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYTRIGGERTUTORIALMISSIONPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED045E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xED04C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xED04F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_CmdGetMuseumInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdGetMuseumInfoScRsp { static constexpr ::std::uintptr_t rva = 0xED05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdGetMuseumInfoScRsp"; using Fn = Fn_m_CmdGetMuseumInfoScRsp; };
    ::System::Void m_CmdGetMuseumInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDGETMUSEUMINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDGETMUSEUMINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdBuyNpcStuffScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdBuyNpcStuffScRsp { static constexpr ::std::uintptr_t rva = 0xED06890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdBuyNpcStuffScRsp"; using Fn = Fn_m_CmdBuyNpcStuffScRsp; };
    ::System::Void m_CmdBuyNpcStuffScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDBUYNPCSTUFFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDBUYNPCSTUFFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSetStuffToAreaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSetStuffToAreaScRsp { static constexpr ::std::uintptr_t rva = 0xED06910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSetStuffToAreaScRsp"; using Fn = Fn_m_CmdSetStuffToAreaScRsp; };
    ::System::Void m_CmdSetStuffToAreaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDSETSTUFFTOAREASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDSETSTUFFTOAREASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdRemoveStuffFromAreaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdRemoveStuffFromAreaScRsp { static constexpr ::std::uintptr_t rva = 0xED06990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdRemoveStuffFromAreaScRsp"; using Fn = Fn_m_CmdRemoveStuffFromAreaScRsp; };
    ::System::Void m_CmdRemoveStuffFromAreaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDREMOVESTUFFFROMAREASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDREMOVESTUFFFROMAREASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdFinishCurTurnScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdFinishCurTurnScRsp { static constexpr ::std::uintptr_t rva = 0xED06A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdFinishCurTurnScRsp"; using Fn = Fn_m_CmdFinishCurTurnScRsp; };
    ::System::Void m_CmdFinishCurTurnScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDFINISHCURTURNSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDFINISHCURTURNSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdUpgradeAreaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdUpgradeAreaScRsp { static constexpr ::std::uintptr_t rva = 0xED06F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdUpgradeAreaScRsp"; using Fn = Fn_m_CmdUpgradeAreaScRsp; };
    ::System::Void m_CmdUpgradeAreaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdUpgradeAreaStatScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdUpgradeAreaStatScRsp { static constexpr ::std::uintptr_t rva = 0xED06FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdUpgradeAreaStatScRsp"; using Fn = Fn_m_CmdUpgradeAreaStatScRsp; };
    ::System::Void m_CmdUpgradeAreaStatScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASTATSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDUPGRADEAREASTATSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdMuseumRandomEventQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdMuseumRandomEventQueryScRsp { static constexpr ::std::uintptr_t rva = 0xED071B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdMuseumRandomEventQueryScRsp"; using Fn = Fn_m_CmdMuseumRandomEventQueryScRsp; };
    ::System::Void m_CmdMuseumRandomEventQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdMuseumRandomEventSelectScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdMuseumRandomEventSelectScRsp { static constexpr ::std::uintptr_t rva = 0xED07460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdMuseumRandomEventSelectScRsp"; using Fn = Fn_m_CmdMuseumRandomEventSelectScRsp; };
    ::System::Void m_CmdMuseumRandomEventSelectScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTSELECTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDMUSEUMRANDOMEVENTSELECTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdTakeCollectRewardRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdTakeCollectRewardRsp { static constexpr ::std::uintptr_t rva = 0xED075E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdTakeCollectRewardRsp"; using Fn = Fn_m_CmdTakeCollectRewardRsp; };
    ::System::Void m_CmdTakeCollectRewardRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CMDTAKECOLLECTREWARDRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CMDTAKECOLLECTREWARDRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumInfoChangedScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumInfoChangedScNotify { static constexpr ::std::uintptr_t rva = 0xED07930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumInfoChangedScNotify"; using Fn = Fn_m_OnSyncMuseumInfoChangedScNotify; };
    ::System::Void m_OnSyncMuseumInfoChangedScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMINFOCHANGEDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMINFOCHANGEDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumFundsChangedScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumFundsChangedScNotify { static constexpr ::std::uintptr_t rva = 0xED07E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumFundsChangedScNotify"; using Fn = Fn_m_OnSyncMuseumFundsChangedScNotify; };
    ::System::Void m_OnSyncMuseumFundsChangedScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMFUNDSCHANGEDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMFUNDSCHANGEDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncGetStuffScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncGetStuffScNotify { static constexpr ::std::uintptr_t rva = 0xED07F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncGetStuffScNotify"; using Fn = Fn_m_OnSyncGetStuffScNotify; };
    ::System::Void m_OnSyncGetStuffScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCGETSTUFFSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCGETSTUFFSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncGetExhibitScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncGetExhibitScNotify { static constexpr ::std::uintptr_t rva = 0xED08240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncGetExhibitScNotify"; using Fn = Fn_m_OnSyncGetExhibitScNotify; };
    ::System::Void m_OnSyncGetExhibitScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCGETEXHIBITSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCGETEXHIBITSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumRandomEventStartScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumRandomEventStartScNotify { static constexpr ::std::uintptr_t rva = 0xED084B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumRandomEventStartScNotify"; using Fn = Fn_m_OnSyncMuseumRandomEventStartScNotify; };
    ::System::Void m_OnSyncMuseumRandomEventStartScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMRANDOMEVENTSTARTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMRANDOMEVENTSTARTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumTargetStartNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumTargetStartNotify { static constexpr ::std::uintptr_t rva = 0xED088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumTargetStartNotify"; using Fn = Fn_m_OnSyncMuseumTargetStartNotify; };
    ::System::Void m_OnSyncMuseumTargetStartNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETSTARTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETSTARTNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumTargetMissionFinishNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumTargetMissionFinishNotify { static constexpr ::std::uintptr_t rva = 0xED08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumTargetMissionFinishNotify"; using Fn = Fn_m_OnSyncMuseumTargetMissionFinishNotify; };
    ::System::Void m_OnSyncMuseumTargetMissionFinishNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETMISSIONFINISHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETMISSIONFINISHNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncMuseumTargetRewardNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMuseumTargetRewardNotify { static constexpr ::std::uintptr_t rva = 0xED08C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMuseumTargetRewardNotify"; using Fn = Fn_m_OnSyncMuseumTargetRewardNotify; };
    ::System::Void m_OnSyncMuseumTargetRewardNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETREWARDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSYNCMUSEUMTARGETREWARDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasTargetRewardCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTargetRewardCache { static constexpr ::std::uintptr_t rva = 0xED03D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTargetRewardCache"; using Fn = Fn_m_HasTargetRewardCache; };
    ::System::Boolean m_HasTargetRewardCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_HASTARGETREWARDCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_HASTARGETREWARDCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CacheTargetReward = ::System::Void (*)(void*, ::BDDMKOIHCPK*, const ::MethodInfo*);
    struct Hook_m_CacheTargetReward { static constexpr ::std::uintptr_t rva = 0xED08CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheTargetReward"; using Fn = Fn_m_CacheTargetReward; };
    ::System::Void m_CacheTargetReward(::BDDMKOIHCPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CACHETARGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDDMKOIHCPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CACHETARGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearTargetRewardCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTargetRewardCache { static constexpr ::std::uintptr_t rva = 0xED03E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTargetRewardCache"; using Fn = Fn_m_ClearTargetRewardCache; };
    ::System::Void m_ClearTargetRewardCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CLEARTARGETREWARDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CLEARTARGETREWARDCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMainMissionTaken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionTaken { static constexpr ::std::uintptr_t rva = 0xED08EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionTaken"; using Fn = Fn_m_OnMainMissionTaken; };
    ::System::Void m_OnMainMissionTaken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMainMissionFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionFinish { static constexpr ::std::uintptr_t rva = 0xED08F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionFinish"; using Fn = Fn_m_OnMainMissionFinish; };
    ::System::Void m_OnMainMissionFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONMAINMISSIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMuseumPerformanceEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMuseumPerformanceEnd { static constexpr ::std::uintptr_t rva = 0xED093A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMuseumPerformanceEnd"; using Fn = Fn_m_OnMuseumPerformanceEnd; };
    ::System::Void m_OnMuseumPerformanceEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONMUSEUMPERFORMANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONMUSEUMPERFORMANCEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowLoadingPage { static constexpr ::std::uintptr_t rva = 0xED096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowLoadingPage"; using Fn = Fn_m_OnShowLoadingPage; };
    ::System::Void m_OnShowLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONSHOWLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONSHOWLOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginMuseumPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginMuseumPerformance { static constexpr ::std::uintptr_t rva = 0xED06CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginMuseumPerformance"; using Fn = Fn_m_BeginMuseumPerformance; };
    ::System::Void m_BeginMuseumPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_BEGINMUSEUMPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_BEGINMUSEUMPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryNotifyPhaseUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyPhaseUpgrade { static constexpr ::std::uintptr_t rva = 0xED094E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyPhaseUpgrade"; using Fn = Fn_m_TryNotifyPhaseUpgrade; };
    ::System::Boolean m_TryNotifyPhaseUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYPHASEUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYPHASEUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetStatus { static constexpr ::std::uintptr_t rva = 0xED05EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetStatus"; using Fn = Fn_m_ResetStatus; };
    ::System::Void m_ResetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_RESETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_RESETSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTakenRewardMuseumData = ::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*);
    struct Hook_m_RefreshTakenRewardMuseumData { static constexpr ::std::uintptr_t rva = 0xED062F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTakenRewardMuseumData"; using Fn = Fn_m_RefreshTakenRewardMuseumData; };
    ::System::Void m_RefreshTakenRewardMuseumData(::IKADIECNGND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHTAKENREWARDMUSEUMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHTAKENREWARDMUSEUMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStaffAvailable = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_RefreshStaffAvailable { static constexpr ::std::uintptr_t rva = 0xED02B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStaffAvailable"; using Fn = Fn_m_RefreshStaffAvailable; };
    ::System::Void m_RefreshStaffAvailable(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHSTAFFAVAILABLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshEventStaffAvailable = ::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*);
    struct Hook_m_RefreshEventStaffAvailable { static constexpr ::std::uintptr_t rva = 0xED06280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEventStaffAvailable"; using Fn = Fn_m_RefreshEventStaffAvailable; };
    ::System::Void m_RefreshEventStaffAvailable(::IKADIECNGND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshEventStaffAvailable_2 = ::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*);
    struct Hook_m_RefreshEventStaffAvailable_2 { static constexpr ::std::uintptr_t rva = 0xED07DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEventStaffAvailable"; using Fn = Fn_m_RefreshEventStaffAvailable_2; };
    ::System::Void m_RefreshEventStaffAvailable_2(::EJLFOBMAPEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHEVENTSTAFFAVAILABLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshEventStaffAvailable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshEventStaffAvailable { static constexpr ::std::uintptr_t rva = 0xED09760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshEventStaffAvailable"; using Fn = Fn_m_OnRefreshEventStaffAvailable; };
    ::System::Void m_OnRefreshEventStaffAvailable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONREFRESHEVENTSTAFFAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONREFRESHEVENTSTAFFAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSingleStaffAvailable = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshSingleStaffAvailable { static constexpr ::std::uintptr_t rva = 0xED09950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSingleStaffAvailable"; using Fn = Fn_m_RefreshSingleStaffAvailable; };
    ::System::Void m_RefreshSingleStaffAvailable(::RPG::Client::MuseumStaffData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHSINGLESTAFFAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHSINGLESTAFFAVAILABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRewardQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardQuest { static constexpr ::std::uintptr_t rva = 0xED04900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardQuest"; using Fn = Fn_m_InitRewardQuest; };
    ::System::Void m_InitRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_INITREWARDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_INITREWARDQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshFinishedQuest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshFinishedQuest { static constexpr ::std::uintptr_t rva = 0xED099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFinishedQuest"; using Fn = Fn_m_RefreshFinishedQuest; };
    ::System::Void m_RefreshFinishedQuest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHEDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHEDQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAllStaffsData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllStaffsData { static constexpr ::std::uintptr_t rva = 0xED029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllStaffsData"; using Fn = Fn_m_CreateAllStaffsData; };
    ::System::Void m_CreateAllStaffsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAllStaffCollectionItemData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllStaffCollectionItemData { static constexpr ::std::uintptr_t rva = 0xED09E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllStaffCollectionItemData"; using Fn = Fn_m_CreateAllStaffCollectionItemData; };
    ::System::Void m_CreateAllStaffCollectionItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFCOLLECTIONITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLSTAFFCOLLECTIONITEMDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAllExhibitCollectionItemData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAllExhibitCollectionItemData { static constexpr ::std::uintptr_t rva = 0xED0A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllExhibitCollectionItemData"; using Fn = Fn_m_CreateAllExhibitCollectionItemData; };
    ::System::Void m_CreateAllExhibitCollectionItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_CREATEALLEXHIBITCOLLECTIONITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_CREATEALLEXHIBITCOLLECTIONITEMDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeforeMuseumDataChange = ::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*);
    struct Hook_m_OnBeforeMuseumDataChange { static constexpr ::std::uintptr_t rva = 0xED07B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeMuseumDataChange"; using Fn = Fn_m_OnBeforeMuseumDataChange; };
    ::System::Void m_OnBeforeMuseumDataChange(::EJLFOBMAPEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJLFOBMAPEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBeforeMuseumDataChange_2 = ::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*);
    struct Hook_m_OnBeforeMuseumDataChange_2 { static constexpr ::std::uintptr_t rva = 0xED05C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeMuseumDataChange"; using Fn = Fn_m_OnBeforeMuseumDataChange_2; };
    ::System::Void m_OnBeforeMuseumDataChange_2(::IKADIECNGND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKADIECNGND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ONBEFOREMUSEUMDATACHANGE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyMuseumExhibitGet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyMuseumExhibitGet { static constexpr ::std::uintptr_t rva = 0xED0A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyMuseumExhibitGet"; using Fn = Fn_m_TryNotifyMuseumExhibitGet; };
    ::System::Void m_TryNotifyMuseumExhibitGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYMUSEUMEXHIBITGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYMUSEUMEXHIBITGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCachePhaseUpgrade = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCachePhaseUpgrade { static constexpr ::std::uintptr_t rva = 0xED0A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCachePhaseUpgrade"; using Fn = Fn_m_TryCachePhaseUpgrade; };
    ::System::Void m_TryCachePhaseUpgrade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYCACHEPHASEUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYCACHEPHASEUPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCacheTurnChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCacheTurnChange { static constexpr ::std::uintptr_t rva = 0xED0AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCacheTurnChange"; using Fn = Fn_m_TryCacheTurnChange; };
    ::System::Void m_TryCacheTurnChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCacheTurnResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCacheTurnResult { static constexpr ::std::uintptr_t rva = 0xED0AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCacheTurnResult"; using Fn = Fn_m_TryCacheTurnResult; };
    ::System::Void m_TryCacheTurnResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYCACHETURNRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUnseenTutorialMission = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateUnseenTutorialMission { static constexpr ::std::uintptr_t rva = 0xED043F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnseenTutorialMission"; using Fn = Fn_m_UpdateUnseenTutorialMission; };
    ::System::Void m_UpdateUnseenTutorialMission(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTUTORIALMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_UPDATEUNSEENTUTORIALMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTutorialMissionPerformanceRow = ::RPG::GameCore::MuseumTutorialTalkRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTutorialMissionPerformanceRow { static constexpr ::std::uintptr_t rva = 0xED04320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTutorialMissionPerformanceRow"; using Fn = Fn_m_GetTutorialMissionPerformanceRow; };
    ::RPG::GameCore::MuseumTutorialTalkRow* m_GetTutorialMissionPerformanceRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETTUTORIALMISSIONPERFORMANCEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumTutorialTalkRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETTUTORIALMISSIONPERFORMANCEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHaveMissionEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsHaveMissionEvent { static constexpr ::std::uintptr_t rva = 0xED09570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHaveMissionEvent"; using Fn = Fn_m_IsHaveMissionEvent; };
    ::System::Boolean m_IsHaveMissionEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_ISHAVEMISSIONEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_ISHAVEMISSIONEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryNotifyNewPhaseBegin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryNotifyNewPhaseBegin { static constexpr ::std::uintptr_t rva = 0xED09040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyNewPhaseBegin"; using Fn = Fn_m_TryNotifyNewPhaseBegin; };
    ::System::Void m_TryNotifyNewPhaseBegin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWPHASEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRYNOTIFYNEWPHASEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerPerformanceAndExitMuseum = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerPerformanceAndExitMuseum { static constexpr ::std::uintptr_t rva = 0xED04090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerPerformanceAndExitMuseum"; using Fn = Fn_m_TriggerPerformanceAndExitMuseum; };
    ::System::Void m_TriggerPerformanceAndExitMuseum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_TRIGGERPERFORMANCEANDEXITMUSEUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_TRIGGERPERFORMANCEANDEXITMUSEUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshFinishStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshFinishStatus { static constexpr ::std::uintptr_t rva = 0xED06830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFinishStatus"; using Fn = Fn_m_RefreshFinishStatus; };
    ::System::Void m_RefreshFinishStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHFINISHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumData = ::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumData { static constexpr ::std::uintptr_t rva = 0xED034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumData"; using Fn = Fn_get_MuseumData; };
    ::RPG::Client::MuseumData* get_MuseumData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStaffs = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStaffs { static constexpr ::std::uintptr_t rva = 0xED02630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStaffs"; using Fn = Fn_get_AllStaffs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* get_AllStaffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumStaffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLSTAFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllMuseumAvatarItemDataList = ::Il2CppList<::RPG::Client::MuseumAvatarItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMuseumAvatarItemDataList { static constexpr ::std::uintptr_t rva = 0xED0ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMuseumAvatarItemDataList"; using Fn = Fn_GetAllMuseumAvatarItemDataList; };
    ::Il2CppList<::RPG::Client::MuseumAvatarItemData*>* GetAllMuseumAvatarItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETALLMUSEUMAVATARITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumAvatarItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETALLMUSEUMAVATARITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllExhibitItemDataList = ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllExhibitItemDataList { static constexpr ::std::uintptr_t rva = 0xED0AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllExhibitItemDataList"; using Fn = Fn_GetAllExhibitItemDataList; };
    ::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* GetAllExhibitItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETALLEXHIBITITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETALLEXHIBITITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMuseumAvatarItemData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumAvatarItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMuseumAvatarItemData { static constexpr ::std::uintptr_t rva = 0xED081E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMuseumAvatarItemData"; using Fn = Fn_get_AllMuseumAvatarItemData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumAvatarItemData*>* get_AllMuseumAvatarItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLMUSEUMAVATARITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumAvatarItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLMUSEUMAVATARITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllExhibitItemData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllExhibitItemData { static constexpr ::std::uintptr_t rva = 0xED08450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllExhibitItemData"; using Fn = Fn_get_AllExhibitItemData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* get_AllExhibitItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ALLEXHIBITITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MuseumExhibitItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ALLEXHIBITITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardQuestSeriesList = ::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuestSeriesList { static constexpr ::std::uintptr_t rva = 0xED0AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuestSeriesList"; using Fn = Fn_get_RewardQuestSeriesList; };
    ::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>* get_RewardQuestSeriesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_REWARDQUESTSERIESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_REWARDQUESTSERIESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardQuestSeriesList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>*, const ::MethodInfo*);
    struct Hook_set_RewardQuestSeriesList { static constexpr ::std::uintptr_t rva = 0xED0AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardQuestSeriesList"; using Fn = Fn_set_RewardQuestSeriesList; };
    ::System::Void set_RewardQuestSeriesList(::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_REWARDQUESTSERIESLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MuseumActivityQuestConfigRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_REWARDQUESTSERIESLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuseumCurrencyConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumCurrencyConfigID { static constexpr ::std::uintptr_t rva = 0xED0AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumCurrencyConfigID"; using Fn = Fn_get_MuseumCurrencyConfigID; };
    ::System::UInt32 get_MuseumCurrencyConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMCURRENCYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMCURRENCYCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuseumCurrencyConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MuseumCurrencyConfigID { static constexpr ::std::uintptr_t rva = 0xED0AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuseumCurrencyConfigID"; using Fn = Fn_set_MuseumCurrencyConfigID; };
    ::System::Void set_MuseumCurrencyConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMCURRENCYCONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMCURRENCYCONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuseumTurnResultCache = ::RPG::Client::MuseumTurnResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumTurnResultCache { static constexpr ::std::uintptr_t rva = 0xED0AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumTurnResultCache"; using Fn = Fn_get_MuseumTurnResultCache; };
    ::RPG::Client::MuseumTurnResult* get_MuseumTurnResultCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMTURNRESULTCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumTurnResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMTURNRESULTCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuseumTurnResultCache = ::System::Void (*)(void*, ::RPG::Client::MuseumTurnResult*, const ::MethodInfo*);
    struct Hook_set_MuseumTurnResultCache { static constexpr ::std::uintptr_t rva = 0xED0AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuseumTurnResultCache"; using Fn = Fn_set_MuseumTurnResultCache; };
    ::System::Void set_MuseumTurnResultCache(::RPG::Client::MuseumTurnResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMTURNRESULTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumTurnResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_MUSEUMTURNRESULTCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitFinishTurnRsp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitFinishTurnRsp { static constexpr ::std::uintptr_t rva = 0xED0AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitFinishTurnRsp"; using Fn = Fn_get_IsWaitFinishTurnRsp; };
    ::System::Boolean get_IsWaitFinishTurnRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISWAITFINISHTURNRSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISWAITFINISHTURNRSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitFinishTurnRsp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitFinishTurnRsp { static constexpr ::std::uintptr_t rva = 0xED0AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitFinishTurnRsp"; using Fn = Fn_set_IsWaitFinishTurnRsp; };
    ::System::Void set_IsWaitFinishTurnRsp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_ISWAITFINISHTURNRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_ISWAITFINISHTURNRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStaffStats = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStaffStats { static constexpr ::std::uintptr_t rva = 0xED0AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStaffStats"; using Fn = Fn_get_MaxStaffStats; };
    ::System::Int32 get_MaxStaffStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MAXSTAFFSTATS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MAXSTAFFSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStaffStats = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxStaffStats { static constexpr ::std::uintptr_t rva = 0xED0AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStaffStats"; using Fn = Fn_set_MaxStaffStats; };
    ::System::Void set_MaxStaffStats(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_MAXSTAFFSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_MAXSTAFFSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogicRandom = ::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicRandom { static constexpr ::std::uintptr_t rva = 0xED0AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicRandom"; using Fn = Fn_get_LogicRandom; };
    ::DEEJKBIMHAA* get_LogicRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_LOGICRANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_LOGICRANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicRandom = ::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_set_LogicRandom { static constexpr ::std::uintptr_t rva = 0xED0AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicRandom"; using Fn = Fn_set_LogicRandom; };
    ::System::Void set_LogicRandom(::DEEJKBIMHAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_LOGICRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_LOGICRANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedQuestList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedQuestList { static constexpr ::std::uintptr_t rva = 0xED0AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedQuestList"; using Fn = Fn_get_FinishedQuestList; };
    ::Il2CppList<::System::UInt32>* get_FinishedQuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_FINISHEDQUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_FINISHEDQUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedQuestList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedQuestList { static constexpr ::std::uintptr_t rva = 0xED0AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedQuestList"; using Fn = Fn_set_FinishedQuestList; };
    ::System::Void set_FinishedQuestList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_FINISHEDQUESTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_FINISHEDQUESTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotQuestSeries = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotQuestSeries { static constexpr ::std::uintptr_t rva = 0xED0AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotQuestSeries"; using Fn = Fn_get_RedDotQuestSeries; };
    ::Il2CppList<::System::UInt32>* get_RedDotQuestSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_REDDOTQUESTSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_REDDOTQUESTSERIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotQuestSeries = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotQuestSeries { static constexpr ::std::uintptr_t rva = 0xED0AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotQuestSeries"; using Fn = Fn_set_RedDotQuestSeries; };
    ::System::Void set_RedDotQuestSeries(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_REDDOTQUESTSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_REDDOTQUESTSERIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotPhaseQuestList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotPhaseQuestList { static constexpr ::std::uintptr_t rva = 0xED0AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotPhaseQuestList"; using Fn = Fn_get_RedDotPhaseQuestList; };
    ::Il2CppList<::System::UInt32>* get_RedDotPhaseQuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_REDDOTPHASEQUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_REDDOTPHASEQUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotPhaseQuestList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotPhaseQuestList { static constexpr ::std::uintptr_t rva = 0xED0AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotPhaseQuestList"; using Fn = Fn_set_RedDotPhaseQuestList; };
    ::System::Void set_RedDotPhaseQuestList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_REDDOTPHASEQUESTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_REDDOTPHASEQUESTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseQuestList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseQuestList { static constexpr ::std::uintptr_t rva = 0xED0AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseQuestList"; using Fn = Fn_get_PhaseQuestList; };
    ::Il2CppList<::System::UInt32>* get_PhaseQuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_PHASEQUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_PHASEQUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseQuestList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PhaseQuestList { static constexpr ::std::uintptr_t rva = 0xED0AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseQuestList"; using Fn = Fn_set_PhaseQuestList; };
    ::System::Void set_PhaseQuestList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_PHASEQUESTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_PHASEQUESTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllAreaGotFullRenewPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllAreaGotFullRenewPoint { static constexpr ::std::uintptr_t rva = 0xED0AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllAreaGotFullRenewPoint"; using Fn = Fn_get_IsAllAreaGotFullRenewPoint; };
    ::System::Boolean get_IsAllAreaGotFullRenewPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISALLAREAGOTFULLRENEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISALLAREAGOTFULLRENEWPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllAreaGotFullRenewPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllAreaGotFullRenewPoint { static constexpr ::std::uintptr_t rva = 0xED0AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllAreaGotFullRenewPoint"; using Fn = Fn_set_IsAllAreaGotFullRenewPoint; };
    ::System::Void set_IsAllAreaGotFullRenewPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_ISALLAREAGOTFULLRENEWPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_ISALLAREAGOTFULLRENEWPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xED0B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPerformance"; using Fn = Fn_get_IsInPerformance; };
    ::System::Boolean get_IsInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISINPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllFinish { static constexpr ::std::uintptr_t rva = 0xED03800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllFinish"; using Fn = Fn_get_IsAllFinish; };
    ::System::Boolean get_IsAllFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISALLFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISALLFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlreadyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlreadyFinish { static constexpr ::std::uintptr_t rva = 0xED0B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlreadyFinish"; using Fn = Fn_get_IsAlreadyFinish; };
    ::System::Boolean get_IsAlreadyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_ISALREADYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_ISALREADYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAlreadyFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAlreadyFinish { static constexpr ::std::uintptr_t rva = 0xED0B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAlreadyFinish"; using Fn = Fn_set_IsAlreadyFinish; };
    ::System::Void set_IsAlreadyFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_SET_ISALREADYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_SET_ISALREADYFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExhibitItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitItemCount { static constexpr ::std::uintptr_t rva = 0xED0B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitItemCount"; using Fn = Fn_get_ExhibitItemCount; };
    ::System::Int32 get_ExhibitItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_EXHIBITITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_EXHIBITITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaffCount { static constexpr ::std::uintptr_t rva = 0xED0B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaffCount"; using Fn = Fn_get_StaffCount; };
    ::System::Int32 get_StaffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_STAFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_STAFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumAvatarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumAvatarCount { static constexpr ::std::uintptr_t rva = 0xED0B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumAvatarCount"; using Fn = Fn_get_MuseumAvatarCount; };
    ::System::Int32 get_MuseumAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_MUSEUMAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockAvatarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockAvatarCount { static constexpr ::std::uintptr_t rva = 0xED0B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockAvatarCount"; using Fn = Fn_get_UnlockAvatarCount; };
    ::System::Int32 get_UnlockAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockExhibitItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockExhibitItemCount { static constexpr ::std::uintptr_t rva = 0xED0B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockExhibitItemCount"; using Fn = Fn_get_UnlockExhibitItemCount; };
    ::System::Int32 get_UnlockExhibitItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKEXHIBITITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GET_UNLOCKEXHIBITITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshConfigLockMissionData_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshConfigLockMissionData_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xED0B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshConfigLockMissionData>b__14_0"; using Fn = Fn_m_RefreshConfigLockMissionData_b_u_14_0; };
    ::System::Void m_RefreshConfigLockMissionData_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_REFRESHCONFIGLOCKMISSIONDATA_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStartRelatedMissionCountByChapterID_b_u_28_0 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetStartRelatedMissionCountByChapterID_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xED0B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStartRelatedMissionCountByChapterID>b__28_0"; using Fn = Fn_m_GetStartRelatedMissionCountByChapterID_b_u_28_0; };
    ::System::Boolean m_GetStartRelatedMissionCountByChapterID_b_u_28_0(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMMODULE_GETSTARTRELATEDMISSIONCOUNTBYCHAPTERID_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumModule) == 0x188, "MuseumModule size mismatch");
static_assert(offsetof(MuseumModule, m_UpgradeUnlockMissionData) == 0x10, "MuseumModule.m_UpgradeUnlockMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_RefreshUnlockMissionDataPromise) == 0x18, "MuseumModule.m_RefreshUnlockMissionDataPromise offset mismatch");
static_assert(offsetof(MuseumModule, m_AllPhaseUnlockMissionID) == 0x20, "MuseumModule.m_AllPhaseUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumData) == 0x28, "MuseumModule.m_MuseumData offset mismatch");
static_assert(offsetof(MuseumModule, m_RedDotQuestSeries_k_u_BackingField) == 0x30, "MuseumModule.m_RedDotQuestSeries_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_LogicRandom_k_u_BackingField) == 0x38, "MuseumModule.m_LogicRandom_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_AllItemMissionID) == 0x40, "MuseumModule.m_AllItemMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_AllMissionData) == 0x48, "MuseumModule.m_AllMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_AllExhibitItemData) == 0x50, "MuseumModule.m_AllExhibitItemData offset mismatch");
static_assert(offsetof(MuseumModule, m_AllStaffs) == 0x58, "MuseumModule.m_AllStaffs offset mismatch");
static_assert(offsetof(MuseumModule, m_AllPhaseUnlockMissionData) == 0x60, "MuseumModule.m_AllPhaseUnlockMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_Comments) == 0x68, "MuseumModule.m_Comments offset mismatch");
static_assert(offsetof(MuseumModule, m_CurForceMissionData) == 0x70, "MuseumModule.m_CurForceMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_TriggerTypeToTalkIDs) == 0x78, "MuseumModule.m_TriggerTypeToTalkIDs offset mismatch");
static_assert(offsetof(MuseumModule, m_PhaseQuestList_k_u_BackingField) == 0x80, "MuseumModule.m_PhaseQuestList_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_AllForceMissionID) == 0x88, "MuseumModule.m_AllForceMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_AllStaffMissionData) == 0x90, "MuseumModule.m_AllStaffMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_RedDotPhaseQuestList_k_u_BackingField) == 0x98, "MuseumModule.m_RedDotPhaseQuestList_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_TriggerTypeToMustTriggerTalkDict) == 0xA0, "MuseumModule.m_TriggerTypeToMustTriggerTalkDict offset mismatch");
static_assert(offsetof(MuseumModule, m_AllItemMissionData) == 0xA8, "MuseumModule.m_AllItemMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_RemoveStaffPromise) == 0xB0, "MuseumModule.m_RemoveStaffPromise offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumTurnResultCache_k_u_BackingField) == 0xB8, "MuseumModule.m_MuseumTurnResultCache_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_RewardQuestSeriesList_k_u_BackingField) == 0xC0, "MuseumModule.m_RewardQuestSeriesList_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_GetMuseumInfoPromise) == 0xC8, "MuseumModule.m_GetMuseumInfoPromise offset mismatch");
static_assert(offsetof(MuseumModule, m_AtlasUnlockMissionData) == 0xD0, "MuseumModule.m_AtlasUnlockMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumGetItemNotifyCache) == 0xD8, "MuseumModule.m_MuseumGetItemNotifyCache offset mismatch");
static_assert(offsetof(MuseumModule, m_AllStaffMissionID) == 0xE0, "MuseumModule.m_AllStaffMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_AllMissionID) == 0xE8, "MuseumModule.m_AllMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_MarketUnlockMissionData) == 0xF0, "MuseumModule.m_MarketUnlockMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_RefreshConfigLockMissionDataPromise) == 0xF8, "MuseumModule.m_RefreshConfigLockMissionDataPromise offset mismatch");
static_assert(offsetof(MuseumModule, m_TargetUnlockMissionData) == 0x100, "MuseumModule.m_TargetUnlockMissionData offset mismatch");
static_assert(offsetof(MuseumModule, m_PositiveCommentProb) == 0x108, "MuseumModule.m_PositiveCommentProb offset mismatch");
static_assert(offsetof(MuseumModule, m_FinishedQuestList_k_u_BackingField) == 0x110, "MuseumModule.m_FinishedQuestList_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_AllUnlockMissionID) == 0x118, "MuseumModule.m_AllUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_TalkMissionList) == 0x120, "MuseumModule.m_TalkMissionList offset mismatch");
static_assert(offsetof(MuseumModule, m_RefreshMissionDataPromise) == 0x128, "MuseumModule.m_RefreshMissionDataPromise offset mismatch");
static_assert(offsetof(MuseumModule, m_ValidTalkIDsCache) == 0x130, "MuseumModule.m_ValidTalkIDsCache offset mismatch");
static_assert(offsetof(MuseumModule, m_AllMuseumAvatarItemData) == 0x138, "MuseumModule.m_AllMuseumAvatarItemData offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumMissionLimit) == 0x140, "MuseumModule.m_MuseumMissionLimit offset mismatch");
static_assert(offsetof(MuseumModule, m_TakenStaffMissionCount_k_u_BackingField) == 0x144, "MuseumModule.m_TakenStaffMissionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_IsTurnResultNeedNotify) == 0x148, "MuseumModule.m_IsTurnResultNeedNotify offset mismatch");
static_assert(offsetof(MuseumModule, m_IsAllAreaGotFullRenewPoint_k_u_BackingField) == 0x149, "MuseumModule.m_IsAllAreaGotFullRenewPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_MarketUnlockMissionID) == 0x14C, "MuseumModule.m_MarketUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_CommentNumPerArea) == 0x150, "MuseumModule.m_CommentNumPerArea offset mismatch");
static_assert(offsetof(MuseumModule, m_UpgradeUnlockMissionID) == 0x154, "MuseumModule.m_UpgradeUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumCurrencyConfigID_k_u_BackingField) == 0x158, "MuseumModule.m_MuseumCurrencyConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_TargetUnlockMissionID) == 0x15C, "MuseumModule.m_TargetUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_MaxStaffStats_k_u_BackingField) == 0x160, "MuseumModule.m_MaxStaffStats_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_AtlasUnlockMissionID) == 0x164, "MuseumModule.m_AtlasUnlockMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_IsDataLoaded) == 0x168, "MuseumModule.m_IsDataLoaded offset mismatch");
static_assert(offsetof(MuseumModule, m_IsAlreadyFinish_k_u_BackingField) == 0x169, "MuseumModule.m_IsAlreadyFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_IsTakenItemMission) == 0x16A, "MuseumModule.m_IsTakenItemMission offset mismatch");
static_assert(offsetof(MuseumModule, m_IsWaitFinishTurnRsp_k_u_BackingField) == 0x16B, "MuseumModule.m_IsWaitFinishTurnRsp_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_ListeningMainMissionID) == 0x16C, "MuseumModule.m_ListeningMainMissionID offset mismatch");
static_assert(offsetof(MuseumModule, m_TakenItemMissionCount_k_u_BackingField) == 0x170, "MuseumModule.m_TakenItemMissionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumModule, m_PhaseUpgradeNotify) == 0x174, "MuseumModule.m_PhaseUpgradeNotify offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumMissionChapterID) == 0x17C, "MuseumModule.m_MuseumMissionChapterID offset mismatch");
static_assert(offsetof(MuseumModule, m_IsInPerfomance) == 0x180, "MuseumModule.m_IsInPerfomance offset mismatch");
static_assert(offsetof(MuseumModule, m_MuseumShowNewTurnHint) == 0x181, "MuseumModule.m_MuseumShowNewTurnHint offset mismatch");
static_assert(offsetof(MuseumModule, m_IsAlreadyFinish) == 0x182, "MuseumModule.m_IsAlreadyFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
