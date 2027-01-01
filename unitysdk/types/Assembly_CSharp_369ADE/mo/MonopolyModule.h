#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MONOPOLYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECB2D60)
#define RPG_CLIENT_MONOPOLYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xECA5ED0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xECA7A40)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xECA7B20)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYMOVECSREQ_OFFSET UNITYSDK_OFFSET(0xECA7F50)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHOOSEDIRECTIONMOVECSREQ_OFFSET UNITYSDK_OFFSET(0xECA8160)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYMOVESCRSP_OFFSET UNITYSDK_OFFSET(0xECA8230)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLDICECSREQ_OFFSET UNITYSDK_OFFSET(0xECA87B0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLDICESCRSP_OFFSET UNITYSDK_OFFSET(0xECA8890)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHEATDICECSREQ_OFFSET UNITYSDK_OFFSET(0xECA8920)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCHEATDICESCRSP_OFFSET UNITYSDK_OFFSET(0xECA8A60)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGIVEUPCURCONTENTCSREQ_OFFSET UNITYSDK_OFFSET(0xECA8AF0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGIVEUPCURCONTENTSCRSP_OFFSET UNITYSDK_OFFSET(0xECA8BF0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCELLUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xECA8C70)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONTENTUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECA8D40)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCLICKCELLSCRSP_OFFSET UNITYSDK_OFFSET(0xECA8DC0)
#define RPG_CLIENT_MONOPOLYMODULE_UPDATECONTENTINFO_OFFSET UNITYSDK_OFFSET(0xECA7DF0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSTTUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECA9050)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTLOADUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECA9110)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACTIONRESULTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECA9A10)
#define RPG_CLIENT_MONOPOLYMODULE_CONSTRUCTVISUALEFFECTTRIGGERS_OFFSET UNITYSDK_OFFSET(0xECA9F10)
#define RPG_CLIENT_MONOPOLYMODULE_TRIGGERINSTANTEFFECT_OFFSET UNITYSDK_OFFSET(0xECA9A90)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYCONDITIONUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAA350)
#define RPG_CLIENT_MONOPOLYMODULE_SENDDAILYFIRSTENTERMONOPOLYACTIVITYCSREQ_OFFSET UNITYSDK_OFFSET(0xECAA3D0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDDAILYFIRSTENTERMONOPOLYACTIVITYSCRSP_OFFSET UNITYSDK_OFFSET(0xECAA4B0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYINITITEMCSREQ_OFFSET UNITYSDK_OFFSET(0xECAA7B0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGETDAILYINITITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xECAA890)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYDAILYSETTLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAAAC0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYREPORTCSREQ_OFFSET UNITYSDK_OFFSET(0xECAAE00)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYDAILYREPORTSCRSP_OFFSET UNITYSDK_OFFSET(0xECAAEE0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTCSREQ_OFFSET UNITYSDK_OFFSET(0xECAAFE0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMBTIREPORTSCRSP_OFFSET UNITYSDK_OFFSET(0xECAB0C0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTREWARDCSREQ_OFFSET UNITYSDK_OFFSET(0xECAB150)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYMBTIREPORTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xECAB230)
#define RPG_CLIENT_MONOPOLYMODULE_SENDCLICKMBTIREPORTCSREQ_OFFSET UNITYSDK_OFFSET(0xECAB340)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDCLICKMBTIREPORTSCRSP_OFFSET UNITYSDK_OFFSET(0xECAB420)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMECREATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAB4C0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMESETTLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAB650)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEGACHACSREQ_OFFSET UNITYSDK_OFFSET(0xECAB970)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMERAISERATIOCSREQ_OFFSET UNITYSDK_OFFSET(0xECABA50)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEGACHASCRSP_OFFSET UNITYSDK_OFFSET(0xECABB50)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEBINGOFLIPCARDCSREQ_OFFSET UNITYSDK_OFFSET(0xECABC10)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEBINGOFLIPCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xECABD10)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSCHOOSE_OFFSET UNITYSDK_OFFSET(0xECABDA0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSBUY_OFFSET UNITYSDK_OFFSET(0xECABEA0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSCHOOSESCRSP_OFFSET UNITYSDK_OFFSET(0xECABF80)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSBUYINFORMATIONSCRSP_OFFSET UNITYSDK_OFFSET(0xECAC020)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSDRAWSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAC270)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYACCEPTQUIZCSREQ_OFFSET UNITYSDK_OFFSET(0xECAC320)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACCEPTQUIZSCRSP_OFFSET UNITYSDK_OFFSET(0xECAC5A0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYQUIZDURATIONCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAC680)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYBUYGOODSCSREQ_OFFSET UNITYSDK_OFFSET(0xECACAC0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYBUYGOODSSCRSP_OFFSET UNITYSDK_OFFSET(0xECACBE0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYUPGRADEASSETCSREQ_OFFSET UNITYSDK_OFFSET(0xECACC60)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYUPGRADEASSETSCRSP_OFFSET UNITYSDK_OFFSET(0xECACD60)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLRANDOMCSREQ_OFFSET UNITYSDK_OFFSET(0xECACDC0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLRANDOMSCRSP_OFFSET UNITYSDK_OFFSET(0xECACEC0)
#define RPG_CLIENT_MONOPOLYMODULE_CREATEROLLRANDOMRESULTDATA_OFFSET UNITYSDK_OFFSET(0xECACF90)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYREROLLRANDOMCSREQ_OFFSET UNITYSDK_OFFSET(0xECAD400)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYREROLLRANDOMSCRSP_OFFSET UNITYSDK_OFFSET(0xECAD500)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYSELECTOPTIONCSREQ_OFFSET UNITYSDK_OFFSET(0xECAD5D0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSELECTOPTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xECAD6F0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCONFIRMRANDOMCSREQ_OFFSET UNITYSDK_OFFSET(0xECAD9F0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONFIRMRANDOMSCRSP_OFFSET UNITYSDK_OFFSET(0xECADAF0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYEVENTSELECTFRIENDCSREQ_OFFSET UNITYSDK_OFFSET(0xECADB70)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTSELECTFRIENDSCRSP_OFFSET UNITYSDK_OFFSET(0xECADD50)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSOCIALEVENTEFFECTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECADDF0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETSOCIALEVENTSERVERCACHECSREQ_OFFSET UNITYSDK_OFFSET(0xECADEA0)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETSOCIALEVENTSERVERCACHESCRSP_OFFSET UNITYSDK_OFFSET(0xECADF80)
#define RPG_CLIENT_MONOPOLYMODULE_SENDDELETESOCIALEVENTSERVERCACHECSREQ_OFFSET UNITYSDK_OFFSET(0xECAE030)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDDELETESOCIALEVENTSERVERCACHESCRSP_OFFSET UNITYSDK_OFFSET(0xECAE0F0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYFRIENDRANKINGLISTCSREQ_OFFSET UNITYSDK_OFFSET(0xECAE140)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYFRIENDRANKINGLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xECAE250)
#define RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYLIKECSREQ_OFFSET UNITYSDK_OFFSET(0xECAE390)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCRSP_OFFSET UNITYSDK_OFFSET(0xECAE490)
#define RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECAE540)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTPROGRESSREQ_OFFSET UNITYSDK_OFFSET(0xECAE5C0)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETREGIONPROGRESSSCRSP_OFFSET UNITYSDK_OFFSET(0xECAE6A0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTPROGRESSREWARDREQ_OFFSET UNITYSDK_OFFSET(0xECAE7B0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDTAKEALLJACKPOTPROGRESSREWARDREQ_OFFSET UNITYSDK_OFFSET(0xECAE860)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKEPHASEREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xECAEAA0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTINFOREQ_OFFSET UNITYSDK_OFFSET(0xECAEBC0)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLEPOOLINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xECAECA0)
#define RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTTICKET_OFFSET UNITYSDK_OFFSET(0xECAED30)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLETICKETSCRSP_OFFSET UNITYSDK_OFFSET(0xECAEE60)
#define RPG_CLIENT_MONOPOLYMODULE_SENDSHOWJACKPOTTICKET_OFFSET UNITYSDK_OFFSET(0xECAF020)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYSCRACHRAFFLETICKETSCRSP_OFFSET UNITYSDK_OFFSET(0xECAF160)
#define RPG_CLIENT_MONOPOLYMODULE_SENDCASHJACKPOTTICKET_OFFSET UNITYSDK_OFFSET(0xECAF310)
#define RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKERAFFLETICKETREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xECAF450)
#define RPG_CLIENT_MONOPOLYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECAF640)
#define RPG_CLIENT_MONOPOLYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECAFE30)
#define RPG_CLIENT_MONOPOLYMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xECB0200)
#define RPG_CLIENT_MONOPOLYMODULE_SENDPACKETAFTERLOGIN_OFFSET UNITYSDK_OFFSET(0xECB02F0)
#define RPG_CLIENT_MONOPOLYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xECB0350)
#define RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xECB0420)
#define RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULEENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xECB0780)
#define RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULEEND_OFFSET UNITYSDK_OFFSET(0xECB08C0)
#define RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULESTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xECB0640)
#define RPG_CLIENT_MONOPOLYMODULE_GETMODULESCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xECB04F0)
#define RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULESTARTS_OFFSET UNITYSDK_OFFSET(0xECB0920)
#define RPG_CLIENT_MONOPOLYMODULE_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xECB0A00)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYCOMMONLIST_OFFSET UNITYSDK_OFFSET(0xECB0A60)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYASSET_OFFSET UNITYSDK_OFFSET(0xECB0CA0)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYGAME_OFFSET UNITYSDK_OFFSET(0xECB0E00)
#define RPG_CLIENT_MONOPOLYMODULE_GETALLCELLDISPLAYROWS_OFFSET UNITYSDK_OFFSET(0xECB0F60)
#define RPG_CLIENT_MONOPOLYMODULE_GETAVAILQUESTAREAID_OFFSET UNITYSDK_OFFSET(0xECB11A0)
#define RPG_CLIENT_MONOPOLYMODULE_GETAVAILCONTRIBUTIONQUESTID_OFFSET UNITYSDK_OFFSET(0xECB14C0)
#define RPG_CLIENT_MONOPOLYMODULE_GETAVAILPHASEREWARDID_OFFSET UNITYSDK_OFFSET(0xECB1770)
#define RPG_CLIENT_MONOPOLYMODULE_GET_MAPINFO_OFFSET UNITYSDK_OFFSET(0xECB1A50)
#define RPG_CLIENT_MONOPOLYMODULE_SET_MAPINFO_OFFSET UNITYSDK_OFFSET(0xECB1A60)
#define RPG_CLIENT_MONOPOLYMODULE_GET_EVENTINFO_OFFSET UNITYSDK_OFFSET(0xECB1A70)
#define RPG_CLIENT_MONOPOLYMODULE_SET_EVENTINFO_OFFSET UNITYSDK_OFFSET(0xECB1A80)
#define RPG_CLIENT_MONOPOLYMODULE_GET_ASSETINFO_OFFSET UNITYSDK_OFFSET(0xECB1A90)
#define RPG_CLIENT_MONOPOLYMODULE_SET_ASSETINFO_OFFSET UNITYSDK_OFFSET(0xECB1AA0)
#define RPG_CLIENT_MONOPOLYMODULE_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xECB1AB0)
#define RPG_CLIENT_MONOPOLYMODULE_SET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xECB1AC0)
#define RPG_CLIENT_MONOPOLYMODULE_GET_SYSTEMINFO_OFFSET UNITYSDK_OFFSET(0xECB1AD0)
#define RPG_CLIENT_MONOPOLYMODULE_SET_SYSTEMINFO_OFFSET UNITYSDK_OFFSET(0xECB1AE0)
#define RPG_CLIENT_MONOPOLYMODULE_GET_HISTORYINFO_OFFSET UNITYSDK_OFFSET(0xECB1AF0)
#define RPG_CLIENT_MONOPOLYMODULE_SET_HISTORYINFO_OFFSET UNITYSDK_OFFSET(0xECB1B00)
#define RPG_CLIENT_MONOPOLYMODULE_GET_GAMEINFO_OFFSET UNITYSDK_OFFSET(0xECB1B10)
#define RPG_CLIENT_MONOPOLYMODULE_SET_GAMEINFO_OFFSET UNITYSDK_OFFSET(0xECB1B20)
#define RPG_CLIENT_MONOPOLYMODULE_GET_JACKPOTINFO_OFFSET UNITYSDK_OFFSET(0xECB1B30)
#define RPG_CLIENT_MONOPOLYMODULE_SET_JACKPOTINFO_OFFSET UNITYSDK_OFFSET(0xECB1B40)
#define RPG_CLIENT_MONOPOLYMODULE_GET_SHOPINFO_OFFSET UNITYSDK_OFFSET(0xECB1B50)
#define RPG_CLIENT_MONOPOLYMODULE_SET_SHOPINFO_OFFSET UNITYSDK_OFFSET(0xECB1B60)
#define RPG_CLIENT_MONOPOLYMODULE_GET_FRIENDINFO_OFFSET UNITYSDK_OFFSET(0xECB1B70)
#define RPG_CLIENT_MONOPOLYMODULE_SET_FRIENDINFO_OFFSET UNITYSDK_OFFSET(0xECB1B80)
#define RPG_CLIENT_MONOPOLYMODULE_GETCURPLAYINGCELLCONFIG_OFFSET UNITYSDK_OFFSET(0xECA8110)
#define RPG_CLIENT_MONOPOLYMODULE_GETCURMAP_OFFSET UNITYSDK_OFFSET(0xECA84E0)
#define RPG_CLIENT_MONOPOLYMODULE_GETALLMAPDICT_OFFSET UNITYSDK_OFFSET(0xECB1B90)
#define RPG_CLIENT_MONOPOLYMODULE_ISSWITCHINGWORLD_OFFSET UNITYSDK_OFFSET(0xECB1C20)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELLLIST_OFFSET UNITYSDK_OFFSET(0xECB1C70)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELLLISTBYMAP_OFFSET UNITYSDK_OFFSET(0xECB2190)
#define RPG_CLIENT_MONOPOLYMODULE_GETCELL_OFFSET UNITYSDK_OFFSET(0xECB2520)
#define RPG_CLIENT_MONOPOLYMODULE_REGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xECB2700)
#define RPG_CLIENT_MONOPOLYMODULE_UNREGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xECB2750)
#define RPG_CLIENT_MONOPOLYMODULE_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xECB27A0)
#define RPG_CLIENT_MONOPOLYMODULE_GETREMAINSTEP_OFFSET UNITYSDK_OFFSET(0xECB2860)
#define RPG_CLIENT_MONOPOLYMODULE_PLAYCHARACTERSPINE_OFFSET UNITYSDK_OFFSET(0xECB28B0)
#define RPG_CLIENT_MONOPOLYMODULE_ADDUI3DVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xECB2910)
#define RPG_CLIENT_MONOPOLYMODULE_ADDVISUALEFFECTTOPATH_OFFSET UNITYSDK_OFFSET(0xECB2980)
#define RPG_CLIENT_MONOPOLYMODULE_ADDTRIGGERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xECB2A00)
#define RPG_CLIENT_MONOPOLYMODULE_DELETEBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9D400)
#define RPG_CLIENT_MONOPOLYMODULE_CREATEBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9D470)
#define RPG_CLIENT_MONOPOLYMODULE_DELETECLICKITEM_OFFSET UNITYSDK_OFFSET(0xEC9DA00)
#define RPG_CLIENT_MONOPOLYMODULE_PLAYCLICKITEMFINALANIM_OFFSET UNITYSDK_OFFSET(0xECA8FB0)
#define RPG_CLIENT_MONOPOLYMODULE_CREATECLICKITEM_OFFSET UNITYSDK_OFFSET(0xEC9DA70)
#define RPG_CLIENT_MONOPOLYMODULE_DISPOSELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xECB2A70)
#define RPG_CLIENT_MONOPOLYMODULE_LOADWORLD_OFFSET UNITYSDK_OFFSET(0xECB2AC0)
#define RPG_CLIENT_MONOPOLYMODULE_LOADWORLDBG_OFFSET UNITYSDK_OFFSET(0xECB2B30)
#define RPG_CLIENT_MONOPOLYMODULE_UNLOADWORLD_OFFSET UNITYSDK_OFFSET(0xECB2BA0)
#define RPG_CLIENT_MONOPOLYMODULE_RECOVERINFOAFTERSWITCHMAP_OFFSET UNITYSDK_OFFSET(0xECB2BF0)
#define RPG_CLIENT_MONOPOLYMODULE_RECOVERSTATE_OFFSET UNITYSDK_OFFSET(0xECB2C40)
#define RPG_CLIENT_MONOPOLYMODULE_GETPLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xEC8AC30)
#define RPG_CLIENT_MONOPOLYMODULE_GETCURWORLD_OFFSET UNITYSDK_OFFSET(0xECB2C90)
#define RPG_CLIENT_MONOPOLYMODULE_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xECB2D00)

