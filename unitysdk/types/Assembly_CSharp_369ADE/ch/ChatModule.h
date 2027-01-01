#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CHATMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC84AF0)
#define RPG_CLIENT_CHATMODULE_REFRESHEMOJIDATA_OFFSET UNITYSDK_OFFSET(0xDC7CDE0)
#define RPG_CLIENT_CHATMODULE_MARKEMOJI_OFFSET UNITYSDK_OFFSET(0xDC7CEA0)
#define RPG_CLIENT_CHATMODULE_SETMARKEDEMOJI_OFFSET UNITYSDK_OFFSET(0xDC7D1B0)
#define RPG_CLIENT_CHATMODULE_ISEMOJIMARKED_OFFSET UNITYSDK_OFFSET(0xDC7D240)
#define RPG_CLIENT_CHATMODULE_ONGETCHATEMOJILISTSCRSP_OFFSET UNITYSDK_OFFSET(0xDC7D300)
#define RPG_CLIENT_CHATMODULE_ONMARKCHATEMOJISCRSP_OFFSET UNITYSDK_OFFSET(0xDC7D3C0)
#define RPG_CLIENT_CHATMODULE_ONBATCHMARKCHATEMOJISCRSP_OFFSET UNITYSDK_OFFSET(0xDC7D540)
#define RPG_CLIENT_CHATMODULE_GET_MARKEDEMOJIIDS_OFFSET UNITYSDK_OFFSET(0xDC7DA30)
#define RPG_CLIENT_CHATMODULE_SET_MARKEDEMOJIIDS_OFFSET UNITYSDK_OFFSET(0xDC7DA40)
#define RPG_CLIENT_CHATMODULE_GET_EMOJIMAXMARKEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDC7D0A0)
#define RPG_CLIENT_CHATMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDC7DA50)
#define RPG_CLIENT_CHATMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC7DE50)
#define RPG_CLIENT_CHATMODULE_GETPAMCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7DF20)
#define RPG_CLIENT_CHATMODULE_GETPAMQUESTIONERCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7DF80)
#define RPG_CLIENT_CHATMODULE_GETONLINEPLAYROOMCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7DFC0)
#define RPG_CLIENT_CHATMODULE_GETALLCONTACTS_OFFSET UNITYSDK_OFFSET(0xDC7E000)
#define RPG_CLIENT_CHATMODULE_PREPARECONTACTPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xDC7E400)
#define RPG_CLIENT_CHATMODULE_SENDINVITEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7E9A0)
#define RPG_CLIENT_CHATMODULE_SENDPLANETFESEXCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7EA80)
#define RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET UNITYSDK_OFFSET(0xDC7EB30)
#define RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET_2 UNITYSDK_OFFSET(0xDC7EC20)
#define RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET UNITYSDK_OFFSET(0xDC7F4F0)
#define RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET_2 UNITYSDK_OFFSET(0xDC7F6E0)
#define RPG_CLIENT_CHATMODULE_MARKCONTACTREAD_OFFSET UNITYSDK_OFFSET(0xDC7F7E0)
#define RPG_CLIENT_CHATMODULE_APPENDONLINEPLAYROOMMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7FAF0)
#define RPG_CLIENT_CHATMODULE_GETUNREADCONTACTIDS_OFFSET UNITYSDK_OFFSET(0xDC7FBE0)
#define RPG_CLIENT_CHATMODULE_SHOWCHATHUD_OFFSET UNITYSDK_OFFSET(0xDC7FE70)
#define RPG_CLIENT_CHATMODULE_DATAPREPARED_OFFSET UNITYSDK_OFFSET(0xDC800D0)
#define RPG_CLIENT_CHATMODULE_SETDISABLEACTIVITYINVITE_OFFSET UNITYSDK_OFFSET(0xDC802B0)
#define RPG_CLIENT_CHATMODULE_SETISACTIVITYINVITING_OFFSET UNITYSDK_OFFSET(0xDC80300)
#define RPG_CLIENT_CHATMODULE_GETFRIENDREPORTREASONS_OFFSET UNITYSDK_OFFSET(0xDC80370)
#define RPG_CLIENT_CHATMODULE_SENDPAMCHATFEEDBACK_OFFSET UNITYSDK_OFFSET(0xDC80600)
#define RPG_CLIENT_CHATMODULE_SENDUPDATEAIPAMSETTINGSCSREQ_OFFSET UNITYSDK_OFFSET(0xDC806A0)
#define RPG_CLIENT_CHATMODULE_REQUESTPAMCHATINFO_OFFSET UNITYSDK_OFFSET(0xDC807E0)
#define RPG_CLIENT_CHATMODULE_ISPAMCHATENABLE_OFFSET UNITYSDK_OFFSET(0xDC808A0)
#define RPG_CLIENT_CHATMODULE_ISPAMCHATLLMENABLE_OFFSET UNITYSDK_OFFSET(0xDC808F0)
#define RPG_CLIENT_CHATMODULE_ISPAMCHATQUESTIONERENABLE_OFFSET UNITYSDK_OFFSET(0xDC80930)
#define RPG_CLIENT_CHATMODULE_INITPAMCHAT_OFFSET UNITYSDK_OFFSET(0xDC7DCB0)
#define RPG_CLIENT_CHATMODULE_INITPAMCHATSERVERPROXY_OFFSET UNITYSDK_OFFSET(0xDC80A60)
#define RPG_CLIENT_CHATMODULE_GETPAMCONTACTBYROLE_OFFSET UNITYSDK_OFFSET(0xDC80B90)
#define RPG_CLIENT_CHATMODULE_INITONLINEPLAYROOMCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7DE00)
#define RPG_CLIENT_CHATMODULE_TRYREMOVECONTACTPRIVATE_OFFSET UNITYSDK_OFFSET(0xDC7F550)
#define RPG_CLIENT_CHATMODULE_GETFRIENDCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7EDE0)
#define RPG_CLIENT_CHATMODULE_FINDFRIENDCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7F2E0)
#define RPG_CLIENT_CHATMODULE_RECORDCONTACT_OFFSET UNITYSDK_OFFSET(0xDC7EE40)
#define RPG_CLIENT_CHATMODULE_FETCHCHATCONTACTS_OFFSET UNITYSDK_OFFSET(0xDC80CB0)
#define RPG_CLIENT_CHATMODULE_GETCURRENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDC80BF0)
#define RPG_CLIENT_CHATMODULE_ISFRIENDBANNED_OFFSET UNITYSDK_OFFSET(0xDC7E6F0)
#define RPG_CLIENT_CHATMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC80D90)
#define RPG_CLIENT_CHATMODULE_ONGETLOGINCHATINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xDC818F0)
#define RPG_CLIENT_CHATMODULE_ONREVCMSGSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC81D00)
#define RPG_CLIENT_CHATMODULE_ONRECVAIPAMCHATEVENTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC81F20)
#define RPG_CLIENT_CHATMODULE_ONAIPAMSENDMSGSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82000)
#define RPG_CLIENT_CHATMODULE_ONGETAIPAMNEXTQUESTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xDC821A0)
#define RPG_CLIENT_CHATMODULE_ONTRIGGERAIPAMSPEAKSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82770)
#define RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82880)
#define RPG_CLIENT_CHATMODULE_ONSENDMSGSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82970)
#define RPG_CLIENT_CHATMODULE_ONGETPRIVATECHATHISTORYSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82BB0)
#define RPG_CLIENT_CHATMODULE_ONGETCHATFRIENDHISTORYSCRSP_OFFSET UNITYSDK_OFFSET(0xDC82E10)
#define RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATHISTORYSCRSP_OFFSET UNITYSDK_OFFSET(0xDC837C0)
#define RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xDC83A10)
#define RPG_CLIENT_CHATMODULE_ONUPDATEAIPAMSETTINGSSCRSP_OFFSET UNITYSDK_OFFSET(0xDC83AF0)
#define RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKCOMMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xDC83BB0)
#define RPG_CLIENT_CHATMODULE_ONAIPAMMOTIONSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC83C30)
#define RPG_CLIENT_CHATMODULE_ONAIPAMASKSETTLEMENTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC83CE0)
#define RPG_CLIENT_CHATMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC83DA0)
#define RPG_CLIENT_CHATMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDC84100)
#define RPG_CLIENT_CHATMODULE_ONFRIENDDATAUPDATED_OFFSET UNITYSDK_OFFSET(0xDC842B0)
#define RPG_CLIENT_CHATMODULE_ONCHATHUDBUBBLEPANELSHOW_OFFSET UNITYSDK_OFFSET(0xDC84510)
#define RPG_CLIENT_CHATMODULE_TRIGGERPAMCHATHUDBUBBLE_OFFSET UNITYSDK_OFFSET(0xDC84560)
#define RPG_CLIENT_CHATMODULE_ONFIRSTGETNEWAVATAR_OFFSET UNITYSDK_OFFSET(0xDC846D0)
#define RPG_CLIENT_CHATMODULE_ONGETNEWAVATARPATH_OFFSET UNITYSDK_OFFSET(0xDC84790)
#define RPG_CLIENT_CHATMODULE_ONFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xDC84850)
#define RPG_CLIENT_CHATMODULE_ONFEATURESWITCHED_OFFSET UNITYSDK_OFFSET(0xDC84910)
#define RPG_CLIENT_CHATMODULE_ISPAMCHATLLMFEATURESWITCHENABLE_OFFSET UNITYSDK_OFFSET(0xDC80980)
#define RPG_CLIENT_CHATMODULE_GET_ENABLECHAT_OFFSET UNITYSDK_OFFSET(0xDC80030)
#define RPG_CLIENT_CHATMODULE_GET_INITHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A40)
#define RPG_CLIENT_CHATMODULE_SET_INITHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A50)
#define RPG_CLIENT_CHATMODULE_GET_PAGEHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A60)
#define RPG_CLIENT_CHATMODULE_SET_PAGEHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A70)
#define RPG_CLIENT_CHATMODULE_GET_TOTALHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A80)
#define RPG_CLIENT_CHATMODULE_SET_TOTALHISTORYMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDC84A90)
#define RPG_CLIENT_CHATMODULE_GET_MAXHISTORYPAGENUM_OFFSET UNITYSDK_OFFSET(0xDC76E50)
#define RPG_CLIENT_CHATMODULE_GET_ISDISABLEACTIVITYINVITE_OFFSET UNITYSDK_OFFSET(0xDC84AA0)
#define RPG_CLIENT_CHATMODULE_SET_ISDISABLEACTIVITYINVITE_OFFSET UNITYSDK_OFFSET(0xDC84AB0)
#define RPG_CLIENT_CHATMODULE_GET_ISACTIVITYINVITING_OFFSET UNITYSDK_OFFSET(0xDC84AC0)
#define RPG_CLIENT_CHATMODULE_SET_ISACTIVITYINVITING_OFFSET UNITYSDK_OFFSET(0xDC84AD0)
#define RPG_CLIENT_CHATMODULE_GET_PAMCHAT_OFFSET UNITYSDK_OFFSET(0xDC84AE0)
#define RPG_CLIENT_CHATMODULE_DATAPREPARED_B_31_0_OFFSET UNITYSDK_OFFSET(0xDC84C20)

