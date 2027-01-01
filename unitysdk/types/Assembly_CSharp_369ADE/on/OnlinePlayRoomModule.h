#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE40900)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEE33FC0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE34100)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE348F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEE34A90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE34BD0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOSOCIALPLAYMAPPROMISE_OFFSET UNITYSDK_OFFSET(0xEE34C50)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISEARLYACCESSPETPARKACTIVE_OFFSET UNITYSDK_OFFSET(0xEE35230)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE354F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYROOMPLAYERMOVESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE36090)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYPRECHECKENTERROOMSCRSP_OFFSET UNITYSDK_OFFSET(0xEE361B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONENTERSCENESCRSP_OFFSET UNITYSDK_OFFSET(0xEE36B90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINCAKECATCHDIYLIKESCRSP_OFFSET UNITYSDK_OFFSET(0xEE36D00)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEE36EE0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETONLINEROOMDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEE370E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETOWNERROOMDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEE371C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYTALKSCRSP_OFFSET UNITYSDK_OFFSET(0xEE37370)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEE375B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xEE37640)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEE37690)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYQUERYRECENTVISITORSSCRSP_OFFSET UNITYSDK_OFFSET(0xEE377E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPETPARKDIYSCRSP_OFFSET UNITYSDK_OFFSET(0xEE37860)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYSCRSP_OFFSET UNITYSDK_OFFSET(0xEE37A30)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYLIKESCRSP_OFFSET UNITYSDK_OFFSET(0xEE37B60)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSELFPETDATACHANGED_OFFSET UNITYSDK_OFFSET(0xEE37CF0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERDAILYREFRESHED_OFFSET UNITYSDK_OFFSET(0xEE37D50)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFO_OFFSET UNITYSDK_OFFSET(0xEE35070)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE35F00)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGE_OFFSET UNITYSDK_OFFSET(0xEE37F80)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISSOCIALPLAYMAPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE38050)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGEBYFLOOR_OFFSET UNITYSDK_OFFSET(0xEE38130)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYFLOOR_OFFSET UNITYSDK_OFFSET(0xEE38350)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYDIMENSION_OFFSET UNITYSDK_OFFSET(0xEE384E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONFLOOR_OFFSET UNITYSDK_OFFSET(0xEE38670)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONDIMENSION_OFFSET UNITYSDK_OFFSET(0xEE386D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYONLINEROOMSTATUS_OFFSET UNITYSDK_OFFSET(0xEE38730)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_HANDLEPARKLOCKEDFLOOR_OFFSET UNITYSDK_OFFSET(0xEE38F10)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ACCEPTANDTRACKPREMISSION_OFFSET UNITYSDK_OFFSET(0xEE39310)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xEE331A0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_OFFSET UNITYSDK_OFFSET(0xEE39510)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERCAPACITY_OFFSET UNITYSDK_OFFSET(0xEE39E60)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE39F30)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERMAPNAME_OFFSET UNITYSDK_OFFSET(0xEE39F90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE3A380)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEFLOORMAPINFO_OFFSET UNITYSDK_OFFSET(0xEE3A290)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINVITEFRIEND_OFFSET UNITYSDK_OFFSET(0xEE3A3E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETGUESTPLAYERINFOBYUID_OFFSET UNITYSDK_OFFSET(0xEE3A590)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ENUMERATEGUESTENTITIES_OFFSET UNITYSDK_OFFSET(0xEE3A600)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ENTERONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xEE350D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_QUITONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xEE3A6D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_KICKOUTONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xEE3A7E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_DISBANDONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xEE3AA60)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SENDLIKEROOMDIY_OFFSET UNITYSDK_OFFSET(0xEE3ABE0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISINSELFROOM_OFFSET UNITYSDK_OFFSET(0xEE3ADC0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISANYONEVISITING_OFFSET UNITYSDK_OFFSET(0xEE3AE80)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISPLAYERVISITING_OFFSET UNITYSDK_OFFSET(0xEE3B120)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xEE3B1E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCHATMESSAGEDATALIST_OFFSET UNITYSDK_OFFSET(0xEE3B240)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMNAME_OFFSET UNITYSDK_OFFSET(0xEE3B2B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTSESSIONMAPNAME_OFFSET UNITYSDK_OFFSET(0xEE3B380)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMPOPULARITYVALUE_OFFSET UNITYSDK_OFFSET(0xEE3B410)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOARRANGEPAGE_OFFSET UNITYSDK_OFFSET(0xEE3B460)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETPENDINGVISITPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE3B770)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETPENDINGOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE3BF30)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARPENDINGOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE3BF70)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SETVISITTOASTACTIVE_OFFSET UNITYSDK_OFFSET(0xEE3BFE0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TOGGLEONLINEPLAYROOMGUESTVISIBLE_OFFSET UNITYSDK_OFFSET(0xEE3C040)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYRECENTVISITOR_OFFSET UNITYSDK_OFFSET(0xEE3C0B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETRECENTVISITORLIST_OFFSET UNITYSDK_OFFSET(0xEE3C1B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETMAPUIBRIDGELIST_OFFSET UNITYSDK_OFFSET(0xEE3C690)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATEONLINEPLAYMAPCONTEXT_OFFSET UNITYSDK_OFFSET(0xEE3C9C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_REMOVEINVALIDPENDINGVISITINFOS_OFFSET UNITYSDK_OFFSET(0xEE3B8C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ISVALIDSESSIONFORROOM_OFFSET UNITYSDK_OFFSET(0xEE3CEC0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYSESSIONREFRESHEDIFCROSSROOM_OFFSET UNITYSDK_OFFSET(0xEE3CF20)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYCREATESESSION_OFFSET UNITYSDK_OFFSET(0xEE3CF90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_RESOLVEMAPHANDLER_OFFSET UNITYSDK_OFFSET(0xEE3D1D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMTYPE_OFFSET UNITYSDK_OFFSET(0xEE3D440)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTORESESSION_OFFSET UNITYSDK_OFFSET(0xEE3D4A0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYDISPOSESESSION_OFFSET UNITYSDK_OFFSET(0xEE3D630)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTOREONLINESESSION_OFFSET UNITYSDK_OFFSET(0xEE3D7F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_COMPAREONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE3D870)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEPLAYERINFOLISTINROOM_OFFSET UNITYSDK_OFFSET(0xEE3AF00)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_RESETONLINEPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xEE3D9E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_UPDATEONLINEPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xEE3DFB0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERLEAVEROOM_OFFSET UNITYSDK_OFFSET(0xEE3E5C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTENTERROOMTOAST_OFFSET UNITYSDK_OFFSET(0xEE3E230)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTLEAVEROOMTOAST_OFFSET UNITYSDK_OFFSET(0xEE3E720)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTROOMTOAST_OFFSET UNITYSDK_OFFSET(0xEE3E7F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CACHEOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE3EC70)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE3F930)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SETONLINEPLAYROOMLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xEE3FE10)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYENTERONLINEFUNCTION_OFFSET UNITYSDK_OFFSET(0xEE3B690)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINSERTVISITTOAST_OFFSET UNITYSDK_OFFSET(0xEE3E300)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET UNITYSDK_OFFSET(0xEE3D270)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xEE40190)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_INITMAPINFOS_OFFSET UNITYSDK_OFFSET(0xEE40340)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARMAPINFOS_OFFSET UNITYSDK_OFFSET(0xEE405F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISINSESSION_OFFSET UNITYSDK_OFFSET(0xEE3EA20)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTROOMOWNERUID_OFFSET UNITYSDK_OFFSET(0xEE407F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISVISITTOASTACTIVE_OFFSET UNITYSDK_OFFSET(0xEE40840)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ISVISITTOASTACTIVE_OFFSET UNITYSDK_OFFSET(0xEE40850)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xEE40860)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_CURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xEE40870)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ONLINEPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xEE40880)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ONLINEPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xEE40890)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOUTGOINGVISIT_OFFSET UNITYSDK_OFFSET(0xEE408A0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOUTGOINGVISIT_OFFSET UNITYSDK_OFFSET(0xEE408B0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE408C0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOPERATIONRECORDLIST_OFFSET UNITYSDK_OFFSET(0xEE408D0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGVISITDICT_OFFSET UNITYSDK_OFFSET(0xEE408E0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGVISITDICT_OFFSET UNITYSDK_OFFSET(0xEE408F0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_FIRSTPENDINGVISITINFO_OFFSET UNITYSDK_OFFSET(0xEE3BCA0)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69526u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_PendingVisitDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_OnlinePlayerInfoList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_u_u_PendingOperationRecordList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_u_u_PendingOutgoingVisit_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_u_u_CurrentSession_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_InviteCommand = 0x38u;
    static constexpr ::std::size_t kField_m_MapHandlers = 0x40u;
    static constexpr ::std::size_t kField_m_InviteService = 0x48u;
    static constexpr ::std::size_t kField_m_IsVisitToastActive_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE40900u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE33FC0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE34100u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEE348F0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEE34A90u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE34BD0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_TransferToSocialPlayMapPromise = 0xEE34C50u;
    static constexpr ::std::uintptr_t kRva_m_IsEarlyAccessPetParkActive = 0xEE35230u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayGameplayOperationScNotify = 0xEE354F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayRoomPlayerMoveScNotify = 0xEE36090u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayPreCheckEnterRoomScRsp = 0xEE361B0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterSceneScRsp = 0xEE36B90u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainCakeCatchDiyLikeScRsp = 0xEE36D00u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayGetDataScRsp = 0xEE36EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayGetOnlineRoomDataScRsp = 0xEE370E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayGetOwnerRoomDataScRsp = 0xEE371C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayTalkScRsp = 0xEE37370u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerInfoChanged = 0xEE375B0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xEE37640u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEE37690u;
    static constexpr ::std::uintptr_t kRva_m_OnSocialPlayQueryRecentVisitorsScRsp = 0xEE377E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPetParkDiyScRsp = 0xEE37860u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPetDiyScRsp = 0xEE37A30u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPetDiyLikeScRsp = 0xEE37B60u;
    static constexpr ::std::uintptr_t kRva_m_OnSelfPetDataChanged = 0xEE37CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshed = 0xEE37D50u;
    static constexpr ::std::uintptr_t kRva_TryGetMapInfo = 0xEE35070u;
    static constexpr ::std::uintptr_t kRva_TryGetMapHandler = 0xEE35F00u;
    static constexpr ::std::uintptr_t kRva_TryGetMapUIBridge = 0xEE37F80u;
    static constexpr ::std::uintptr_t kRva_IsSocialPlayMapUnlocked = 0xEE38050u;
    static constexpr ::std::uintptr_t kRva_TryGetMapUIBridgeByFloor = 0xEE38130u;
    static constexpr ::std::uintptr_t kRva_TryGetMapInfoByFloor = 0xEE38350u;
    static constexpr ::std::uintptr_t kRva_TryGetMapInfoByDimension = 0xEE384E0u;
    static constexpr ::std::uintptr_t kRva_IsOnlineSessionFloor = 0xEE38670u;
    static constexpr ::std::uintptr_t kRva_IsOnlineSessionDimension = 0xEE386D0u;
    static constexpr ::std::uintptr_t kRva_TryqueryOnlineRoomStatus = 0xEE38730u;
    static constexpr ::std::uintptr_t kRva_m_HandleParkLockedFloor = 0xEE38F10u;
    static constexpr ::std::uintptr_t kRva_m_AcceptAndTrackPreMission = 0xEE39310u;
    static constexpr ::std::uintptr_t kRva_GetOnlineRoomPlayerBriefDisplayDataList = 0xEE331A0u;
    static constexpr ::std::uintptr_t kRva_GetOnlineRoomPlayerBriefDisplayDataListByFloor = 0xEE39510u;
    static constexpr ::std::uintptr_t kRva_GetOnlineRoomPlayerCapacity = 0xEE39E60u;
    static constexpr ::std::uintptr_t kRva_TryGetOnlineRoomPlayerBriefDisplayData = 0xEE39F30u;
    static constexpr ::std::uintptr_t kRva_TryGetOnlineRoomPlayerMapName = 0xEE39F90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOnlineRoomType = 0xEE3A380u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOnlineFloorMapInfo = 0xEE3A290u;
    static constexpr ::std::uintptr_t kRva_TryInviteFriend = 0xEE3A3E0u;
    static constexpr ::std::uintptr_t kRva_TryGetGuestPlayerInfoByUid = 0xEE3A590u;
    static constexpr ::std::uintptr_t kRva_EnumerateGuestEntities = 0xEE3A600u;
    static constexpr ::std::uintptr_t kRva_EnterOnlinePlayRoom = 0xEE350D0u;
    static constexpr ::std::uintptr_t kRva_QuitOnlinePlayRoom = 0xEE3A6D0u;
    static constexpr ::std::uintptr_t kRva_KickOutOnlinePlayRoom = 0xEE3A7E0u;
    static constexpr ::std::uintptr_t kRva_DisbandOnlinePlayRoom = 0xEE3AA60u;
    static constexpr ::std::uintptr_t kRva_SendLikeRoomDIY = 0xEE3ABE0u;
    static constexpr ::std::uintptr_t kRva_IsInSelfRoom = 0xEE3ADC0u;
    static constexpr ::std::uintptr_t kRva_IsAnyoneVisiting = 0xEE3AE80u;
    static constexpr ::std::uintptr_t kRva_IsPlayerVisiting = 0xEE3B120u;
    static constexpr ::std::uintptr_t kRva_GetOnlineRoomPlayerIndex = 0xEE3B1E0u;
    static constexpr ::std::uintptr_t kRva_GetChatMessageDataList = 0xEE3B240u;
    static constexpr ::std::uintptr_t kRva_GetRoomName = 0xEE3B2B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSessionMapName = 0xEE3B380u;
    static constexpr ::std::uintptr_t kRva_GetRoomPopularityValue = 0xEE3B410u;
    static constexpr ::std::uintptr_t kRva_TransferToArrangePage = 0xEE3B460u;
    static constexpr ::std::uintptr_t kRva_TryGetPendingVisitPlayerBriefDisplayData = 0xEE3B770u;
    static constexpr ::std::uintptr_t kRva_GetPendingOperationRecordList = 0xEE3BF30u;
    static constexpr ::std::uintptr_t kRva_ClearPendingOperationRecordList = 0xEE3BF70u;
    static constexpr ::std::uintptr_t kRva_SetVisitToastActive = 0xEE3BFE0u;
    static constexpr ::std::uintptr_t kRva_ToggleOnlinePlayRoomGuestVisible = 0xEE3C040u;
    static constexpr ::std::uintptr_t kRva_TryQueryRecentVisitor = 0xEE3C0B0u;
    static constexpr ::std::uintptr_t kRva_GetRecentVisitorList = 0xEE3C1B0u;
    static constexpr ::std::uintptr_t kRva_GetMapUIBridgeList = 0xEE3C690u;
    static constexpr ::std::uintptr_t kRva_CreateOnlinePlayMapContext = 0xEE3C9C0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidPendingVisitInfos = 0xEE3B8C0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidSessionForRoom = 0xEE3CEC0u;
    static constexpr ::std::uintptr_t kRva_m_NotifySessionRefreshedIfCrossRoom = 0xEE3CF20u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateSession = 0xEE3CF90u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMapHandler = 0xEE3D1D0u;
    static constexpr ::std::uintptr_t kRva_m_GetRoomType = 0xEE3D440u;
    static constexpr ::std::uintptr_t kRva_m_TryRestoreSession = 0xEE3D4A0u;
    static constexpr ::std::uintptr_t kRva_m_TryDisposeSession = 0xEE3D630u;
    static constexpr ::std::uintptr_t kRva_m_TryRestoreOnlineSession = 0xEE3D7F0u;
    static constexpr ::std::uintptr_t kRva_m_CompareOnlineRoomPlayerBriefDisplayData = 0xEE3D870u;
    static constexpr ::std::uintptr_t kRva_m_GetOnlinePlayerInfoListInRoom = 0xEE3AF00u;
    static constexpr ::std::uintptr_t kRva_m_ResetOnlinePlayerInfoList = 0xEE3D9E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOnlinePlayerInfo = 0xEE3DFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerLeaveRoom = 0xEE3E5C0u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyGuestEnterRoomToast = 0xEE3E230u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyGuestLeaveRoomToast = 0xEE3E720u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyGuestRoomToast = 0xEE3E7F0u;
    static constexpr ::std::uintptr_t kRva_m_CacheOperationRecordList = 0xEE3EC70u;
    static constexpr ::std::uintptr_t kRva_m_NotifyOperationRecordList = 0xEE3F930u;
    static constexpr ::std::uintptr_t kRva_m_SetOnlinePlayRoomLoadingStrategy = 0xEE3FE10u;
    static constexpr ::std::uintptr_t kRva_m_TryEnterOnlineFunction = 0xEE3B690u;
    static constexpr ::std::uintptr_t kRva_m_TryInsertVisitToast = 0xEE3E300u;
    static constexpr ::std::uintptr_t kRva_m_CreateLittleWheelSelectConfig = 0xEE3D270u;
    static constexpr ::std::uintptr_t kRva_m_RefreshData = 0xEE40190u;
    static constexpr ::std::uintptr_t kRva_m_InitMapInfos = 0xEE40340u;
    static constexpr ::std::uintptr_t kRva_m_ClearMapInfos = 0xEE405F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSession = 0xEE3EA20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRoomOwnerUID = 0xEE407F0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisitToastActive = 0xEE40840u;
    static constexpr ::std::uintptr_t kRva_set_IsVisitToastActive = 0xEE40850u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentSession = 0xEE40860u;
    static constexpr ::std::uintptr_t kRva_set_u_CurrentSession = 0xEE40870u;
    static constexpr ::std::uintptr_t kRva_get_u_OnlinePlayerInfoList = 0xEE40880u;
    static constexpr ::std::uintptr_t kRva_set_u_OnlinePlayerInfoList = 0xEE40890u;
    static constexpr ::std::uintptr_t kRva_get_u_PendingOutgoingVisit = 0xEE408A0u;
    static constexpr ::std::uintptr_t kRva_set_u_PendingOutgoingVisit = 0xEE408B0u;
    static constexpr ::std::uintptr_t kRva_get_u_PendingOperationRecordList = 0xEE408C0u;
    static constexpr ::std::uintptr_t kRva_set_u_PendingOperationRecordList = 0xEE408D0u;
    static constexpr ::std::uintptr_t kRva_get_u_PendingVisitDict = 0xEE408E0u;
    static constexpr ::std::uintptr_t kRva_set_u_PendingVisitDict = 0xEE408F0u;
    static constexpr ::std::uintptr_t kRva_get_u_FirstPendingVisitInfo = 0xEE3BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule_TypeDefinitionIndex = 69526u;