namespace RPG::Client {
namespace offsets {
struct MonopolyModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69404u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WaitOpenTask = 0x18u;
    static constexpr ::std::size_t kField_m_SystemInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuffInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GameInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AssetInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvailPhaseRewardIDList = 0x48u;
    static constexpr ::std::size_t kField_m_WaitCloseTask = 0x50u;
    static constexpr ::std::size_t kField_m_FriendInfo_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EventInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_AvailQuestAreaIDList = 0x68u;
    static constexpr ::std::size_t kField_m_GameController = 0x70u;
    static constexpr ::std::size_t kField_m_JackpotInfo_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_AvailContributionQuestIDList = 0x80u;
    static constexpr ::std::size_t kField_m_ShopInfo_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB2D60u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xECA5ED0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_SendGetMonopolyInfoCsReq = 0xECA7A40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMonopolyInfoScRsp = 0xECA7B20u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyMoveCsReq = 0xECA7F50u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyChooseDirectionMoveCsReq = 0xECA8160u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyMoveScRsp = 0xECA8230u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyRollDiceCsReq = 0xECA87B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyRollDiceScRsp = 0xECA8890u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyCheatDiceCsReq = 0xECA8920u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyCheatDiceScRsp = 0xECA8A60u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyGiveUpCurContentCsReq = 0xECA8AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGiveUpCurContentScRsp = 0xECA8BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyCellUpdateNotify = 0xECA8C70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyContentUpdateScNotify = 0xECA8D40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyClickCellScRsp = 0xECA8DC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateContentInfo = 0xECA7DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolySttUpdateScNotify = 0xECA9050u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyEventLoadUpdateScNotify = 0xECA9110u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyActionResultScNotify = 0xECA9A10u;
    static constexpr ::std::uintptr_t kRva_m_ConstructVisualEffectTriggers = 0xECA9F10u;
    static constexpr ::std::uintptr_t kRva_m_TriggerInstantEffect = 0xECA9A90u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyConditionUpdateScNotify = 0xECAA350u;
    static constexpr ::std::uintptr_t kRva_SendDailyFirstEnterMonopolyActivityCsReq = 0xECAA3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDailyFirstEnterMonopolyActivityScRsp = 0xECAA4B0u;
    static constexpr ::std::uintptr_t kRva_SendGetDailyInitItemCsReq = 0xECAA7B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGetDailyInitItemScRsp = 0xECAA890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyDailySettleScNotify = 0xECAAAC0u;
    static constexpr ::std::uintptr_t kRva_SendGetDailyReportCsReq = 0xECAAE00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMonopolyDailyReportScRsp = 0xECAAEE0u;
    static constexpr ::std::uintptr_t kRva_SendGetMbtiReportCsReq = 0xECAAFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMbtiReportScRsp = 0xECAB0C0u;
    static constexpr ::std::uintptr_t kRva_SendGetMbtiReportRewardCsReq = 0xECAB150u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMonopolyMbtiReportRewardScRsp = 0xECAB230u;
    static constexpr ::std::uintptr_t kRva_SendClickMbtiReportCsReq = 0xECAB340u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdClickMbtiReportScRsp = 0xECAB420u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGameCreateScNotify = 0xECAB4C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGameSettleScNotify = 0xECAB650u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyGameGachaCsReq = 0xECAB970u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyGameRaiseRatioCsReq = 0xECABA50u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGameGachaScRsp = 0xECABB50u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyGameBingoFlipCardCsReq = 0xECABC10u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGameBingoFlipCardScRsp = 0xECABD10u;
    static constexpr ::std::uintptr_t kRva_SendGameGuessChoose = 0xECABDA0u;
    static constexpr ::std::uintptr_t kRva_SendGameGuessBuy = 0xECABEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGuessChooseScRsp = 0xECABF80u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGuessBuyInformationScRsp = 0xECAC020u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyGuessDrawScNotify = 0xECAC270u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyAcceptQuizCsReq = 0xECAC320u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyAcceptQuizScRsp = 0xECAC5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyQuizDurationChangeScNotify = 0xECAC680u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyBuyGoodsCsReq = 0xECACAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyBuyGoodsScRsp = 0xECACBE0u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyUpgradeAssetCsReq = 0xECACC60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyUpgradeAssetScRsp = 0xECACD60u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyRollRandomCsReq = 0xECACDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyRollRandomScRsp = 0xECACEC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRollRandomResultData = 0xECACF90u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyReRollRandomCsReq = 0xECAD400u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyReRollRandomScRsp = 0xECAD500u;
    static constexpr ::std::uintptr_t kRva_SendMonopolySelectOptionCsReq = 0xECAD5D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolySelectOptionScRsp = 0xECAD6F0u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyConfirmRandomCsReq = 0xECAD9F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyConfirmRandomScRsp = 0xECADAF0u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyEventSelectFriendCsReq = 0xECADB70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyEventSelectFriendScRsp = 0xECADD50u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolySocialEventEffectScNotify = 0xECADDF0u;
    static constexpr ::std::uintptr_t kRva_SendGetSocialEventServerCacheCsReq = 0xECADEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetSocialEventServerCacheScRsp = 0xECADF80u;
    static constexpr ::std::uintptr_t kRva_SendDeleteSocialEventServerCacheCsReq = 0xECAE030u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDeleteSocialEventServerCacheScRsp = 0xECAE0F0u;
    static constexpr ::std::uintptr_t kRva_SendGetMonopolyFriendRankingListCsReq = 0xECAE140u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMonopolyFriendRankingListScRsp = 0xECAE250u;
    static constexpr ::std::uintptr_t kRva_SendMonopolyLikeCsReq = 0xECAE390u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyLikeScRsp = 0xECAE490u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdMonopolyLikeScNotify = 0xECAE540u;
    static constexpr ::std::uintptr_t kRva_SendGetJackpotProgressReq = 0xECAE5C0u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyGetRegionProgressScRsp = 0xECAE6A0u;
    static constexpr ::std::uintptr_t kRva_SendTakeJackpotProgressRewardReq = 0xECAE7B0u;
    static constexpr ::std::uintptr_t kRva_SendTakeAllJackpotProgressRewardReq = 0xECAE860u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyTakePhaseRewardScRsp = 0xECAEAA0u;
    static constexpr ::std::uintptr_t kRva_SendGetJackpotInfoReq = 0xECAEBC0u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyGetRafflePoolInfoScRsp = 0xECAECA0u;
    static constexpr ::std::uintptr_t kRva_SendTakeJackpotTicket = 0xECAED30u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyGetRaffleTicketScRsp = 0xECAEE60u;
    static constexpr ::std::uintptr_t kRva_SendShowJackpotTicket = 0xECAF020u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyScrachRaffleTicketScRsp = 0xECAF160u;
    static constexpr ::std::uintptr_t kRva_SendCashJackpotTicket = 0xECAF310u;
    static constexpr ::std::uintptr_t kRva_m_OnMonopolyTakeRaffleTicketRewardScRsp = 0xECAF450u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECAF640u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECAFE30u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xECB0200u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_SendPacketAfterLogin = 0xECB02F0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xECB0350u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xECB0420u;
    static constexpr ::std::uintptr_t kRva_m_AddScheduleEndCallback = 0xECB0780u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleEnd = 0xECB08C0u;
    static constexpr ::std::uintptr_t kRva_m_AddScheduleStartCallback = 0xECB0640u;
    static constexpr ::std::uintptr_t kRva_m_GetModuleScheduleData = 0xECB04F0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleStarts = 0xECB0920u;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xECB0A00u;
    static constexpr ::std::uintptr_t kRva_GetCellDisplayCommonList = 0xECB0A60u;
    static constexpr ::std::uintptr_t kRva_GetCellDisplayAsset = 0xECB0CA0u;
    static constexpr ::std::uintptr_t kRva_GetCellDisplayGame = 0xECB0E00u;
    static constexpr ::std::uintptr_t kRva_GetAllCellDisplayRows = 0xECB0F60u;
    static constexpr ::std::uintptr_t kRva_GetAvailQuestAreaID = 0xECB11A0u;
    static constexpr ::std::uintptr_t kRva_GetAvailContributionQuestID = 0xECB14C0u;
    static constexpr ::std::uintptr_t kRva_GetAvailPhaseRewardID = 0xECB1770u;
    static constexpr ::std::uintptr_t kRva_get_MapInfo = 0xECB1A50u;
    static constexpr ::std::uintptr_t kRva_set_MapInfo = 0xECB1A60u;
    static constexpr ::std::uintptr_t kRva_get_EventInfo = 0xECB1A70u;
    static constexpr ::std::uintptr_t kRva_set_EventInfo = 0xECB1A80u;
    static constexpr ::std::uintptr_t kRva_get_AssetInfo = 0xECB1A90u;
    static constexpr ::std::uintptr_t kRva_set_AssetInfo = 0xECB1AA0u;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xECB1AB0u;
    static constexpr ::std::uintptr_t kRva_set_BuffInfo = 0xECB1AC0u;
    static constexpr ::std::uintptr_t kRva_get_SystemInfo = 0xECB1AD0u;
    static constexpr ::std::uintptr_t kRva_set_SystemInfo = 0xECB1AE0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryInfo = 0xECB1AF0u;
    static constexpr ::std::uintptr_t kRva_set_HistoryInfo = 0xECB1B00u;
    static constexpr ::std::uintptr_t kRva_get_GameInfo = 0xECB1B10u;
    static constexpr ::std::uintptr_t kRva_set_GameInfo = 0xECB1B20u;
    static constexpr ::std::uintptr_t kRva_get_JackpotInfo = 0xECB1B30u;
    static constexpr ::std::uintptr_t kRva_set_JackpotInfo = 0xECB1B40u;
    static constexpr ::std::uintptr_t kRva_get_ShopInfo = 0xECB1B50u;
    static constexpr ::std::uintptr_t kRva_set_ShopInfo = 0xECB1B60u;
    static constexpr ::std::uintptr_t kRva_get_FriendInfo = 0xECB1B70u;
    static constexpr ::std::uintptr_t kRva_set_FriendInfo = 0xECB1B80u;
    static constexpr ::std::uintptr_t kRva_GetCurPlayingCellConfig = 0xECA8110u;
    static constexpr ::std::uintptr_t kRva_GetCurMap = 0xECA84E0u;
    static constexpr ::std::uintptr_t kRva_GetAllMapDict = 0xECB1B90u;
    static constexpr ::std::uintptr_t kRva_IsSwitchingWorld = 0xECB1C20u;
    static constexpr ::std::uintptr_t kRva_GetCellList = 0xECB1C70u;
    static constexpr ::std::uintptr_t kRva_GetCellListByMap = 0xECB2190u;
    static constexpr ::std::uintptr_t kRva_GetCell = 0xECB2520u;
    static constexpr ::std::uintptr_t kRva_RegisterGameController = 0xECB2700u;
    static constexpr ::std::uintptr_t kRva_UnregisterGameController = 0xECB2750u;
    static constexpr ::std::uintptr_t kRva_PauseGame = 0xECB27A0u;
    static constexpr ::std::uintptr_t kRva_GetRemainStep = 0xECB2860u;
    static constexpr ::std::uintptr_t kRva_PlayCharacterSpine = 0xECB28B0u;
    static constexpr ::std::uintptr_t kRva_AddUI3DVisualEffect = 0xECB2910u;
    static constexpr ::std::uintptr_t kRva_AddVisualEffectToPath = 0xECB2980u;
    static constexpr ::std::uintptr_t kRva_AddTriggerImmediately = 0xECB2A00u;
    static constexpr ::std::uintptr_t kRva_DeleteBarrier = 0xEC9D400u;
    static constexpr ::std::uintptr_t kRva_CreateBarrier = 0xEC9D470u;
    static constexpr ::std::uintptr_t kRva_DeleteClickItem = 0xEC9DA00u;
    static constexpr ::std::uintptr_t kRva_PlayClickItemFinalAnim = 0xECA8FB0u;
    static constexpr ::std::uintptr_t kRva_CreateClickItem = 0xEC9DA70u;
    static constexpr ::std::uintptr_t kRva_DisposeLevelGraph = 0xECB2A70u;
    static constexpr ::std::uintptr_t kRva_LoadWorld = 0xECB2AC0u;
    static constexpr ::std::uintptr_t kRva_LoadWorldBg = 0xECB2B30u;
    static constexpr ::std::uintptr_t kRva_UnloadWorld = 0xECB2BA0u;
    static constexpr ::std::uintptr_t kRva_RecoverInfoAfterSwitchMap = 0xECB2BF0u;
    static constexpr ::std::uintptr_t kRva_RecoverState = 0xECB2C40u;
    static constexpr ::std::uintptr_t kRva_GetPlayerEntity = 0xEC8AC30u;
    static constexpr ::std::uintptr_t kRva_GetCurWorld = 0xECB2C90u;
    static constexpr ::std::uintptr_t kRva_DestroyEntity = 0xECB2D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyModule_TypeDefinitionIndex = 69404u;
#pragma pack(push, 1)
class MonopolyModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::MonopolyModule__u_u_c;
    ::RPG::Client::MonopolyHistoryInfo* m_HistoryInfo_k_u_BackingField; // 0x10
    ::RPG::Client::ScheduleTask* m_WaitOpenTask; // 0x18
    ::RPG::Client::MonopolyGameSystemInfo* m_SystemInfo_k_u_BackingField; // 0x20
    ::RPG::Client::MonopolyBuffInfo* m_BuffInfo_k_u_BackingField; // 0x28
    ::FPIKDGKBBAN* m_MapInfo_k_u_BackingField; // 0x30
    ::RPG::Client::MonopolyGameInfo* m_GameInfo_k_u_BackingField; // 0x38
    ::RPG::Client::MonopolyAssetInfo* m_AssetInfo_k_u_BackingField; // 0x40
    ::Il2CppList<::System::UInt32>* m_AvailPhaseRewardIDList; // 0x48
    ::RPG::Client::ScheduleTask* m_WaitCloseTask; // 0x50
    ::RPG::Client::MonopolyFriendInfo* m_FriendInfo_k_u_BackingField; // 0x58
    ::RPG::Client::MonopolyEventInfo* m_EventInfo_k_u_BackingField; // 0x60
    ::Il2CppList<::System::UInt32>* m_AvailQuestAreaIDList; // 0x68
    ::RPG::Client::UI3DGame::MonopolyGameController* m_GameController; // 0x70
    ::RPG::Client::MonopolyJackpotInfo* m_JackpotInfo_k_u_BackingField; // 0x78
    ::Il2CppList<::System::UInt32>* m_AvailContributionQuestIDList; // 0x80
    ::RPG::Client::MonopolyShopInfo* m_ShopInfo_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xECA5ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SendGetMonopolyInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetMonopolyInfoCsReq { static constexpr ::std::uintptr_t rva = 0xECA7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetMonopolyInfoCsReq"; using Fn = Fn_SendGetMonopolyInfoCsReq; };
    ::System::Void SendGetMonopolyInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetMonopolyInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMonopolyInfoScRsp { static constexpr ::std::uintptr_t rva = 0xECA7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMonopolyInfoScRsp"; using Fn = Fn_m_OnCmdGetMonopolyInfoScRsp; };
    ::System::Void m_OnCmdGetMonopolyInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyMoveCsReq = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyMapCellUnit*, const ::MethodInfo*);
    struct Hook_SendMonopolyMoveCsReq { static constexpr ::std::uintptr_t rva = 0xECA7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyMoveCsReq"; using Fn = Fn_SendMonopolyMoveCsReq; };
    ::System::Void SendMonopolyMoveCsReq(::RPG::GameCore::MonopolyMapCellUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYMOVECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyMapCellUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYMOVECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendMonopolyChooseDirectionMoveCsReq = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendMonopolyChooseDirectionMoveCsReq { static constexpr ::std::uintptr_t rva = 0xECA8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyChooseDirectionMoveCsReq"; using Fn = Fn_SendMonopolyChooseDirectionMoveCsReq; };
    ::System::Void SendMonopolyChooseDirectionMoveCsReq(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHOOSEDIRECTIONMOVECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHOOSEDIRECTIONMOVECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyMoveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyMoveScRsp { static constexpr ::std::uintptr_t rva = 0xECA8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyMoveScRsp"; using Fn = Fn_m_OnCmdMonopolyMoveScRsp; };
    ::System::Void m_OnCmdMonopolyMoveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYMOVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYMOVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyRollDiceCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendMonopolyRollDiceCsReq { static constexpr ::std::uintptr_t rva = 0xECA87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyRollDiceCsReq"; using Fn = Fn_SendMonopolyRollDiceCsReq; };
    ::System::Void SendMonopolyRollDiceCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLDICECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLDICECSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyRollDiceScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyRollDiceScRsp { static constexpr ::std::uintptr_t rva = 0xECA8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyRollDiceScRsp"; using Fn = Fn_m_OnCmdMonopolyRollDiceScRsp; };
    ::System::Void m_OnCmdMonopolyRollDiceScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLDICESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLDICESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyCheatDiceCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyCheatDiceCsReq { static constexpr ::std::uintptr_t rva = 0xECA8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyCheatDiceCsReq"; using Fn = Fn_SendMonopolyCheatDiceCsReq; };
    ::System::Void SendMonopolyCheatDiceCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHEATDICECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCHEATDICECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyCheatDiceScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyCheatDiceScRsp { static constexpr ::std::uintptr_t rva = 0xECA8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyCheatDiceScRsp"; using Fn = Fn_m_OnCmdMonopolyCheatDiceScRsp; };
    ::System::Void m_OnCmdMonopolyCheatDiceScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCHEATDICESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCHEATDICESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyGiveUpCurContentCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyGiveUpCurContentCsReq { static constexpr ::std::uintptr_t rva = 0xECA8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyGiveUpCurContentCsReq"; using Fn = Fn_SendMonopolyGiveUpCurContentCsReq; };
    ::System::Void SendMonopolyGiveUpCurContentCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGIVEUPCURCONTENTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGIVEUPCURCONTENTCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGiveUpCurContentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGiveUpCurContentScRsp { static constexpr ::std::uintptr_t rva = 0xECA8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGiveUpCurContentScRsp"; using Fn = Fn_m_OnCmdMonopolyGiveUpCurContentScRsp; };
    ::System::Void m_OnCmdMonopolyGiveUpCurContentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGIVEUPCURCONTENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGIVEUPCURCONTENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyCellUpdateNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyCellUpdateNotify { static constexpr ::std::uintptr_t rva = 0xECA8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyCellUpdateNotify"; using Fn = Fn_m_OnCmdMonopolyCellUpdateNotify; };
    ::System::Void m_OnCmdMonopolyCellUpdateNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCELLUPDATENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCELLUPDATENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyContentUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyContentUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xECA8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyContentUpdateScNotify"; using Fn = Fn_m_OnCmdMonopolyContentUpdateScNotify; };
    ::System::Void m_OnCmdMonopolyContentUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONTENTUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONTENTUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyClickCellScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyClickCellScRsp { static constexpr ::std::uintptr_t rva = 0xECA8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyClickCellScRsp"; using Fn = Fn_m_OnCmdMonopolyClickCellScRsp; };
    ::System::Void m_OnCmdMonopolyClickCellScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCLICKCELLSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCLICKCELLSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateContentInfo = ::System::Void (*)(void*, ::NEMIDPFEJFL*, const ::MethodInfo*);
    struct Hook_m_UpdateContentInfo { static constexpr ::std::uintptr_t rva = 0xECA7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateContentInfo"; using Fn = Fn_m_UpdateContentInfo; };
    ::System::Void m_UpdateContentInfo(::NEMIDPFEJFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_UPDATECONTENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEMIDPFEJFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_UPDATECONTENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolySttUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolySttUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xECA9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolySttUpdateScNotify"; using Fn = Fn_m_OnCmdMonopolySttUpdateScNotify; };
    ::System::Void m_OnCmdMonopolySttUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSTTUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSTTUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyEventLoadUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyEventLoadUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xECA9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyEventLoadUpdateScNotify"; using Fn = Fn_m_OnCmdMonopolyEventLoadUpdateScNotify; };
    ::System::Void m_OnCmdMonopolyEventLoadUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTLOADUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTLOADUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyActionResultScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyActionResultScNotify { static constexpr ::std::uintptr_t rva = 0xECA9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyActionResultScNotify"; using Fn = Fn_m_OnCmdMonopolyActionResultScNotify; };
    ::System::Void m_OnCmdMonopolyActionResultScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACTIONRESULTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACTIONRESULTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConstructVisualEffectTriggers = ::System::Void (*)(void*, ::HCGCOHCHKBN*, const ::MethodInfo*);
    struct Hook_m_ConstructVisualEffectTriggers { static constexpr ::std::uintptr_t rva = 0xECA9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructVisualEffectTriggers"; using Fn = Fn_m_ConstructVisualEffectTriggers; };
    ::System::Void m_ConstructVisualEffectTriggers(::HCGCOHCHKBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_CONSTRUCTVISUALEFFECTTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGCOHCHKBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_CONSTRUCTVISUALEFFECTTRIGGERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerInstantEffect = ::System::Void (*)(void*, ::HCGCOHCHKBN*, const ::MethodInfo*);
    struct Hook_m_TriggerInstantEffect { static constexpr ::std::uintptr_t rva = 0xECA9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerInstantEffect"; using Fn = Fn_m_TriggerInstantEffect; };
    ::System::Void m_TriggerInstantEffect(::HCGCOHCHKBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_TRIGGERINSTANTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGCOHCHKBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_TRIGGERINSTANTEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMonopolyConditionUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyConditionUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xECAA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyConditionUpdateScNotify"; using Fn = Fn_m_OnMonopolyConditionUpdateScNotify; };
    ::System::Void m_OnMonopolyConditionUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYCONDITIONUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYCONDITIONUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendDailyFirstEnterMonopolyActivityCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendDailyFirstEnterMonopolyActivityCsReq { static constexpr ::std::uintptr_t rva = 0xECAA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendDailyFirstEnterMonopolyActivityCsReq"; using Fn = Fn_SendDailyFirstEnterMonopolyActivityCsReq; };
    ::System::Void SendDailyFirstEnterMonopolyActivityCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDDAILYFIRSTENTERMONOPOLYACTIVITYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDDAILYFIRSTENTERMONOPOLYACTIVITYCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdDailyFirstEnterMonopolyActivityScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDailyFirstEnterMonopolyActivityScRsp { static constexpr ::std::uintptr_t rva = 0xECAA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDailyFirstEnterMonopolyActivityScRsp"; using Fn = Fn_m_OnCmdDailyFirstEnterMonopolyActivityScRsp; };
    ::System::Void m_OnCmdDailyFirstEnterMonopolyActivityScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDDAILYFIRSTENTERMONOPOLYACTIVITYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDDAILYFIRSTENTERMONOPOLYACTIVITYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetDailyInitItemCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDailyInitItemCsReq { static constexpr ::std::uintptr_t rva = 0xECAA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDailyInitItemCsReq"; using Fn = Fn_SendGetDailyInitItemCsReq; };
    ::System::Void SendGetDailyInitItemCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYINITITEMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYINITITEMCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGetDailyInitItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGetDailyInitItemScRsp { static constexpr ::std::uintptr_t rva = 0xECAA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGetDailyInitItemScRsp"; using Fn = Fn_m_OnCmdMonopolyGetDailyInitItemScRsp; };
    ::System::Void m_OnCmdMonopolyGetDailyInitItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGETDAILYINITITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGETDAILYINITITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyDailySettleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyDailySettleScNotify { static constexpr ::std::uintptr_t rva = 0xECAAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyDailySettleScNotify"; using Fn = Fn_m_OnCmdMonopolyDailySettleScNotify; };
    ::System::Void m_OnCmdMonopolyDailySettleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYDAILYSETTLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYDAILYSETTLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetDailyReportCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDailyReportCsReq { static constexpr ::std::uintptr_t rva = 0xECAAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDailyReportCsReq"; using Fn = Fn_SendGetDailyReportCsReq; };
    ::System::Void SendGetDailyReportCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYREPORTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETDAILYREPORTCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetMonopolyDailyReportScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMonopolyDailyReportScRsp { static constexpr ::std::uintptr_t rva = 0xECAAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMonopolyDailyReportScRsp"; using Fn = Fn_m_OnCmdGetMonopolyDailyReportScRsp; };
    ::System::Void m_OnCmdGetMonopolyDailyReportScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYDAILYREPORTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYDAILYREPORTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetMbtiReportCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetMbtiReportCsReq { static constexpr ::std::uintptr_t rva = 0xECAAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetMbtiReportCsReq"; using Fn = Fn_SendGetMbtiReportCsReq; };
    ::System::Void SendGetMbtiReportCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetMbtiReportScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMbtiReportScRsp { static constexpr ::std::uintptr_t rva = 0xECAB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMbtiReportScRsp"; using Fn = Fn_m_OnCmdGetMbtiReportScRsp; };
    ::System::Void m_OnCmdGetMbtiReportScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMBTIREPORTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMBTIREPORTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetMbtiReportRewardCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetMbtiReportRewardCsReq { static constexpr ::std::uintptr_t rva = 0xECAB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetMbtiReportRewardCsReq"; using Fn = Fn_SendGetMbtiReportRewardCsReq; };
    ::System::Void SendGetMbtiReportRewardCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTREWARDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETMBTIREPORTREWARDCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetMonopolyMbtiReportRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMonopolyMbtiReportRewardScRsp { static constexpr ::std::uintptr_t rva = 0xECAB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMonopolyMbtiReportRewardScRsp"; using Fn = Fn_m_OnCmdGetMonopolyMbtiReportRewardScRsp; };
    ::System::Void m_OnCmdGetMonopolyMbtiReportRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYMBTIREPORTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYMBTIREPORTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendClickMbtiReportCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendClickMbtiReportCsReq { static constexpr ::std::uintptr_t rva = 0xECAB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendClickMbtiReportCsReq"; using Fn = Fn_SendClickMbtiReportCsReq; };
    ::System::Void SendClickMbtiReportCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDCLICKMBTIREPORTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDCLICKMBTIREPORTCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdClickMbtiReportScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdClickMbtiReportScRsp { static constexpr ::std::uintptr_t rva = 0xECAB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdClickMbtiReportScRsp"; using Fn = Fn_m_OnCmdClickMbtiReportScRsp; };
    ::System::Void m_OnCmdClickMbtiReportScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDCLICKMBTIREPORTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDCLICKMBTIREPORTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGameCreateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGameCreateScNotify { static constexpr ::std::uintptr_t rva = 0xECAB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGameCreateScNotify"; using Fn = Fn_m_OnCmdMonopolyGameCreateScNotify; };
    ::System::Void m_OnCmdMonopolyGameCreateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMECREATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMECREATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGameSettleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGameSettleScNotify { static constexpr ::std::uintptr_t rva = 0xECAB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGameSettleScNotify"; using Fn = Fn_m_OnCmdMonopolyGameSettleScNotify; };
    ::System::Void m_OnCmdMonopolyGameSettleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMESETTLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMESETTLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyGameGachaCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendMonopolyGameGachaCsReq { static constexpr ::std::uintptr_t rva = 0xECAB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyGameGachaCsReq"; using Fn = Fn_SendMonopolyGameGachaCsReq; };
    ::System::Void SendMonopolyGameGachaCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEGACHACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEGACHACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMonopolyGameRaiseRatioCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyGameRaiseRatioCsReq { static constexpr ::std::uintptr_t rva = 0xECABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyGameRaiseRatioCsReq"; using Fn = Fn_SendMonopolyGameRaiseRatioCsReq; };
    ::System::Void SendMonopolyGameRaiseRatioCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMERAISERATIOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMERAISERATIOCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGameGachaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGameGachaScRsp { static constexpr ::std::uintptr_t rva = 0xECABB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGameGachaScRsp"; using Fn = Fn_m_OnCmdMonopolyGameGachaScRsp; };
    ::System::Void m_OnCmdMonopolyGameGachaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEGACHASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEGACHASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyGameBingoFlipCardCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyGameBingoFlipCardCsReq { static constexpr ::std::uintptr_t rva = 0xECABC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyGameBingoFlipCardCsReq"; using Fn = Fn_SendMonopolyGameBingoFlipCardCsReq; };
    ::System::Void SendMonopolyGameBingoFlipCardCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEBINGOFLIPCARDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYGAMEBINGOFLIPCARDCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGameBingoFlipCardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGameBingoFlipCardScRsp { static constexpr ::std::uintptr_t rva = 0xECABD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGameBingoFlipCardScRsp"; using Fn = Fn_m_OnCmdMonopolyGameBingoFlipCardScRsp; };
    ::System::Void m_OnCmdMonopolyGameBingoFlipCardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEBINGOFLIPCARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGAMEBINGOFLIPCARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGameGuessChoose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendGameGuessChoose { static constexpr ::std::uintptr_t rva = 0xECABDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGameGuessChoose"; using Fn = Fn_SendGameGuessChoose; };
    ::System::Void SendGameGuessChoose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSCHOOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSCHOOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGameGuessBuy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGameGuessBuy { static constexpr ::std::uintptr_t rva = 0xECABEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGameGuessBuy"; using Fn = Fn_SendGameGuessBuy; };
    ::System::Void SendGameGuessBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSBUY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGAMEGUESSBUY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGuessChooseScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGuessChooseScRsp { static constexpr ::std::uintptr_t rva = 0xECABF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGuessChooseScRsp"; using Fn = Fn_m_OnCmdMonopolyGuessChooseScRsp; };
    ::System::Void m_OnCmdMonopolyGuessChooseScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSCHOOSESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSCHOOSESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGuessBuyInformationScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGuessBuyInformationScRsp { static constexpr ::std::uintptr_t rva = 0xECAC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGuessBuyInformationScRsp"; using Fn = Fn_m_OnCmdMonopolyGuessBuyInformationScRsp; };
    ::System::Void m_OnCmdMonopolyGuessBuyInformationScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSBUYINFORMATIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSBUYINFORMATIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyGuessDrawScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyGuessDrawScNotify { static constexpr ::std::uintptr_t rva = 0xECAC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyGuessDrawScNotify"; using Fn = Fn_m_OnCmdMonopolyGuessDrawScNotify; };
    ::System::Void m_OnCmdMonopolyGuessDrawScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSDRAWSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYGUESSDRAWSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyAcceptQuizCsReq = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendMonopolyAcceptQuizCsReq { static constexpr ::std::uintptr_t rva = 0xECAC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyAcceptQuizCsReq"; using Fn = Fn_SendMonopolyAcceptQuizCsReq; };
    ::System::Void SendMonopolyAcceptQuizCsReq(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYACCEPTQUIZCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYACCEPTQUIZCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyAcceptQuizScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyAcceptQuizScRsp { static constexpr ::std::uintptr_t rva = 0xECAC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyAcceptQuizScRsp"; using Fn = Fn_m_OnCmdMonopolyAcceptQuizScRsp; };
    ::System::Void m_OnCmdMonopolyAcceptQuizScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACCEPTQUIZSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYACCEPTQUIZSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyQuizDurationChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyQuizDurationChangeScNotify { static constexpr ::std::uintptr_t rva = 0xECAC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyQuizDurationChangeScNotify"; using Fn = Fn_m_OnCmdMonopolyQuizDurationChangeScNotify; };
    ::System::Void m_OnCmdMonopolyQuizDurationChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYQUIZDURATIONCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYQUIZDURATIONCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyBuyGoodsCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyBuyGoodsCsReq { static constexpr ::std::uintptr_t rva = 0xECACAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyBuyGoodsCsReq"; using Fn = Fn_SendMonopolyBuyGoodsCsReq; };
    ::System::Void SendMonopolyBuyGoodsCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYBUYGOODSCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYBUYGOODSCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyBuyGoodsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyBuyGoodsScRsp { static constexpr ::std::uintptr_t rva = 0xECACBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyBuyGoodsScRsp"; using Fn = Fn_m_OnCmdMonopolyBuyGoodsScRsp; };
    ::System::Void m_OnCmdMonopolyBuyGoodsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYBUYGOODSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYBUYGOODSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyUpgradeAssetCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyUpgradeAssetCsReq { static constexpr ::std::uintptr_t rva = 0xECACC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyUpgradeAssetCsReq"; using Fn = Fn_SendMonopolyUpgradeAssetCsReq; };
    ::System::Void SendMonopolyUpgradeAssetCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYUPGRADEASSETCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYUPGRADEASSETCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyUpgradeAssetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyUpgradeAssetScRsp { static constexpr ::std::uintptr_t rva = 0xECACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyUpgradeAssetScRsp"; using Fn = Fn_m_OnCmdMonopolyUpgradeAssetScRsp; };
    ::System::Void m_OnCmdMonopolyUpgradeAssetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYUPGRADEASSETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYUPGRADEASSETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyRollRandomCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyRollRandomCsReq { static constexpr ::std::uintptr_t rva = 0xECACDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyRollRandomCsReq"; using Fn = Fn_SendMonopolyRollRandomCsReq; };
    ::System::Void SendMonopolyRollRandomCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLRANDOMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYROLLRANDOMCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyRollRandomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyRollRandomScRsp { static constexpr ::std::uintptr_t rva = 0xECACEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyRollRandomScRsp"; using Fn = Fn_m_OnCmdMonopolyRollRandomScRsp; };
    ::System::Void m_OnCmdMonopolyRollRandomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLRANDOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYROLLRANDOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateRollRandomResultData = ::RPG::Client::MonopolyRollRandomResultData* (*)(void*, ::NEMIDPFEJFL*, const ::MethodInfo*);
    struct Hook_m_CreateRollRandomResultData { static constexpr ::std::uintptr_t rva = 0xECACF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRollRandomResultData"; using Fn = Fn_m_CreateRollRandomResultData; };
    ::RPG::Client::MonopolyRollRandomResultData* m_CreateRollRandomResultData(::NEMIDPFEJFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_CREATEROLLRANDOMRESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyRollRandomResultData* (*)(void*, ::NEMIDPFEJFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_CREATEROLLRANDOMRESULTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendMonopolyReRollRandomCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyReRollRandomCsReq { static constexpr ::std::uintptr_t rva = 0xECAD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyReRollRandomCsReq"; using Fn = Fn_SendMonopolyReRollRandomCsReq; };
    ::System::Void SendMonopolyReRollRandomCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYREROLLRANDOMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYREROLLRANDOMCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyReRollRandomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyReRollRandomScRsp { static constexpr ::std::uintptr_t rva = 0xECAD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyReRollRandomScRsp"; using Fn = Fn_m_OnCmdMonopolyReRollRandomScRsp; };
    ::System::Void m_OnCmdMonopolyReRollRandomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYREROLLRANDOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYREROLLRANDOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolySelectOptionCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolySelectOptionCsReq { static constexpr ::std::uintptr_t rva = 0xECAD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolySelectOptionCsReq"; using Fn = Fn_SendMonopolySelectOptionCsReq; };
    ::System::Void SendMonopolySelectOptionCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYSELECTOPTIONCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYSELECTOPTIONCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolySelectOptionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolySelectOptionScRsp { static constexpr ::std::uintptr_t rva = 0xECAD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolySelectOptionScRsp"; using Fn = Fn_m_OnCmdMonopolySelectOptionScRsp; };
    ::System::Void m_OnCmdMonopolySelectOptionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSELECTOPTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSELECTOPTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyConfirmRandomCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyConfirmRandomCsReq { static constexpr ::std::uintptr_t rva = 0xECAD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyConfirmRandomCsReq"; using Fn = Fn_SendMonopolyConfirmRandomCsReq; };
    ::System::Void SendMonopolyConfirmRandomCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCONFIRMRANDOMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYCONFIRMRANDOMCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyConfirmRandomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyConfirmRandomScRsp { static constexpr ::std::uintptr_t rva = 0xECADAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyConfirmRandomScRsp"; using Fn = Fn_m_OnCmdMonopolyConfirmRandomScRsp; };
    ::System::Void m_OnCmdMonopolyConfirmRandomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONFIRMRANDOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYCONFIRMRANDOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyEventSelectFriendCsReq = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyEventSelectFriendCsReq { static constexpr ::std::uintptr_t rva = 0xECADB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyEventSelectFriendCsReq"; using Fn = Fn_SendMonopolyEventSelectFriendCsReq; };
    ::System::Void SendMonopolyEventSelectFriendCsReq(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYEVENTSELECTFRIENDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYEVENTSELECTFRIENDCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyEventSelectFriendScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyEventSelectFriendScRsp { static constexpr ::std::uintptr_t rva = 0xECADD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyEventSelectFriendScRsp"; using Fn = Fn_m_OnCmdMonopolyEventSelectFriendScRsp; };
    ::System::Void m_OnCmdMonopolyEventSelectFriendScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTSELECTFRIENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYEVENTSELECTFRIENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolySocialEventEffectScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolySocialEventEffectScNotify { static constexpr ::std::uintptr_t rva = 0xECADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolySocialEventEffectScNotify"; using Fn = Fn_m_OnCmdMonopolySocialEventEffectScNotify; };
    ::System::Void m_OnCmdMonopolySocialEventEffectScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSOCIALEVENTEFFECTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYSOCIALEVENTEFFECTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetSocialEventServerCacheCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetSocialEventServerCacheCsReq { static constexpr ::std::uintptr_t rva = 0xECADEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetSocialEventServerCacheCsReq"; using Fn = Fn_SendGetSocialEventServerCacheCsReq; };
    ::System::Void SendGetSocialEventServerCacheCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETSOCIALEVENTSERVERCACHECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETSOCIALEVENTSERVERCACHECSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetSocialEventServerCacheScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetSocialEventServerCacheScRsp { static constexpr ::std::uintptr_t rva = 0xECADF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetSocialEventServerCacheScRsp"; using Fn = Fn_m_OnCmdGetSocialEventServerCacheScRsp; };
    ::System::Void m_OnCmdGetSocialEventServerCacheScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETSOCIALEVENTSERVERCACHESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETSOCIALEVENTSERVERCACHESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendDeleteSocialEventServerCacheCsReq = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendDeleteSocialEventServerCacheCsReq { static constexpr ::std::uintptr_t rva = 0xECAE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendDeleteSocialEventServerCacheCsReq"; using Fn = Fn_SendDeleteSocialEventServerCacheCsReq; };
    ::System::Void SendDeleteSocialEventServerCacheCsReq(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDDELETESOCIALEVENTSERVERCACHECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDDELETESOCIALEVENTSERVERCACHECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdDeleteSocialEventServerCacheScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDeleteSocialEventServerCacheScRsp { static constexpr ::std::uintptr_t rva = 0xECAE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDeleteSocialEventServerCacheScRsp"; using Fn = Fn_m_OnCmdDeleteSocialEventServerCacheScRsp; };
    ::System::Void m_OnCmdDeleteSocialEventServerCacheScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDDELETESOCIALEVENTSERVERCACHESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDDELETESOCIALEVENTSERVERCACHESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetMonopolyFriendRankingListCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetMonopolyFriendRankingListCsReq { static constexpr ::std::uintptr_t rva = 0xECAE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetMonopolyFriendRankingListCsReq"; using Fn = Fn_SendGetMonopolyFriendRankingListCsReq; };
    ::System::Void SendGetMonopolyFriendRankingListCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYFRIENDRANKINGLISTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETMONOPOLYFRIENDRANKINGLISTCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetMonopolyFriendRankingListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMonopolyFriendRankingListScRsp { static constexpr ::std::uintptr_t rva = 0xECAE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMonopolyFriendRankingListScRsp"; using Fn = Fn_m_OnCmdGetMonopolyFriendRankingListScRsp; };
    ::System::Void m_OnCmdGetMonopolyFriendRankingListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYFRIENDRANKINGLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDGETMONOPOLYFRIENDRANKINGLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMonopolyLikeCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendMonopolyLikeCsReq { static constexpr ::std::uintptr_t rva = 0xECAE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMonopolyLikeCsReq"; using Fn = Fn_SendMonopolyLikeCsReq; };
    ::System::Void SendMonopolyLikeCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYLIKECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDMONOPOLYLIKECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyLikeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyLikeScRsp { static constexpr ::std::uintptr_t rva = 0xECAE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyLikeScRsp"; using Fn = Fn_m_OnCmdMonopolyLikeScRsp; };
    ::System::Void m_OnCmdMonopolyLikeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdMonopolyLikeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdMonopolyLikeScNotify { static constexpr ::std::uintptr_t rva = 0xECAE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdMonopolyLikeScNotify"; using Fn = Fn_m_OnCmdMonopolyLikeScNotify; };
    ::System::Void m_OnCmdMonopolyLikeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONCMDMONOPOLYLIKESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetJackpotProgressReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetJackpotProgressReq { static constexpr ::std::uintptr_t rva = 0xECAE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetJackpotProgressReq"; using Fn = Fn_SendGetJackpotProgressReq; };
    ::System::Void SendGetJackpotProgressReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTPROGRESSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTPROGRESSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMonopolyGetRegionProgressScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyGetRegionProgressScRsp { static constexpr ::std::uintptr_t rva = 0xECAE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyGetRegionProgressScRsp"; using Fn = Fn_m_OnMonopolyGetRegionProgressScRsp; };
    ::System::Void m_OnMonopolyGetRegionProgressScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETREGIONPROGRESSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETREGIONPROGRESSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendTakeJackpotProgressRewardReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendTakeJackpotProgressRewardReq { static constexpr ::std::uintptr_t rva = 0xECAE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeJackpotProgressRewardReq"; using Fn = Fn_SendTakeJackpotProgressRewardReq; };
    ::System::Void SendTakeJackpotProgressRewardReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTPROGRESSREWARDREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTPROGRESSREWARDREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTakeAllJackpotProgressRewardReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTakeAllJackpotProgressRewardReq { static constexpr ::std::uintptr_t rva = 0xECAE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeAllJackpotProgressRewardReq"; using Fn = Fn_SendTakeAllJackpotProgressRewardReq; };
    ::System::Void SendTakeAllJackpotProgressRewardReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDTAKEALLJACKPOTPROGRESSREWARDREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDTAKEALLJACKPOTPROGRESSREWARDREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMonopolyTakePhaseRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyTakePhaseRewardScRsp { static constexpr ::std::uintptr_t rva = 0xECAEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyTakePhaseRewardScRsp"; using Fn = Fn_m_OnMonopolyTakePhaseRewardScRsp; };
    ::System::Void m_OnMonopolyTakePhaseRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKEPHASEREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKEPHASEREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetJackpotInfoReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetJackpotInfoReq { static constexpr ::std::uintptr_t rva = 0xECAEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetJackpotInfoReq"; using Fn = Fn_SendGetJackpotInfoReq; };
    ::System::Void SendGetJackpotInfoReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTINFOREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDGETJACKPOTINFOREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMonopolyGetRafflePoolInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyGetRafflePoolInfoScRsp { static constexpr ::std::uintptr_t rva = 0xECAECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyGetRafflePoolInfoScRsp"; using Fn = Fn_m_OnMonopolyGetRafflePoolInfoScRsp; };
    ::System::Void m_OnMonopolyGetRafflePoolInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLEPOOLINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLEPOOLINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendTakeJackpotTicket = ::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*);
    struct Hook_SendTakeJackpotTicket { static constexpr ::std::uintptr_t rva = 0xECAED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTakeJackpotTicket"; using Fn = Fn_SendTakeJackpotTicket; };
    ::System::Void SendTakeJackpotTicket(::RPG::Client::MonopolyJackpotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDTAKEJACKPOTTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMonopolyGetRaffleTicketScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyGetRaffleTicketScRsp { static constexpr ::std::uintptr_t rva = 0xECAEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyGetRaffleTicketScRsp"; using Fn = Fn_m_OnMonopolyGetRaffleTicketScRsp; };
    ::System::Void m_OnMonopolyGetRaffleTicketScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLETICKETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYGETRAFFLETICKETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendShowJackpotTicket = ::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*);
    struct Hook_SendShowJackpotTicket { static constexpr ::std::uintptr_t rva = 0xECAF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendShowJackpotTicket"; using Fn = Fn_SendShowJackpotTicket; };
    ::System::Void SendShowJackpotTicket(::RPG::Client::MonopolyJackpotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDSHOWJACKPOTTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDSHOWJACKPOTTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMonopolyScrachRaffleTicketScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyScrachRaffleTicketScRsp { static constexpr ::std::uintptr_t rva = 0xECAF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyScrachRaffleTicketScRsp"; using Fn = Fn_m_OnMonopolyScrachRaffleTicketScRsp; };
    ::System::Void m_OnMonopolyScrachRaffleTicketScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYSCRACHRAFFLETICKETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYSCRACHRAFFLETICKETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendCashJackpotTicket = ::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*);
    struct Hook_SendCashJackpotTicket { static constexpr ::std::uintptr_t rva = 0xECAF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCashJackpotTicket"; using Fn = Fn_SendCashJackpotTicket; };
    ::System::Void SendCashJackpotTicket(::RPG::Client::MonopolyJackpotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDCASHJACKPOTTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDCASHJACKPOTTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMonopolyTakeRaffleTicketRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonopolyTakeRaffleTicketRewardScRsp { static constexpr ::std::uintptr_t rva = 0xECAF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonopolyTakeRaffleTicketRewardScRsp"; using Fn = Fn_m_OnMonopolyTakeRaffleTicketRewardScRsp; };
    ::System::Void m_OnMonopolyTakeRaffleTicketRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKERAFFLETICKETREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONMONOPOLYTAKERAFFLETICKETREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECAF640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECAFE30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xECB0200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SendPacketAfterLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketAfterLogin { static constexpr ::std::uintptr_t rva = 0xECB02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketAfterLogin"; using Fn = Fn_SendPacketAfterLogin; };
    ::System::Void SendPacketAfterLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SENDPACKETAFTERLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SENDPACKETAFTERLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xECB0350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xECB0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddScheduleEndCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddScheduleEndCallback { static constexpr ::std::uintptr_t rva = 0xECB0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddScheduleEndCallback"; using Fn = Fn_m_AddScheduleEndCallback; };
    ::System::Void m_AddScheduleEndCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULEENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULEENDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleEnd = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleEnd { static constexpr ::std::uintptr_t rva = 0xECB08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleEnd"; using Fn = Fn_m_OnScheduleEnd; };
    ::System::Void m_OnScheduleEnd(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddScheduleStartCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddScheduleStartCallback { static constexpr ::std::uintptr_t rva = 0xECB0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddScheduleStartCallback"; using Fn = Fn_m_AddScheduleStartCallback; };
    ::System::Void m_AddScheduleStartCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULESTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDSCHEDULESTARTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetModuleScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetModuleScheduleData { static constexpr ::std::uintptr_t rva = 0xECB04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModuleScheduleData"; using Fn = Fn_m_GetModuleScheduleData; };
    ::RPG::Client::ScheduleData* m_GetModuleScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETMODULESCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETMODULESCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleStarts = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleStarts { static constexpr ::std::uintptr_t rva = 0xECB0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleStarts"; using Fn = Fn_m_OnScheduleStarts; };
    ::System::Void m_OnScheduleStarts(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULESTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ONSCHEDULESTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xECB0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    ::System::Boolean IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellDisplayCommonList = ::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCellDisplayCommonList { static constexpr ::std::uintptr_t rva = 0xECB0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellDisplayCommonList"; using Fn = Fn_GetCellDisplayCommonList; };
    ::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* GetCellDisplayCommonList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYCOMMONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYCOMMONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellDisplayAsset = ::RPG::GameCore::MonopolyDisplayCellRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCellDisplayAsset { static constexpr ::std::uintptr_t rva = 0xECB0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellDisplayAsset"; using Fn = Fn_GetCellDisplayAsset; };
    ::RPG::GameCore::MonopolyDisplayCellRow* GetCellDisplayAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyDisplayCellRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellDisplayGame = ::RPG::GameCore::MonopolyDisplayCellRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCellDisplayGame { static constexpr ::std::uintptr_t rva = 0xECB0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellDisplayGame"; using Fn = Fn_GetCellDisplayGame; };
    ::RPG::GameCore::MonopolyDisplayCellRow* GetCellDisplayGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyDisplayCellRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELLDISPLAYGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllCellDisplayRows = ::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCellDisplayRows { static constexpr ::std::uintptr_t rva = 0xECB0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCellDisplayRows"; using Fn = Fn_GetAllCellDisplayRows; };
    ::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* GetAllCellDisplayRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETALLCELLDISPLAYROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonopolyDisplayCellRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETALLCELLDISPLAYROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailQuestAreaID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailQuestAreaID { static constexpr ::std::uintptr_t rva = 0xECB11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailQuestAreaID"; using Fn = Fn_GetAvailQuestAreaID; };
    ::Il2CppArray<::System::UInt32>* GetAvailQuestAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETAVAILQUESTAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETAVAILQUESTAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailContributionQuestID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailContributionQuestID { static constexpr ::std::uintptr_t rva = 0xECB14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailContributionQuestID"; using Fn = Fn_GetAvailContributionQuestID; };
    ::Il2CppArray<::System::UInt32>* GetAvailContributionQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETAVAILCONTRIBUTIONQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETAVAILCONTRIBUTIONQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailPhaseRewardID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailPhaseRewardID { static constexpr ::std::uintptr_t rva = 0xECB1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailPhaseRewardID"; using Fn = Fn_GetAvailPhaseRewardID; };
    ::Il2CppArray<::System::UInt32>* GetAvailPhaseRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETAVAILPHASEREWARDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETAVAILPHASEREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapInfo = ::FPIKDGKBBAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapInfo { static constexpr ::std::uintptr_t rva = 0xECB1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapInfo"; using Fn = Fn_get_MapInfo; };
    ::FPIKDGKBBAN* get_MapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_MAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPIKDGKBBAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_MAPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapInfo = ::System::Void (*)(void*, ::FPIKDGKBBAN*, const ::MethodInfo*);
    struct Hook_set_MapInfo { static constexpr ::std::uintptr_t rva = 0xECB1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapInfo"; using Fn = Fn_set_MapInfo; };
    ::System::Void set_MapInfo(::FPIKDGKBBAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_MAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPIKDGKBBAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_MAPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventInfo = ::RPG::Client::MonopolyEventInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventInfo { static constexpr ::std::uintptr_t rva = 0xECB1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventInfo"; using Fn = Fn_get_EventInfo; };
    ::RPG::Client::MonopolyEventInfo* get_EventInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_EVENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyEventInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_EVENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyEventInfo*, const ::MethodInfo*);
    struct Hook_set_EventInfo { static constexpr ::std::uintptr_t rva = 0xECB1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventInfo"; using Fn = Fn_set_EventInfo; };
    ::System::Void set_EventInfo(::RPG::Client::MonopolyEventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_EVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_EVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetInfo = ::RPG::Client::MonopolyAssetInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetInfo { static constexpr ::std::uintptr_t rva = 0xECB1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetInfo"; using Fn = Fn_get_AssetInfo; };
    ::RPG::Client::MonopolyAssetInfo* get_AssetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_ASSETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyAssetInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_ASSETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyAssetInfo*, const ::MethodInfo*);
    struct Hook_set_AssetInfo { static constexpr ::std::uintptr_t rva = 0xECB1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetInfo"; using Fn = Fn_set_AssetInfo; };
    ::System::Void set_AssetInfo(::RPG::Client::MonopolyAssetInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_ASSETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyAssetInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_ASSETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffInfo = ::RPG::Client::MonopolyBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xECB1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::MonopolyBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyBuffInfo*, const ::MethodInfo*);
    struct Hook_set_BuffInfo { static constexpr ::std::uintptr_t rva = 0xECB1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffInfo"; using Fn = Fn_set_BuffInfo; };
    ::System::Void set_BuffInfo(::RPG::Client::MonopolyBuffInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_BUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_BUFFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SystemInfo = ::RPG::Client::MonopolyGameSystemInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemInfo { static constexpr ::std::uintptr_t rva = 0xECB1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemInfo"; using Fn = Fn_get_SystemInfo; };
    ::RPG::Client::MonopolyGameSystemInfo* get_SystemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_SYSTEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameSystemInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_SYSTEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SystemInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyGameSystemInfo*, const ::MethodInfo*);
    struct Hook_set_SystemInfo { static constexpr ::std::uintptr_t rva = 0xECB1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SystemInfo"; using Fn = Fn_set_SystemInfo; };
    ::System::Void set_SystemInfo(::RPG::Client::MonopolyGameSystemInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_SYSTEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyGameSystemInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_SYSTEMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistoryInfo = ::RPG::Client::MonopolyHistoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryInfo { static constexpr ::std::uintptr_t rva = 0xECB1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryInfo"; using Fn = Fn_get_HistoryInfo; };
    ::RPG::Client::MonopolyHistoryInfo* get_HistoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_HISTORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyHistoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_HISTORYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyHistoryInfo*, const ::MethodInfo*);
    struct Hook_set_HistoryInfo { static constexpr ::std::uintptr_t rva = 0xECB1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryInfo"; using Fn = Fn_set_HistoryInfo; };
    ::System::Void set_HistoryInfo(::RPG::Client::MonopolyHistoryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_HISTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyHistoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_HISTORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameInfo = ::RPG::Client::MonopolyGameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameInfo { static constexpr ::std::uintptr_t rva = 0xECB1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameInfo"; using Fn = Fn_get_GameInfo; };
    ::RPG::Client::MonopolyGameInfo* get_GameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_GAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_GAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyGameInfo*, const ::MethodInfo*);
    struct Hook_set_GameInfo { static constexpr ::std::uintptr_t rva = 0xECB1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameInfo"; using Fn = Fn_set_GameInfo; };
    ::System::Void set_GameInfo(::RPG::Client::MonopolyGameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_GAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_GAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JackpotInfo = ::RPG::Client::MonopolyJackpotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JackpotInfo { static constexpr ::std::uintptr_t rva = 0xECB1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JackpotInfo"; using Fn = Fn_get_JackpotInfo; };
    ::RPG::Client::MonopolyJackpotInfo* get_JackpotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_JACKPOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyJackpotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_JACKPOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JackpotInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotInfo*, const ::MethodInfo*);
    struct Hook_set_JackpotInfo { static constexpr ::std::uintptr_t rva = 0xECB1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JackpotInfo"; using Fn = Fn_set_JackpotInfo; };
    ::System::Void set_JackpotInfo(::RPG::Client::MonopolyJackpotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_JACKPOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyJackpotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_JACKPOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopInfo = ::RPG::Client::MonopolyShopInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopInfo { static constexpr ::std::uintptr_t rva = 0xECB1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopInfo"; using Fn = Fn_get_ShopInfo; };
    ::RPG::Client::MonopolyShopInfo* get_ShopInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_SHOPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyShopInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_SHOPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyShopInfo*, const ::MethodInfo*);
    struct Hook_set_ShopInfo { static constexpr ::std::uintptr_t rva = 0xECB1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopInfo"; using Fn = Fn_set_ShopInfo; };
    ::System::Void set_ShopInfo(::RPG::Client::MonopolyShopInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_SHOPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyShopInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_SHOPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendInfo = ::RPG::Client::MonopolyFriendInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendInfo { static constexpr ::std::uintptr_t rva = 0xECB1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendInfo"; using Fn = Fn_get_FriendInfo; };
    ::RPG::Client::MonopolyFriendInfo* get_FriendInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GET_FRIENDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyFriendInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GET_FRIENDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendInfo = ::System::Void (*)(void*, ::RPG::Client::MonopolyFriendInfo*, const ::MethodInfo*);
    struct Hook_set_FriendInfo { static constexpr ::std::uintptr_t rva = 0xECB1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendInfo"; using Fn = Fn_set_FriendInfo; };
    ::System::Void set_FriendInfo(::RPG::Client::MonopolyFriendInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_SET_FRIENDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyFriendInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_SET_FRIENDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurPlayingCellConfig = ::RPG::GameCore::MonopolyMapCell* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPlayingCellConfig { static constexpr ::std::uintptr_t rva = 0xECA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPlayingCellConfig"; using Fn = Fn_GetCurPlayingCellConfig; };
    ::RPG::GameCore::MonopolyMapCell* GetCurPlayingCellConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCURPLAYINGCELLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapCell* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCURPLAYINGCELLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurMap = ::RPG::GameCore::MonopolyMapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMap { static constexpr ::std::uintptr_t rva = 0xECA84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMap"; using Fn = Fn_GetCurMap; };
    ::RPG::GameCore::MonopolyMapConfig* GetCurMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCURMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCURMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllMapDict = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMapDict { static constexpr ::std::uintptr_t rva = 0xECB1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMapDict"; using Fn = Fn_GetAllMapDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* GetAllMapDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETALLMAPDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETALLMAPDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSwitchingWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSwitchingWorld { static constexpr ::std::uintptr_t rva = 0xECB1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSwitchingWorld"; using Fn = Fn_IsSwitchingWorld; };
    ::System::Boolean IsSwitchingWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ISSWITCHINGWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ISSWITCHINGWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellList = ::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCellList { static constexpr ::std::uintptr_t rva = 0xECB1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellList"; using Fn = Fn_GetCellList; };
    ::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* GetCellList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCellListByMap = ::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCellListByMap { static constexpr ::std::uintptr_t rva = 0xECB2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellListByMap"; using Fn = Fn_GetCellListByMap; };
    ::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* GetCellListByMap(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELLLISTBYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonopolyMapCell*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELLLISTBYMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCell = ::RPG::GameCore::MonopolyMapCell* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCell { static constexpr ::std::uintptr_t rva = 0xECB2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCell"; using Fn = Fn_GetCell; };
    ::RPG::GameCore::MonopolyMapCell* GetCell(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapCell* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCELL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterGameController = ::System::Void (*)(void*, ::RPG::Client::UI3DGame::MonopolyGameController*, const ::MethodInfo*);
    struct Hook_RegisterGameController { static constexpr ::std::uintptr_t rva = 0xECB2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameController"; using Fn = Fn_RegisterGameController; };
    ::System::Void RegisterGameController(::RPG::Client::UI3DGame::MonopolyGameController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_REGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI3DGame::MonopolyGameController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_REGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterGameController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterGameController { static constexpr ::std::uintptr_t rva = 0xECB2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGameController"; using Fn = Fn_UnregisterGameController; };
    ::System::Void UnregisterGameController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_UNREGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_UNREGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseGame { static constexpr ::std::uintptr_t rva = 0xECB27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseGame"; using Fn = Fn_PauseGame; };
    ::System::Void PauseGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_PAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_PAUSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRemainStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemainStep { static constexpr ::std::uintptr_t rva = 0xECB2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainStep"; using Fn = Fn_GetRemainStep; };
    ::System::UInt32 GetRemainStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETREMAINSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETREMAINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCharacterSpine = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayCharacterSpine { static constexpr ::std::uintptr_t rva = 0xECB28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCharacterSpine"; using Fn = Fn_PlayCharacterSpine; };
    ::System::Void PlayCharacterSpine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_PLAYCHARACTERSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_PLAYCHARACTERSPINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUI3DVisualEffect = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_AddUI3DVisualEffect { static constexpr ::std::uintptr_t rva = 0xECB2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUI3DVisualEffect"; using Fn = Fn_AddUI3DVisualEffect; };
    ::System::Void AddUI3DVisualEffect(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDUI3DVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDUI3DVISUALEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddVisualEffectToPath = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddVisualEffectToPath { static constexpr ::std::uintptr_t rva = 0xECB2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVisualEffectToPath"; using Fn = Fn_AddVisualEffectToPath; };
    ::System::Void AddVisualEffectToPath(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDVISUALEFFECTTOPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDVISUALEFFECTTOPATH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTriggerImmediately = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTriggerImmediately { static constexpr ::std::uintptr_t rva = 0xECB2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTriggerImmediately"; using Fn = Fn_AddTriggerImmediately; };
    ::System::Void AddTriggerImmediately(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_ADDTRIGGERIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_ADDTRIGGERIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteBarrier = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteBarrier { static constexpr ::std::uintptr_t rva = 0xEC9D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteBarrier"; using Fn = Fn_DeleteBarrier; };
    ::System::Void DeleteBarrier(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_DELETEBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_DELETEBARRIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateBarrier = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBarrier { static constexpr ::std::uintptr_t rva = 0xEC9D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBarrier"; using Fn = Fn_CreateBarrier; };
    ::System::Void CreateBarrier(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_CREATEBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_CREATEBARRIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteClickItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteClickItem { static constexpr ::std::uintptr_t rva = 0xEC9DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteClickItem"; using Fn = Fn_DeleteClickItem; };
    ::System::Void DeleteClickItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_DELETECLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_DELETECLICKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayClickItemFinalAnim = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayClickItemFinalAnim { static constexpr ::std::uintptr_t rva = 0xECA8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClickItemFinalAnim"; using Fn = Fn_PlayClickItemFinalAnim; };
    ::System::Void PlayClickItemFinalAnim(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_PLAYCLICKITEMFINALANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_PLAYCLICKITEMFINALANIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateClickItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateClickItem { static constexpr ::std::uintptr_t rva = 0xEC9DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClickItem"; using Fn = Fn_CreateClickItem; };
    ::System::Void CreateClickItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_CREATECLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_CREATECLICKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisposeLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeLevelGraph { static constexpr ::std::uintptr_t rva = 0xECB2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeLevelGraph"; using Fn = Fn_DisposeLevelGraph; };
    ::System::Void DisposeLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_DISPOSELEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_DISPOSELEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadWorld = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadWorld { static constexpr ::std::uintptr_t rva = 0xECB2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWorld"; using Fn = Fn_LoadWorld; };
    ::System::Void LoadWorld(::System::Boolean a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_LOADWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_LOADWORLD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadWorldBg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadWorldBg { static constexpr ::std::uintptr_t rva = 0xECB2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWorldBg"; using Fn = Fn_LoadWorldBg; };
    ::System::Void LoadWorldBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_LOADWORLDBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_LOADWORLDBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadWorld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadWorld { static constexpr ::std::uintptr_t rva = 0xECB2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadWorld"; using Fn = Fn_UnloadWorld; };
    ::System::Void UnloadWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_UNLOADWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_UNLOADWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverInfoAfterSwitchMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverInfoAfterSwitchMap { static constexpr ::std::uintptr_t rva = 0xECB2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverInfoAfterSwitchMap"; using Fn = Fn_RecoverInfoAfterSwitchMap; };
    ::System::Void RecoverInfoAfterSwitchMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_RECOVERINFOAFTERSWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_RECOVERINFOAFTERSWITCHMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverState { static constexpr ::std::uintptr_t rva = 0xECB2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverState"; using Fn = Fn_RecoverState; };
    ::System::Void RecoverState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_RECOVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_RECOVERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerEntity = ::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerEntity { static constexpr ::std::uintptr_t rva = 0xEC8AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerEntity"; using Fn = Fn_GetPlayerEntity; };
    ::KHPOKIKCOFO* GetPlayerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETPLAYERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETPLAYERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurWorld = ::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurWorld { static constexpr ::std::uintptr_t rva = 0xECB2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurWorld"; using Fn = Fn_GetCurWorld; };
    ::KHPOKIKCOFO* GetCurWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_GETCURWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_GETCURWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyEntity = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_DestroyEntity { static constexpr ::std::uintptr_t rva = 0xECB2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyEntity"; using Fn = Fn_DestroyEntity; };
    ::System::Void DestroyEntity(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMODULE_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMODULE_DESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyModule) == 0x90, "MonopolyModule size mismatch");
static_assert(offsetof(MonopolyModule, m_HistoryInfo_k_u_BackingField) == 0x10, "MonopolyModule.m_HistoryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_WaitOpenTask) == 0x18, "MonopolyModule.m_WaitOpenTask offset mismatch");
static_assert(offsetof(MonopolyModule, m_SystemInfo_k_u_BackingField) == 0x20, "MonopolyModule.m_SystemInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_BuffInfo_k_u_BackingField) == 0x28, "MonopolyModule.m_BuffInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_MapInfo_k_u_BackingField) == 0x30, "MonopolyModule.m_MapInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_GameInfo_k_u_BackingField) == 0x38, "MonopolyModule.m_GameInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_AssetInfo_k_u_BackingField) == 0x40, "MonopolyModule.m_AssetInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_AvailPhaseRewardIDList) == 0x48, "MonopolyModule.m_AvailPhaseRewardIDList offset mismatch");
static_assert(offsetof(MonopolyModule, m_WaitCloseTask) == 0x50, "MonopolyModule.m_WaitCloseTask offset mismatch");
static_assert(offsetof(MonopolyModule, m_FriendInfo_k_u_BackingField) == 0x58, "MonopolyModule.m_FriendInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_EventInfo_k_u_BackingField) == 0x60, "MonopolyModule.m_EventInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_AvailQuestAreaIDList) == 0x68, "MonopolyModule.m_AvailQuestAreaIDList offset mismatch");
static_assert(offsetof(MonopolyModule, m_GameController) == 0x70, "MonopolyModule.m_GameController offset mismatch");
static_assert(offsetof(MonopolyModule, m_JackpotInfo_k_u_BackingField) == 0x78, "MonopolyModule.m_JackpotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyModule, m_AvailContributionQuestIDList) == 0x80, "MonopolyModule.m_AvailContributionQuestIDList offset mismatch");
static_assert(offsetof(MonopolyModule, m_ShopInfo_k_u_BackingField) == 0x88, "MonopolyModule.m_ShopInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
