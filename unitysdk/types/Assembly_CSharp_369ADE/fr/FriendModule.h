#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fr/FriendModule__FetchDataState.h"

#define RPG_CLIENT_FRIENDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3745A0)
#define RPG_CLIENT_FRIENDMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE374A40)
#define RPG_CLIENT_FRIENDMODULE_GETAPPLYTIME_OFFSET UNITYSDK_OFFSET(0xE364A00)
#define RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE364AC0)
#define RPG_CLIENT_FRIENDMODULE_GETAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE364BA0)
#define RPG_CLIENT_FRIENDMODULE_ISALREADYSENDAPPLY_OFFSET UNITYSDK_OFFSET(0xE365090)
#define RPG_CLIENT_FRIENDMODULE_ISINAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE3650F0)
#define RPG_CLIENT_FRIENDMODULE_ONSETFORBIDOTHERAPPLYFRIENDSCRSP_OFFSET UNITYSDK_OFFSET(0xE365180)
#define RPG_CLIENT_FRIENDMODULE_REMOVEFROMAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE3651F0)
#define RPG_CLIENT_FRIENDMODULE_SYNCRECEIVEAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE365290)
#define RPG_CLIENT_FRIENDMODULE_SYNCSENDAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xE365810)
#define RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYCOUNT_OFFSET UNITYSDK_OFFSET(0xE3655F0)
#define RPG_CLIENT_FRIENDMODULE_GET_SHOULDDISPLAYREDDOT_OFFSET UNITYSDK_OFFSET(0xE365950)
#define RPG_CLIENT_FRIENDMODULE_GET_SHOWREDDOTFLAG_OFFSET UNITYSDK_OFFSET(0xE3659A0)
#define RPG_CLIENT_FRIENDMODULE_SET_SHOWREDDOTFLAG_OFFSET UNITYSDK_OFFSET(0xE3659B0)
#define RPG_CLIENT_FRIENDMODULE_GET_ISALLOWOTHERAPPLY_OFFSET UNITYSDK_OFFSET(0xE3659C0)
#define RPG_CLIENT_FRIENDMODULE_SET_ISALLOWOTHERAPPLY_OFFSET UNITYSDK_OFFSET(0xE3659D0)
#define RPG_CLIENT_FRIENDMODULE_GET_RECEIVEAPPLICATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE3659E0)
#define RPG_CLIENT_FRIENDMODULE_ADDASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xE365A30)
#define RPG_CLIENT_FRIENDMODULE_GETASSISTINITINFO_OFFSET UNITYSDK_OFFSET(0xE365C60)
#define RPG_CLIENT_FRIENDMODULE_REMOVEASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xE365DE0)
#define RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE366330)
#define RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE366540)
#define RPG_CLIENT_FRIENDMODULE_GETASSISTHISTORY_OFFSET UNITYSDK_OFFSET(0xE3667C0)
#define RPG_CLIENT_FRIENDMODULE_CLEARFRIENDASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE3668F0)
#define RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTDATABYCURRENT_OFFSET UNITYSDK_OFFSET(0xE366990)
#define RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTDATABYCURRENT_OFFSET UNITYSDK_OFFSET(0xE366D50)
#define RPG_CLIENT_FRIENDMODULE_SWITCHSTRANGERASSISTHIDESTATE_OFFSET UNITYSDK_OFFSET(0xE367030)
#define RPG_CLIENT_FRIENDMODULE_INITASSISTDATA_OFFSET UNITYSDK_OFFSET(0xE367170)
#define RPG_CLIENT_FRIENDMODULE_ADDASSISTNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE367360)
#define RPG_CLIENT_FRIENDMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xE367740)
#define RPG_CLIENT_FRIENDMODULE_ONREMOVEASSIST_OFFSET UNITYSDK_OFFSET(0xE3678E0)
#define RPG_CLIENT_FRIENDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET UNITYSDK_OFFSET(0xE367930)
#define RPG_CLIENT_FRIENDMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE367C70)
#define RPG_CLIENT_FRIENDMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET UNITYSDK_OFFSET(0xE367F90)
#define RPG_CLIENT_FRIENDMODULE_ONFRIENDDATAUPDATED_OFFSET UNITYSDK_OFFSET(0xE368080)
#define RPG_CLIENT_FRIENDMODULE_REMOVECURASSIST_OFFSET UNITYSDK_OFFSET(0xE366120)
#define RPG_CLIENT_FRIENDMODULE_GETCURASSISTDATA_OFFSET UNITYSDK_OFFSET(0xE368510)
#define RPG_CLIENT_FRIENDMODULE_SYNCCURASSISTDATA_OFFSET UNITYSDK_OFFSET(0xE3685F0)
#define RPG_CLIENT_FRIENDMODULE_REFRESHSTRANGERASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE3687C0)
#define RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE368A00)
#define RPG_CLIENT_FRIENDMODULE_TRYRESOLVEGETFRIENDASSISTPROMISE_OFFSET UNITYSDK_OFFSET(0xE368DC0)
#define RPG_CLIENT_FRIENDMODULE_REFRESHASSISTHISTORY_OFFSET UNITYSDK_OFFSET(0xE368E20)
#define RPG_CLIENT_FRIENDMODULE_ONGETASSISTREWARD_OFFSET UNITYSDK_OFFSET(0xE368F50)
#define RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGED_OFFSET UNITYSDK_OFFSET(0xE369080)
#define RPG_CLIENT_FRIENDMODULE_INVERTLUASORT2ASSISTSORTTYPE_OFFSET UNITYSDK_OFFSET(0xE366760)
#define RPG_CLIENT_FRIENDMODULE_GET_CURASSISTDATA_OFFSET UNITYSDK_OFFSET(0xE3690E0)
#define RPG_CLIENT_FRIENDMODULE_SET_CURASSISTDATA_OFFSET UNITYSDK_OFFSET(0xE3690F0)
#define RPG_CLIENT_FRIENDMODULE_GET_CURASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xE3660C0)
#define RPG_CLIENT_FRIENDMODULE_GET_USEASSISTCOUNT_OFFSET UNITYSDK_OFFSET(0xE369100)
#define RPG_CLIENT_FRIENDMODULE_SET_USEASSISTCOUNT_OFFSET UNITYSDK_OFFSET(0xE369110)
#define RPG_CLIENT_FRIENDMODULE_GET_ASSISTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE369120)
#define RPG_CLIENT_FRIENDMODULE_SET_ASSISTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE369130)
#define RPG_CLIENT_FRIENDMODULE_GET_ASSISTDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xE369140)
#define RPG_CLIENT_FRIENDMODULE_SET_ASSISTDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xE369150)
#define RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xE369160)
#define RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xE368EF0)
#define RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDDAYLIMIT_OFFSET UNITYSDK_OFFSET(0xE3691B0)
#define RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDDAYLIMIT_OFFSET UNITYSDK_OFFSET(0xE3691C0)
#define RPG_CLIENT_FRIENDMODULE_GET_HAVEASSIST_OFFSET UNITYSDK_OFFSET(0xE366B80)
#define RPG_CLIENT_FRIENDMODULE_GET_ISWAITTINGSETASSISTRSP_OFFSET UNITYSDK_OFFSET(0xE3691D0)
#define RPG_CLIENT_FRIENDMODULE_GET_STRANGERASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE366FE0)
#define RPG_CLIENT_FRIENDMODULE_GET_FRIENDASSISTLIST_OFFSET UNITYSDK_OFFSET(0xE366BE0)
#define RPG_CLIENT_FRIENDMODULE_GET_ASSISTPAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE369220)
#define RPG_CLIENT_FRIENDMODULE_SET_ASSISTPAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE369230)
#define RPG_CLIENT_FRIENDMODULE_GET_ISADDFRIENDTOASTSHOWING_OFFSET UNITYSDK_OFFSET(0xE369240)
#define RPG_CLIENT_FRIENDMODULE_SET_ISADDFRIENDTOASTSHOWING_OFFSET UNITYSDK_OFFSET(0xE369290)
#define RPG_CLIENT_FRIENDMODULE_GETBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE369300)
#define RPG_CLIENT_FRIENDMODULE_ISINBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE367E60)
#define RPG_CLIENT_FRIENDMODULE_ADDBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE3694E0)
#define RPG_CLIENT_FRIENDMODULE_REMOVEFROMBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE369650)
#define RPG_CLIENT_FRIENDMODULE_SYNCBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE3696E0)
#define RPG_CLIENT_FRIENDMODULE_REFRESHPSFRIENDINFOPROMISE_OFFSET UNITYSDK_OFFSET(0xE369860)
#define RPG_CLIENT_FRIENDMODULE_PREPAREPSFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xE369BE0)
#define RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE365580)
#define RPG_CLIENT_FRIENDMODULE_TRYGETPSPLAYERDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE369D70)
#define RPG_CLIENT_FRIENDMODULE_GETPSUUIDFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE369E70)
#define RPG_CLIENT_FRIENDMODULE_GETPSUUIDBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE36A0A0)
#define RPG_CLIENT_FRIENDMODULE_INITPSFRIENDINFO_OFFSET UNITYSDK_OFFSET(0xE36A2D0)
#define RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTSUCC_OFFSET UNITYSDK_OFFSET(0xE36A330)
#define RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTFAILED_OFFSET UNITYSDK_OFFSET(0xE36A540)
#define RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTSUCC_OFFSET UNITYSDK_OFFSET(0xE36A590)
#define RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTFAILED_OFFSET UNITYSDK_OFFSET(0xE36A6B0)
#define RPG_CLIENT_FRIENDMODULE_ONGETPLATFORMPLAYERINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE36A700)
#define RPG_CLIENT_FRIENDMODULE_CLEARPSINFO_OFFSET UNITYSDK_OFFSET(0xE36AE30)
#define RPG_CLIENT_FRIENDMODULE_CLEARCACHEPSINFO_OFFSET UNITYSDK_OFFSET(0xE36AEB0)
#define RPG_CLIENT_FRIENDMODULE_FETCHPSFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xE369C40)
#define RPG_CLIENT_FRIENDMODULE_ONPSFRIENDINFOUPDATED_OFFSET UNITYSDK_OFFSET(0xE36B090)
#define RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET_2 UNITYSDK_OFFSET(0xE36A930)
#define RPG_CLIENT_FRIENDMODULE_STARTFETCHPSPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE36A3A0)
#define RPG_CLIENT_FRIENDMODULE_UPLOADPSNSETTINGSINFO_OFFSET UNITYSDK_OFFSET(0xE36B130)
#define RPG_CLIENT_FRIENDMODULE_REFRESHPSPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE36AA90)
#define RPG_CLIENT_FRIENDMODULE_UUIDCOMPARE_OFFSET UNITYSDK_OFFSET(0xE36B1E0)
#define RPG_CLIENT_FRIENDMODULE_GET_ISPSDATAREADY_OFFSET UNITYSDK_OFFSET(0xE369B80)
#define RPG_CLIENT_FRIENDMODULE_GETRECOMMENDLIST_OFFSET UNITYSDK_OFFSET(0xE36B300)
#define RPG_CLIENT_FRIENDMODULE_ISASSISTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE36B510)
#define RPG_CLIENT_FRIENDMODULE_REFRESHRECOMMENDLISTPROMISE_OFFSET UNITYSDK_OFFSET(0xE36B570)
#define RPG_CLIENT_FRIENDMODULE_SYNCRECOMMENDLIST_OFFSET UNITYSDK_OFFSET(0xE36B6E0)
#define RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUP_OFFSET UNITYSDK_OFFSET(0xE36BCD0)
#define RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUPDETAIL_OFFSET UNITYSDK_OFFSET(0xE36C070)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xE36C430)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET UNITYSDK_OFFSET(0xE36C670)
#define RPG_CLIENT_FRIENDMODULE_REJECTALLREQUESTRECOMMENDLINEUPPROMISESWHENRECONNECT_OFFSET UNITYSDK_OFFSET(0xE36C8C0)
#define RPG_CLIENT_FRIENDMODULE_INITRECORD_OFFSET UNITYSDK_OFFSET(0xE36CC80)
#define RPG_CLIENT_FRIENDMODULE_ADDRECORDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE36CD10)
#define RPG_CLIENT_FRIENDMODULE_REFRESHRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36CEA0)
#define RPG_CLIENT_FRIENDMODULE_GETCHALLENGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36CFA0)
#define RPG_CLIENT_FRIENDMODULE_HASCHALLENGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D070)
#define RPG_CLIENT_FRIENDMODULE_GETCHALLENGEPEAKRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D100)
#define RPG_CLIENT_FRIENDMODULE_GETROGUERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D1D0)
#define RPG_CLIENT_FRIENDMODULE_HASROGUERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D2A0)
#define RPG_CLIENT_FRIENDMODULE_GETGRIDFIGHTRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D330)
#define RPG_CLIENT_FRIENDMODULE_HASGRIDFIGHTRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D400)
#define RPG_CLIENT_FRIENDMODULE_GETPLAYERDIARYDATA_OFFSET UNITYSDK_OFFSET(0xE36D490)
#define RPG_CLIENT_FRIENDMODULE_HASDIARYDATA_OFFSET UNITYSDK_OFFSET(0xE36D560)
#define RPG_CLIENT_FRIENDMODULE_REFRESHDIARYDATA_OFFSET UNITYSDK_OFFSET(0xE36D5F0)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDBATTLERECORDDETAILSCRSP_OFFSET UNITYSDK_OFFSET(0xE36D770)
#define RPG_CLIENT_FRIENDMODULE_REFRESHCHANGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D820)
#define RPG_CLIENT_FRIENDMODULE_SYNCCHALLENGEPEAKRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36D940)
#define RPG_CLIENT_FRIENDMODULE_REFRESHROUGERECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36DA60)
#define RPG_CLIENT_FRIENDMODULE_REFRESHGRIDFIGHTRECORDDATA_OFFSET UNITYSDK_OFFSET(0xE36DBC0)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDDEVELOPMENTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE36DD20)
#define RPG_CLIENT_FRIENDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE36DF70)
#define RPG_CLIENT_FRIENDMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE36E680)
#define RPG_CLIENT_FRIENDMODULE_CLEARALL_OFFSET UNITYSDK_OFFSET(0xE36E6E0)
#define RPG_CLIENT_FRIENDMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE36EB50)
#define RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE36EC70)
#define RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLISTWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xE36EED0)
#define RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERDETAILINFO_OFFSET UNITYSDK_OFFSET(0xE36F050)
#define RPG_CLIENT_FRIENDMODULE_GETPLAYERDETAILINFOPROMISE_OFFSET UNITYSDK_OFFSET(0xE36F2C0)
#define RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATAPROMISE_OFFSET UNITYSDK_OFFSET(0xE36F490)
#define RPG_CLIENT_FRIENDMODULE_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xE367B50)
#define RPG_CLIENT_FRIENDMODULE_ISMARKED_OFFSET UNITYSDK_OFFSET(0xE36FB80)
#define RPG_CLIENT_FRIENDMODULE_TRYGETFRIENDBRIEFDATA_OFFSET UNITYSDK_OFFSET(0xE36FBE0)
#define RPG_CLIENT_FRIENDMODULE_PREPAREPLAYERBRIEFDATA_OFFSET UNITYSDK_OFFSET(0xE36FC90)
#define RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERBRIEFDATA_OFFSET UNITYSDK_OFFSET(0xE36F770)
#define RPG_CLIENT_FRIENDMODULE_GETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE370080)
#define RPG_CLIENT_FRIENDMODULE_GETCURFRIENDMARKCOUNT_OFFSET UNITYSDK_OFFSET(0xE370320)
#define RPG_CLIENT_FRIENDMODULE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xE370440)
#define RPG_CLIENT_FRIENDMODULE_OPENAPPLICATIONDIALOGPROMISE_OFFSET UNITYSDK_OFFSET(0xE370570)
#define RPG_CLIENT_FRIENDMODULE_UPDATEPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE3706B0)
#define RPG_CLIENT_FRIENDMODULE_GETORCREATEPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE370820)
#define RPG_CLIENT_FRIENDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE370870)
#define RPG_CLIENT_FRIENDMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE371A20)
#define RPG_CLIENT_FRIENDMODULE_ONISPLAYWITHPSNONLYCHANGED_OFFSET UNITYSDK_OFFSET(0xE371B80)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLISTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE371C50)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDAPPLYLISTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE372110)
#define RPG_CLIENT_FRIENDMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE3721B0)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLISTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE372430)
#define RPG_CLIENT_FRIENDMODULE_ONAPPLYFRIENDSCRSP_OFFSET UNITYSDK_OFFSET(0xE3724A0)
#define RPG_CLIENT_FRIENDMODULE_ONHANDLEFRIENDSCRSP_OFFSET UNITYSDK_OFFSET(0xE3725A0)
#define RPG_CLIENT_FRIENDMODULE_ONDELETEFRIENDSCRSP_OFFSET UNITYSDK_OFFSET(0xE3729B0)
#define RPG_CLIENT_FRIENDMODULE_ONADDBLACKLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE372A60)
#define RPG_CLIENT_FRIENDMODULE_ONDELETEBLACKLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE372B20)
#define RPG_CLIENT_FRIENDMODULE_ONSETFRIENDREMARKNAMESCRSP_OFFSET UNITYSDK_OFFSET(0xE372C60)
#define RPG_CLIENT_FRIENDMODULE_ONREPORTPLAYERSCRSP_OFFSET UNITYSDK_OFFSET(0xE372DA0)
#define RPG_CLIENT_FRIENDMODULE_ONSEARCHPLAYERSCRSP_OFFSET UNITYSDK_OFFSET(0xE372DF0)
#define RPG_CLIENT_FRIENDMODULE_ONSYNCAPPLYFRIENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE3732B0)
#define RPG_CLIENT_FRIENDMODULE_ONSYNCHANDLEFRIENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE373520)
#define RPG_CLIENT_FRIENDMODULE_ONSYNCDELETEFRIENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE373600)
#define RPG_CLIENT_FRIENDMODULE_ONSYNCADDBLACKLISTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE3736B0)
#define RPG_CLIENT_FRIENDMODULE_ONGETCURASSISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE373770)
#define RPG_CLIENT_FRIENDMODULE_ONGETASSISTLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE3737E0)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDASSISTLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE373850)
#define RPG_CLIENT_FRIENDMODULE_ONSETASSISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE3738C0)
#define RPG_CLIENT_FRIENDMODULE_ONGETASSISTHISTORYSCRSP_OFFSET UNITYSDK_OFFSET(0xE3739E0)
#define RPG_CLIENT_FRIENDMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE373A50)
#define RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xE373AC0)
#define RPG_CLIENT_FRIENDMODULE_ONNEWASSISTHISTORYNOTIFY_OFFSET UNITYSDK_OFFSET(0xE373B80)
#define RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLOGININFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE373C40)
#define RPG_CLIENT_FRIENDMODULE_ONSETFRIENDMARKSCRSP_OFFSET UNITYSDK_OFFSET(0xE373DE0)
#define RPG_CLIENT_FRIENDMODULE_ONMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE373EE0)
#define RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE364DA0)
#define RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET_2 UNITYSDK_OFFSET(0xE36FFF0)
#define RPG_CLIENT_FRIENDMODULE_REMOVECACHEPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE36BC40)
#define RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET UNITYSDK_OFFSET(0xE372700)
#define RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET_2 UNITYSDK_OFFSET(0xE374010)
#define RPG_CLIENT_FRIENDMODULE_REMOVEFRIEND_OFFSET UNITYSDK_OFFSET(0xE369590)
#define RPG_CLIENT_FRIENDMODULE_NOTIFYFRIENDDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xE36ADE0)
#define RPG_CLIENT_FRIENDMODULE_NEEDREFRESH_OFFSET UNITYSDK_OFFSET(0xE36ED60)
#define RPG_CLIENT_FRIENDMODULE_GET_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE3741F0)
#define RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xE374320)
#define RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDMARKCOUNT_OFFSET UNITYSDK_OFFSET(0xE374380)
#define RPG_CLIENT_FRIENDMODULE_GET_ISFRIENDMARKLIMIT_OFFSET UNITYSDK_OFFSET(0xE3743E0)
#define RPG_CLIENT_FRIENDMODULE_GET_CURFRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xE374450)
#define RPG_CLIENT_FRIENDMODULE_GET_ENABLEPSFRIENDCMPT_OFFSET UNITYSDK_OFFSET(0xE3744D0)
#define RPG_CLIENT_FRIENDMODULE_SET_ENABLEPSFRIENDCMPT_OFFSET UNITYSDK_OFFSET(0xE3744E0)
#define RPG_CLIENT_FRIENDMODULE_GET_ISBRIEFFRIENDINFOGOT_OFFSET UNITYSDK_OFFSET(0xE3744F0)
#define RPG_CLIENT_FRIENDMODULE_CLEARNEWFRIEND_OFFSET UNITYSDK_OFFSET(0xE374540)
#define RPG_CLIENT_FRIENDMODULE_SYNCFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xE371E10)