#pragma pack(push, 1)
class OnlinePlayRoomModule : public ::RPG::Client::BaseModule {
public:
    using PendingVisitDisplayData = ::RPG::Client::OnlinePlayRoomModule__PendingVisitDisplayData;
    using PendingOutgoingVisitInfo = ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo;
    using PendingVisitUIDInfo = ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo;
    using u_u_c = ::RPG::Client::OnlinePlayRoomModule__u_u_c;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::OnlinePlayRoomModule__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::OnlinePlayRoomModule__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::OnlinePlayRoomModule__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass62_0 = ::RPG::Client::OnlinePlayRoomModule__u_u_c_u_DisplayClass62_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>* u_u_PendingVisitDict_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>* u_u_OnlinePlayerInfoList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::String*>* u_u_PendingOperationRecordList_k_u_BackingField; // 0x20
    ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo* u_u_PendingOutgoingVisit_k_u_BackingField; // 0x28
    ::AGJOIILGIHK* u_u_CurrentSession_k_u_BackingField; // 0x30
    ::CGPJCPKCPHC* m_InviteCommand; // 0x38
    ::Il2CppList<::KHBEIDOCBCN*>* m_MapHandlers; // 0x40
    ::KFGPAHIEDKH* m_InviteService; // 0x48
    ::System::Boolean m_IsVisitToastActive_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE40900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE33FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE34100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE348F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEE34A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE34BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TransferToSocialPlayMapPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::CBPDACMBHGL, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TransferToSocialPlayMapPromise { static constexpr ::std::uintptr_t rva = 0xEE34C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToSocialPlayMapPromise"; using Fn = Fn_TransferToSocialPlayMapPromise; };
    ::RPG::Client::Promises::IPromise* TransferToSocialPlayMapPromise(::CBPDACMBHGL a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOSOCIALPLAYMAPPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::CBPDACMBHGL, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOSOCIALPLAYMAPPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsEarlyAccessPetParkActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEarlyAccessPetParkActive { static constexpr ::std::uintptr_t rva = 0xEE35230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEarlyAccessPetParkActive"; using Fn = Fn_m_IsEarlyAccessPetParkActive; };
    ::System::Boolean m_IsEarlyAccessPetParkActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISEARLYACCESSPETPARKACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISEARLYACCESSPETPARKACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSocialPlayGameplayOperationScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayGameplayOperationScNotify { static constexpr ::std::uintptr_t rva = 0xEE354F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayGameplayOperationScNotify"; using Fn = Fn_m_OnSocialPlayGameplayOperationScNotify; };
    ::System::Void m_OnSocialPlayGameplayOperationScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayRoomPlayerMoveScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayRoomPlayerMoveScNotify { static constexpr ::std::uintptr_t rva = 0xEE36090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayRoomPlayerMoveScNotify"; using Fn = Fn_m_OnSocialPlayRoomPlayerMoveScNotify; };
    ::System::Void m_OnSocialPlayRoomPlayerMoveScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYROOMPLAYERMOVESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYROOMPLAYERMOVESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayPreCheckEnterRoomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayPreCheckEnterRoomScRsp { static constexpr ::std::uintptr_t rva = 0xEE361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayPreCheckEnterRoomScRsp"; using Fn = Fn_m_OnSocialPlayPreCheckEnterRoomScRsp; };
    ::System::Void m_OnSocialPlayPreCheckEnterRoomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYPRECHECKENTERROOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYPRECHECKENTERROOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterSceneScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterSceneScRsp { static constexpr ::std::uintptr_t rva = 0xEE36B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterSceneScRsp"; using Fn = Fn_m_OnEnterSceneScRsp; };
    ::System::Void m_OnEnterSceneScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONENTERSCENESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONENTERSCENESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainCakeCatchDiyLikeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainCakeCatchDiyLikeScRsp { static constexpr ::std::uintptr_t rva = 0xEE36D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainCakeCatchDiyLikeScRsp"; using Fn = Fn_m_OnTrainCakeCatchDiyLikeScRsp; };
    ::System::Void m_OnTrainCakeCatchDiyLikeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINCAKECATCHDIYLIKESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINCAKECATCHDIYLIKESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xEE36EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayGetDataScRsp"; using Fn = Fn_m_OnSocialPlayGetDataScRsp; };
    ::System::Void m_OnSocialPlayGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayGetOnlineRoomDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayGetOnlineRoomDataScRsp { static constexpr ::std::uintptr_t rva = 0xEE370E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayGetOnlineRoomDataScRsp"; using Fn = Fn_m_OnSocialPlayGetOnlineRoomDataScRsp; };
    ::System::Void m_OnSocialPlayGetOnlineRoomDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETONLINEROOMDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETONLINEROOMDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayGetOwnerRoomDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayGetOwnerRoomDataScRsp { static constexpr ::std::uintptr_t rva = 0xEE371C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayGetOwnerRoomDataScRsp"; using Fn = Fn_m_OnSocialPlayGetOwnerRoomDataScRsp; };
    ::System::Void m_OnSocialPlayGetOwnerRoomDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETOWNERROOMDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYGETOWNERROOMDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSocialPlayTalkScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayTalkScRsp { static constexpr ::std::uintptr_t rva = 0xEE37370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayTalkScRsp"; using Fn = Fn_m_OnSocialPlayTalkScRsp; };
    ::System::Void m_OnSocialPlayTalkScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYTALKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYTALKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerInfoChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerInfoChanged { static constexpr ::std::uintptr_t rva = 0xEE375B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerInfoChanged"; using Fn = Fn_m_OnPlayerInfoChanged; };
    ::System::Void m_OnPlayerInfoChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xEE37640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEE37690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSocialPlayQueryRecentVisitorsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSocialPlayQueryRecentVisitorsScRsp { static constexpr ::std::uintptr_t rva = 0xEE377E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSocialPlayQueryRecentVisitorsScRsp"; using Fn = Fn_m_OnSocialPlayQueryRecentVisitorsScRsp; };
    ::System::Void m_OnSocialPlayQueryRecentVisitorsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYQUERYRECENTVISITORSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSOCIALPLAYQUERYRECENTVISITORSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetParkDiyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetParkDiyScRsp { static constexpr ::std::uintptr_t rva = 0xEE37860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetParkDiyScRsp"; using Fn = Fn_m_OnPetParkDiyScRsp; };
    ::System::Void m_OnPetParkDiyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPETPARKDIYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPETPARKDIYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPetDiyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPetDiyScRsp { static constexpr ::std::uintptr_t rva = 0xEE37A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPetDiyScRsp"; using Fn = Fn_m_OnTrainPetDiyScRsp; };
    ::System::Void m_OnTrainPetDiyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPetDiyLikeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPetDiyLikeScRsp { static constexpr ::std::uintptr_t rva = 0xEE37B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPetDiyLikeScRsp"; using Fn = Fn_m_OnTrainPetDiyLikeScRsp; };
    ::System::Void m_OnTrainPetDiyLikeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYLIKESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONTRAINPETDIYLIKESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelfPetDataChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelfPetDataChanged { static constexpr ::std::uintptr_t rva = 0xEE37CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelfPetDataChanged"; using Fn = Fn_m_OnSelfPetDataChanged; };
    ::System::Void m_OnSelfPetDataChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSELFPETDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONSELFPETDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshed { static constexpr ::std::uintptr_t rva = 0xEE37D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshed"; using Fn = Fn_m_OnPlayerDailyRefreshed; };
    ::System::Void m_OnPlayerDailyRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERDAILYREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERDAILYREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapInfo = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_TryGetMapInfo { static constexpr ::std::uintptr_t rva = 0xEE35070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapInfo"; using Fn = Fn_TryGetMapInfo; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* TryGetMapInfo(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapHandler = ::KHBEIDOCBCN* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_TryGetMapHandler { static constexpr ::std::uintptr_t rva = 0xEE35F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapHandler"; using Fn = Fn_TryGetMapHandler; };
    ::KHBEIDOCBCN* TryGetMapHandler(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHBEIDOCBCN* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapUIBridge = ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_TryGetMapUIBridge { static constexpr ::std::uintptr_t rva = 0xEE37F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapUIBridge"; using Fn = Fn_TryGetMapUIBridge; };
    ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* TryGetMapUIBridge(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSocialPlayMapUnlocked = ::System::Boolean (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_IsSocialPlayMapUnlocked { static constexpr ::std::uintptr_t rva = 0xEE38050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSocialPlayMapUnlocked"; using Fn = Fn_IsSocialPlayMapUnlocked; };
    ::System::Boolean IsSocialPlayMapUnlocked(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISSOCIALPLAYMAPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISSOCIALPLAYMAPUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapUIBridgeByFloor = ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapUIBridgeByFloor { static constexpr ::std::uintptr_t rva = 0xEE38130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapUIBridgeByFloor"; using Fn = Fn_TryGetMapUIBridgeByFloor; };
    ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* TryGetMapUIBridgeByFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGEBYFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPUIBRIDGEBYFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapInfoByFloor = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapInfoByFloor { static constexpr ::std::uintptr_t rva = 0xEE38350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapInfoByFloor"; using Fn = Fn_TryGetMapInfoByFloor; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* TryGetMapInfoByFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetMapInfoByDimension = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetMapInfoByDimension { static constexpr ::std::uintptr_t rva = 0xEE384E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMapInfoByDimension"; using Fn = Fn_TryGetMapInfoByDimension; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* TryGetMapInfoByDimension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYDIMENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETMAPINFOBYDIMENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnlineSessionFloor = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOnlineSessionFloor { static constexpr ::std::uintptr_t rva = 0xEE38670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlineSessionFloor"; using Fn = Fn_IsOnlineSessionFloor; };
    ::System::Boolean IsOnlineSessionFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnlineSessionDimension = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOnlineSessionDimension { static constexpr ::std::uintptr_t rva = 0xEE386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlineSessionDimension"; using Fn = Fn_IsOnlineSessionDimension; };
    ::System::Boolean IsOnlineSessionDimension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISONLINESESSIONDIMENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryqueryOnlineRoomStatus = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SocialPlay::SocialPlayMapUIBridge*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryqueryOnlineRoomStatus { static constexpr ::std::uintptr_t rva = 0xEE38730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryqueryOnlineRoomStatus"; using Fn = Fn_TryqueryOnlineRoomStatus; };
    ::System::Void TryqueryOnlineRoomStatus(::System::UInt32 a1, ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYONLINEROOMSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SocialPlay::SocialPlayMapUIBridge*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYONLINEROOMSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HandleParkLockedFloor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandleParkLockedFloor { static constexpr ::std::uintptr_t rva = 0xEE38F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleParkLockedFloor"; using Fn = Fn_m_HandleParkLockedFloor; };
    ::System::Void m_HandleParkLockedFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_HANDLEPARKLOCKEDFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_HANDLEPARKLOCKEDFLOOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AcceptAndTrackPreMission = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AcceptAndTrackPreMission { static constexpr ::std::uintptr_t rva = 0xEE39310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcceptAndTrackPreMission"; using Fn = Fn_m_AcceptAndTrackPreMission; };
    ::System::Void m_AcceptAndTrackPreMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ACCEPTANDTRACKPREMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ACCEPTANDTRACKPREMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnlineRoomPlayerBriefDisplayDataList = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOnlineRoomPlayerBriefDisplayDataList { static constexpr ::std::uintptr_t rva = 0xEE331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlineRoomPlayerBriefDisplayDataList"; using Fn = Fn_GetOnlineRoomPlayerBriefDisplayDataList; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetOnlineRoomPlayerBriefDisplayDataList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnlineRoomPlayerBriefDisplayDataListByFloor = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOnlineRoomPlayerBriefDisplayDataListByFloor { static constexpr ::std::uintptr_t rva = 0xEE39510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlineRoomPlayerBriefDisplayDataListByFloor"; using Fn = Fn_GetOnlineRoomPlayerBriefDisplayDataListByFloor; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetOnlineRoomPlayerBriefDisplayDataListByFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnlineRoomPlayerCapacity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnlineRoomPlayerCapacity { static constexpr ::std::uintptr_t rva = 0xEE39E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlineRoomPlayerCapacity"; using Fn = Fn_GetOnlineRoomPlayerCapacity; };
    ::System::UInt32 GetOnlineRoomPlayerCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetOnlineRoomPlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetOnlineRoomPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE39F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetOnlineRoomPlayerBriefDisplayData"; using Fn = Fn_TryGetOnlineRoomPlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* TryGetOnlineRoomPlayerBriefDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetOnlineRoomPlayerMapName = ::System::Boolean (*)(void*, ::System::UInt32, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetOnlineRoomPlayerMapName { static constexpr ::std::uintptr_t rva = 0xEE39F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetOnlineRoomPlayerMapName"; using Fn = Fn_TryGetOnlineRoomPlayerMapName; };
    ::System::Boolean TryGetOnlineRoomPlayerMapName(::System::UInt32 a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERMAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETONLINEROOMPLAYERMAPNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentOnlineRoomType = ::CBPDACMBHGL (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentOnlineRoomType { static constexpr ::std::uintptr_t rva = 0xEE3A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOnlineRoomType"; using Fn = Fn_GetCurrentOnlineRoomType; };
    ::CBPDACMBHGL GetCurrentOnlineRoomType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEROOMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentOnlineFloorMapInfo = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentOnlineFloorMapInfo { static constexpr ::std::uintptr_t rva = 0xEE3A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOnlineFloorMapInfo"; using Fn = Fn_GetCurrentOnlineFloorMapInfo; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* GetCurrentOnlineFloorMapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEFLOORMAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTONLINEFLOORMAPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryInviteFriend = ::System::Boolean (*)(void*, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_TryInviteFriend { static constexpr ::std::uintptr_t rva = 0xEE3A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInviteFriend"; using Fn = Fn_TryInviteFriend; };
    ::System::Boolean TryInviteFriend(::System::UInt32 a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINVITEFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINVITEFRIEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetGuestPlayerInfoByUid = ::System::Boolean (*)(void*, ::System::UInt32, ::JBJNJPAOCDA**, const ::MethodInfo*);
    struct Hook_TryGetGuestPlayerInfoByUid { static constexpr ::std::uintptr_t rva = 0xEE3A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGuestPlayerInfoByUid"; using Fn = Fn_TryGetGuestPlayerInfoByUid; };
    ::System::Boolean TryGetGuestPlayerInfoByUid(::System::UInt32 a1, ::JBJNJPAOCDA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETGUESTPLAYERINFOBYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::JBJNJPAOCDA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETGUESTPLAYERINFOBYUID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnumerateGuestEntities = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EnumerateGuestEntities { static constexpr ::std::uintptr_t rva = 0xEE3A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateGuestEntities"; using Fn = Fn_EnumerateGuestEntities; };
    ::Il2CppObject* EnumerateGuestEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ENUMERATEGUESTENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ENUMERATEGUESTENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterOnlinePlayRoom = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xEE350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterOnlinePlayRoom"; using Fn = Fn_EnterOnlinePlayRoom; };
    ::System::Void EnterOnlinePlayRoom(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ENTERONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ENTERONLINEPLAYROOM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuitOnlinePlayRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xEE3A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitOnlinePlayRoom"; using Fn = Fn_QuitOnlinePlayRoom; };
    ::System::Void QuitOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_QUITONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_QUITONLINEPLAYROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KickOutOnlinePlayRoom = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KickOutOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xEE3A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KickOutOnlinePlayRoom"; using Fn = Fn_KickOutOnlinePlayRoom; };
    ::System::Void KickOutOnlinePlayRoom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_KICKOUTONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_KICKOUTONLINEPLAYROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisbandOnlinePlayRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisbandOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xEE3AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisbandOnlinePlayRoom"; using Fn = Fn_DisbandOnlinePlayRoom; };
    ::System::Void DisbandOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_DISBANDONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_DISBANDONLINEPLAYROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLikeRoomDIY = ::System::Void (*)(void*, ::RPG::Client::OnlineRoomDIYType, const ::MethodInfo*);
    struct Hook_SendLikeRoomDIY { static constexpr ::std::uintptr_t rva = 0xEE3ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLikeRoomDIY"; using Fn = Fn_SendLikeRoomDIY; };
    ::System::Void SendLikeRoomDIY(::RPG::Client::OnlineRoomDIYType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SENDLIKEROOMDIY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnlineRoomDIYType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SENDLIKEROOMDIY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSelfRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSelfRoom { static constexpr ::std::uintptr_t rva = 0xEE3ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSelfRoom"; using Fn = Fn_IsInSelfRoom; };
    ::System::Boolean IsInSelfRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISINSELFROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISINSELFROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyoneVisiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyoneVisiting { static constexpr ::std::uintptr_t rva = 0xEE3AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyoneVisiting"; using Fn = Fn_IsAnyoneVisiting; };
    ::System::Boolean IsAnyoneVisiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISANYONEVISITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISANYONEVISITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlayerVisiting = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlayerVisiting { static constexpr ::std::uintptr_t rva = 0xEE3B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerVisiting"; using Fn = Fn_IsPlayerVisiting; };
    ::System::Boolean IsPlayerVisiting(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISPLAYERVISITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISPLAYERVISITING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnlineRoomPlayerIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOnlineRoomPlayerIndex { static constexpr ::std::uintptr_t rva = 0xEE3B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlineRoomPlayerIndex"; using Fn = Fn_GetOnlineRoomPlayerIndex; };
    ::System::UInt32 GetOnlineRoomPlayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEROOMPLAYERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChatMessageDataList = ::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChatMessageDataList { static constexpr ::std::uintptr_t rva = 0xEE3B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChatMessageDataList"; using Fn = Fn_GetChatMessageDataList; };
    ::Il2CppList<::RPG::Client::ChatMessageData*>* GetChatMessageDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCHATMESSAGEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCHATMESSAGEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoomName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoomName { static constexpr ::std::uintptr_t rva = 0xEE3B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoomName"; using Fn = Fn_GetRoomName; };
    ::System::String* GetRoomName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSessionMapName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSessionMapName { static constexpr ::std::uintptr_t rva = 0xEE3B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSessionMapName"; using Fn = Fn_GetCurrentSessionMapName; };
    ::System::String* GetCurrentSessionMapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTSESSIONMAPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETCURRENTSESSIONMAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoomPopularityValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoomPopularityValue { static constexpr ::std::uintptr_t rva = 0xEE3B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoomPopularityValue"; using Fn = Fn_GetRoomPopularityValue; };
    ::System::UInt32 GetRoomPopularityValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMPOPULARITYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMPOPULARITYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TransferToArrangePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TransferToArrangePage { static constexpr ::std::uintptr_t rva = 0xEE3B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToArrangePage"; using Fn = Fn_TransferToArrangePage; };
    ::System::Void TransferToArrangePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOARRANGEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRANSFERTOARRANGEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetPendingVisitPlayerBriefDisplayData = ::RPG::Client::OnlinePlayRoomModule__PendingVisitDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetPendingVisitPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE3B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPendingVisitPlayerBriefDisplayData"; using Fn = Fn_TryGetPendingVisitPlayerBriefDisplayData; };
    ::RPG::Client::OnlinePlayRoomModule__PendingVisitDisplayData* TryGetPendingVisitPlayerBriefDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETPENDINGVISITPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomModule__PendingVisitDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYGETPENDINGVISITPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPendingOperationRecordList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPendingOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE3BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPendingOperationRecordList"; using Fn = Fn_GetPendingOperationRecordList; };
    ::Il2CppList<::System::String*>* GetPendingOperationRecordList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETPENDINGOPERATIONRECORDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETPENDINGOPERATIONRECORDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPendingOperationRecordList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPendingOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE3BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPendingOperationRecordList"; using Fn = Fn_ClearPendingOperationRecordList; };
    ::System::Void ClearPendingOperationRecordList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARPENDINGOPERATIONRECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARPENDINGOPERATIONRECORDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisitToastActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisitToastActive { static constexpr ::std::uintptr_t rva = 0xEE3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisitToastActive"; using Fn = Fn_SetVisitToastActive; };
    ::System::Void SetVisitToastActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SETVISITTOASTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SETVISITTOASTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToggleOnlinePlayRoomGuestVisible = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_ToggleOnlinePlayRoomGuestVisible { static constexpr ::std::uintptr_t rva = 0xEE3C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleOnlinePlayRoomGuestVisible"; using Fn = Fn_ToggleOnlinePlayRoomGuestVisible; };
    ::System::Void ToggleOnlinePlayRoomGuestVisible(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TOGGLEONLINEPLAYROOMGUESTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TOGGLEONLINEPLAYROOMGUESTVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryQueryRecentVisitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryQueryRecentVisitor { static constexpr ::std::uintptr_t rva = 0xEE3C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQueryRecentVisitor"; using Fn = Fn_TryQueryRecentVisitor; };
    ::System::Void TryQueryRecentVisitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYRECENTVISITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYQUERYRECENTVISITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecentVisitorList = ::Il2CppList<::RPG::Client::OnlinePlayRoomRecentVisitorInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecentVisitorList { static constexpr ::std::uintptr_t rva = 0xEE3C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecentVisitorList"; using Fn = Fn_GetRecentVisitorList; };
    ::Il2CppList<::RPG::Client::OnlinePlayRoomRecentVisitorInfo*>* GetRecentVisitorList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETRECENTVISITORLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OnlinePlayRoomRecentVisitorInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETRECENTVISITORLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapUIBridgeList = ::Il2CppList<::RPG::Client::SocialPlay::SocialPlayMapUIBridge*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapUIBridgeList { static constexpr ::std::uintptr_t rva = 0xEE3C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapUIBridgeList"; using Fn = Fn_GetMapUIBridgeList; };
    ::Il2CppList<::RPG::Client::SocialPlay::SocialPlayMapUIBridge*>* GetMapUIBridgeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETMAPUIBRIDGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SocialPlay::SocialPlayMapUIBridge*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETMAPUIBRIDGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOnlinePlayMapContext = ::RPG::Client::SocialPlay::OnlinePlayMapContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateOnlinePlayMapContext { static constexpr ::std::uintptr_t rva = 0xEE3C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOnlinePlayMapContext"; using Fn = Fn_CreateOnlinePlayMapContext; };
    ::RPG::Client::SocialPlay::OnlinePlayMapContext* CreateOnlinePlayMapContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATEONLINEPLAYMAPCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::OnlinePlayMapContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATEONLINEPLAYMAPCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveInvalidPendingVisitInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveInvalidPendingVisitInfos { static constexpr ::std::uintptr_t rva = 0xEE3B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidPendingVisitInfos"; using Fn = Fn_m_RemoveInvalidPendingVisitInfos; };
    ::System::Void m_RemoveInvalidPendingVisitInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_REMOVEINVALIDPENDINGVISITINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_REMOVEINVALIDPENDINGVISITINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValidSessionForRoom = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsValidSessionForRoom { static constexpr ::std::uintptr_t rva = 0xEE3CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidSessionForRoom"; using Fn = Fn_m_IsValidSessionForRoom; };
    ::System::Boolean m_IsValidSessionForRoom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ISVALIDSESSIONFORROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ISVALIDSESSIONFORROOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifySessionRefreshedIfCrossRoom = ::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_m_NotifySessionRefreshedIfCrossRoom { static constexpr ::std::uintptr_t rva = 0xEE3CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySessionRefreshedIfCrossRoom"; using Fn = Fn_m_NotifySessionRefreshedIfCrossRoom; };
    ::System::Void m_NotifySessionRefreshedIfCrossRoom(::CBPDACMBHGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYSESSIONREFRESHEDIFCROSSROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYSESSIONREFRESHEDIFCROSSROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCreateSession = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_m_TryCreateSession { static constexpr ::std::uintptr_t rva = 0xEE3CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateSession"; using Fn = Fn_m_TryCreateSession; };
    ::System::Void m_TryCreateSession(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYCREATESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYCREATESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveMapHandler = ::KHBEIDOCBCN* (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_m_ResolveMapHandler { static constexpr ::std::uintptr_t rva = 0xEE3D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMapHandler"; using Fn = Fn_m_ResolveMapHandler; };
    ::KHBEIDOCBCN* m_ResolveMapHandler(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_RESOLVEMAPHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHBEIDOCBCN* (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_RESOLVEMAPHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRoomType = ::CBPDACMBHGL (*)(::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_m_GetRoomType { static constexpr ::std::uintptr_t rva = 0xEE3D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoomType"; using Fn = Fn_m_GetRoomType; };
    static ::CBPDACMBHGL m_GetRoomType(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPDACMBHGL (*)(::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETROOMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryRestoreSession = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_m_TryRestoreSession { static constexpr ::std::uintptr_t rva = 0xEE3D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRestoreSession"; using Fn = Fn_m_TryRestoreSession; };
    ::System::Void m_TryRestoreSession(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTORESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTORESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryDisposeSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDisposeSession { static constexpr ::std::uintptr_t rva = 0xEE3D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDisposeSession"; using Fn = Fn_m_TryDisposeSession; };
    ::System::Void m_TryDisposeSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYDISPOSESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYDISPOSESESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRestoreOnlineSession = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_m_TryRestoreOnlineSession { static constexpr ::std::uintptr_t rva = 0xEE3D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRestoreOnlineSession"; using Fn = Fn_m_TryRestoreOnlineSession; };
    ::System::Void m_TryRestoreOnlineSession(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTOREONLINESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYRESTOREONLINESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareOnlineRoomPlayerBriefDisplayData = ::System::Int32 (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_m_CompareOnlineRoomPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE3D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareOnlineRoomPlayerBriefDisplayData"; using Fn = Fn_m_CompareOnlineRoomPlayerBriefDisplayData; };
    ::System::Int32 m_CompareOnlineRoomPlayerBriefDisplayData(::RPG::Client::PlayerBriefDisplayData* a1, ::RPG::Client::PlayerBriefDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_COMPAREONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_COMPAREONLINEROOMPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOnlinePlayerInfoListInRoom = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOnlinePlayerInfoListInRoom { static constexpr ::std::uintptr_t rva = 0xEE3AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOnlinePlayerInfoListInRoom"; using Fn = Fn_m_GetOnlinePlayerInfoListInRoom; };
    ::Il2CppObject* m_GetOnlinePlayerInfoListInRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEPLAYERINFOLISTINROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GETONLINEPLAYERINFOLISTINROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetOnlinePlayerInfoList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ResetOnlinePlayerInfoList { static constexpr ::std::uintptr_t rva = 0xEE3D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetOnlinePlayerInfoList"; using Fn = Fn_m_ResetOnlinePlayerInfoList; };
    ::System::Void m_ResetOnlinePlayerInfoList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_RESETONLINEPLAYERINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_RESETONLINEPLAYERINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateOnlinePlayerInfo = ::System::Void (*)(void*, ::JBJNJPAOCDA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateOnlinePlayerInfo { static constexpr ::std::uintptr_t rva = 0xEE3DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOnlinePlayerInfo"; using Fn = Fn_m_UpdateOnlinePlayerInfo; };
    ::System::Void m_UpdateOnlinePlayerInfo(::JBJNJPAOCDA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_UPDATEONLINEPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBJNJPAOCDA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_UPDATEONLINEPLAYERINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerLeaveRoom = ::System::Void (*)(void*, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_m_OnPlayerLeaveRoom { static constexpr ::std::uintptr_t rva = 0xEE3E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerLeaveRoom"; using Fn = Fn_m_OnPlayerLeaveRoom; };
    ::System::Void m_OnPlayerLeaveRoom(::System::UInt32 a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERLEAVEROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_ONPLAYERLEAVEROOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryNotifyGuestEnterRoomToast = ::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_m_TryNotifyGuestEnterRoomToast { static constexpr ::std::uintptr_t rva = 0xEE3E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyGuestEnterRoomToast"; using Fn = Fn_m_TryNotifyGuestEnterRoomToast; };
    ::System::Void m_TryNotifyGuestEnterRoomToast(::JBJNJPAOCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTENTERROOMTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTENTERROOMTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyGuestLeaveRoomToast = ::System::Void (*)(void*, ::JBJNJPAOCDA*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_m_TryNotifyGuestLeaveRoomToast { static constexpr ::std::uintptr_t rva = 0xEE3E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyGuestLeaveRoomToast"; using Fn = Fn_m_TryNotifyGuestLeaveRoomToast; };
    ::System::Void m_TryNotifyGuestLeaveRoomToast(::JBJNJPAOCDA* a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTLEAVEROOMTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBJNJPAOCDA*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTLEAVEROOMTOAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryNotifyGuestRoomToast = ::System::Void (*)(void*, ::RPG::Client::TextID, ::JBJNJPAOCDA*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_m_TryNotifyGuestRoomToast { static constexpr ::std::uintptr_t rva = 0xEE3E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyGuestRoomToast"; using Fn = Fn_m_TryNotifyGuestRoomToast; };
    ::System::Void m_TryNotifyGuestRoomToast(::RPG::Client::TextID a1, ::JBJNJPAOCDA* a2, ::CBPDACMBHGL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTROOMTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::JBJNJPAOCDA*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYNOTIFYGUESTROOMTOAST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CacheOperationRecordList = ::System::Void (*)(void*, ::IKBDJLNEPBH*, const ::MethodInfo*);
    struct Hook_m_CacheOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE3EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheOperationRecordList"; using Fn = Fn_m_CacheOperationRecordList; };
    ::System::Void m_CacheOperationRecordList(::IKBDJLNEPBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CACHEOPERATIONRECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKBDJLNEPBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CACHEOPERATIONRECORDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyOperationRecordList = ::System::Void (*)(void*, ::IKBDJLNEPBH*, const ::MethodInfo*);
    struct Hook_m_NotifyOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE3F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyOperationRecordList"; using Fn = Fn_m_NotifyOperationRecordList; };
    ::System::Void m_NotifyOperationRecordList(::IKBDJLNEPBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYOPERATIONRECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKBDJLNEPBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_NOTIFYOPERATIONRECORDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetOnlinePlayRoomLoadingStrategy = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::Action*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_m_SetOnlinePlayRoomLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xEE3FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOnlinePlayRoomLoadingStrategy"; using Fn = Fn_m_SetOnlinePlayRoomLoadingStrategy; };
    ::System::Void m_SetOnlinePlayRoomLoadingStrategy(::System::Boolean a1, ::System::UInt32 a2, ::System::Action* a3, ::CBPDACMBHGL a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SETONLINEPLAYROOMLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::Action*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SETONLINEPLAYROOMLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_TryEnterOnlineFunction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnterOnlineFunction { static constexpr ::std::uintptr_t rva = 0xEE3B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnterOnlineFunction"; using Fn = Fn_m_TryEnterOnlineFunction; };
    ::System::Boolean m_TryEnterOnlineFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYENTERONLINEFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYENTERONLINEFUNCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInsertVisitToast = ::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_m_TryInsertVisitToast { static constexpr ::std::uintptr_t rva = 0xEE3E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInsertVisitToast"; using Fn = Fn_m_TryInsertVisitToast; };
    ::System::Void m_TryInsertVisitToast(::JBJNJPAOCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINSERTVISITTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_TRYINSERTVISITTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateLittleWheelSelectConfig = ::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLittleWheelSelectConfig { static constexpr ::std::uintptr_t rva = 0xEE3D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLittleWheelSelectConfig"; using Fn = Fn_m_CreateLittleWheelSelectConfig; };
    ::RPG::Client::LittleWheelSelectConfig* m_CreateLittleWheelSelectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleWheelSelectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CREATELITTLEWHEELSELECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshData { static constexpr ::std::uintptr_t rva = 0xEE40190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshData"; using Fn = Fn_m_RefreshData; };
    ::System::Void m_RefreshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_REFRESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMapInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMapInfos { static constexpr ::std::uintptr_t rva = 0xEE40340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapInfos"; using Fn = Fn_m_InitMapInfos; };
    ::System::Void m_InitMapInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_INITMAPINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_INITMAPINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearMapInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearMapInfos { static constexpr ::std::uintptr_t rva = 0xEE405F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearMapInfos"; using Fn = Fn_m_ClearMapInfos; };
    ::System::Void m_ClearMapInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARMAPINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_CLEARMAPINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSession { static constexpr ::std::uintptr_t rva = 0xEE3EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSession"; using Fn = Fn_get_IsInSession; };
    ::System::Boolean get_IsInSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISINSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISINSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRoomOwnerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRoomOwnerUID { static constexpr ::std::uintptr_t rva = 0xEE407F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRoomOwnerUID"; using Fn = Fn_get_CurrentRoomOwnerUID; };
    ::System::UInt32 get_CurrentRoomOwnerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTROOMOWNERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTROOMOWNERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisitToastActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisitToastActive { static constexpr ::std::uintptr_t rva = 0xEE40840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisitToastActive"; using Fn = Fn_get_IsVisitToastActive; };
    ::System::Boolean get_IsVisitToastActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISVISITTOASTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ISVISITTOASTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisitToastActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisitToastActive { static constexpr ::std::uintptr_t rva = 0xEE40850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisitToastActive"; using Fn = Fn_set_IsVisitToastActive; };
    ::System::Void set_IsVisitToastActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ISVISITTOASTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ISVISITTOASTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurrentSession = ::AGJOIILGIHK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentSession { static constexpr ::std::uintptr_t rva = 0xEE40860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentSession"; using Fn = Fn_get_u_CurrentSession; };
    ::AGJOIILGIHK* get_u_CurrentSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGJOIILGIHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_CURRENTSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CurrentSession = ::System::Void (*)(void*, ::AGJOIILGIHK*, const ::MethodInfo*);
    struct Hook_set_u_CurrentSession { static constexpr ::std::uintptr_t rva = 0xEE40870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CurrentSession"; using Fn = Fn_set_u_CurrentSession; };
    ::System::Void set_u_CurrentSession(::AGJOIILGIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_CURRENTSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGJOIILGIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_CURRENTSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OnlinePlayerInfoList = ::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OnlinePlayerInfoList { static constexpr ::std::uintptr_t rva = 0xEE40880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OnlinePlayerInfoList"; using Fn = Fn_get_u_OnlinePlayerInfoList; };
    ::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>* get_u_OnlinePlayerInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ONLINEPLAYERINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_ONLINEPLAYERINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_OnlinePlayerInfoList = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>*, const ::MethodInfo*);
    struct Hook_set_u_OnlinePlayerInfoList { static constexpr ::std::uintptr_t rva = 0xEE40890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__OnlinePlayerInfoList"; using Fn = Fn_set_u_OnlinePlayerInfoList; };
    ::System::Void set_u_OnlinePlayerInfoList(::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ONLINEPLAYERINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::JBJNJPAOCDA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_ONLINEPLAYERINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PendingOutgoingVisit = ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PendingOutgoingVisit { static constexpr ::std::uintptr_t rva = 0xEE408A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PendingOutgoingVisit"; using Fn = Fn_get_u_PendingOutgoingVisit; };
    ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo* get_u_PendingOutgoingVisit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOUTGOINGVISIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOUTGOINGVISIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PendingOutgoingVisit = ::System::Void (*)(void*, ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo*, const ::MethodInfo*);
    struct Hook_set_u_PendingOutgoingVisit { static constexpr ::std::uintptr_t rva = 0xEE408B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PendingOutgoingVisit"; using Fn = Fn_set_u_PendingOutgoingVisit; };
    ::System::Void set_u_PendingOutgoingVisit(::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOUTGOINGVISIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnlinePlayRoomModule__PendingOutgoingVisitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOUTGOINGVISIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PendingOperationRecordList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PendingOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE408C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PendingOperationRecordList"; using Fn = Fn_get_u_PendingOperationRecordList; };
    ::Il2CppList<::System::String*>* get_u_PendingOperationRecordList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOPERATIONRECORDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGOPERATIONRECORDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PendingOperationRecordList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_u_PendingOperationRecordList { static constexpr ::std::uintptr_t rva = 0xEE408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PendingOperationRecordList"; using Fn = Fn_set_u_PendingOperationRecordList; };
    ::System::Void set_u_PendingOperationRecordList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOPERATIONRECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGOPERATIONRECORDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PendingVisitDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PendingVisitDict { static constexpr ::std::uintptr_t rva = 0xEE408E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PendingVisitDict"; using Fn = Fn_get_u_PendingVisitDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>* get_u_PendingVisitDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGVISITDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_PENDINGVISITDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PendingVisitDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>*, const ::MethodInfo*);
    struct Hook_set_u_PendingVisitDict { static constexpr ::std::uintptr_t rva = 0xEE408F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PendingVisitDict"; using Fn = Fn_set_u_PendingVisitDict; };
    ::System::Void set_u_PendingVisitDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGVISITDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_SET_PENDINGVISITDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FirstPendingVisitInfo = ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FirstPendingVisitInfo { static constexpr ::std::uintptr_t rva = 0xEE3BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FirstPendingVisitInfo"; using Fn = Fn_get_u_FirstPendingVisitInfo; };
    ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo* get_u_FirstPendingVisitInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_FIRSTPENDINGVISITINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_GET_FIRSTPENDINGVISITINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule) == 0x58, "OnlinePlayRoomModule size mismatch");
static_assert(offsetof(OnlinePlayRoomModule, u_u_PendingVisitDict_k_u_BackingField) == 0x10, "OnlinePlayRoomModule.u_u_PendingVisitDict_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, u_u_OnlinePlayerInfoList_k_u_BackingField) == 0x18, "OnlinePlayRoomModule.u_u_OnlinePlayerInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, u_u_PendingOperationRecordList_k_u_BackingField) == 0x20, "OnlinePlayRoomModule.u_u_PendingOperationRecordList_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, u_u_PendingOutgoingVisit_k_u_BackingField) == 0x28, "OnlinePlayRoomModule.u_u_PendingOutgoingVisit_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, u_u_CurrentSession_k_u_BackingField) == 0x30, "OnlinePlayRoomModule.u_u_CurrentSession_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, m_InviteCommand) == 0x38, "OnlinePlayRoomModule.m_InviteCommand offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, m_MapHandlers) == 0x40, "OnlinePlayRoomModule.m_MapHandlers offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, m_InviteService) == 0x48, "OnlinePlayRoomModule.m_InviteService offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule, m_IsVisitToastActive_k_u_BackingField) == 0x50, "OnlinePlayRoomModule.m_IsVisitToastActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