namespace RPG::Client {
namespace offsets {
struct ChatModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65846u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PamHelper = 0x10u;
    static constexpr ::std::size_t kField_m_OnlinePlayRoomContact = 0x18u;
    static constexpr ::std::size_t kField_m_ToDeleteFriendContacts = 0x20u;
    static constexpr ::std::size_t kField_m_PamChat_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnreadContactIDs = 0x30u;
    static constexpr ::std::size_t kField_m_MarkedEmojiIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FriendContacts = 0x40u;
    static constexpr ::std::size_t kField_m_PamQuestioner = 0x48u;
    static constexpr ::std::size_t kField_m_DataPrepared = 0x50u;
    static constexpr ::std::size_t kField_m_IsDataPrepared = 0x58u;
    static constexpr ::std::size_t kField_m_IsActivityInviting_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_m_IsBanned = 0x5Au;
    static constexpr ::std::size_t kField_m_IsDisableActivityInvite_k_u_BackingField = 0x5Bu;
    static constexpr ::std::size_t kField_m_IsPamChatLLMEnabled = 0x5Cu;
    static constexpr ::std::size_t kField_m_TotalHistoryMessageCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PageHistoryMessageCount_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_EmojiMaxMarkedCount = 0x68u;
    static constexpr ::std::size_t kField_m_InitHistoryMessageCount_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC84AF0u;
    static constexpr ::std::uintptr_t kRva_RefreshEmojiData = 0xDC7CDE0u;
    static constexpr ::std::uintptr_t kRva_MarkEmoji = 0xDC7CEA0u;
    static constexpr ::std::uintptr_t kRva_SetMarkedEmoji = 0xDC7D1B0u;
    static constexpr ::std::uintptr_t kRva_IsEmojiMarked = 0xDC7D240u;
    static constexpr ::std::uintptr_t kRva_m_OnGetChatEmojiListScRsp = 0xDC7D300u;
    static constexpr ::std::uintptr_t kRva_m_OnMarkChatEmojiScRsp = 0xDC7D3C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBatchMarkChatEmojiScRsp = 0xDC7D540u;
    static constexpr ::std::uintptr_t kRva_get_MarkedEmojiIDs = 0xDC7DA30u;
    static constexpr ::std::uintptr_t kRva_set_MarkedEmojiIDs = 0xDC7DA40u;
    static constexpr ::std::uintptr_t kRva_get_EmojiMaxMarkedCount = 0xDC7D0A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC7DA50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC7DE50u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetPamContact = 0xDC7DF20u;
    static constexpr ::std::uintptr_t kRva_GetPamQuestionerContact = 0xDC7DF80u;
    static constexpr ::std::uintptr_t kRva_GetOnlinePlayRoomContact = 0xDC7DFC0u;
    static constexpr ::std::uintptr_t kRva_GetAllContacts = 0xDC7E000u;
    static constexpr ::std::uintptr_t kRva_PrepareContactPlayerData = 0xDC7E400u;
    static constexpr ::std::uintptr_t kRva_SendInviteMessage = 0xDC7E9A0u;
    static constexpr ::std::uintptr_t kRva_SendPlanetfesExchangeMessage = 0xDC7EA80u;
    static constexpr ::std::uintptr_t kRva_SafeAddContactPrivate = 0xDC7EB30u;
    static constexpr ::std::uintptr_t kRva_SafeAddContactPrivate_2 = 0xDC7EC20u;
    static constexpr ::std::uintptr_t kRva_SafeRemoveContactPrivate = 0xDC7F4F0u;
    static constexpr ::std::uintptr_t kRva_SafeRemoveContactPrivate_2 = 0xDC7F6E0u;
    static constexpr ::std::uintptr_t kRva_MarkContactRead = 0xDC7F7E0u;
    static constexpr ::std::uintptr_t kRva_AppendOnlinePlayRoomMessage = 0xDC7FAF0u;
    static constexpr ::std::uintptr_t kRva_GetUnreadContactIDs = 0xDC7FBE0u;
    static constexpr ::std::uintptr_t kRva_ShowChatHUD = 0xDC7FE70u;
    static constexpr ::std::uintptr_t kRva_DataPrepared = 0xDC800D0u;
    static constexpr ::std::uintptr_t kRva_SetDisableActivityInvite = 0xDC802B0u;
    static constexpr ::std::uintptr_t kRva_SetIsActivityInviting = 0xDC80300u;
    static constexpr ::std::uintptr_t kRva_GetFriendReportReasons = 0xDC80370u;
    static constexpr ::std::uintptr_t kRva_SendPamChatFeedback = 0xDC80600u;
    static constexpr ::std::uintptr_t kRva_SendUpdateAiPamSettingsCsReq = 0xDC806A0u;
    static constexpr ::std::uintptr_t kRva_RequestPamChatInfo = 0xDC807E0u;
    static constexpr ::std::uintptr_t kRva_IsPamChatEnable = 0xDC808A0u;
    static constexpr ::std::uintptr_t kRva_IsPamChatLLMEnable = 0xDC808F0u;
    static constexpr ::std::uintptr_t kRva_IsPamChatQuestionerEnable = 0xDC80930u;
    static constexpr ::std::uintptr_t kRva_m_InitPamChat = 0xDC7DCB0u;
    static constexpr ::std::uintptr_t kRva_m_InitPamChatServerProxy = 0xDC80A60u;
    static constexpr ::std::uintptr_t kRva_m_GetPamContactByRole = 0xDC80B90u;
    static constexpr ::std::uintptr_t kRva_m_InitOnlinePlayRoomContact = 0xDC7DE00u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveContactPrivate = 0xDC7F550u;
    static constexpr ::std::uintptr_t kRva_m_GetFriendContact = 0xDC7EDE0u;
    static constexpr ::std::uintptr_t kRva_m_FindFriendContact = 0xDC7F2E0u;
    static constexpr ::std::uintptr_t kRva_m_RecordContact = 0xDC7EE40u;
    static constexpr ::std::uintptr_t kRva_m_FetchChatContacts = 0xDC80CB0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentTimestamp = 0xDC80BF0u;
    static constexpr ::std::uintptr_t kRva_m_IsFriendBanned = 0xDC7E6F0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDC80D90u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetLoginChatInfoScRsp = 0xDC818F0u;
    static constexpr ::std::uintptr_t kRva_m_OnRevcMsgScNotify = 0xDC81D00u;
    static constexpr ::std::uintptr_t kRva_m_OnRecvAiPamChatEventScNotify = 0xDC81F20u;
    static constexpr ::std::uintptr_t kRva_m_OnAiPamSendMsgScRsp = 0xDC82000u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAiPamNextQuestionScRsp = 0xDC821A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerAiPamSpeakScRsp = 0xDC82770u;
    static constexpr ::std::uintptr_t kRva_m_OnAiPamResponseFeedbackScRsp = 0xDC82880u;
    static constexpr ::std::uintptr_t kRva_m_OnSendMsgScRsp = 0xDC82970u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPrivateChatHistoryScRsp = 0xDC82BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetChatFriendHistoryScRsp = 0xDC82E10u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAiPamChatHistoryScRsp = 0xDC837C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAiPamChatInfoScRsp = 0xDC83A10u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateAiPamSettingsScRsp = 0xDC83AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAiPamResponseFeedbackCommentScRsp = 0xDC83BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnAiPamMotionScNotify = 0xDC83C30u;
    static constexpr ::std::uintptr_t kRva_m_OnAiPamAskSettlementScNotify = 0xDC83CE0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDC83DA0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDC84100u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFriendDataUpdated = 0xDC842B0u;
    static constexpr ::std::uintptr_t kRva_m_OnChatHudBubblePanelShow = 0xDC84510u;
    static constexpr ::std::uintptr_t kRva_m_TriggerPamChatHudBubble = 0xDC84560u;
    static constexpr ::std::uintptr_t kRva_m_OnFirstGetNewAvatar = 0xDC846D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetNewAvatarPath = 0xDC84790u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishedMainMission = 0xDC84850u;
    static constexpr ::std::uintptr_t kRva_m_OnFeatureSwitched = 0xDC84910u;
    static constexpr ::std::uintptr_t kRva_m_IsPamChatLLMFeatureSwitchEnable = 0xDC80980u;
    static constexpr ::std::uintptr_t kRva_get_EnableChat = 0xDC80030u;
    static constexpr ::std::uintptr_t kRva_get_InitHistoryMessageCount = 0xDC84A40u;
    static constexpr ::std::uintptr_t kRva_set_InitHistoryMessageCount = 0xDC84A50u;
    static constexpr ::std::uintptr_t kRva_get_PageHistoryMessageCount = 0xDC84A60u;
    static constexpr ::std::uintptr_t kRva_set_PageHistoryMessageCount = 0xDC84A70u;
    static constexpr ::std::uintptr_t kRva_get_TotalHistoryMessageCount = 0xDC84A80u;
    static constexpr ::std::uintptr_t kRva_set_TotalHistoryMessageCount = 0xDC84A90u;
    static constexpr ::std::uintptr_t kRva_get_MaxHistoryPageNum = 0xDC76E50u;
    static constexpr ::std::uintptr_t kRva_get_IsDisableActivityInvite = 0xDC84AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisableActivityInvite = 0xDC84AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivityInviting = 0xDC84AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsActivityInviting = 0xDC84AD0u;
    static constexpr ::std::uintptr_t kRva_get_PamChat = 0xDC84AE0u;
    static constexpr ::std::uintptr_t kRva_m_DataPrepared_b_u_31_0 = 0xDC84C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatModule_TypeDefinitionIndex = 65846u;
#pragma pack(push, 1)
class ChatModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::ChatContactPam* m_PamHelper; // 0x10
    ::RPG::Client::ChatContactOnlinePlayRoom* m_OnlinePlayRoomContact; // 0x18
    ::Il2CppList<::RPG::Client::ChatContactFriend*>* m_ToDeleteFriendContacts; // 0x20
    ::RPG::Client::PamChatData* m_PamChat_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_UnreadContactIDs; // 0x30
    ::Il2CppList<::System::UInt32>* m_MarkedEmojiIDs_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::ChatContactFriend*>* m_FriendContacts; // 0x40
    ::RPG::Client::ChatContactPam* m_PamQuestioner; // 0x48
    ::RPG::Client::Promises::Promise* m_DataPrepared; // 0x50
    ::System::Boolean m_IsDataPrepared; // 0x58
    ::System::Boolean m_IsActivityInviting_k_u_BackingField; // 0x59
    ::System::Boolean m_IsBanned; // 0x5A
    ::System::Boolean m_IsDisableActivityInvite_k_u_BackingField; // 0x5B
    ::System::Boolean m_IsPamChatLLMEnabled; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 m_TotalHistoryMessageCount_k_u_BackingField; // 0x60
    ::System::UInt32 m_PageHistoryMessageCount_k_u_BackingField; // 0x64
    ::System::UInt32 m_EmojiMaxMarkedCount; // 0x68
    ::System::UInt32 m_InitHistoryMessageCount_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC84AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshEmojiData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEmojiData { static constexpr ::std::uintptr_t rva = 0xDC7CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEmojiData"; using Fn = Fn_RefreshEmojiData; };
    ::System::Void RefreshEmojiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_REFRESHEMOJIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_REFRESHEMOJIDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkEmoji = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkEmoji { static constexpr ::std::uintptr_t rva = 0xDC7CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkEmoji"; using Fn = Fn_MarkEmoji; };
    ::System::Void MarkEmoji(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_MARKEMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_MARKEMOJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMarkedEmoji = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetMarkedEmoji { static constexpr ::std::uintptr_t rva = 0xDC7D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMarkedEmoji"; using Fn = Fn_SetMarkedEmoji; };
    ::System::Void SetMarkedEmoji(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SETMARKEDEMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SETMARKEDEMOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEmojiMarked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEmojiMarked { static constexpr ::std::uintptr_t rva = 0xDC7D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmojiMarked"; using Fn = Fn_IsEmojiMarked; };
    ::System::Boolean IsEmojiMarked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISEMOJIMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISEMOJIMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetChatEmojiListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChatEmojiListScRsp { static constexpr ::std::uintptr_t rva = 0xDC7D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChatEmojiListScRsp"; using Fn = Fn_m_OnGetChatEmojiListScRsp; };
    ::System::Void m_OnGetChatEmojiListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETCHATEMOJILISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETCHATEMOJILISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarkChatEmojiScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarkChatEmojiScRsp { static constexpr ::std::uintptr_t rva = 0xDC7D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarkChatEmojiScRsp"; using Fn = Fn_m_OnMarkChatEmojiScRsp; };
    ::System::Void m_OnMarkChatEmojiScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONMARKCHATEMOJISCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONMARKCHATEMOJISCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBatchMarkChatEmojiScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBatchMarkChatEmojiScRsp { static constexpr ::std::uintptr_t rva = 0xDC7D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBatchMarkChatEmojiScRsp"; using Fn = Fn_m_OnBatchMarkChatEmojiScRsp; };
    ::System::Void m_OnBatchMarkChatEmojiScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONBATCHMARKCHATEMOJISCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONBATCHMARKCHATEMOJISCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MarkedEmojiIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkedEmojiIDs { static constexpr ::std::uintptr_t rva = 0xDC7DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkedEmojiIDs"; using Fn = Fn_get_MarkedEmojiIDs; };
    ::Il2CppList<::System::UInt32>* get_MarkedEmojiIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_MARKEDEMOJIIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_MARKEDEMOJIIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkedEmojiIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MarkedEmojiIDs { static constexpr ::std::uintptr_t rva = 0xDC7DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkedEmojiIDs"; using Fn = Fn_set_MarkedEmojiIDs; };
    ::System::Void set_MarkedEmojiIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_MARKEDEMOJIIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_MARKEDEMOJIIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiMaxMarkedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiMaxMarkedCount { static constexpr ::std::uintptr_t rva = 0xDC7D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiMaxMarkedCount"; using Fn = Fn_get_EmojiMaxMarkedCount; };
    ::System::UInt32 get_EmojiMaxMarkedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_EMOJIMAXMARKEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_EMOJIMAXMARKEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC7DA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC7DE50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetPamContact = ::RPG::Client::ChatContactPam* (*)(void*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*);
    struct Hook_GetPamContact { static constexpr ::std::uintptr_t rva = 0xDC7DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamContact"; using Fn = Fn_GetPamContact; };
    ::RPG::Client::ChatContactPam* GetPamContact(::RPG::Client::ChatContactPam__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETPAMCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactPam* (*)(void*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETPAMCONTACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPamQuestionerContact = ::RPG::Client::ChatContactPam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPamQuestionerContact { static constexpr ::std::uintptr_t rva = 0xDC7DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamQuestionerContact"; using Fn = Fn_GetPamQuestionerContact; };
    ::RPG::Client::ChatContactPam* GetPamQuestionerContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETPAMQUESTIONERCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactPam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETPAMQUESTIONERCONTACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnlinePlayRoomContact = ::RPG::Client::ChatContactData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnlinePlayRoomContact { static constexpr ::std::uintptr_t rva = 0xDC7DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnlinePlayRoomContact"; using Fn = Fn_GetOnlinePlayRoomContact; };
    ::RPG::Client::ChatContactData* GetOnlinePlayRoomContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETONLINEPLAYROOMCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETONLINEPLAYROOMCONTACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllContacts = ::Il2CppList<::RPG::Client::ChatContactData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllContacts { static constexpr ::std::uintptr_t rva = 0xDC7E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllContacts"; using Fn = Fn_GetAllContacts; };
    ::Il2CppList<::RPG::Client::ChatContactData*>* GetAllContacts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETALLCONTACTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatContactData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETALLCONTACTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareContactPlayerData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareContactPlayerData { static constexpr ::std::uintptr_t rva = 0xDC7E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareContactPlayerData"; using Fn = Fn_PrepareContactPlayerData; };
    ::System::Void PrepareContactPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_PREPARECONTACTPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_PREPARECONTACTPLAYERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendInviteMessage = ::System::Void (*)(void*, ::System::UInt32, ::FJPMJPEKLJL, ::System::UInt64, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendInviteMessage { static constexpr ::std::uintptr_t rva = 0xDC7E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendInviteMessage"; using Fn = Fn_SendInviteMessage; };
    ::System::Void SendInviteMessage(::System::UInt32 a1, ::FJPMJPEKLJL a2, ::System::UInt64 a3, ::System::UInt32 a4, ::Il2CppList<::System::UInt32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SENDINVITEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FJPMJPEKLJL, ::System::UInt64, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SENDINVITEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendPlanetfesExchangeMessage = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::ABCPJBMIACC, const ::MethodInfo*);
    struct Hook_SendPlanetfesExchangeMessage { static constexpr ::std::uintptr_t rva = 0xDC7EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPlanetfesExchangeMessage"; using Fn = Fn_SendPlanetfesExchangeMessage; };
    ::System::Void SendPlanetfesExchangeMessage(::System::UInt32 a1, ::System::UInt64 a2, ::ABCPJBMIACC a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SENDPLANETFESEXCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::ABCPJBMIACC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SENDPLANETFESEXCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeAddContactPrivate = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeAddContactPrivate { static constexpr ::std::uintptr_t rva = 0xDC7EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddContactPrivate"; using Fn = Fn_SafeAddContactPrivate; };
    ::System::Boolean SafeAddContactPrivate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SafeAddContactPrivate_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeAddContactPrivate_2 { static constexpr ::std::uintptr_t rva = 0xDC7EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddContactPrivate"; using Fn = Fn_SafeAddContactPrivate_2; };
    ::System::Boolean SafeAddContactPrivate_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SAFEADDCONTACTPRIVATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeRemoveContactPrivate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeRemoveContactPrivate { static constexpr ::std::uintptr_t rva = 0xDC7F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeRemoveContactPrivate"; using Fn = Fn_SafeRemoveContactPrivate; };
    ::System::Void SafeRemoveContactPrivate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeRemoveContactPrivate_2 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SafeRemoveContactPrivate_2 { static constexpr ::std::uintptr_t rva = 0xDC7F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeRemoveContactPrivate"; using Fn = Fn_SafeRemoveContactPrivate_2; };
    ::System::Void SafeRemoveContactPrivate_2(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SAFEREMOVECONTACTPRIVATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkContactRead = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkContactRead { static constexpr ::std::uintptr_t rva = 0xDC7F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkContactRead"; using Fn = Fn_MarkContactRead; };
    ::System::Void MarkContactRead(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_MARKCONTACTREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_MARKCONTACTREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendOnlinePlayRoomMessage = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_AppendOnlinePlayRoomMessage { static constexpr ::std::uintptr_t rva = 0xDC7FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendOnlinePlayRoomMessage"; using Fn = Fn_AppendOnlinePlayRoomMessage; };
    ::System::Void AppendOnlinePlayRoomMessage(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::RPG::Client::ChatMessageData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_APPENDONLINEPLAYROOMMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_APPENDONLINEPLAYROOMMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUnreadContactIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnreadContactIDs { static constexpr ::std::uintptr_t rva = 0xDC7FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnreadContactIDs"; using Fn = Fn_GetUnreadContactIDs; };
    ::Il2CppList<::System::UInt32>* GetUnreadContactIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETUNREADCONTACTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETUNREADCONTACTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowChatHUD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowChatHUD { static constexpr ::std::uintptr_t rva = 0xDC7FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowChatHUD"; using Fn = Fn_ShowChatHUD; };
    ::System::Boolean ShowChatHUD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SHOWCHATHUD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SHOWCHATHUD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DataPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DataPrepared { static constexpr ::std::uintptr_t rva = 0xDC800D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataPrepared"; using Fn = Fn_DataPrepared; };
    ::RPG::Client::Promises::IPromise* DataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_DATAPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_DATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDisableActivityInvite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableActivityInvite { static constexpr ::std::uintptr_t rva = 0xDC802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableActivityInvite"; using Fn = Fn_SetDisableActivityInvite; };
    ::System::Void SetDisableActivityInvite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SETDISABLEACTIVITYINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SETDISABLEACTIVITYINVITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsActivityInviting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsActivityInviting { static constexpr ::std::uintptr_t rva = 0xDC80300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsActivityInviting"; using Fn = Fn_SetIsActivityInviting; };
    ::System::Void SetIsActivityInviting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SETISACTIVITYINVITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SETISACTIVITYINVITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendReportReasons = ::Il2CppList<::RPG::Client::ChatReportReason*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendReportReasons { static constexpr ::std::uintptr_t rva = 0xDC80370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendReportReasons"; using Fn = Fn_GetFriendReportReasons; };
    ::Il2CppList<::RPG::Client::ChatReportReason*>* GetFriendReportReasons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETFRIENDREPORTREASONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatReportReason*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETFRIENDREPORTREASONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendPamChatFeedback = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendPamChatFeedback { static constexpr ::std::uintptr_t rva = 0xDC80600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPamChatFeedback"; using Fn = Fn_SendPamChatFeedback; };
    ::System::Void SendPamChatFeedback(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SENDPAMCHATFEEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SENDPAMCHATFEEDBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendUpdateAiPamSettingsCsReq = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendUpdateAiPamSettingsCsReq { static constexpr ::std::uintptr_t rva = 0xDC806A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUpdateAiPamSettingsCsReq"; using Fn = Fn_SendUpdateAiPamSettingsCsReq; };
    ::System::Void SendUpdateAiPamSettingsCsReq(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SENDUPDATEAIPAMSETTINGSCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SENDUPDATEAIPAMSETTINGSCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPamChatInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPamChatInfo { static constexpr ::std::uintptr_t rva = 0xDC807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPamChatInfo"; using Fn = Fn_RequestPamChatInfo; };
    ::System::Void RequestPamChatInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_REQUESTPAMCHATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_REQUESTPAMCHATINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPamChatEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPamChatEnable { static constexpr ::std::uintptr_t rva = 0xDC808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPamChatEnable"; using Fn = Fn_IsPamChatEnable; };
    ::System::Boolean IsPamChatEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISPAMCHATENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISPAMCHATENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPamChatLLMEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPamChatLLMEnable { static constexpr ::std::uintptr_t rva = 0xDC808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPamChatLLMEnable"; using Fn = Fn_IsPamChatLLMEnable; };
    ::System::Boolean IsPamChatLLMEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISPAMCHATLLMENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISPAMCHATLLMENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPamChatQuestionerEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPamChatQuestionerEnable { static constexpr ::std::uintptr_t rva = 0xDC80930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPamChatQuestionerEnable"; using Fn = Fn_IsPamChatQuestionerEnable; };
    ::System::Boolean IsPamChatQuestionerEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISPAMCHATQUESTIONERENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISPAMCHATQUESTIONERENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPamChat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPamChat { static constexpr ::std::uintptr_t rva = 0xDC7DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPamChat"; using Fn = Fn_m_InitPamChat; };
    ::System::Void m_InitPamChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_INITPAMCHAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_INITPAMCHAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPamChatServerProxy = ::System::Void (*)(void*, ::RPG::Client::ChatContactPam*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_InitPamChatServerProxy { static constexpr ::std::uintptr_t rva = 0xDC80A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPamChatServerProxy"; using Fn = Fn_m_InitPamChatServerProxy; };
    ::System::Void m_InitPamChatServerProxy(::RPG::Client::ChatContactPam* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_INITPAMCHATSERVERPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatContactPam*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_INITPAMCHATSERVERPROXY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPamContactByRole = ::RPG::Client::ChatContactPam* (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*);
    struct Hook_m_GetPamContactByRole { static constexpr ::std::uintptr_t rva = 0xDC80B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPamContactByRole"; using Fn = Fn_m_GetPamContactByRole; };
    ::RPG::Client::ChatContactPam* m_GetPamContactByRole(::FKNKNLGMACL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETPAMCONTACTBYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactPam* (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETPAMCONTACTBYROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitOnlinePlayRoomContact = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOnlinePlayRoomContact { static constexpr ::std::uintptr_t rva = 0xDC7DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOnlinePlayRoomContact"; using Fn = Fn_m_InitOnlinePlayRoomContact; };
    ::System::Void m_InitOnlinePlayRoomContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_INITONLINEPLAYROOMCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_INITONLINEPLAYROOMCONTACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRemoveContactPrivate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryRemoveContactPrivate { static constexpr ::std::uintptr_t rva = 0xDC7F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveContactPrivate"; using Fn = Fn_m_TryRemoveContactPrivate; };
    ::System::Void m_TryRemoveContactPrivate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_TRYREMOVECONTACTPRIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_TRYREMOVECONTACTPRIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFriendContact = ::RPG::Client::ChatContactFriend* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFriendContact { static constexpr ::std::uintptr_t rva = 0xDC7EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFriendContact"; using Fn = Fn_m_GetFriendContact; };
    ::RPG::Client::ChatContactFriend* m_GetFriendContact(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETFRIENDCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactFriend* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETFRIENDCONTACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindFriendContact = ::RPG::Client::ChatContactFriend* (*)(void*, ::Il2CppList<::RPG::Client::ChatContactFriend*>*, ::System::UInt32, ::RPG::Client::ContactRole, const ::MethodInfo*);
    struct Hook_m_FindFriendContact { static constexpr ::std::uintptr_t rva = 0xDC7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindFriendContact"; using Fn = Fn_m_FindFriendContact; };
    ::RPG::Client::ChatContactFriend* m_FindFriendContact(::Il2CppList<::RPG::Client::ChatContactFriend*>* a1, ::System::UInt32 a2, ::RPG::Client::ContactRole a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_FINDFRIENDCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactFriend* (*)(void*, ::Il2CppList<::RPG::Client::ChatContactFriend*>*, ::System::UInt32, ::RPG::Client::ContactRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_FINDFRIENDCONTACT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RecordContact = ::System::Void (*)(void*, ::RPG::Client::ChatContactData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RecordContact { static constexpr ::std::uintptr_t rva = 0xDC7EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordContact"; using Fn = Fn_m_RecordContact; };
    ::System::Void m_RecordContact(::RPG::Client::ChatContactData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_RECORDCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatContactData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_RECORDCONTACT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FetchChatContacts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchChatContacts { static constexpr ::std::uintptr_t rva = 0xDC80CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchChatContacts"; using Fn = Fn_m_FetchChatContacts; };
    ::System::Void m_FetchChatContacts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_FETCHCHATCONTACTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_FETCHCHATCONTACTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentTimestamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentTimestamp { static constexpr ::std::uintptr_t rva = 0xDC80BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentTimestamp"; using Fn = Fn_m_GetCurrentTimestamp; };
    ::System::UInt32 m_GetCurrentTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GETCURRENTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GETCURRENTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFriendBanned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsFriendBanned { static constexpr ::std::uintptr_t rva = 0xDC7E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFriendBanned"; using Fn = Fn_m_IsFriendBanned; };
    ::System::Boolean m_IsFriendBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISFRIENDBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISFRIENDBANNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDC80D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetLoginChatInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetLoginChatInfoScRsp { static constexpr ::std::uintptr_t rva = 0xDC818F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetLoginChatInfoScRsp"; using Fn = Fn_m_OnGetLoginChatInfoScRsp; };
    ::System::Void m_OnGetLoginChatInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETLOGINCHATINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETLOGINCHATINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRevcMsgScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRevcMsgScNotify { static constexpr ::std::uintptr_t rva = 0xDC81D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRevcMsgScNotify"; using Fn = Fn_m_OnRevcMsgScNotify; };
    ::System::Void m_OnRevcMsgScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONREVCMSGSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONREVCMSGSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRecvAiPamChatEventScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRecvAiPamChatEventScNotify { static constexpr ::std::uintptr_t rva = 0xDC81F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecvAiPamChatEventScNotify"; using Fn = Fn_m_OnRecvAiPamChatEventScNotify; };
    ::System::Void m_OnRecvAiPamChatEventScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONRECVAIPAMCHATEVENTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONRECVAIPAMCHATEVENTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAiPamSendMsgScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAiPamSendMsgScRsp { static constexpr ::std::uintptr_t rva = 0xDC82000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAiPamSendMsgScRsp"; using Fn = Fn_m_OnAiPamSendMsgScRsp; };
    ::System::Void m_OnAiPamSendMsgScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONAIPAMSENDMSGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONAIPAMSENDMSGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAiPamNextQuestionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAiPamNextQuestionScRsp { static constexpr ::std::uintptr_t rva = 0xDC821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAiPamNextQuestionScRsp"; using Fn = Fn_m_OnGetAiPamNextQuestionScRsp; };
    ::System::Void m_OnGetAiPamNextQuestionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETAIPAMNEXTQUESTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETAIPAMNEXTQUESTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTriggerAiPamSpeakScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTriggerAiPamSpeakScRsp { static constexpr ::std::uintptr_t rva = 0xDC82770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerAiPamSpeakScRsp"; using Fn = Fn_m_OnTriggerAiPamSpeakScRsp; };
    ::System::Void m_OnTriggerAiPamSpeakScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONTRIGGERAIPAMSPEAKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONTRIGGERAIPAMSPEAKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAiPamResponseFeedbackScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAiPamResponseFeedbackScRsp { static constexpr ::std::uintptr_t rva = 0xDC82880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAiPamResponseFeedbackScRsp"; using Fn = Fn_m_OnAiPamResponseFeedbackScRsp; };
    ::System::Void m_OnAiPamResponseFeedbackScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSendMsgScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSendMsgScRsp { static constexpr ::std::uintptr_t rva = 0xDC82970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSendMsgScRsp"; using Fn = Fn_m_OnSendMsgScRsp; };
    ::System::Void m_OnSendMsgScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONSENDMSGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONSENDMSGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPrivateChatHistoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPrivateChatHistoryScRsp { static constexpr ::std::uintptr_t rva = 0xDC82BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPrivateChatHistoryScRsp"; using Fn = Fn_m_OnGetPrivateChatHistoryScRsp; };
    ::System::Void m_OnGetPrivateChatHistoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETPRIVATECHATHISTORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETPRIVATECHATHISTORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetChatFriendHistoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChatFriendHistoryScRsp { static constexpr ::std::uintptr_t rva = 0xDC82E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChatFriendHistoryScRsp"; using Fn = Fn_m_OnGetChatFriendHistoryScRsp; };
    ::System::Void m_OnGetChatFriendHistoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETCHATFRIENDHISTORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETCHATFRIENDHISTORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAiPamChatHistoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAiPamChatHistoryScRsp { static constexpr ::std::uintptr_t rva = 0xDC837C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAiPamChatHistoryScRsp"; using Fn = Fn_m_OnGetAiPamChatHistoryScRsp; };
    ::System::Void m_OnGetAiPamChatHistoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATHISTORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATHISTORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAiPamChatInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAiPamChatInfoScRsp { static constexpr ::std::uintptr_t rva = 0xDC83A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAiPamChatInfoScRsp"; using Fn = Fn_m_OnGetAiPamChatInfoScRsp; };
    ::System::Void m_OnGetAiPamChatInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETAIPAMCHATINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUpdateAiPamSettingsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateAiPamSettingsScRsp { static constexpr ::std::uintptr_t rva = 0xDC83AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateAiPamSettingsScRsp"; using Fn = Fn_m_OnUpdateAiPamSettingsScRsp; };
    ::System::Void m_OnUpdateAiPamSettingsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONUPDATEAIPAMSETTINGSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONUPDATEAIPAMSETTINGSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAiPamResponseFeedbackCommentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAiPamResponseFeedbackCommentScRsp { static constexpr ::std::uintptr_t rva = 0xDC83BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAiPamResponseFeedbackCommentScRsp"; using Fn = Fn_m_OnAiPamResponseFeedbackCommentScRsp; };
    ::System::Void m_OnAiPamResponseFeedbackCommentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKCOMMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONAIPAMRESPONSEFEEDBACKCOMMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAiPamMotionScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAiPamMotionScNotify { static constexpr ::std::uintptr_t rva = 0xDC83C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAiPamMotionScNotify"; using Fn = Fn_m_OnAiPamMotionScNotify; };
    ::System::Void m_OnAiPamMotionScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONAIPAMMOTIONSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONAIPAMMOTIONSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAiPamAskSettlementScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAiPamAskSettlementScNotify { static constexpr ::std::uintptr_t rva = 0xDC83CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAiPamAskSettlementScNotify"; using Fn = Fn_m_OnAiPamAskSettlementScNotify; };
    ::System::Void m_OnAiPamAskSettlementScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONAIPAMASKSETTLEMENTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONAIPAMASKSETTLEMENTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDC83DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDC84100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFriendDataUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFriendDataUpdated { static constexpr ::std::uintptr_t rva = 0xDC842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFriendDataUpdated"; using Fn = Fn_m_OnFriendDataUpdated; };
    ::System::Void m_OnFriendDataUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONFRIENDDATAUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONFRIENDDATAUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChatHudBubblePanelShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChatHudBubblePanelShow { static constexpr ::std::uintptr_t rva = 0xDC84510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChatHudBubblePanelShow"; using Fn = Fn_m_OnChatHudBubblePanelShow; };
    ::System::Void m_OnChatHudBubblePanelShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONCHATHUDBUBBLEPANELSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONCHATHUDBUBBLEPANELSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerPamChatHudBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerPamChatHudBubble { static constexpr ::std::uintptr_t rva = 0xDC84560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerPamChatHudBubble"; using Fn = Fn_m_TriggerPamChatHudBubble; };
    ::System::Void m_TriggerPamChatHudBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_TRIGGERPAMCHATHUDBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_TRIGGERPAMCHATHUDBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFirstGetNewAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFirstGetNewAvatar { static constexpr ::std::uintptr_t rva = 0xDC846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFirstGetNewAvatar"; using Fn = Fn_m_OnFirstGetNewAvatar; };
    ::System::Void m_OnFirstGetNewAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONFIRSTGETNEWAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONFIRSTGETNEWAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetNewAvatarPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetNewAvatarPath { static constexpr ::std::uintptr_t rva = 0xDC84790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetNewAvatarPath"; using Fn = Fn_m_OnGetNewAvatarPath; };
    ::System::Void m_OnGetNewAvatarPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONGETNEWAVATARPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONGETNEWAVATARPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xDC84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishedMainMission"; using Fn = Fn_m_OnFinishedMainMission; };
    ::System::Void m_OnFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFeatureSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeatureSwitched { static constexpr ::std::uintptr_t rva = 0xDC84910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeatureSwitched"; using Fn = Fn_m_OnFeatureSwitched; };
    ::System::Void m_OnFeatureSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ONFEATURESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ONFEATURESWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPamChatLLMFeatureSwitchEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPamChatLLMFeatureSwitchEnable { static constexpr ::std::uintptr_t rva = 0xDC80980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPamChatLLMFeatureSwitchEnable"; using Fn = Fn_m_IsPamChatLLMFeatureSwitchEnable; };
    ::System::Boolean m_IsPamChatLLMFeatureSwitchEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_ISPAMCHATLLMFEATURESWITCHENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_ISPAMCHATLLMFEATURESWITCHENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableChat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableChat { static constexpr ::std::uintptr_t rva = 0xDC80030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableChat"; using Fn = Fn_get_EnableChat; };
    ::System::Boolean get_EnableChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_ENABLECHAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_ENABLECHAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitHistoryMessageCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitHistoryMessageCount"; using Fn = Fn_get_InitHistoryMessageCount; };
    ::System::UInt32 get_InitHistoryMessageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_INITHISTORYMESSAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_INITHISTORYMESSAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitHistoryMessageCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitHistoryMessageCount"; using Fn = Fn_set_InitHistoryMessageCount; };
    ::System::Void set_InitHistoryMessageCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_INITHISTORYMESSAGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_INITHISTORYMESSAGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PageHistoryMessageCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageHistoryMessageCount"; using Fn = Fn_get_PageHistoryMessageCount; };
    ::System::UInt32 get_PageHistoryMessageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_PAGEHISTORYMESSAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_PAGEHISTORYMESSAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PageHistoryMessageCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PageHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PageHistoryMessageCount"; using Fn = Fn_set_PageHistoryMessageCount; };
    ::System::Void set_PageHistoryMessageCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_PAGEHISTORYMESSAGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_PAGEHISTORYMESSAGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalHistoryMessageCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHistoryMessageCount"; using Fn = Fn_get_TotalHistoryMessageCount; };
    ::System::UInt32 get_TotalHistoryMessageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_TOTALHISTORYMESSAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_TOTALHISTORYMESSAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalHistoryMessageCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalHistoryMessageCount { static constexpr ::std::uintptr_t rva = 0xDC84A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalHistoryMessageCount"; using Fn = Fn_set_TotalHistoryMessageCount; };
    ::System::Void set_TotalHistoryMessageCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_TOTALHISTORYMESSAGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_TOTALHISTORYMESSAGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHistoryPageNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHistoryPageNum { static constexpr ::std::uintptr_t rva = 0xDC76E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHistoryPageNum"; using Fn = Fn_get_MaxHistoryPageNum; };
    ::System::UInt32 get_MaxHistoryPageNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_MAXHISTORYPAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_MAXHISTORYPAGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisableActivityInvite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisableActivityInvite { static constexpr ::std::uintptr_t rva = 0xDC84AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisableActivityInvite"; using Fn = Fn_get_IsDisableActivityInvite; };
    ::System::Boolean get_IsDisableActivityInvite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_ISDISABLEACTIVITYINVITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_ISDISABLEACTIVITYINVITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisableActivityInvite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisableActivityInvite { static constexpr ::std::uintptr_t rva = 0xDC84AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisableActivityInvite"; using Fn = Fn_set_IsDisableActivityInvite; };
    ::System::Void set_IsDisableActivityInvite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_ISDISABLEACTIVITYINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_ISDISABLEACTIVITYINVITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivityInviting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivityInviting { static constexpr ::std::uintptr_t rva = 0xDC84AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivityInviting"; using Fn = Fn_get_IsActivityInviting; };
    ::System::Boolean get_IsActivityInviting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_ISACTIVITYINVITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_ISACTIVITYINVITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivityInviting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivityInviting { static constexpr ::std::uintptr_t rva = 0xDC84AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivityInviting"; using Fn = Fn_set_IsActivityInviting; };
    ::System::Void set_IsActivityInviting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_SET_ISACTIVITYINVITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_SET_ISACTIVITYINVITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PamChat = ::RPG::Client::PamChatData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PamChat { static constexpr ::std::uintptr_t rva = 0xDC84AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PamChat"; using Fn = Fn_get_PamChat; };
    ::RPG::Client::PamChatData* get_PamChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_GET_PAMCHAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamChatData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_GET_PAMCHAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DataPrepared_b_u_31_0 = ::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_m_DataPrepared_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xDC84C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DataPrepared>b__31_0"; using Fn = Fn_m_DataPrepared_b_u_31_0; };
    ::System::Void m_DataPrepared_b_u_31_0(::Il2CppList<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMODULE_DATAPREPARED_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMODULE_DATAPREPARED_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatModule) == 0x70, "ChatModule size mismatch");
static_assert(offsetof(ChatModule, m_PamHelper) == 0x10, "ChatModule.m_PamHelper offset mismatch");
static_assert(offsetof(ChatModule, m_OnlinePlayRoomContact) == 0x18, "ChatModule.m_OnlinePlayRoomContact offset mismatch");
static_assert(offsetof(ChatModule, m_ToDeleteFriendContacts) == 0x20, "ChatModule.m_ToDeleteFriendContacts offset mismatch");
static_assert(offsetof(ChatModule, m_PamChat_k_u_BackingField) == 0x28, "ChatModule.m_PamChat_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_UnreadContactIDs) == 0x30, "ChatModule.m_UnreadContactIDs offset mismatch");
static_assert(offsetof(ChatModule, m_MarkedEmojiIDs_k_u_BackingField) == 0x38, "ChatModule.m_MarkedEmojiIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_FriendContacts) == 0x40, "ChatModule.m_FriendContacts offset mismatch");
static_assert(offsetof(ChatModule, m_PamQuestioner) == 0x48, "ChatModule.m_PamQuestioner offset mismatch");
static_assert(offsetof(ChatModule, m_DataPrepared) == 0x50, "ChatModule.m_DataPrepared offset mismatch");
static_assert(offsetof(ChatModule, m_IsDataPrepared) == 0x58, "ChatModule.m_IsDataPrepared offset mismatch");
static_assert(offsetof(ChatModule, m_IsActivityInviting_k_u_BackingField) == 0x59, "ChatModule.m_IsActivityInviting_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_IsBanned) == 0x5A, "ChatModule.m_IsBanned offset mismatch");
static_assert(offsetof(ChatModule, m_IsDisableActivityInvite_k_u_BackingField) == 0x5B, "ChatModule.m_IsDisableActivityInvite_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_IsPamChatLLMEnabled) == 0x5C, "ChatModule.m_IsPamChatLLMEnabled offset mismatch");
static_assert(offsetof(ChatModule, m_TotalHistoryMessageCount_k_u_BackingField) == 0x60, "ChatModule.m_TotalHistoryMessageCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_PageHistoryMessageCount_k_u_BackingField) == 0x64, "ChatModule.m_PageHistoryMessageCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatModule, m_EmojiMaxMarkedCount) == 0x68, "ChatModule.m_EmojiMaxMarkedCount offset mismatch");
static_assert(offsetof(ChatModule, m_InitHistoryMessageCount_k_u_BackingField) == 0x6C, "ChatModule.m_InitHistoryMessageCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