namespace RPG::Client {
namespace offsets {
struct FriendModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66883u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiaryDatas = 0x10u;
    static constexpr ::std::size_t kField_m_AlreadySendApplyPlayerSet = 0x18u;
    static constexpr ::std::size_t kField_m_GetRecommendListPromise = 0x20u;
    static constexpr ::std::size_t kField_m_PSBlackListUIDSet = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeRecordDatas = 0x30u;
    static constexpr ::std::size_t kField_m_GridFightRecordDatas = 0x38u;
    static constexpr ::std::size_t kField_m_ChallengePeakRecordDataDict = 0x40u;
    static constexpr ::std::size_t kField_m_FriendAssistListCache = 0x48u;
    static constexpr ::std::size_t kField_m_WaitPlayerDisplayDataPromises = 0x50u;
    static constexpr ::std::size_t kField_m_PSFriendInfoList = 0x58u;
    static constexpr ::std::size_t kField_m_PSPlayerInfoDict = 0x60u;
    static constexpr ::std::size_t kField_m_AllFriendsBriefDataDict = 0x68u;
    static constexpr ::std::size_t kField_m_FriendRecommendLineupDetailPromises = 0x70u;
    static constexpr ::std::size_t kField_m_WaitPlayerDetailInfoPromise = 0x78u;
    static constexpr ::std::size_t kField_m_AssistRecommendSet = 0x80u;
    static constexpr ::std::size_t kField_m_GetPSPlayerInfoPromise = 0x88u;
    static constexpr ::std::size_t kField_m_WaitFriendListInfoPromise = 0x90u;
    static constexpr ::std::size_t kField_m_CachePlayerBoardInfoQueue = 0x98u;
    static constexpr ::std::size_t kField_m_WaitPlayerDisplayDataUids = 0xA0u;
    static constexpr ::std::size_t kField_m_FriendRecommendList = 0xA8u;
    static constexpr ::std::size_t kField_m_FriendUIDList = 0xB0u;
    static constexpr ::std::size_t kField_m_BlackList = 0xB8u;
    static constexpr ::std::size_t kField_m_WaitOpenApplicationDialogPromise = 0xC0u;
    static constexpr ::std::size_t kField_m_RogueRecordDatas = 0xC8u;
    static constexpr ::std::size_t kField_m_GetFriendAssistList = 0xD0u;
    static constexpr ::std::size_t kField_m_GetStrangerAssistList = 0xD8u;
    static constexpr ::std::size_t kField_m_ReceiveApplyInfoDict = 0xE0u;
    static constexpr ::std::size_t kField_m_GetAssistHistory = 0xE8u;
    static constexpr ::std::size_t kField_m_Page2FriendAssists = 0xF0u;
    static constexpr ::std::size_t kField_m_PSBlackInfoList = 0xF8u;
    static constexpr ::std::size_t kField_m_StrangerAssistList = 0x100u;
    static constexpr ::std::size_t kField_m_UsedAssistList = 0x108u;
    static constexpr ::std::size_t kField_m_PSUUIDFriendList = 0x110u;
    static constexpr ::std::size_t kField_m_PSUUIDBlackList = 0x118u;
    static constexpr ::std::size_t kField_m_FriendRecommendLineupPromises = 0x120u;
    static constexpr ::std::size_t kField_m_PSInfoProvider = 0x128u;
    static constexpr ::std::size_t kField_m_CurAssistData_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_m_CachePlayerDisplayDataDict = 0x138u;
    static constexpr ::std::size_t kField_NewFriendUIDList = 0x140u;
    static constexpr ::std::size_t kField_m_BlackUIDList = 0x148u;
    static constexpr ::std::size_t kField_m_FetchLimit = 0x150u;
    static constexpr ::std::size_t kField_m_AssistTotalCount_k_u_BackingField = 0x154u;
    static constexpr ::std::size_t kField_m_IsGotBriefFriendInfo = 0x158u;
    static constexpr ::std::size_t kField_m_IsAllowOtherApply_k_u_BackingField = 0x159u;
    static constexpr ::std::size_t kField_m_IsInitReq = 0x15Au;
    static constexpr ::std::size_t kField_m_ShowRedDotFlag_k_u_BackingField = 0x15Bu;
    static constexpr ::std::size_t kField_m_IsAddFriendToastShowing = 0x15Cu;
    static constexpr ::std::size_t kField_m_IsGetPSFriendListFromSDK = 0x15Du;
    static constexpr ::std::size_t kField_m_IsWaittingSetAssistRsp = 0x15Eu;
    static constexpr ::std::size_t kField_m_FetchState = 0x160u;
    static constexpr ::std::size_t kField_m_UseAssistCount_k_u_BackingField = 0x164u;
    static constexpr ::std::size_t kField_m_DisplayApplyCount = 0x168u;
    static constexpr ::std::size_t kField_m_AssistDayCount_k_u_BackingField = 0x16Cu;
    static constexpr ::std::size_t kField_m_IsGetPSBlackListFromSDK = 0x170u;
    static constexpr ::std::size_t kField_m_IsAssistListDirty = 0x171u;
    static constexpr ::std::size_t kField_m_EnablePSFriendCmpt_k_u_BackingField = 0x172u;
    static constexpr ::std::size_t kField_m_PSShouldNotify = 0x173u;
    static constexpr ::std::size_t kField_m_AssistPageCount_k_u_BackingField = 0x174u;
    static constexpr ::std::size_t kField_m_AssistRewardDayLimit_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_m_AssistRewardCount = 0x17Cu;
    static constexpr ::std::size_t kField_m_FriendAssistPageSize = 0x180u;
    static constexpr ::std::size_t kField_m_LastRefreshTimeStamp = 0x184u;
    static constexpr ::std::uint32_t kStatic_m_MAXFRIENDMARKCOUNT = 0x15550u;
    static constexpr ::std::uint32_t kStatic_m_REFRESHINTERVAL = 0x15554u;
    static constexpr ::std::uint32_t kStatic_m_MAXFRIENDCOUNT = 0x15558u;
    static constexpr ::std::uint32_t kStatic_m_MAXPLAYERBOARDINFOCACHECOUNT = 0x1555Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3745A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE374A40u;
    static constexpr ::std::uintptr_t kRva_GetApplyTime = 0xE364A00u;
    static constexpr ::std::uintptr_t kRva_RefreshApplyList = 0xE364AC0u;
    static constexpr ::std::uintptr_t kRva_GetApplyList = 0xE364BA0u;
    static constexpr ::std::uintptr_t kRva_IsAlreadySendApply = 0xE365090u;
    static constexpr ::std::uintptr_t kRva_IsInApplyList = 0xE3650F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetForbidOtherApplyFriendScRsp = 0xE365180u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFromApplyList = 0xE3651F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncReceiveApplyList = 0xE365290u;
    static constexpr ::std::uintptr_t kRva_m_SyncSendApplyList = 0xE365810u;
    static constexpr ::std::uintptr_t kRva_m_RefreshApplyCount = 0xE3655F0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldDisplayRedDot = 0xE365950u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDotFlag = 0xE3659A0u;
    static constexpr ::std::uintptr_t kRva_set_ShowRedDotFlag = 0xE3659B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllowOtherApply = 0xE3659C0u;
    static constexpr ::std::uintptr_t kRva_set_IsAllowOtherApply = 0xE3659D0u;
    static constexpr ::std::uintptr_t kRva_get_ReceiveApplicationCount = 0xE3659E0u;
    static constexpr ::std::uintptr_t kRva_AddAssistAvatar = 0xE365A30u;
    static constexpr ::std::uintptr_t kRva_GetAssistInitInfo = 0xE365C60u;
    static constexpr ::std::uintptr_t kRva_RemoveAssistAvatar = 0xE365DE0u;
    static constexpr ::std::uintptr_t kRva_GetStrangerAssistList = 0xE366330u;
    static constexpr ::std::uintptr_t kRva_GetFriendAssistList = 0xE366540u;
    static constexpr ::std::uintptr_t kRva_GetAssistHistory = 0xE3667C0u;
    static constexpr ::std::uintptr_t kRva_ClearFriendAssistList = 0xE3668F0u;
    static constexpr ::std::uintptr_t kRva_GetFriendAssistDataByCurrent = 0xE366990u;
    static constexpr ::std::uintptr_t kRva_GetStrangerAssistDataByCurrent = 0xE366D50u;
    static constexpr ::std::uintptr_t kRva_SwitchStrangerAssistHideState = 0xE367030u;
    static constexpr ::std::uintptr_t kRva_m_InitAssistData = 0xE367170u;
    static constexpr ::std::uintptr_t kRva_m_AddAssistNotifyHandlers = 0xE367360u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xE367740u;
    static constexpr ::std::uintptr_t kRva_m_OnRemoveAssist = 0xE3678E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultBeforePhase = 0xE367930u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xE367C70u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePhaseLeave = 0xE367F90u;
    static constexpr ::std::uintptr_t kRva_m_OnFriendDataUpdated = 0xE368080u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCurAssist = 0xE366120u;
    static constexpr ::std::uintptr_t kRva_m_GetCurAssistData = 0xE368510u;
    static constexpr ::std::uintptr_t kRva_m_SyncCurAssistData = 0xE3685F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStrangerAssistList = 0xE3687C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFriendAssistList = 0xE368A00u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveGetFriendAssistPromise = 0xE368DC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAssistHistory = 0xE368E20u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAssistReward = 0xE368F50u;
    static constexpr ::std::uintptr_t kRva_m_OnCurAssistChanged = 0xE369080u;
    static constexpr ::std::uintptr_t kRva_m_InvertLuaSort2AssistSortType = 0xE366760u;
    static constexpr ::std::uintptr_t kRva_get_CurAssistData = 0xE3690E0u;
    static constexpr ::std::uintptr_t kRva_set_CurAssistData = 0xE3690F0u;
    static constexpr ::std::uintptr_t kRva_get_CurAssistAvatar = 0xE3660C0u;
    static constexpr ::std::uintptr_t kRva_get_UseAssistCount = 0xE369100u;
    static constexpr ::std::uintptr_t kRva_set_UseAssistCount = 0xE369110u;
    static constexpr ::std::uintptr_t kRva_get_AssistTotalCount = 0xE369120u;
    static constexpr ::std::uintptr_t kRva_set_AssistTotalCount = 0xE369130u;
    static constexpr ::std::uintptr_t kRva_get_AssistDayCount = 0xE369140u;
    static constexpr ::std::uintptr_t kRva_set_AssistDayCount = 0xE369150u;
    static constexpr ::std::uintptr_t kRva_get_AssistRewardCount = 0xE369160u;
    static constexpr ::std::uintptr_t kRva_set_AssistRewardCount = 0xE368EF0u;
    static constexpr ::std::uintptr_t kRva_get_AssistRewardDayLimit = 0xE3691B0u;
    static constexpr ::std::uintptr_t kRva_set_AssistRewardDayLimit = 0xE3691C0u;
    static constexpr ::std::uintptr_t kRva_get_HaveAssist = 0xE366B80u;
    static constexpr ::std::uintptr_t kRva_get_IsWaittingSetAssistRsp = 0xE3691D0u;
    static constexpr ::std::uintptr_t kRva_get_StrangerAssistList = 0xE366FE0u;
    static constexpr ::std::uintptr_t kRva_get_FriendAssistList = 0xE366BE0u;
    static constexpr ::std::uintptr_t kRva_get_AssistPageCount = 0xE369220u;
    static constexpr ::std::uintptr_t kRva_set_AssistPageCount = 0xE369230u;
    static constexpr ::std::uintptr_t kRva_get_IsAddFriendToastShowing = 0xE369240u;
    static constexpr ::std::uintptr_t kRva_set_IsAddFriendToastShowing = 0xE369290u;
    static constexpr ::std::uintptr_t kRva_GetBlackList = 0xE369300u;
    static constexpr ::std::uintptr_t kRva_IsInBlackList = 0xE367E60u;
    static constexpr ::std::uintptr_t kRva_m_AddBlackList = 0xE3694E0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFromBlackList = 0xE369650u;
    static constexpr ::std::uintptr_t kRva_m_SyncBlackList = 0xE3696E0u;
    static constexpr ::std::uintptr_t kRva_RefreshPSFriendInfoPromise = 0xE369860u;
    static constexpr ::std::uintptr_t kRva_PreparePSFriendData = 0xE369BE0u;
    static constexpr ::std::uintptr_t kRva_IsInPSBlackList = 0xE365580u;
    static constexpr ::std::uintptr_t kRva_TryGetPSPlayerDisplayData = 0xE369D70u;
    static constexpr ::std::uintptr_t kRva_GetPSUUIDFriendList = 0xE369E70u;
    static constexpr ::std::uintptr_t kRva_GetPSUUIDBlackList = 0xE36A0A0u;
    static constexpr ::std::uintptr_t kRva_m_InitPSFriendInfo = 0xE36A2D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPSFriendListSucc = 0xE36A330u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPSFriendListFailed = 0xE36A540u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPSBlackListSucc = 0xE36A590u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPSBlackListFailed = 0xE36A6B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlatformPlayerInfoScRsp = 0xE36A700u;
    static constexpr ::std::uintptr_t kRva_m_ClearPSInfo = 0xE36AE30u;
    static constexpr ::std::uintptr_t kRva_m_ClearCachePSInfo = 0xE36AEB0u;
    static constexpr ::std::uintptr_t kRva_m_FetchPSFriendData = 0xE369C40u;
    static constexpr ::std::uintptr_t kRva_m_OnPSFriendInfoUpdated = 0xE36B090u;
    static constexpr ::std::uintptr_t kRva_m_IsInPSBlackList = 0xE36A930u;
    static constexpr ::std::uintptr_t kRva_m_StartFetchPSPlayerInfo = 0xE36A3A0u;
    static constexpr ::std::uintptr_t kRva_m_UploadPsnSettingsInfo = 0xE36B130u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPSPlayerInfo = 0xE36AA90u;
    static constexpr ::std::uintptr_t kRva_m_UUIDCompare = 0xE36B1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPSDataReady = 0xE369B80u;
    static constexpr ::std::uintptr_t kRva_GetRecommendList = 0xE36B300u;
    static constexpr ::std::uintptr_t kRva_IsAssistRecommend = 0xE36B510u;
    static constexpr ::std::uintptr_t kRva_RefreshRecommendListPromise = 0xE36B570u;
    static constexpr ::std::uintptr_t kRva_m_SyncRecommendList = 0xE36B6E0u;
    static constexpr ::std::uintptr_t kRva_GetFriendRecommendLineup = 0xE36BCD0u;
    static constexpr ::std::uintptr_t kRva_GetFriendRecommendLineupDetail = 0xE36C070u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendRecommendLineupScRsp = 0xE36C430u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendRecommendLineupDetailScRsp = 0xE36C670u;
    static constexpr ::std::uintptr_t kRva_m_RejectAllRequestRecommendLineupPromisesWhenReconnect = 0xE36C8C0u;
    static constexpr ::std::uintptr_t kRva_m_InitRecord = 0xE36CC80u;
    static constexpr ::std::uintptr_t kRva_m_AddRecordPacketHandlers = 0xE36CD10u;
    static constexpr ::std::uintptr_t kRva_RefreshRecordData = 0xE36CEA0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeRecordData = 0xE36CFA0u;
    static constexpr ::std::uintptr_t kRva_HasChallengeRecordData = 0xE36D070u;
    static constexpr ::std::uintptr_t kRva_GetChallengePeakRecordData = 0xE36D100u;
    static constexpr ::std::uintptr_t kRva_GetRogueRecordData = 0xE36D1D0u;
    static constexpr ::std::uintptr_t kRva_HasRogueRecordData = 0xE36D2A0u;
    static constexpr ::std::uintptr_t kRva_GetGridFightRecordData = 0xE36D330u;
    static constexpr ::std::uintptr_t kRva_HasGridFightRecordData = 0xE36D400u;
    static constexpr ::std::uintptr_t kRva_GetPlayerDiaryData = 0xE36D490u;
    static constexpr ::std::uintptr_t kRva_HasDiaryData = 0xE36D560u;
    static constexpr ::std::uintptr_t kRva_RefreshDiaryData = 0xE36D5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendBattleRecordDetailScRsp = 0xE36D770u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChangeRecordData = 0xE36D820u;
    static constexpr ::std::uintptr_t kRva_m_SyncChallengePeakRecordData = 0xE36D940u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRougeRecordData = 0xE36DA60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGridFightRecordData = 0xE36DBC0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendDevelopmentInfoScRsp = 0xE36DD20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE36DF70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE36E680u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xE36E6E0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE36EB50u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_RefreshFriendList = 0xE36EC70u;
    static constexpr ::std::uintptr_t kRva_RefreshFriendListWithPromise = 0xE36EED0u;
    static constexpr ::std::uintptr_t kRva_TryGetPlayerDetailInfo = 0xE36F050u;
    static constexpr ::std::uintptr_t kRva_GetPlayerDetailInfoPromise = 0xE36F2C0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerBriefDisplayDataPromise = 0xE36F490u;
    static constexpr ::std::uintptr_t kRva_IsFriend = 0xE367B50u;
    static constexpr ::std::uintptr_t kRva_IsMarked = 0xE36FB80u;
    static constexpr ::std::uintptr_t kRva_TryGetFriendBriefData = 0xE36FBE0u;
    static constexpr ::std::uintptr_t kRva_PreparePlayerBriefData = 0xE36FC90u;
    static constexpr ::std::uintptr_t kRva_TryGetPlayerBriefData = 0xE36F770u;
    static constexpr ::std::uintptr_t kRva_GetFriendList = 0xE370080u;
    static constexpr ::std::uintptr_t kRva_GetCurFriendMarkCount = 0xE370320u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0xE370440u;
    static constexpr ::std::uintptr_t kRva_OpenApplicationDialogPromise = 0xE370570u;
    static constexpr ::std::uintptr_t kRva_UpdatePlayerBriefDisplayData = 0xE3706B0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreatePlayerBriefDisplayData = 0xE370820u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE370870u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE371A20u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnIsPlayWithPsnOnlyChanged = 0xE371B80u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendListInfoScRsp = 0xE371C50u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendApplyListInfoScRsp = 0xE372110u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerDetailInfoScRsp = 0xE3721B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendRecommendListInfoScRsp = 0xE372430u;
    static constexpr ::std::uintptr_t kRva_m_OnApplyFriendScRsp = 0xE3724A0u;
    static constexpr ::std::uintptr_t kRva_m_OnHandleFriendScRsp = 0xE3725A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteFriendScRsp = 0xE3729B0u;
    static constexpr ::std::uintptr_t kRva_m_OnAddBlacklistScRsp = 0xE372A60u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteBlacklistScRsp = 0xE372B20u;
    static constexpr ::std::uintptr_t kRva_m_OnSetFriendRemarkNameScRsp = 0xE372C60u;
    static constexpr ::std::uintptr_t kRva_m_OnReportPlayerScRsp = 0xE372DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnSearchPlayerScRsp = 0xE372DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncApplyFriendScNotify = 0xE3732B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncHandleFriendScNotify = 0xE373520u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncDeleteFriendScNotify = 0xE373600u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncAddBlacklistScNotify = 0xE3736B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetCurAssistScRsp = 0xE373770u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAssistListScRsp = 0xE3737E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendAssistListScRsp = 0xE373850u;
    static constexpr ::std::uintptr_t kRva_m_OnSetAssistScRsp = 0xE3738C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAssistHistoryScRsp = 0xE3739E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeAssistRewardScRsp = 0xE373A50u;
    static constexpr ::std::uintptr_t kRva_m_OnCurAssistChangedNotify = 0xE373AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnNewAssistHistoryNotify = 0xE373B80u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendLoginInfoScRsp = 0xE373C40u;
    static constexpr ::std::uintptr_t kRva_m_OnSetFriendMarkScRsp = 0xE373DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitRequest = 0xE373EE0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerBriefDisplayData = 0xE364DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerBriefDisplayData_2 = 0xE36FFF0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveCachePlayerBriefDisplayData = 0xE36BC40u;
    static constexpr ::std::uintptr_t kRva_m_AddFriend = 0xE372700u;
    static constexpr ::std::uintptr_t kRva_m_AddFriend_2 = 0xE374010u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFriend = 0xE369590u;
    static constexpr ::std::uintptr_t kRva_m_NotifyFriendDataUpdate = 0xE36ADE0u;
    static constexpr ::std::uintptr_t kRva_m_NeedRefresh = 0xE36ED60u;
    static constexpr ::std::uintptr_t kRva_get_FriendList = 0xE3741F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFriendCount = 0xE374320u;
    static constexpr ::std::uintptr_t kRva_get_MaxFriendMarkCount = 0xE374380u;
    static constexpr ::std::uintptr_t kRva_get_IsFriendMarkLimit = 0xE3743E0u;
    static constexpr ::std::uintptr_t kRva_get_CurFriendCount = 0xE374450u;
    static constexpr ::std::uintptr_t kRva_get_EnablePSFriendCmpt = 0xE3744D0u;
    static constexpr ::std::uintptr_t kRva_set_EnablePSFriendCmpt = 0xE3744E0u;
    static constexpr ::std::uintptr_t kRva_get_IsBriefFriendInfoGot = 0xE3744F0u;
    static constexpr ::std::uintptr_t kRva_ClearNewFriend = 0xE374540u;
    static constexpr ::std::uintptr_t kRva_m_SyncFriendList = 0xE371E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendModule_TypeDefinitionIndex = 66883u;
#pragma pack(push, 1)
class FriendModule : public ::RPG::Client::BaseModule {
public:
    using FetchDataState = ::RPG::Client::FriendModule__FetchDataState;
    using u_u_c = ::RPG::Client::FriendModule__u_u_c;
    using u_u_c_u_DisplayClass203_0 = ::RPG::Client::FriendModule__u_u_c_u_DisplayClass203_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerDiaryData*>* m_DiaryDatas; // 0x10
    ::Il2CppObject* m_AlreadySendApplyPlayerSet; // 0x18
    ::RPG::Client::Promises::Promise* m_GetRecommendListPromise; // 0x20
    ::Il2CppObject* m_PSBlackListUIDSet; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerChallengeRecordDataGroup*>* m_ChallengeRecordDatas; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerGridFightRecordData*>* m_GridFightRecordDatas; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerChallengePeakRecordData*>* m_ChallengePeakRecordDataDict; // 0x40
    ::Il2CppList<::RPG::Client::AssistData*>* m_FriendAssistListCache; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::Il2CppObject*>*>* m_WaitPlayerDisplayDataPromises; // 0x50
    ::Il2CppList<::NNAGJHEBNJD*>* m_PSFriendInfoList; // 0x58
    ::Il2CppDictionary<::System::String*, ::EPBMGIOIHEI*>* m_PSPlayerInfoDict; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FriendBriefData*>* m_AllFriendsBriefDataDict; // 0x68
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_FriendRecommendLineupDetailPromises; // 0x70
    ::Il2CppObject* m_WaitPlayerDetailInfoPromise; // 0x78
    ::Il2CppObject* m_AssistRecommendSet; // 0x80
    ::RPG::Client::Promises::Promise* m_GetPSPlayerInfoPromise; // 0x88
    ::RPG::Client::Promises::Promise* m_WaitFriendListInfoPromise; // 0x90
    ::Il2CppObject* m_CachePlayerBoardInfoQueue; // 0x98
    ::Il2CppObject* m_WaitPlayerDisplayDataUids; // 0xA0
    ::Il2CppList<::LJOLNGEEKFE*>* m_FriendRecommendList; // 0xA8
    ::Il2CppObject* m_FriendUIDList; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::EPBMGIOIHEI*>* m_BlackList; // 0xB8
    ::RPG::Client::Promises::Promise* m_WaitOpenApplicationDialogPromise; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerRogueRecordDataGroup*>* m_RogueRecordDatas; // 0xC8
    ::RPG::Client::Promises::Promise* m_GetFriendAssistList; // 0xD0
    ::RPG::Client::Promises::Promise* m_GetStrangerAssistList; // 0xD8
    ::Il2CppDictionary<::System::UInt32, ::LDCFLPGNOJE*>* m_ReceiveApplyInfoDict; // 0xE0
    ::RPG::Client::Promises::Promise* m_GetAssistHistory; // 0xE8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AssistData*>*>* m_Page2FriendAssists; // 0xF0
    ::Il2CppList<::NNAGJHEBNJD*>* m_PSBlackInfoList; // 0xF8
    ::Il2CppList<::RPG::Client::AssistData*>* m_StrangerAssistList; // 0x100
    ::Il2CppList<::RPG::Client::AssistData*>* m_UsedAssistList; // 0x108
    ::Il2CppList<::System::String*>* m_PSUUIDFriendList; // 0x110
    ::Il2CppList<::System::String*>* m_PSUUIDBlackList; // 0x118
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_FriendRecommendLineupPromises; // 0x120
    ::LICLAPDLKNO* m_PSInfoProvider; // 0x128
    ::RPG::Client::AssistData* m_CurAssistData_k_u_BackingField; // 0x130
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerBriefDisplayData*>* m_CachePlayerDisplayDataDict; // 0x138
    ::Il2CppList<::System::UInt32>* NewFriendUIDList; // 0x140
    ::Il2CppObject* m_BlackUIDList; // 0x148
    ::System::Int32 m_FetchLimit; // 0x150
    ::System::UInt32 m_AssistTotalCount_k_u_BackingField; // 0x154
    ::System::Boolean m_IsGotBriefFriendInfo; // 0x158
    ::System::Boolean m_IsAllowOtherApply_k_u_BackingField; // 0x159
    ::System::Boolean m_IsInitReq; // 0x15A
    ::System::Boolean m_ShowRedDotFlag_k_u_BackingField; // 0x15B
    ::System::Boolean m_IsAddFriendToastShowing; // 0x15C
    ::System::Boolean m_IsGetPSFriendListFromSDK; // 0x15D
    ::System::Boolean m_IsWaittingSetAssistRsp; // 0x15E
    ::std::uint8_t _pad_0x15F[0x1];
    ::RPG::Client::FriendModule__FetchDataState m_FetchState; // 0x160
    ::System::UInt32 m_UseAssistCount_k_u_BackingField; // 0x164
    ::System::UInt32 m_DisplayApplyCount; // 0x168
    ::System::UInt32 m_AssistDayCount_k_u_BackingField; // 0x16C
    ::System::Boolean m_IsGetPSBlackListFromSDK; // 0x170
    ::System::Boolean m_IsAssistListDirty; // 0x171
    ::System::Boolean m_EnablePSFriendCmpt_k_u_BackingField; // 0x172
    ::System::Boolean m_PSShouldNotify; // 0x173
    ::System::UInt32 m_AssistPageCount_k_u_BackingField; // 0x174
    ::System::UInt32 m_AssistRewardDayLimit_k_u_BackingField; // 0x178
    ::System::UInt32 m_AssistRewardCount; // 0x17C
    ::System::UInt32 m_FriendAssistPageSize; // 0x180
    ::System::UInt32 m_LastRefreshTimeStamp; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAXFRIENDMARKCOUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule_TypeDefinitionIndex, 0x15550u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_REFRESHINTERVAL() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule_TypeDefinitionIndex, 0x15554u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAXFRIENDCOUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule_TypeDefinitionIndex, 0x15558u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAXPLAYERBOARDINFOCACHECOUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule_TypeDefinitionIndex, 0x1555Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE374A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetApplyTime = ::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetApplyTime { static constexpr ::std::uintptr_t rva = 0xE364A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplyTime"; using Fn = Fn_GetApplyTime; };
    ::System::Int64 GetApplyTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETAPPLYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETAPPLYTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshApplyList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshApplyList { static constexpr ::std::uintptr_t rva = 0xE364AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshApplyList"; using Fn = Fn_RefreshApplyList; };
    ::System::Void RefreshApplyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetApplyList = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyList { static constexpr ::std::uintptr_t rva = 0xE364BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplyList"; using Fn = Fn_GetApplyList; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetApplyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETAPPLYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETAPPLYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlreadySendApply = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAlreadySendApply { static constexpr ::std::uintptr_t rva = 0xE365090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlreadySendApply"; using Fn = Fn_IsAlreadySendApply; };
    ::System::Boolean IsAlreadySendApply(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISALREADYSENDAPPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISALREADYSENDAPPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInApplyList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInApplyList { static constexpr ::std::uintptr_t rva = 0xE3650F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInApplyList"; using Fn = Fn_IsInApplyList; };
    ::System::Boolean IsInApplyList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISINAPPLYLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISINAPPLYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetForbidOtherApplyFriendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetForbidOtherApplyFriendScRsp { static constexpr ::std::uintptr_t rva = 0xE365180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetForbidOtherApplyFriendScRsp"; using Fn = Fn_m_OnSetForbidOtherApplyFriendScRsp; };
    ::System::Void m_OnSetForbidOtherApplyFriendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSETFORBIDOTHERAPPLYFRIENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSETFORBIDOTHERAPPLYFRIENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveFromApplyList = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveFromApplyList { static constexpr ::std::uintptr_t rva = 0xE3651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFromApplyList"; using Fn = Fn_m_RemoveFromApplyList; };
    ::System::Void m_RemoveFromApplyList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVEFROMAPPLYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVEFROMAPPLYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncReceiveApplyList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncReceiveApplyList { static constexpr ::std::uintptr_t rva = 0xE365290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncReceiveApplyList"; using Fn = Fn_m_SyncReceiveApplyList; };
    ::System::Void m_SyncReceiveApplyList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCRECEIVEAPPLYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCRECEIVEAPPLYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSendApplyList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncSendApplyList { static constexpr ::std::uintptr_t rva = 0xE365810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSendApplyList"; using Fn = Fn_m_SyncSendApplyList; };
    ::System::Void m_SyncSendApplyList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCSENDAPPLYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCSENDAPPLYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshApplyCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshApplyCount { static constexpr ::std::uintptr_t rva = 0xE3655F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshApplyCount"; using Fn = Fn_m_RefreshApplyCount; };
    ::System::Void m_RefreshApplyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHAPPLYCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldDisplayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldDisplayRedDot { static constexpr ::std::uintptr_t rva = 0xE365950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldDisplayRedDot"; using Fn = Fn_get_ShouldDisplayRedDot; };
    ::System::Boolean get_ShouldDisplayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_SHOULDDISPLAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_SHOULDDISPLAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDotFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDotFlag { static constexpr ::std::uintptr_t rva = 0xE3659A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDotFlag"; using Fn = Fn_get_ShowRedDotFlag; };
    ::System::Boolean get_ShowRedDotFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_SHOWREDDOTFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_SHOWREDDOTFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowRedDotFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowRedDotFlag { static constexpr ::std::uintptr_t rva = 0xE3659B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowRedDotFlag"; using Fn = Fn_set_ShowRedDotFlag; };
    ::System::Void set_ShowRedDotFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_SHOWREDDOTFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_SHOWREDDOTFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllowOtherApply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllowOtherApply { static constexpr ::std::uintptr_t rva = 0xE3659C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllowOtherApply"; using Fn = Fn_get_IsAllowOtherApply; };
    ::System::Boolean get_IsAllowOtherApply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISALLOWOTHERAPPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISALLOWOTHERAPPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllowOtherApply = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllowOtherApply { static constexpr ::std::uintptr_t rva = 0xE3659D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllowOtherApply"; using Fn = Fn_set_IsAllowOtherApply; };
    ::System::Void set_IsAllowOtherApply(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ISALLOWOTHERAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ISALLOWOTHERAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReceiveApplicationCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReceiveApplicationCount { static constexpr ::std::uintptr_t rva = 0xE3659E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReceiveApplicationCount"; using Fn = Fn_get_ReceiveApplicationCount; };
    ::System::UInt32 get_ReceiveApplicationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_RECEIVEAPPLICATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_RECEIVEAPPLICATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAssistAvatar = ::System::Void (*)(void*, ::RPG::Client::AssistData*, const ::MethodInfo*);
    struct Hook_AddAssistAvatar { static constexpr ::std::uintptr_t rva = 0xE365A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAssistAvatar"; using Fn = Fn_AddAssistAvatar; };
    ::System::Void AddAssistAvatar(::RPG::Client::AssistData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDASSISTAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDASSISTAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssistInitInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistInitInfo { static constexpr ::std::uintptr_t rva = 0xE365C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistInitInfo"; using Fn = Fn_GetAssistInitInfo; };
    ::System::Void GetAssistInitInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETASSISTINITINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETASSISTINITINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAssistAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAssistAvatar { static constexpr ::std::uintptr_t rva = 0xE365DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAssistAvatar"; using Fn = Fn_RemoveAssistAvatar; };
    ::System::Void RemoveAssistAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVEASSISTAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVEASSISTAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStrangerAssistList = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStrangerAssistList { static constexpr ::std::uintptr_t rva = 0xE366330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrangerAssistList"; using Fn = Fn_GetStrangerAssistList; };
    ::RPG::Client::Promises::IPromise* GetStrangerAssistList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendAssistList = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFriendAssistList { static constexpr ::std::uintptr_t rva = 0xE366540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendAssistList"; using Fn = Fn_GetFriendAssistList; };
    ::RPG::Client::Promises::IPromise* GetFriendAssistList(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAssistHistory = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistHistory { static constexpr ::std::uintptr_t rva = 0xE3667C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistHistory"; using Fn = Fn_GetAssistHistory; };
    ::RPG::Client::Promises::IPromise* GetAssistHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETASSISTHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETASSISTHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearFriendAssistList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFriendAssistList { static constexpr ::std::uintptr_t rva = 0xE3668F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFriendAssistList"; using Fn = Fn_ClearFriendAssistList; };
    ::System::Void ClearFriendAssistList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARFRIENDASSISTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARFRIENDASSISTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFriendAssistDataByCurrent = ::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendAssistDataByCurrent { static constexpr ::std::uintptr_t rva = 0xE366990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendAssistDataByCurrent"; using Fn = Fn_GetFriendAssistDataByCurrent; };
    ::RPG::Client::AssistData* GetFriendAssistDataByCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTDATABYCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETFRIENDASSISTDATABYCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStrangerAssistDataByCurrent = ::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStrangerAssistDataByCurrent { static constexpr ::std::uintptr_t rva = 0xE366D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrangerAssistDataByCurrent"; using Fn = Fn_GetStrangerAssistDataByCurrent; };
    ::RPG::Client::AssistData* GetStrangerAssistDataByCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTDATABYCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETSTRANGERASSISTDATABYCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchStrangerAssistHideState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchStrangerAssistHideState { static constexpr ::std::uintptr_t rva = 0xE367030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchStrangerAssistHideState"; using Fn = Fn_SwitchStrangerAssistHideState; };
    ::System::Void SwitchStrangerAssistHideState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SWITCHSTRANGERASSISTHIDESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SWITCHSTRANGERASSISTHIDESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAssistData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAssistData { static constexpr ::std::uintptr_t rva = 0xE367170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAssistData"; using Fn = Fn_m_InitAssistData; };
    ::System::Void m_InitAssistData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_INITASSISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_INITASSISTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAssistNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddAssistNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE367360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAssistNotifyHandlers"; using Fn = Fn_m_AddAssistNotifyHandlers; };
    ::System::Void m_AddAssistNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDASSISTNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDASSISTNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xE367740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRemoveAssist = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRemoveAssist { static constexpr ::std::uintptr_t rva = 0xE3678E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemoveAssist"; using Fn = Fn_m_OnRemoveAssist; };
    ::System::Void m_OnRemoveAssist(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONREMOVEASSIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONREMOVEASSIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleResultBeforePhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultBeforePhase { static constexpr ::std::uintptr_t rva = 0xE367930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultBeforePhase"; using Fn = Fn_m_OnBattleResultBeforePhase; };
    ::System::Void m_OnBattleResultBeforePhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xE367C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePhaseLeave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePhaseLeave { static constexpr ::std::uintptr_t rva = 0xE367F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePhaseLeave"; using Fn = Fn_m_OnBattleGamePhaseLeave; };
    ::System::Void m_OnBattleGamePhaseLeave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFriendDataUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFriendDataUpdated { static constexpr ::std::uintptr_t rva = 0xE368080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFriendDataUpdated"; using Fn = Fn_m_OnFriendDataUpdated; };
    ::System::Void m_OnFriendDataUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONFRIENDDATAUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONFRIENDDATAUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveCurAssist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveCurAssist { static constexpr ::std::uintptr_t rva = 0xE366120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCurAssist"; using Fn = Fn_m_RemoveCurAssist; };
    ::System::Void m_RemoveCurAssist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVECURASSIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVECURASSIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurAssistData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurAssistData { static constexpr ::std::uintptr_t rva = 0xE368510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurAssistData"; using Fn = Fn_m_GetCurAssistData; };
    ::System::Void m_GetCurAssistData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETCURASSISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETCURASSISTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncCurAssistData = ::System::Void (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*);
    struct Hook_m_SyncCurAssistData { static constexpr ::std::uintptr_t rva = 0xE3685F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCurAssistData"; using Fn = Fn_m_SyncCurAssistData; };
    ::System::Void m_SyncCurAssistData(::HCBHBJEOCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCCURASSISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCCURASSISTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStrangerAssistList = ::System::Void (*)(void*, ::KCKOECDINAF*, const ::MethodInfo*);
    struct Hook_m_RefreshStrangerAssistList { static constexpr ::std::uintptr_t rva = 0xE3687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStrangerAssistList"; using Fn = Fn_m_RefreshStrangerAssistList; };
    ::System::Void m_RefreshStrangerAssistList(::KCKOECDINAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHSTRANGERASSISTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCKOECDINAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHSTRANGERASSISTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshFriendAssistList = ::System::Void (*)(void*, ::MEDJBBOGLNM*, const ::MethodInfo*);
    struct Hook_m_RefreshFriendAssistList { static constexpr ::std::uintptr_t rva = 0xE368A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFriendAssistList"; using Fn = Fn_m_RefreshFriendAssistList; };
    ::System::Void m_RefreshFriendAssistList(::MEDJBBOGLNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDASSISTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEDJBBOGLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDASSISTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResolveGetFriendAssistPromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveGetFriendAssistPromise { static constexpr ::std::uintptr_t rva = 0xE368DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveGetFriendAssistPromise"; using Fn = Fn_m_TryResolveGetFriendAssistPromise; };
    ::System::Void m_TryResolveGetFriendAssistPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_TRYRESOLVEGETFRIENDASSISTPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_TRYRESOLVEGETFRIENDASSISTPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAssistHistory = ::System::Void (*)(void*, ::BHCMCLJHEGJ*, const ::MethodInfo*);
    struct Hook_m_RefreshAssistHistory { static constexpr ::std::uintptr_t rva = 0xE368E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAssistHistory"; using Fn = Fn_m_RefreshAssistHistory; };
    ::System::Void m_RefreshAssistHistory(::BHCMCLJHEGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHASSISTHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHCMCLJHEGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHASSISTHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetAssistReward = ::System::Void (*)(void*, ::ENEHBCOCEGB*, const ::MethodInfo*);
    struct Hook_m_OnGetAssistReward { static constexpr ::std::uintptr_t rva = 0xE368F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAssistReward"; using Fn = Fn_m_OnGetAssistReward; };
    ::System::Void m_OnGetAssistReward(::ENEHBCOCEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETASSISTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEHBCOCEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETASSISTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCurAssistChanged = ::System::Void (*)(void*, ::KDHABGDIAPJ*, const ::MethodInfo*);
    struct Hook_m_OnCurAssistChanged { static constexpr ::std::uintptr_t rva = 0xE369080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurAssistChanged"; using Fn = Fn_m_OnCurAssistChanged; };
    ::System::Void m_OnCurAssistChanged(::KDHABGDIAPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDHABGDIAPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvertLuaSort2AssistSortType = ::PIDAHABFLBL (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_InvertLuaSort2AssistSortType { static constexpr ::std::uintptr_t rva = 0xE366760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvertLuaSort2AssistSortType"; using Fn = Fn_m_InvertLuaSort2AssistSortType; };
    ::PIDAHABFLBL m_InvertLuaSort2AssistSortType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_INVERTLUASORT2ASSISTSORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PIDAHABFLBL (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_INVERTLUASORT2ASSISTSORTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAssistData = ::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAssistData { static constexpr ::std::uintptr_t rva = 0xE3690E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAssistData"; using Fn = Fn_get_CurAssistData; };
    ::RPG::Client::AssistData* get_CurAssistData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_CURASSISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_CURASSISTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAssistData = ::System::Void (*)(void*, ::RPG::Client::AssistData*, const ::MethodInfo*);
    struct Hook_set_CurAssistData { static constexpr ::std::uintptr_t rva = 0xE3690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAssistData"; using Fn = Fn_set_CurAssistData; };
    ::System::Void set_CurAssistData(::RPG::Client::AssistData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_CURASSISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_CURASSISTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAssistAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAssistAvatar { static constexpr ::std::uintptr_t rva = 0xE3660C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAssistAvatar"; using Fn = Fn_get_CurAssistAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_CurAssistAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_CURASSISTAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_CURASSISTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseAssistCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAssistCount { static constexpr ::std::uintptr_t rva = 0xE369100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseAssistCount"; using Fn = Fn_get_UseAssistCount; };
    ::System::UInt32 get_UseAssistCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_USEASSISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_USEASSISTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseAssistCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseAssistCount { static constexpr ::std::uintptr_t rva = 0xE369110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseAssistCount"; using Fn = Fn_set_UseAssistCount; };
    ::System::Void set_UseAssistCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_USEASSISTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_USEASSISTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistTotalCount { static constexpr ::std::uintptr_t rva = 0xE369120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistTotalCount"; using Fn = Fn_get_AssistTotalCount; };
    ::System::UInt32 get_AssistTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ASSISTTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ASSISTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistTotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistTotalCount { static constexpr ::std::uintptr_t rva = 0xE369130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistTotalCount"; using Fn = Fn_set_AssistTotalCount; };
    ::System::Void set_AssistTotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ASSISTTOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ASSISTTOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistDayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistDayCount { static constexpr ::std::uintptr_t rva = 0xE369140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistDayCount"; using Fn = Fn_get_AssistDayCount; };
    ::System::UInt32 get_AssistDayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ASSISTDAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ASSISTDAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistDayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistDayCount { static constexpr ::std::uintptr_t rva = 0xE369150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistDayCount"; using Fn = Fn_set_AssistDayCount; };
    ::System::Void set_AssistDayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ASSISTDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ASSISTDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistRewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistRewardCount { static constexpr ::std::uintptr_t rva = 0xE369160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistRewardCount"; using Fn = Fn_get_AssistRewardCount; };
    ::System::UInt32 get_AssistRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistRewardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistRewardCount { static constexpr ::std::uintptr_t rva = 0xE368EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistRewardCount"; using Fn = Fn_set_AssistRewardCount; };
    ::System::Void set_AssistRewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistRewardDayLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistRewardDayLimit { static constexpr ::std::uintptr_t rva = 0xE3691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistRewardDayLimit"; using Fn = Fn_get_AssistRewardDayLimit; };
    ::System::UInt32 get_AssistRewardDayLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDDAYLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ASSISTREWARDDAYLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistRewardDayLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistRewardDayLimit { static constexpr ::std::uintptr_t rva = 0xE3691C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistRewardDayLimit"; using Fn = Fn_set_AssistRewardDayLimit; };
    ::System::Void set_AssistRewardDayLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDDAYLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ASSISTREWARDDAYLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveAssist = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveAssist { static constexpr ::std::uintptr_t rva = 0xE366B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveAssist"; using Fn = Fn_get_HaveAssist; };
    ::System::Boolean get_HaveAssist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_HAVEASSIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_HAVEASSIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaittingSetAssistRsp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaittingSetAssistRsp { static constexpr ::std::uintptr_t rva = 0xE3691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaittingSetAssistRsp"; using Fn = Fn_get_IsWaittingSetAssistRsp; };
    ::System::Boolean get_IsWaittingSetAssistRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISWAITTINGSETASSISTRSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISWAITTINGSETASSISTRSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StrangerAssistList = ::Il2CppList<::RPG::Client::AssistData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrangerAssistList { static constexpr ::std::uintptr_t rva = 0xE366FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrangerAssistList"; using Fn = Fn_get_StrangerAssistList; };
    ::Il2CppList<::RPG::Client::AssistData*>* get_StrangerAssistList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_STRANGERASSISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AssistData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_STRANGERASSISTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendAssistList = ::Il2CppList<::RPG::Client::AssistData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendAssistList { static constexpr ::std::uintptr_t rva = 0xE366BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendAssistList"; using Fn = Fn_get_FriendAssistList; };
    ::Il2CppList<::RPG::Client::AssistData*>* get_FriendAssistList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_FRIENDASSISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AssistData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_FRIENDASSISTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistPageCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistPageCount { static constexpr ::std::uintptr_t rva = 0xE369220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistPageCount"; using Fn = Fn_get_AssistPageCount; };
    ::System::UInt32 get_AssistPageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ASSISTPAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ASSISTPAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistPageCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistPageCount { static constexpr ::std::uintptr_t rva = 0xE369230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistPageCount"; using Fn = Fn_set_AssistPageCount; };
    ::System::Void set_AssistPageCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ASSISTPAGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ASSISTPAGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAddFriendToastShowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAddFriendToastShowing { static constexpr ::std::uintptr_t rva = 0xE369240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAddFriendToastShowing"; using Fn = Fn_get_IsAddFriendToastShowing; };
    ::System::Boolean get_IsAddFriendToastShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISADDFRIENDTOASTSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISADDFRIENDTOASTSHOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAddFriendToastShowing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAddFriendToastShowing { static constexpr ::std::uintptr_t rva = 0xE369290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAddFriendToastShowing"; using Fn = Fn_set_IsAddFriendToastShowing; };
    ::System::Void set_IsAddFriendToastShowing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ISADDFRIENDTOASTSHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ISADDFRIENDTOASTSHOWING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlackList = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlackList { static constexpr ::std::uintptr_t rva = 0xE369300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlackList"; using Fn = Fn_GetBlackList; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetBlackList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETBLACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETBLACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInBlackList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInBlackList { static constexpr ::std::uintptr_t rva = 0xE367E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBlackList"; using Fn = Fn_IsInBlackList; };
    ::System::Boolean IsInBlackList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISINBLACKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISINBLACKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBlackList = ::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_m_AddBlackList { static constexpr ::std::uintptr_t rva = 0xE3694E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBlackList"; using Fn = Fn_m_AddBlackList; };
    ::System::Void m_AddBlackList(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDBLACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveFromBlackList = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveFromBlackList { static constexpr ::std::uintptr_t rva = 0xE369650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFromBlackList"; using Fn = Fn_m_RemoveFromBlackList; };
    ::System::Void m_RemoveFromBlackList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVEFROMBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVEFROMBLACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBlackList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncBlackList { static constexpr ::std::uintptr_t rva = 0xE3696E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBlackList"; using Fn = Fn_m_SyncBlackList; };
    ::System::Void m_SyncBlackList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCBLACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPSFriendInfoPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPSFriendInfoPromise { static constexpr ::std::uintptr_t rva = 0xE369860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPSFriendInfoPromise"; using Fn = Fn_RefreshPSFriendInfoPromise; };
    ::RPG::Client::Promises::IPromise* RefreshPSFriendInfoPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHPSFRIENDINFOPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHPSFRIENDINFOPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PreparePSFriendData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreparePSFriendData { static constexpr ::std::uintptr_t rva = 0xE369BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreparePSFriendData"; using Fn = Fn_PreparePSFriendData; };
    ::System::Void PreparePSFriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_PREPAREPSFRIENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_PREPAREPSFRIENDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInPSBlackList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInPSBlackList { static constexpr ::std::uintptr_t rva = 0xE365580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPSBlackList"; using Fn = Fn_IsInPSBlackList; };
    ::System::Boolean IsInPSBlackList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPSPlayerDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetPSPlayerDisplayData { static constexpr ::std::uintptr_t rva = 0xE369D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPSPlayerDisplayData"; using Fn = Fn_TryGetPSPlayerDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* TryGetPSPlayerDisplayData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_TRYGETPSPLAYERDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_TRYGETPSPLAYERDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPSUUIDFriendList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPSUUIDFriendList { static constexpr ::std::uintptr_t rva = 0xE369E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSUUIDFriendList"; using Fn = Fn_GetPSUUIDFriendList; };
    ::Il2CppList<::System::String*>* GetPSUUIDFriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPSUUIDFRIENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPSUUIDFRIENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPSUUIDBlackList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPSUUIDBlackList { static constexpr ::std::uintptr_t rva = 0xE36A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSUUIDBlackList"; using Fn = Fn_GetPSUUIDBlackList; };
    ::Il2CppList<::System::String*>* GetPSUUIDBlackList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPSUUIDBLACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPSUUIDBLACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPSFriendInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPSFriendInfo { static constexpr ::std::uintptr_t rva = 0xE36A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPSFriendInfo"; using Fn = Fn_m_InitPSFriendInfo; };
    ::System::Void m_InitPSFriendInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_INITPSFRIENDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_INITPSFRIENDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetPSFriendListSucc = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*);
    struct Hook_m_OnGetPSFriendListSucc { static constexpr ::std::uintptr_t rva = 0xE36A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPSFriendListSucc"; using Fn = Fn_m_OnGetPSFriendListSucc; };
    ::System::Void m_OnGetPSFriendListSucc(::Il2CppList<::NNAGJHEBNJD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTSUCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetPSFriendListFailed = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnGetPSFriendListFailed { static constexpr ::std::uintptr_t rva = 0xE36A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPSFriendListFailed"; using Fn = Fn_m_OnGetPSFriendListFailed; };
    ::System::Void m_OnGetPSFriendListFailed(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPSFRIENDLISTFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetPSBlackListSucc = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*);
    struct Hook_m_OnGetPSBlackListSucc { static constexpr ::std::uintptr_t rva = 0xE36A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPSBlackListSucc"; using Fn = Fn_m_OnGetPSBlackListSucc; };
    ::System::Void m_OnGetPSBlackListSucc(::Il2CppList<::NNAGJHEBNJD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTSUCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetPSBlackListFailed = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnGetPSBlackListFailed { static constexpr ::std::uintptr_t rva = 0xE36A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPSBlackListFailed"; using Fn = Fn_m_OnGetPSBlackListFailed; };
    ::System::Void m_OnGetPSBlackListFailed(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPSBLACKLISTFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetPlatformPlayerInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlatformPlayerInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE36A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlatformPlayerInfoScRsp"; using Fn = Fn_m_OnGetPlatformPlayerInfoScRsp; };
    ::System::Void m_OnGetPlatformPlayerInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPLATFORMPLAYERINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPLATFORMPLAYERINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearPSInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPSInfo { static constexpr ::std::uintptr_t rva = 0xE36AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPSInfo"; using Fn = Fn_m_ClearPSInfo; };
    ::System::Void m_ClearPSInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARPSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARPSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCachePSInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCachePSInfo { static constexpr ::std::uintptr_t rva = 0xE36AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCachePSInfo"; using Fn = Fn_m_ClearCachePSInfo; };
    ::System::Void m_ClearCachePSInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARCACHEPSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARCACHEPSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchPSFriendData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchPSFriendData { static constexpr ::std::uintptr_t rva = 0xE369C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchPSFriendData"; using Fn = Fn_m_FetchPSFriendData; };
    ::System::Void m_FetchPSFriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_FETCHPSFRIENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_FETCHPSFRIENDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPSFriendInfoUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPSFriendInfoUpdated { static constexpr ::std::uintptr_t rva = 0xE36B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPSFriendInfoUpdated"; using Fn = Fn_m_OnPSFriendInfoUpdated; };
    ::System::Void m_OnPSFriendInfoUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONPSFRIENDINFOUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONPSFRIENDINFOUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInPSBlackList = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsInPSBlackList { static constexpr ::std::uintptr_t rva = 0xE36A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInPSBlackList"; using Fn = Fn_m_IsInPSBlackList; };
    ::System::Boolean m_IsInPSBlackList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISINPSBLACKLIST_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartFetchPSPlayerInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFetchPSPlayerInfo { static constexpr ::std::uintptr_t rva = 0xE36A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFetchPSPlayerInfo"; using Fn = Fn_m_StartFetchPSPlayerInfo; };
    ::System::Void m_StartFetchPSPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_STARTFETCHPSPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_STARTFETCHPSPLAYERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UploadPsnSettingsInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UploadPsnSettingsInfo { static constexpr ::std::uintptr_t rva = 0xE36B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UploadPsnSettingsInfo"; using Fn = Fn_m_UploadPsnSettingsInfo; };
    ::System::Void m_UploadPsnSettingsInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_UPLOADPSNSETTINGSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_UPLOADPSNSETTINGSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPSPlayerInfo = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*);
    struct Hook_m_RefreshPSPlayerInfo { static constexpr ::std::uintptr_t rva = 0xE36AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPSPlayerInfo"; using Fn = Fn_m_RefreshPSPlayerInfo; };
    ::System::Void m_RefreshPSPlayerInfo(::Il2CppList<::NNAGJHEBNJD*>* a1, ::Il2CppList<::NNAGJHEBNJD*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHPSPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHPSPLAYERINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UUIDCompare = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UUIDCompare { static constexpr ::std::uintptr_t rva = 0xE36B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UUIDCompare"; using Fn = Fn_m_UUIDCompare; };
    ::System::Int32 m_UUIDCompare(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_UUIDCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_UUIDCOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsPSDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPSDataReady { static constexpr ::std::uintptr_t rva = 0xE369B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSDataReady"; using Fn = Fn_get_IsPSDataReady; };
    ::System::Boolean get_IsPSDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISPSDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISPSDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendList = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendList { static constexpr ::std::uintptr_t rva = 0xE36B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendList"; using Fn = Fn_GetRecommendList; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetRecommendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETRECOMMENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETRECOMMENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAssistRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAssistRecommend { static constexpr ::std::uintptr_t rva = 0xE36B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssistRecommend"; using Fn = Fn_IsAssistRecommend; };
    ::System::Boolean IsAssistRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISASSISTRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISASSISTRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRecommendListPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshRecommendListPromise { static constexpr ::std::uintptr_t rva = 0xE36B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRecommendListPromise"; using Fn = Fn_RefreshRecommendListPromise; };
    ::RPG::Client::Promises::IPromise* RefreshRecommendListPromise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHRECOMMENDLISTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHRECOMMENDLISTPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRecommendList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncRecommendList { static constexpr ::std::uintptr_t rva = 0xE36B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRecommendList"; using Fn = Fn_m_SyncRecommendList; };
    ::System::Void m_SyncRecommendList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCRECOMMENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCRECOMMENDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendRecommendLineup = ::Il2CppObject* (*)(void*, ::JFNJKAPPNOF, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFriendRecommendLineup { static constexpr ::std::uintptr_t rva = 0xE36BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendRecommendLineup"; using Fn = Fn_GetFriendRecommendLineup; };
    ::Il2CppObject* GetFriendRecommendLineup(::JFNJKAPPNOF a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JFNJKAPPNOF, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFriendRecommendLineupDetail = ::Il2CppObject* (*)(void*, ::JFNJKAPPNOF, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFriendRecommendLineupDetail { static constexpr ::std::uintptr_t rva = 0xE36C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendRecommendLineupDetail"; using Fn = Fn_GetFriendRecommendLineupDetail; };
    ::Il2CppObject* GetFriendRecommendLineupDetail(::JFNJKAPPNOF a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUPDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JFNJKAPPNOF, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETFRIENDRECOMMENDLINEUPDETAIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGetFriendRecommendLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendRecommendLineupScRsp { static constexpr ::std::uintptr_t rva = 0xE36C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendRecommendLineupScRsp"; using Fn = Fn_m_OnGetFriendRecommendLineupScRsp; };
    ::System::Void m_OnGetFriendRecommendLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendRecommendLineupDetailScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendRecommendLineupDetailScRsp { static constexpr ::std::uintptr_t rva = 0xE36C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendRecommendLineupDetailScRsp"; using Fn = Fn_m_OnGetFriendRecommendLineupDetailScRsp; };
    ::System::Void m_OnGetFriendRecommendLineupDetailScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLINEUPDETAILSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RejectAllRequestRecommendLineupPromisesWhenReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RejectAllRequestRecommendLineupPromisesWhenReconnect { static constexpr ::std::uintptr_t rva = 0xE36C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RejectAllRequestRecommendLineupPromisesWhenReconnect"; using Fn = Fn_m_RejectAllRequestRecommendLineupPromisesWhenReconnect; };
    ::System::Void m_RejectAllRequestRecommendLineupPromisesWhenReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REJECTALLREQUESTRECOMMENDLINEUPPROMISESWHENRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REJECTALLREQUESTRECOMMENDLINEUPPROMISESWHENRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecord { static constexpr ::std::uintptr_t rva = 0xE36CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecord"; using Fn = Fn_m_InitRecord; };
    ::System::Void m_InitRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_INITRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_INITRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddRecordPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddRecordPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE36CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRecordPacketHandlers"; using Fn = Fn_m_AddRecordPacketHandlers; };
    ::System::Void m_AddRecordPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDRECORDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDRECORDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRecordData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshRecordData { static constexpr ::std::uintptr_t rva = 0xE36CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRecordData"; using Fn = Fn_RefreshRecordData; };
    ::System::Void RefreshRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHRECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHRECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeRecordData = ::RPG::Client::PlayerChallengeRecordDataGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeRecordData { static constexpr ::std::uintptr_t rva = 0xE36CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeRecordData"; using Fn = Fn_GetChallengeRecordData; };
    ::RPG::Client::PlayerChallengeRecordDataGroup* GetChallengeRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETCHALLENGERECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeRecordDataGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETCHALLENGERECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasChallengeRecordData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChallengeRecordData { static constexpr ::std::uintptr_t rva = 0xE36D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChallengeRecordData"; using Fn = Fn_HasChallengeRecordData; };
    ::System::Boolean HasChallengeRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_HASCHALLENGERECORDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_HASCHALLENGERECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengePeakRecordData = ::RPG::Client::PlayerChallengePeakRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengePeakRecordData { static constexpr ::std::uintptr_t rva = 0xE36D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengePeakRecordData"; using Fn = Fn_GetChallengePeakRecordData; };
    ::RPG::Client::PlayerChallengePeakRecordData* GetChallengePeakRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETCHALLENGEPEAKRECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengePeakRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETCHALLENGEPEAKRECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueRecordData = ::RPG::Client::PlayerRogueRecordDataGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueRecordData { static constexpr ::std::uintptr_t rva = 0xE36D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueRecordData"; using Fn = Fn_GetRogueRecordData; };
    ::RPG::Client::PlayerRogueRecordDataGroup* GetRogueRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETROGUERECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerRogueRecordDataGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETROGUERECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRogueRecordData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRogueRecordData { static constexpr ::std::uintptr_t rva = 0xE36D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRogueRecordData"; using Fn = Fn_HasRogueRecordData; };
    ::System::Boolean HasRogueRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_HASROGUERECORDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_HASROGUERECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGridFightRecordData = ::RPG::Client::PlayerGridFightRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGridFightRecordData { static constexpr ::std::uintptr_t rva = 0xE36D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightRecordData"; using Fn = Fn_GetGridFightRecordData; };
    ::RPG::Client::PlayerGridFightRecordData* GetGridFightRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETGRIDFIGHTRECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerGridFightRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETGRIDFIGHTRECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGridFightRecordData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGridFightRecordData { static constexpr ::std::uintptr_t rva = 0xE36D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGridFightRecordData"; using Fn = Fn_HasGridFightRecordData; };
    ::System::Boolean HasGridFightRecordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_HASGRIDFIGHTRECORDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_HASGRIDFIGHTRECORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerDiaryData = ::RPG::Client::PlayerDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerDiaryData { static constexpr ::std::uintptr_t rva = 0xE36D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerDiaryData"; using Fn = Fn_GetPlayerDiaryData; };
    ::RPG::Client::PlayerDiaryData* GetPlayerDiaryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPLAYERDIARYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPLAYERDIARYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDiaryData = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasDiaryData { static constexpr ::std::uintptr_t rva = 0xE36D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDiaryData"; using Fn = Fn_HasDiaryData; };
    ::System::Boolean HasDiaryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_HASDIARYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_HASDIARYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDiaryData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshDiaryData { static constexpr ::std::uintptr_t rva = 0xE36D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDiaryData"; using Fn = Fn_RefreshDiaryData; };
    ::System::Void RefreshDiaryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHDIARYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHDIARYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFriendBattleRecordDetailScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendBattleRecordDetailScRsp { static constexpr ::std::uintptr_t rva = 0xE36D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendBattleRecordDetailScRsp"; using Fn = Fn_m_OnGetFriendBattleRecordDetailScRsp; };
    ::System::Void m_OnGetFriendBattleRecordDetailScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDBATTLERECORDDETAILSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDBATTLERECORDDETAILSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshChangeRecordData = ::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_m_RefreshChangeRecordData { static constexpr ::std::uintptr_t rva = 0xE36D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChangeRecordData"; using Fn = Fn_m_RefreshChangeRecordData; };
    ::System::Void m_RefreshChangeRecordData(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHCHANGERECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHCHANGERECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncChallengePeakRecordData = ::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_m_SyncChallengePeakRecordData { static constexpr ::std::uintptr_t rva = 0xE36D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncChallengePeakRecordData"; using Fn = Fn_m_SyncChallengePeakRecordData; };
    ::System::Void m_SyncChallengePeakRecordData(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCCHALLENGEPEAKRECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCCHALLENGEPEAKRECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRougeRecordData = ::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_m_RefreshRougeRecordData { static constexpr ::std::uintptr_t rva = 0xE36DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRougeRecordData"; using Fn = Fn_m_RefreshRougeRecordData; };
    ::System::Void m_RefreshRougeRecordData(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHROUGERECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHROUGERECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGridFightRecordData = ::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*);
    struct Hook_m_RefreshGridFightRecordData { static constexpr ::std::uintptr_t rva = 0xE36DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGridFightRecordData"; using Fn = Fn_m_RefreshGridFightRecordData; };
    ::System::Void m_RefreshGridFightRecordData(::DJIFIBOJKFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHGRIDFIGHTRECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJIFIBOJKFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHGRIDFIGHTRECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFriendDevelopmentInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendDevelopmentInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE36DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendDevelopmentInfoScRsp"; using Fn = Fn_m_OnGetFriendDevelopmentInfoScRsp; };
    ::System::Void m_OnGetFriendDevelopmentInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDDEVELOPMENTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDDEVELOPMENTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE36DF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE36E680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xE36E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE36EB50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RefreshFriendList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFriendList { static constexpr ::std::uintptr_t rva = 0xE36EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFriendList"; using Fn = Fn_RefreshFriendList; };
    ::System::Void RefreshFriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshFriendListWithPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFriendListWithPromise { static constexpr ::std::uintptr_t rva = 0xE36EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFriendListWithPromise"; using Fn = Fn_RefreshFriendListWithPromise; };
    ::RPG::Client::Promises::IPromise* RefreshFriendListWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLISTWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REFRESHFRIENDLISTWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetPlayerDetailInfo = ::RPG::Client::PlayerBoardInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPlayerDetailInfo { static constexpr ::std::uintptr_t rva = 0xE36F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlayerDetailInfo"; using Fn = Fn_TryGetPlayerDetailInfo; };
    ::RPG::Client::PlayerBoardInfo* TryGetPlayerDetailInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBoardInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERDETAILINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerDetailInfoPromise = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerDetailInfoPromise { static constexpr ::std::uintptr_t rva = 0xE36F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerDetailInfoPromise"; using Fn = Fn_GetPlayerDetailInfoPromise; };
    ::Il2CppObject* GetPlayerDetailInfoPromise(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPLAYERDETAILINFOPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPLAYERDETAILINFOPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerBriefDisplayDataPromise = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerBriefDisplayDataPromise { static constexpr ::std::uintptr_t rva = 0xE36F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerBriefDisplayDataPromise"; using Fn = Fn_GetPlayerBriefDisplayDataPromise; };
    ::Il2CppObject* GetPlayerBriefDisplayDataPromise(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATAPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATAPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFriend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFriend { static constexpr ::std::uintptr_t rva = 0xE367B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFriend"; using Fn = Fn_IsFriend; };
    ::System::Boolean IsFriend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISFRIEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMarked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMarked { static constexpr ::std::uintptr_t rva = 0xE36FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMarked"; using Fn = Fn_IsMarked; };
    ::System::Boolean IsMarked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ISMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFriendBriefData = ::RPG::Client::FriendBriefData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetFriendBriefData { static constexpr ::std::uintptr_t rva = 0xE36FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFriendBriefData"; using Fn = Fn_TryGetFriendBriefData; };
    ::RPG::Client::FriendBriefData* TryGetFriendBriefData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_TRYGETFRIENDBRIEFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendBriefData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_TRYGETFRIENDBRIEFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreparePlayerBriefData = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PreparePlayerBriefData { static constexpr ::std::uintptr_t rva = 0xE36FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreparePlayerBriefData"; using Fn = Fn_PreparePlayerBriefData; };
    ::System::Void PreparePlayerBriefData(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_PREPAREPLAYERBRIEFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_PREPAREPLAYERBRIEFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPlayerBriefData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPlayerBriefData { static constexpr ::std::uintptr_t rva = 0xE36F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlayerBriefData"; using Fn = Fn_TryGetPlayerBriefData; };
    ::RPG::Client::PlayerBriefDisplayData* TryGetPlayerBriefData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERBRIEFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_TRYGETPLAYERBRIEFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendList = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendList { static constexpr ::std::uintptr_t rva = 0xE370080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendList"; using Fn = Fn_GetFriendList; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetFriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETFRIENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETFRIENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurFriendMarkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurFriendMarkCount { static constexpr ::std::uintptr_t rva = 0xE370320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurFriendMarkCount"; using Fn = Fn_GetCurFriendMarkCount; };
    ::System::UInt32 GetCurFriendMarkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETCURFRIENDMARKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETCURFRIENDMARKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0xE370440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenApplicationDialogPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_OpenApplicationDialogPromise { static constexpr ::std::uintptr_t rva = 0xE370570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenApplicationDialogPromise"; using Fn = Fn_OpenApplicationDialogPromise; };
    ::RPG::Client::Promises::Promise* OpenApplicationDialogPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_OPENAPPLICATIONDIALOGPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_OPENAPPLICATIONDIALOGPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePlayerBriefDisplayData = ::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_UpdatePlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xE3706B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlayerBriefDisplayData"; using Fn = Fn_UpdatePlayerBriefDisplayData; };
    ::System::Void UpdatePlayerBriefDisplayData(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_UPDATEPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_UPDATEPLAYERBRIEFDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrCreatePlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_GetOrCreatePlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xE370820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreatePlayerBriefDisplayData"; using Fn = Fn_GetOrCreatePlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* GetOrCreatePlayerBriefDisplayData(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETORCREATEPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETORCREATEPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE370870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE371A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnIsPlayWithPsnOnlyChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnIsPlayWithPsnOnlyChanged { static constexpr ::std::uintptr_t rva = 0xE371B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIsPlayWithPsnOnlyChanged"; using Fn = Fn_m_OnIsPlayWithPsnOnlyChanged; };
    ::System::Void m_OnIsPlayWithPsnOnlyChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONISPLAYWITHPSNONLYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONISPLAYWITHPSNONLYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFriendListInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendListInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE371C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendListInfoScRsp"; using Fn = Fn_m_OnGetFriendListInfoScRsp; };
    ::System::Void m_OnGetFriendListInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLISTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLISTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendApplyListInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendApplyListInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE372110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendApplyListInfoScRsp"; using Fn = Fn_m_OnGetFriendApplyListInfoScRsp; };
    ::System::Void m_OnGetFriendApplyListInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDAPPLYLISTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDAPPLYLISTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPlayerDetailInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerDetailInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE3721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerDetailInfoScRsp"; using Fn = Fn_m_OnGetPlayerDetailInfoScRsp; };
    ::System::Void m_OnGetPlayerDetailInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETPLAYERDETAILINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendRecommendListInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendRecommendListInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE372430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendRecommendListInfoScRsp"; using Fn = Fn_m_OnGetFriendRecommendListInfoScRsp; };
    ::System::Void m_OnGetFriendRecommendListInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLISTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDRECOMMENDLISTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnApplyFriendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnApplyFriendScRsp { static constexpr ::std::uintptr_t rva = 0xE3724A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnApplyFriendScRsp"; using Fn = Fn_m_OnApplyFriendScRsp; };
    ::System::Void m_OnApplyFriendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONAPPLYFRIENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONAPPLYFRIENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnHandleFriendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHandleFriendScRsp { static constexpr ::std::uintptr_t rva = 0xE3725A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHandleFriendScRsp"; using Fn = Fn_m_OnHandleFriendScRsp; };
    ::System::Void m_OnHandleFriendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONHANDLEFRIENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONHANDLEFRIENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDeleteFriendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDeleteFriendScRsp { static constexpr ::std::uintptr_t rva = 0xE3729B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeleteFriendScRsp"; using Fn = Fn_m_OnDeleteFriendScRsp; };
    ::System::Void m_OnDeleteFriendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONDELETEFRIENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONDELETEFRIENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAddBlacklistScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAddBlacklistScRsp { static constexpr ::std::uintptr_t rva = 0xE372A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAddBlacklistScRsp"; using Fn = Fn_m_OnAddBlacklistScRsp; };
    ::System::Void m_OnAddBlacklistScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONADDBLACKLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONADDBLACKLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDeleteBlacklistScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDeleteBlacklistScRsp { static constexpr ::std::uintptr_t rva = 0xE372B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeleteBlacklistScRsp"; using Fn = Fn_m_OnDeleteBlacklistScRsp; };
    ::System::Void m_OnDeleteBlacklistScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONDELETEBLACKLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONDELETEBLACKLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetFriendRemarkNameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetFriendRemarkNameScRsp { static constexpr ::std::uintptr_t rva = 0xE372C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetFriendRemarkNameScRsp"; using Fn = Fn_m_OnSetFriendRemarkNameScRsp; };
    ::System::Void m_OnSetFriendRemarkNameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSETFRIENDREMARKNAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSETFRIENDREMARKNAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReportPlayerScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReportPlayerScRsp { static constexpr ::std::uintptr_t rva = 0xE372DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReportPlayerScRsp"; using Fn = Fn_m_OnReportPlayerScRsp; };
    ::System::Void m_OnReportPlayerScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONREPORTPLAYERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONREPORTPLAYERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSearchPlayerScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSearchPlayerScRsp { static constexpr ::std::uintptr_t rva = 0xE372DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSearchPlayerScRsp"; using Fn = Fn_m_OnSearchPlayerScRsp; };
    ::System::Void m_OnSearchPlayerScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSEARCHPLAYERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSEARCHPLAYERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncApplyFriendScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncApplyFriendScNotify { static constexpr ::std::uintptr_t rva = 0xE3732B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncApplyFriendScNotify"; using Fn = Fn_m_OnSyncApplyFriendScNotify; };
    ::System::Void m_OnSyncApplyFriendScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSYNCAPPLYFRIENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSYNCAPPLYFRIENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncHandleFriendScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncHandleFriendScNotify { static constexpr ::std::uintptr_t rva = 0xE373520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncHandleFriendScNotify"; using Fn = Fn_m_OnSyncHandleFriendScNotify; };
    ::System::Void m_OnSyncHandleFriendScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSYNCHANDLEFRIENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSYNCHANDLEFRIENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncDeleteFriendScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncDeleteFriendScNotify { static constexpr ::std::uintptr_t rva = 0xE373600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncDeleteFriendScNotify"; using Fn = Fn_m_OnSyncDeleteFriendScNotify; };
    ::System::Void m_OnSyncDeleteFriendScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSYNCDELETEFRIENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSYNCDELETEFRIENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncAddBlacklistScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncAddBlacklistScNotify { static constexpr ::std::uintptr_t rva = 0xE3736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncAddBlacklistScNotify"; using Fn = Fn_m_OnSyncAddBlacklistScNotify; };
    ::System::Void m_OnSyncAddBlacklistScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSYNCADDBLACKLISTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSYNCADDBLACKLISTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetCurAssistScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetCurAssistScRsp { static constexpr ::std::uintptr_t rva = 0xE373770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetCurAssistScRsp"; using Fn = Fn_m_OnGetCurAssistScRsp; };
    ::System::Void m_OnGetCurAssistScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETCURASSISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETCURASSISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAssistListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAssistListScRsp { static constexpr ::std::uintptr_t rva = 0xE3737E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAssistListScRsp"; using Fn = Fn_m_OnGetAssistListScRsp; };
    ::System::Void m_OnGetAssistListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETASSISTLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETASSISTLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendAssistListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendAssistListScRsp { static constexpr ::std::uintptr_t rva = 0xE373850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendAssistListScRsp"; using Fn = Fn_m_OnGetFriendAssistListScRsp; };
    ::System::Void m_OnGetFriendAssistListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDASSISTLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDASSISTLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetAssistScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetAssistScRsp { static constexpr ::std::uintptr_t rva = 0xE3738C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetAssistScRsp"; using Fn = Fn_m_OnSetAssistScRsp; };
    ::System::Void m_OnSetAssistScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSETASSISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSETASSISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAssistHistoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAssistHistoryScRsp { static constexpr ::std::uintptr_t rva = 0xE3739E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAssistHistoryScRsp"; using Fn = Fn_m_OnGetAssistHistoryScRsp; };
    ::System::Void m_OnGetAssistHistoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETASSISTHISTORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETASSISTHISTORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeAssistRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeAssistRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE373A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeAssistRewardScRsp"; using Fn = Fn_m_OnTakeAssistRewardScRsp; };
    ::System::Void m_OnTakeAssistRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCurAssistChangedNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCurAssistChangedNotify { static constexpr ::std::uintptr_t rva = 0xE373AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurAssistChangedNotify"; using Fn = Fn_m_OnCurAssistChangedNotify; };
    ::System::Void m_OnCurAssistChangedNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONCURASSISTCHANGEDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnNewAssistHistoryNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNewAssistHistoryNotify { static constexpr ::std::uintptr_t rva = 0xE373B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewAssistHistoryNotify"; using Fn = Fn_m_OnNewAssistHistoryNotify; };
    ::System::Void m_OnNewAssistHistoryNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONNEWASSISTHISTORYNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONNEWASSISTHISTORYNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendLoginInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendLoginInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE373C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendLoginInfoScRsp"; using Fn = Fn_m_OnGetFriendLoginInfoScRsp; };
    ::System::Void m_OnGetFriendLoginInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLOGININFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONGETFRIENDLOGININFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetFriendMarkScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetFriendMarkScRsp { static constexpr ::std::uintptr_t rva = 0xE373DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetFriendMarkScRsp"; using Fn = Fn_m_OnSetFriendMarkScRsp; };
    ::System::Void m_OnSetFriendMarkScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONSETFRIENDMARKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONSETFRIENDMARKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xE373EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitRequest"; using Fn = Fn_m_OnModuleInitRequest; };
    ::System::Void m_OnModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ONMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ONMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*);
    struct Hook_m_GetPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xE364DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerBriefDisplayData"; using Fn = Fn_m_GetPlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* m_GetPlayerBriefDisplayData(::EPBMGIOIHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::EPBMGIOIHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPlayerBriefDisplayData_2 = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*);
    struct Hook_m_GetPlayerBriefDisplayData_2 { static constexpr ::std::uintptr_t rva = 0xE36FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerBriefDisplayData"; using Fn = Fn_m_GetPlayerBriefDisplayData_2; };
    ::RPG::Client::PlayerBriefDisplayData* m_GetPlayerBriefDisplayData_2(::RPG::Client::FriendBriefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GETPLAYERBRIEFDISPLAYDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveCachePlayerBriefDisplayData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveCachePlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xE36BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveCachePlayerBriefDisplayData"; using Fn = Fn_m_RemoveCachePlayerBriefDisplayData; };
    ::System::Void m_RemoveCachePlayerBriefDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVECACHEPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVECACHEPLAYERBRIEFDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddFriend = ::System::Void (*)(void*, ::BBNFMNHGIPN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddFriend { static constexpr ::std::uintptr_t rva = 0xE372700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFriend"; using Fn = Fn_m_AddFriend; };
    ::System::Void m_AddFriend(::BBNFMNHGIPN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBNFMNHGIPN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddFriend_2 = ::System::Void (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*);
    struct Hook_m_AddFriend_2 { static constexpr ::std::uintptr_t rva = 0xE374010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFriend"; using Fn = Fn_m_AddFriend_2; };
    ::System::Void m_AddFriend_2(::RPG::Client::FriendBriefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_ADDFRIEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveFriend = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveFriend { static constexpr ::std::uintptr_t rva = 0xE369590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFriend"; using Fn = Fn_m_RemoveFriend; };
    ::System::Void m_RemoveFriend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_REMOVEFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_REMOVEFRIEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyFriendDataUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyFriendDataUpdate { static constexpr ::std::uintptr_t rva = 0xE36ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyFriendDataUpdate"; using Fn = Fn_m_NotifyFriendDataUpdate; };
    ::System::Void m_NotifyFriendDataUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_NOTIFYFRIENDDATAUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_NOTIFYFRIENDDATAUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NeedRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_NeedRefresh { static constexpr ::std::uintptr_t rva = 0xE36ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedRefresh"; using Fn = Fn_m_NeedRefresh; };
    ::System::Boolean m_NeedRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_NEEDREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_NEEDREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendList = ::Il2CppList<::RPG::Client::FriendBriefData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendList { static constexpr ::std::uintptr_t rva = 0xE3741F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendList"; using Fn = Fn_get_FriendList; };
    ::Il2CppList<::RPG::Client::FriendBriefData*>* get_FriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_FRIENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FriendBriefData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_FRIENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxFriendCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFriendCount { static constexpr ::std::uintptr_t rva = 0xE374320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFriendCount"; using Fn = Fn_get_MaxFriendCount; };
    ::System::UInt32 get_MaxFriendCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxFriendMarkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFriendMarkCount { static constexpr ::std::uintptr_t rva = 0xE374380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFriendMarkCount"; using Fn = Fn_get_MaxFriendMarkCount; };
    ::System::UInt32 get_MaxFriendMarkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDMARKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_MAXFRIENDMARKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFriendMarkLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriendMarkLimit { static constexpr ::std::uintptr_t rva = 0xE3743E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFriendMarkLimit"; using Fn = Fn_get_IsFriendMarkLimit; };
    ::System::Boolean get_IsFriendMarkLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISFRIENDMARKLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISFRIENDMARKLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurFriendCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurFriendCount { static constexpr ::std::uintptr_t rva = 0xE374450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurFriendCount"; using Fn = Fn_get_CurFriendCount; };
    ::System::Int32 get_CurFriendCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_CURFRIENDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_CURFRIENDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnablePSFriendCmpt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePSFriendCmpt { static constexpr ::std::uintptr_t rva = 0xE3744D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePSFriendCmpt"; using Fn = Fn_get_EnablePSFriendCmpt; };
    ::System::Boolean get_EnablePSFriendCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ENABLEPSFRIENDCMPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ENABLEPSFRIENDCMPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePSFriendCmpt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePSFriendCmpt { static constexpr ::std::uintptr_t rva = 0xE3744E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePSFriendCmpt"; using Fn = Fn_set_EnablePSFriendCmpt; };
    ::System::Void set_EnablePSFriendCmpt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SET_ENABLEPSFRIENDCMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SET_ENABLEPSFRIENDCMPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBriefFriendInfoGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBriefFriendInfoGot { static constexpr ::std::uintptr_t rva = 0xE3744F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBriefFriendInfoGot"; using Fn = Fn_get_IsBriefFriendInfoGot; };
    ::System::Boolean get_IsBriefFriendInfoGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_GET_ISBRIEFFRIENDINFOGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_GET_ISBRIEFFRIENDINFOGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewFriend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewFriend { static constexpr ::std::uintptr_t rva = 0xE374540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewFriend"; using Fn = Fn_ClearNewFriend; };
    ::System::Void ClearNewFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_CLEARNEWFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_CLEARNEWFRIEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncFriendList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncFriendList { static constexpr ::std::uintptr_t rva = 0xE371E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFriendList"; using Fn = Fn_m_SyncFriendList; };
    ::System::Void m_SyncFriendList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_SYNCFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_SYNCFRIENDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendModule) == 0x188, "FriendModule size mismatch");
static_assert(offsetof(FriendModule, m_DiaryDatas) == 0x10, "FriendModule.m_DiaryDatas offset mismatch");
static_assert(offsetof(FriendModule, m_AlreadySendApplyPlayerSet) == 0x18, "FriendModule.m_AlreadySendApplyPlayerSet offset mismatch");
static_assert(offsetof(FriendModule, m_GetRecommendListPromise) == 0x20, "FriendModule.m_GetRecommendListPromise offset mismatch");
static_assert(offsetof(FriendModule, m_PSBlackListUIDSet) == 0x28, "FriendModule.m_PSBlackListUIDSet offset mismatch");
static_assert(offsetof(FriendModule, m_ChallengeRecordDatas) == 0x30, "FriendModule.m_ChallengeRecordDatas offset mismatch");
static_assert(offsetof(FriendModule, m_GridFightRecordDatas) == 0x38, "FriendModule.m_GridFightRecordDatas offset mismatch");
static_assert(offsetof(FriendModule, m_ChallengePeakRecordDataDict) == 0x40, "FriendModule.m_ChallengePeakRecordDataDict offset mismatch");
static_assert(offsetof(FriendModule, m_FriendAssistListCache) == 0x48, "FriendModule.m_FriendAssistListCache offset mismatch");
static_assert(offsetof(FriendModule, m_WaitPlayerDisplayDataPromises) == 0x50, "FriendModule.m_WaitPlayerDisplayDataPromises offset mismatch");
static_assert(offsetof(FriendModule, m_PSFriendInfoList) == 0x58, "FriendModule.m_PSFriendInfoList offset mismatch");
static_assert(offsetof(FriendModule, m_PSPlayerInfoDict) == 0x60, "FriendModule.m_PSPlayerInfoDict offset mismatch");
static_assert(offsetof(FriendModule, m_AllFriendsBriefDataDict) == 0x68, "FriendModule.m_AllFriendsBriefDataDict offset mismatch");
static_assert(offsetof(FriendModule, m_FriendRecommendLineupDetailPromises) == 0x70, "FriendModule.m_FriendRecommendLineupDetailPromises offset mismatch");
static_assert(offsetof(FriendModule, m_WaitPlayerDetailInfoPromise) == 0x78, "FriendModule.m_WaitPlayerDetailInfoPromise offset mismatch");
static_assert(offsetof(FriendModule, m_AssistRecommendSet) == 0x80, "FriendModule.m_AssistRecommendSet offset mismatch");
static_assert(offsetof(FriendModule, m_GetPSPlayerInfoPromise) == 0x88, "FriendModule.m_GetPSPlayerInfoPromise offset mismatch");
static_assert(offsetof(FriendModule, m_WaitFriendListInfoPromise) == 0x90, "FriendModule.m_WaitFriendListInfoPromise offset mismatch");
static_assert(offsetof(FriendModule, m_CachePlayerBoardInfoQueue) == 0x98, "FriendModule.m_CachePlayerBoardInfoQueue offset mismatch");
static_assert(offsetof(FriendModule, m_WaitPlayerDisplayDataUids) == 0xA0, "FriendModule.m_WaitPlayerDisplayDataUids offset mismatch");
static_assert(offsetof(FriendModule, m_FriendRecommendList) == 0xA8, "FriendModule.m_FriendRecommendList offset mismatch");
static_assert(offsetof(FriendModule, m_FriendUIDList) == 0xB0, "FriendModule.m_FriendUIDList offset mismatch");
static_assert(offsetof(FriendModule, m_BlackList) == 0xB8, "FriendModule.m_BlackList offset mismatch");
static_assert(offsetof(FriendModule, m_WaitOpenApplicationDialogPromise) == 0xC0, "FriendModule.m_WaitOpenApplicationDialogPromise offset mismatch");
static_assert(offsetof(FriendModule, m_RogueRecordDatas) == 0xC8, "FriendModule.m_RogueRecordDatas offset mismatch");
static_assert(offsetof(FriendModule, m_GetFriendAssistList) == 0xD0, "FriendModule.m_GetFriendAssistList offset mismatch");
static_assert(offsetof(FriendModule, m_GetStrangerAssistList) == 0xD8, "FriendModule.m_GetStrangerAssistList offset mismatch");
static_assert(offsetof(FriendModule, m_ReceiveApplyInfoDict) == 0xE0, "FriendModule.m_ReceiveApplyInfoDict offset mismatch");
static_assert(offsetof(FriendModule, m_GetAssistHistory) == 0xE8, "FriendModule.m_GetAssistHistory offset mismatch");
static_assert(offsetof(FriendModule, m_Page2FriendAssists) == 0xF0, "FriendModule.m_Page2FriendAssists offset mismatch");
static_assert(offsetof(FriendModule, m_PSBlackInfoList) == 0xF8, "FriendModule.m_PSBlackInfoList offset mismatch");
static_assert(offsetof(FriendModule, m_StrangerAssistList) == 0x100, "FriendModule.m_StrangerAssistList offset mismatch");
static_assert(offsetof(FriendModule, m_UsedAssistList) == 0x108, "FriendModule.m_UsedAssistList offset mismatch");
static_assert(offsetof(FriendModule, m_PSUUIDFriendList) == 0x110, "FriendModule.m_PSUUIDFriendList offset mismatch");
static_assert(offsetof(FriendModule, m_PSUUIDBlackList) == 0x118, "FriendModule.m_PSUUIDBlackList offset mismatch");
static_assert(offsetof(FriendModule, m_FriendRecommendLineupPromises) == 0x120, "FriendModule.m_FriendRecommendLineupPromises offset mismatch");
static_assert(offsetof(FriendModule, m_PSInfoProvider) == 0x128, "FriendModule.m_PSInfoProvider offset mismatch");
static_assert(offsetof(FriendModule, m_CurAssistData_k_u_BackingField) == 0x130, "FriendModule.m_CurAssistData_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_CachePlayerDisplayDataDict) == 0x138, "FriendModule.m_CachePlayerDisplayDataDict offset mismatch");
static_assert(offsetof(FriendModule, NewFriendUIDList) == 0x140, "FriendModule.NewFriendUIDList offset mismatch");
static_assert(offsetof(FriendModule, m_BlackUIDList) == 0x148, "FriendModule.m_BlackUIDList offset mismatch");
static_assert(offsetof(FriendModule, m_FetchLimit) == 0x150, "FriendModule.m_FetchLimit offset mismatch");
static_assert(offsetof(FriendModule, m_AssistTotalCount_k_u_BackingField) == 0x154, "FriendModule.m_AssistTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_IsGotBriefFriendInfo) == 0x158, "FriendModule.m_IsGotBriefFriendInfo offset mismatch");
static_assert(offsetof(FriendModule, m_IsAllowOtherApply_k_u_BackingField) == 0x159, "FriendModule.m_IsAllowOtherApply_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_IsInitReq) == 0x15A, "FriendModule.m_IsInitReq offset mismatch");
static_assert(offsetof(FriendModule, m_ShowRedDotFlag_k_u_BackingField) == 0x15B, "FriendModule.m_ShowRedDotFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_IsAddFriendToastShowing) == 0x15C, "FriendModule.m_IsAddFriendToastShowing offset mismatch");
static_assert(offsetof(FriendModule, m_IsGetPSFriendListFromSDK) == 0x15D, "FriendModule.m_IsGetPSFriendListFromSDK offset mismatch");
static_assert(offsetof(FriendModule, m_IsWaittingSetAssistRsp) == 0x15E, "FriendModule.m_IsWaittingSetAssistRsp offset mismatch");
static_assert(offsetof(FriendModule, m_FetchState) == 0x160, "FriendModule.m_FetchState offset mismatch");
static_assert(offsetof(FriendModule, m_UseAssistCount_k_u_BackingField) == 0x164, "FriendModule.m_UseAssistCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_DisplayApplyCount) == 0x168, "FriendModule.m_DisplayApplyCount offset mismatch");
static_assert(offsetof(FriendModule, m_AssistDayCount_k_u_BackingField) == 0x16C, "FriendModule.m_AssistDayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_IsGetPSBlackListFromSDK) == 0x170, "FriendModule.m_IsGetPSBlackListFromSDK offset mismatch");
static_assert(offsetof(FriendModule, m_IsAssistListDirty) == 0x171, "FriendModule.m_IsAssistListDirty offset mismatch");
static_assert(offsetof(FriendModule, m_EnablePSFriendCmpt_k_u_BackingField) == 0x172, "FriendModule.m_EnablePSFriendCmpt_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_PSShouldNotify) == 0x173, "FriendModule.m_PSShouldNotify offset mismatch");
static_assert(offsetof(FriendModule, m_AssistPageCount_k_u_BackingField) == 0x174, "FriendModule.m_AssistPageCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_AssistRewardDayLimit_k_u_BackingField) == 0x178, "FriendModule.m_AssistRewardDayLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendModule, m_AssistRewardCount) == 0x17C, "FriendModule.m_AssistRewardCount offset mismatch");
static_assert(offsetof(FriendModule, m_FriendAssistPageSize) == 0x180, "FriendModule.m_FriendAssistPageSize offset mismatch");
static_assert(offsetof(FriendModule, m_LastRefreshTimeStamp) == 0x184, "FriendModule.m_LastRefreshTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
