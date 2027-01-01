#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define RPG_CLIENT_ROGUEADVENTUREMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF3540A0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_MEDALINFO_OFFSET UNITYSDK_OFFSET(0xF354090)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF354140)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3543A0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF354660)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF354700)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF3548D0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xF3555D0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF355E90)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEVIRTUALITEMINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF356030)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONINTERACTPROPSCRSP_OFFSET UNITYSDK_OFFSET(0xF3564C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONEXCHANGEROGUEREWARDKEYSCRSP_OFFSET UNITYSDK_OFFSET(0xF356590)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ROGUESHOPINFO_OFFSET UNITYSDK_OFFSET(0xF356620)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SET_ROGUESHOPINFO_OFFSET UNITYSDK_OFFSET(0xF356630)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDSHOPPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF354C60)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPMIRACLEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF356640)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPMIRACLESCRSP_OFFSET UNITYSDK_OFFSET(0xF3566C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPBUFFINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF356740)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPBUFFSCRSP_OFFSET UNITYSDK_OFFSET(0xF356890)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPFORMULAINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF356950)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPFORMULASCRSP_OFFSET UNITYSDK_OFFSET(0xF356AA0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISMIRACLEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF356B60)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISSHOWHANDBOOKHINT_OFFSET UNITYSDK_OFFSET(0xF356C60)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISBANAEONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF356D00)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISTOURNGODMODEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF356D90)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEFUNCTIONTYPEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF356BF0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONUNLOCKINFO_OFFSET UNITYSDK_OFFSET(0xF355C30)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_DEQUEUEROGUEACTIONITEM_OFFSET UNITYSDK_OFFSET(0xF356E20)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_MARKSELECTACTIONACTIVE_OFFSET UNITYSDK_OFFSET(0xF356EF0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_REMOVETRIGGEREDACTIONID_OFFSET UNITYSDK_OFFSET(0xF3570C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET UNITYSDK_OFFSET(0xF357360)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_2 UNITYSDK_OFFSET(0xF357700)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_3 UNITYSDK_OFFSET(0xF357790)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_4 UNITYSDK_OFFSET(0xF357800)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_5 UNITYSDK_OFFSET(0xF357540)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF355040)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONPENDINGACTIONSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF357870)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF357E60)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ISMODEUSINGLEGACYACTIONRESULTEXECUTOR_OFFSET UNITYSDK_OFFSET(0xF358170)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDHANDLEROGUECOMMONPENDINGACTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF3588F0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGSELECTACTION_OFFSET UNITYSDK_OFFSET(0xF357950)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET UNITYSDK_OFFSET(0xF3581C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET_2 UNITYSDK_OFFSET(0xF358310)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GETACTIONQUEUE_OFFSET UNITYSDK_OFFSET(0xF358B00)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3579D0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_CHECKLOCKBYINSTANTKILLTOAST_OFFSET UNITYSDK_OFFSET(0xF358D00)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONINSTANTKILLTOASTLOCK_OFFSET UNITYSDK_OFFSET(0xF359000)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SETROGUEACTIONQUEUELOCKED_OFFSET UNITYSDK_OFFSET(0xF359070)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEACTIONQUEUELOCKED_OFFSET UNITYSDK_OFFSET(0xF3592C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERROGUESELECTACTIONSHOW_OFFSET UNITYSDK_OFFSET(0xF359380)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYADDROOMCHANGEDELAYNOTIFY_OFFSET UNITYSDK_OFFSET(0xF359500)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF354830)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONPLAYSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF359570)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDROOMCHANGEDELAYNOTIFYEVENT_OFFSET UNITYSDK_OFFSET(0xF359420)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_PROCESSEVENTS_OFFSET UNITYSDK_OFFSET(0xF359630)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYINVOKEROGUEACTIONSINLOADING_OFFSET UNITYSDK_OFFSET(0xF3596C0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTAKEOVERSWITCHPAGE_OFFSET UNITYSDK_OFFSET(0xF359890)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYSTARTACTIONQUEUE_OFFSET UNITYSDK_OFFSET(0xF3598F0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWORKBENCHPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF355270)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHGETINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF359960)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHHANDLEFUNCSCRSP_OFFSET UNITYSDK_OFFSET(0xF359E70)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDGAMBLEFUNCPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF355400)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEGETGAMBLEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF359F00)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEDOGAMBLESCRSP_OFFSET UNITYSDK_OFFSET(0xF359F90)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONLASTAREAINFO_OFFSET UNITYSDK_OFFSET(0xF355E30)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xF35A030)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xF35A040)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISLASTLEGACYROGUESUBMODEDLC_OFFSET UNITYSDK_OFFSET(0xF35A050)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET UNITYSDK_OFFSET(0xF35A0E0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET UNITYSDK_OFFSET(0xF35A0F0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUEDLCSUBMODE_OFFSET UNITYSDK_OFFSET(0xF35A100)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUEDLCSUBMODE_OFFSET UNITYSDK_OFFSET(0xF35A110)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKROGUEMISSION_OFFSET UNITYSDK_OFFSET(0xF35A120)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKLASTMISSION_OFFSET UNITYSDK_OFFSET(0xF35A550)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONENTERROGUETRACKMISSION_OFFSET UNITYSDK_OFFSET(0xF35A690)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONLEAVEROGUETRACKMISSION_OFFSET UNITYSDK_OFFSET(0xF35A6F0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWOLFBROGUNPLAYPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF355590)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_ONUIWOLFBROSHOOTINGROGUEBONUSTARGETKILLED_OFFSET UNITYSDK_OFFSET(0xF35A750)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_UPDATEWOLFGUNINFO_OFFSET UNITYSDK_OFFSET(0xF35A850)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_CONVERTWOLFGUNTARGETINFO_OFFSET UNITYSDK_OFFSET(0xF35A8D0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNDATA_OFFSET UNITYSDK_OFFSET(0xF35AB40)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNEXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0xF35ABE0)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFGUNEXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0xF35AC70)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_SET_WOLFGUNEXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0xF35AC80)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_TIMERATIO_OFFSET UNITYSDK_OFFSET(0xF35AC90)
#define RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFSHOOTINGSERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF35ACE0)

namespace RPG::Client {
namespace offsets {
struct RogueAdventureModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70506u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheSwitchPage = 0x10u;
    static constexpr ::std::size_t kField_m_WolfGunInfo = 0x18u;
    static constexpr ::std::size_t kField_m_WolfGunExtraRewards_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurActiveSelectActions = 0x28u;
    static constexpr ::std::size_t kField_m_ActionQueueLocked = 0x30u;
    static constexpr ::std::size_t kField_m_RogueShopInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EventHideScreenTransfer = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockFunctionTypes = 0x48u;
    static constexpr ::std::size_t kField_m_MedalInfo_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ActionQueues = 0x58u;
    static constexpr ::std::size_t kField_m_WolfShootingSerialNumber = 0x60u;
    static constexpr ::std::size_t kField_m_TargetRogueMissionID = 0x64u;
    static constexpr ::std::size_t kField_LockedRogueSubModeByRefreshMap = 0x68u;
    static constexpr ::std::size_t kField_IsServerRoomChanging = 0x6Cu;
    static constexpr ::std::size_t kField_m_HasMissionTrackLogicInit = 0x6Du;
    static constexpr ::std::size_t kField_IsBossCaseWolfGun = 0x6Eu;
    static constexpr ::std::size_t kField_m_LastLegacySimulatedRogueAreaID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_LastLegacyRogueSubMode_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_TimeRatio = 0x78u;
    static constexpr ::std::size_t kField_m_LastTrackMissionID = 0x7Cu;
    static constexpr ::std::size_t kField_m_LastLegacyRogueDLCSubMode_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_LockedRogueSubModeByInstantKill = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3540A0u;
    static constexpr ::std::uintptr_t kRva_get_MedalInfo = 0xF354090u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF354140u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3543A0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF354660u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF354700u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF3548D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCommonRogueQueryScRsp = 0xF3555D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCommonRogueUpdateScNotify = 0xF355E90u;
    static constexpr ::std::uintptr_t kRva_m_OnCommonRogueVirtualItemInfoScNotify = 0xF356030u;
    static constexpr ::std::uintptr_t kRva_m_OnInteractPropScRsp = 0xF3564C0u;
    static constexpr ::std::uintptr_t kRva_m_OnExchangeRogueRewardKeyScRsp = 0xF356590u;
    static constexpr ::std::uintptr_t kRva_get_RogueShopInfo = 0xF356620u;
    static constexpr ::std::uintptr_t kRva_set_RogueShopInfo = 0xF356630u;
    static constexpr ::std::uintptr_t kRva_m_AddShopPacketHandlers = 0xF354C60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRogueShopMiracleInfoScRsp = 0xF356640u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdBuyRogueShopMiracleScRsp = 0xF3566C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRogueShopBuffInfoScRsp = 0xF356740u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdBuyRogueShopBuffScRsp = 0xF356890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRogueShopFormulaInfoScRsp = 0xF356950u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdBuyRogueShopFormulaScRsp = 0xF356AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsMiracleUnlocked = 0xF356B60u;
    static constexpr ::std::uintptr_t kRva_get_IsShowHandbookHint = 0xF356C60u;
    static constexpr ::std::uintptr_t kRva_get_IsBanAeonUnlocked = 0xF356D00u;
    static constexpr ::std::uintptr_t kRva_get_IsTournGodModeUnlocked = 0xF356D90u;
    static constexpr ::std::uintptr_t kRva_IsRogueFunctionTypeUnlock = 0xF356BF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncRogueCommonUnlockInfo = 0xF355C30u;
    static constexpr ::std::uintptr_t kRva_DequeueRogueActionItem = 0xF356E20u;
    static constexpr ::std::uintptr_t kRva_MarkSelectActionActive = 0xF356EF0u;
    static constexpr ::std::uintptr_t kRva_RemoveTriggeredActionID = 0xF3570C0u;
    static constexpr ::std::uintptr_t kRva_InitRogueActionQueue = 0xF357360u;
    static constexpr ::std::uintptr_t kRva_InitRogueActionQueue_2 = 0xF357700u;
    static constexpr ::std::uintptr_t kRva_InitRogueActionQueue_3 = 0xF357790u;
    static constexpr ::std::uintptr_t kRva_InitRogueActionQueue_4 = 0xF357800u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueActionQueue = 0xF357540u;
    static constexpr ::std::uintptr_t kRva_m_AddActionPacketHandlers = 0xF355040u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncRogueCommonPendingActionScNotify = 0xF357870u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncRogueCommonActionResultScNotify = 0xF357E60u;
    static constexpr ::std::uintptr_t kRva_m_IsModeUsingLegacyActionResultExecutor = 0xF358170u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdHandleRogueCommonPendingActionScRsp = 0xF3588F0u;
    static constexpr ::std::uintptr_t kRva_m_AddPendingSelectAction = 0xF357950u;
    static constexpr ::std::uintptr_t kRva_m_AddPendingDisplayActions = 0xF3581C0u;
    static constexpr ::std::uintptr_t kRva_m_AddPendingDisplayActions_2 = 0xF358310u;
    static constexpr ::std::uintptr_t kRva_m_GetActionQueue = 0xF358B00u;
    static constexpr ::std::uintptr_t kRva_m_TriggerAction = 0xF3579D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckLockByInstantKillToast = 0xF358D00u;
    static constexpr ::std::uintptr_t kRva_m_OnInstantKillToastLock = 0xF359000u;
    static constexpr ::std::uintptr_t kRva_SetRogueActionQueueLocked = 0xF359070u;
    static constexpr ::std::uintptr_t kRva_IsRogueActionQueueLocked = 0xF3592C0u;
    static constexpr ::std::uintptr_t kRva_TriggerRogueSelectActionShow = 0xF359380u;
    static constexpr ::std::uintptr_t kRva_TryAddRoomChangeDelayNotify = 0xF359500u;
    static constexpr ::std::uintptr_t kRva_m_AddActionNotifyHandlers = 0xF354830u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayScreenTransfer = 0xF359570u;
    static constexpr ::std::uintptr_t kRva_m_AddRoomChangeDelayNotifyEvent = 0xF359420u;
    static constexpr ::std::uintptr_t kRva_m_ProcessEvents = 0xF359630u;
    static constexpr ::std::uintptr_t kRva_TryInvokeRogueActionsInLoading = 0xF3596C0u;
    static constexpr ::std::uintptr_t kRva_TryTakeOverSwitchPage = 0xF359890u;
    static constexpr ::std::uintptr_t kRva_TryStartActionQueue = 0xF3598F0u;
    static constexpr ::std::uintptr_t kRva_m_AddWorkBenchPacketHandlers = 0xF355270u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueWorkbenchGetInfoScRsp = 0xF359960u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueWorkbenchHandleFuncScRsp = 0xF359E70u;
    static constexpr ::std::uintptr_t kRva_m_AddGambleFuncPacketHandlers = 0xF355400u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueGetGambleInfoScRsp = 0xF359F00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueDoGambleScRsp = 0xF359F90u;
    static constexpr ::std::uintptr_t kRva_m_SyncRogueCommonLastAreaInfo = 0xF355E30u;
    static constexpr ::std::uintptr_t kRva_get_LastLegacyRogueSubMode = 0xF35A030u;
    static constexpr ::std::uintptr_t kRva_set_LastLegacyRogueSubMode = 0xF35A040u;
    static constexpr ::std::uintptr_t kRva_get_IsLastLegacyRogueSubModeDLC = 0xF35A050u;
    static constexpr ::std::uintptr_t kRva_get_LastLegacySimulatedRogueAreaID = 0xF35A0E0u;
    static constexpr ::std::uintptr_t kRva_set_LastLegacySimulatedRogueAreaID = 0xF35A0F0u;
    static constexpr ::std::uintptr_t kRva_get_LastLegacyRogueDLCSubMode = 0xF35A100u;
    static constexpr ::std::uintptr_t kRva_set_LastLegacyRogueDLCSubMode = 0xF35A110u;
    static constexpr ::std::uintptr_t kRva_m_TryTrackRogueMission = 0xF35A120u;
    static constexpr ::std::uintptr_t kRva_m_TryTrackLastMission = 0xF35A550u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterRogueTrackMission = 0xF35A690u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveRogueTrackMission = 0xF35A6F0u;
    static constexpr ::std::uintptr_t kRva_m_AddWolfBroGunPlayPacketHandlers = 0xF355590u;
    static constexpr ::std::uintptr_t kRva_m_OnUIWolfBroShootingRogueBonusTargetKilled = 0xF35A750u;
    static constexpr ::std::uintptr_t kRva_UpdateWolfGunInfo = 0xF35A850u;
    static constexpr ::std::uintptr_t kRva_ConvertWolfGunTargetInfo = 0xF35A8D0u;
    static constexpr ::std::uintptr_t kRva_ResetWolfGunData = 0xF35AB40u;
    static constexpr ::std::uintptr_t kRva_ResetWolfGunExtraRewards = 0xF35ABE0u;
    static constexpr ::std::uintptr_t kRva_get_WolfGunExtraRewards = 0xF35AC70u;
    static constexpr ::std::uintptr_t kRva_set_WolfGunExtraRewards = 0xF35AC80u;
    static constexpr ::std::uintptr_t kRva_get_TimeRatio = 0xF35AC90u;
    static constexpr ::std::uintptr_t kRva_get_WolfShootingSerialNumber = 0xF35ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureModule_TypeDefinitionIndex = 70506u;
#pragma pack(push, 1)
class RogueAdventureModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::RogueAdventureModule__u_u_c;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::RogueAdventureModule__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::RogueAdventureModule__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::RogueAdventureModule__u_u_c_u_DisplayClass50_0;
    ::RPG::Client::LuaUIController* m_CacheSwitchPage; // 0x10
    ::BDPHJAEBKAD* m_WolfGunInfo; // 0x18
    ::Il2CppList<::System::Int32>* m_WolfGunExtraRewards_k_u_BackingField; // 0x20
    ::Il2CppList<::DPEGLPPPAJJ*>* m_CurActiveSelectActions; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ActionQueueLocked; // 0x30
    ::RPG::Client::RogueShopInfo* m_RogueShopInfo_k_u_BackingField; // 0x38
    ::Il2CppObject* m_EventHideScreenTransfer; // 0x40
    ::Il2CppObject* m_UnlockFunctionTypes; // 0x48
    ::RPG::Client::RogueMedalInfo* m_MedalInfo_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::BEFDLIAPHKI*>* m_ActionQueues; // 0x58
    ::System::UInt32 m_WolfShootingSerialNumber; // 0x60
    ::System::UInt32 m_TargetRogueMissionID; // 0x64
    ::System::UInt32 LockedRogueSubModeByRefreshMap; // 0x68
    ::System::Boolean IsServerRoomChanging; // 0x6C
    ::System::Boolean m_HasMissionTrackLogicInit; // 0x6D
    ::System::Boolean IsBossCaseWolfGun; // 0x6E
    ::std::uint8_t _pad_0x6F[0x1];
    ::System::UInt32 m_LastLegacySimulatedRogueAreaID_k_u_BackingField; // 0x70
    ::RPG::GameCore::RogueSubMode m_LastLegacyRogueSubMode_k_u_BackingField; // 0x74
    ::System::Single m_TimeRatio; // 0x78
    ::System::UInt32 m_LastTrackMissionID; // 0x7C
    ::RPG::GameCore::RogueSubMode m_LastLegacyRogueDLCSubMode_k_u_BackingField; // 0x80
    ::System::UInt32 m_LockedRogueSubModeByInstantKill; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MedalInfo = ::RPG::Client::RogueMedalInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MedalInfo { static constexpr ::std::uintptr_t rva = 0xF354090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MedalInfo"; using Fn = Fn_get_MedalInfo; };
    ::RPG::Client::RogueMedalInfo* get_MedalInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_MEDALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMedalInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_MEDALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF354140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3543A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF354660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF354700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF3548D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCommonRogueQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCommonRogueQueryScRsp { static constexpr ::std::uintptr_t rva = 0xF3555D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCommonRogueQueryScRsp"; using Fn = Fn_m_OnCommonRogueQueryScRsp; };
    ::System::Void m_OnCommonRogueQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCommonRogueUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCommonRogueUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF355E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCommonRogueUpdateScNotify"; using Fn = Fn_m_OnCommonRogueUpdateScNotify; };
    ::System::Void m_OnCommonRogueUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCommonRogueVirtualItemInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCommonRogueVirtualItemInfoScNotify { static constexpr ::std::uintptr_t rva = 0xF356030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCommonRogueVirtualItemInfoScNotify"; using Fn = Fn_m_OnCommonRogueVirtualItemInfoScNotify; };
    ::System::Void m_OnCommonRogueVirtualItemInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEVIRTUALITEMINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCOMMONROGUEVIRTUALITEMINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInteractPropScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInteractPropScRsp { static constexpr ::std::uintptr_t rva = 0xF3564C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInteractPropScRsp"; using Fn = Fn_m_OnInteractPropScRsp; };
    ::System::Void m_OnInteractPropScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONINTERACTPROPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONINTERACTPROPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnExchangeRogueRewardKeyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExchangeRogueRewardKeyScRsp { static constexpr ::std::uintptr_t rva = 0xF356590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExchangeRogueRewardKeyScRsp"; using Fn = Fn_m_OnExchangeRogueRewardKeyScRsp; };
    ::System::Void m_OnExchangeRogueRewardKeyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONEXCHANGEROGUEREWARDKEYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONEXCHANGEROGUEREWARDKEYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueShopInfo = ::RPG::Client::RogueShopInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueShopInfo { static constexpr ::std::uintptr_t rva = 0xF356620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueShopInfo"; using Fn = Fn_get_RogueShopInfo; };
    ::RPG::Client::RogueShopInfo* get_RogueShopInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ROGUESHOPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueShopInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ROGUESHOPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueShopInfo = ::System::Void (*)(void*, ::RPG::Client::RogueShopInfo*, const ::MethodInfo*);
    struct Hook_set_RogueShopInfo { static constexpr ::std::uintptr_t rva = 0xF356630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueShopInfo"; using Fn = Fn_set_RogueShopInfo; };
    ::System::Void set_RogueShopInfo(::RPG::Client::RogueShopInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SET_ROGUESHOPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueShopInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SET_ROGUESHOPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddShopPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddShopPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF354C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddShopPacketHandlers"; using Fn = Fn_m_AddShopPacketHandlers; };
    ::System::Void m_AddShopPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDSHOPPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDSHOPPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetRogueShopMiracleInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRogueShopMiracleInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF356640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRogueShopMiracleInfoScRsp"; using Fn = Fn_m_OnCmdGetRogueShopMiracleInfoScRsp; };
    ::System::Void m_OnCmdGetRogueShopMiracleInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPMIRACLEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPMIRACLEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdBuyRogueShopMiracleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdBuyRogueShopMiracleScRsp { static constexpr ::std::uintptr_t rva = 0xF3566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdBuyRogueShopMiracleScRsp"; using Fn = Fn_m_OnCmdBuyRogueShopMiracleScRsp; };
    ::System::Void m_OnCmdBuyRogueShopMiracleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPMIRACLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPMIRACLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRogueShopBuffInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRogueShopBuffInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF356740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRogueShopBuffInfoScRsp"; using Fn = Fn_m_OnCmdGetRogueShopBuffInfoScRsp; };
    ::System::Void m_OnCmdGetRogueShopBuffInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPBUFFINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPBUFFINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdBuyRogueShopBuffScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdBuyRogueShopBuffScRsp { static constexpr ::std::uintptr_t rva = 0xF356890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdBuyRogueShopBuffScRsp"; using Fn = Fn_m_OnCmdBuyRogueShopBuffScRsp; };
    ::System::Void m_OnCmdBuyRogueShopBuffScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPBUFFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPBUFFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRogueShopFormulaInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRogueShopFormulaInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF356950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRogueShopFormulaInfoScRsp"; using Fn = Fn_m_OnCmdGetRogueShopFormulaInfoScRsp; };
    ::System::Void m_OnCmdGetRogueShopFormulaInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPFORMULAINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDGETROGUESHOPFORMULAINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdBuyRogueShopFormulaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdBuyRogueShopFormulaScRsp { static constexpr ::std::uintptr_t rva = 0xF356AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdBuyRogueShopFormulaScRsp"; using Fn = Fn_m_OnCmdBuyRogueShopFormulaScRsp; };
    ::System::Void m_OnCmdBuyRogueShopFormulaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPFORMULASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDBUYROGUESHOPFORMULASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsMiracleUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMiracleUnlocked { static constexpr ::std::uintptr_t rva = 0xF356B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMiracleUnlocked"; using Fn = Fn_get_IsMiracleUnlocked; };
    ::System::Boolean get_IsMiracleUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISMIRACLEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISMIRACLEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowHandbookHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowHandbookHint { static constexpr ::std::uintptr_t rva = 0xF356C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowHandbookHint"; using Fn = Fn_get_IsShowHandbookHint; };
    ::System::Boolean get_IsShowHandbookHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISSHOWHANDBOOKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISSHOWHANDBOOKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBanAeonUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBanAeonUnlocked { static constexpr ::std::uintptr_t rva = 0xF356D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBanAeonUnlocked"; using Fn = Fn_get_IsBanAeonUnlocked; };
    ::System::Boolean get_IsBanAeonUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISBANAEONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISBANAEONUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTournGodModeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTournGodModeUnlocked { static constexpr ::std::uintptr_t rva = 0xF356D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTournGodModeUnlocked"; using Fn = Fn_get_IsTournGodModeUnlocked; };
    ::System::Boolean get_IsTournGodModeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISTOURNGODMODEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISTOURNGODMODEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRogueFunctionTypeUnlock = ::System::Boolean (*)(void*, ::MGJDNGHDIKG, const ::MethodInfo*);
    struct Hook_IsRogueFunctionTypeUnlock { static constexpr ::std::uintptr_t rva = 0xF356BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueFunctionTypeUnlock"; using Fn = Fn_IsRogueFunctionTypeUnlock; };
    ::System::Boolean IsRogueFunctionTypeUnlock(::MGJDNGHDIKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEFUNCTIONTYPEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MGJDNGHDIKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEFUNCTIONTYPEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRogueCommonUnlockInfo = ::System::Void (*)(void*, ::AHLALEEJOEG*, const ::MethodInfo*);
    struct Hook_m_SyncRogueCommonUnlockInfo { static constexpr ::std::uintptr_t rva = 0xF355C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRogueCommonUnlockInfo"; using Fn = Fn_m_SyncRogueCommonUnlockInfo; };
    ::System::Void m_SyncRogueCommonUnlockInfo(::AHLALEEJOEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONUNLOCKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHLALEEJOEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONUNLOCKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DequeueRogueActionItem = ::LKJOIAFONIL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DequeueRogueActionItem { static constexpr ::std::uintptr_t rva = 0xF356E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DequeueRogueActionItem"; using Fn = Fn_DequeueRogueActionItem; };
    ::LKJOIAFONIL* DequeueRogueActionItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_DEQUEUEROGUEACTIONITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKJOIAFONIL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_DEQUEUEROGUEACTIONITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkSelectActionActive = ::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*);
    struct Hook_MarkSelectActionActive { static constexpr ::std::uintptr_t rva = 0xF356EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSelectActionActive"; using Fn = Fn_MarkSelectActionActive; };
    ::System::Void MarkSelectActionActive(::DPEGLPPPAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_MARKSELECTACTIONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_MARKSELECTACTIONACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTriggeredActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTriggeredActionID { static constexpr ::std::uintptr_t rva = 0xF3570C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTriggeredActionID"; using Fn = Fn_RemoveTriggeredActionID; };
    ::System::Void RemoveTriggeredActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_REMOVETRIGGEREDACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_REMOVETRIGGEREDACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRogueActionQueue = ::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*);
    struct Hook_InitRogueActionQueue { static constexpr ::std::uintptr_t rva = 0xF357360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRogueActionQueue"; using Fn = Fn_InitRogueActionQueue; };
    ::System::Void InitRogueActionQueue(::AGEHGBKOBEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRogueActionQueue_2 = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_InitRogueActionQueue_2 { static constexpr ::std::uintptr_t rva = 0xF357700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRogueActionQueue"; using Fn = Fn_InitRogueActionQueue_2; };
    ::System::Void InitRogueActionQueue_2(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRogueActionQueue_3 = ::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*);
    struct Hook_InitRogueActionQueue_3 { static constexpr ::std::uintptr_t rva = 0xF357790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRogueActionQueue"; using Fn = Fn_InitRogueActionQueue_3; };
    ::System::Void InitRogueActionQueue_3(::PFLOIHLLMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRogueActionQueue_4 = ::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*);
    struct Hook_InitRogueActionQueue_4 { static constexpr ::std::uintptr_t rva = 0xF357800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRogueActionQueue"; using Fn = Fn_InitRogueActionQueue_4; };
    ::System::Void InitRogueActionQueue_4(::GCBCKOKEAJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRogueActionQueue = ::System::Void (*)(void*, ::System::UInt32, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_m_InitRogueActionQueue { static constexpr ::std::uintptr_t rva = 0xF357540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueActionQueue"; using Fn = Fn_m_InitRogueActionQueue; };
    ::System::Void m_InitRogueActionQueue(::System::UInt32 a1, ::INHBMHCJJCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_INITROGUEACTIONQUEUE_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActionPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddActionPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF355040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActionPacketHandlers"; using Fn = Fn_m_AddActionPacketHandlers; };
    ::System::Void m_AddActionPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdSyncRogueCommonPendingActionScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncRogueCommonPendingActionScNotify { static constexpr ::std::uintptr_t rva = 0xF357870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncRogueCommonPendingActionScNotify"; using Fn = Fn_m_OnCmdSyncRogueCommonPendingActionScNotify; };
    ::System::Void m_OnCmdSyncRogueCommonPendingActionScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONPENDINGACTIONSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONPENDINGACTIONSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSyncRogueCommonActionResultScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncRogueCommonActionResultScNotify { static constexpr ::std::uintptr_t rva = 0xF357E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncRogueCommonActionResultScNotify"; using Fn = Fn_m_OnCmdSyncRogueCommonActionResultScNotify; };
    ::System::Void m_OnCmdSyncRogueCommonActionResultScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDSYNCROGUECOMMONACTIONRESULTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsModeUsingLegacyActionResultExecutor = ::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_m_IsModeUsingLegacyActionResultExecutor { static constexpr ::std::uintptr_t rva = 0xF358170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsModeUsingLegacyActionResultExecutor"; using Fn = Fn_m_IsModeUsingLegacyActionResultExecutor; };
    static ::System::Boolean m_IsModeUsingLegacyActionResultExecutor(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ISMODEUSINGLEGACYACTIONRESULTEXECUTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ISMODEUSINGLEGACYACTIONRESULTEXECUTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnCmdHandleRogueCommonPendingActionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdHandleRogueCommonPendingActionScRsp { static constexpr ::std::uintptr_t rva = 0xF3588F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdHandleRogueCommonPendingActionScRsp"; using Fn = Fn_m_OnCmdHandleRogueCommonPendingActionScRsp; };
    ::System::Void m_OnCmdHandleRogueCommonPendingActionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDHANDLEROGUECOMMONPENDINGACTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDHANDLEROGUECOMMONPENDINGACTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPendingSelectAction = ::System::Void (*)(void*, ::System::UInt32, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_m_AddPendingSelectAction { static constexpr ::std::uintptr_t rva = 0xF357950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPendingSelectAction"; using Fn = Fn_m_AddPendingSelectAction; };
    ::System::Void m_AddPendingSelectAction(::System::UInt32 a1, ::INHBMHCJJCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGSELECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGSELECTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPendingDisplayActions = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::JLKNHNFJLDJ*>*, const ::MethodInfo*);
    struct Hook_m_AddPendingDisplayActions { static constexpr ::std::uintptr_t rva = 0xF3581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPendingDisplayActions"; using Fn = Fn_m_AddPendingDisplayActions; };
    ::System::Void m_AddPendingDisplayActions(::System::UInt32 a1, ::Il2CppList<::JLKNHNFJLDJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::JLKNHNFJLDJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPendingDisplayActions_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddPendingDisplayActions_2 { static constexpr ::std::uintptr_t rva = 0xF358310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPendingDisplayActions"; using Fn = Fn_m_AddPendingDisplayActions_2; };
    ::System::Void m_AddPendingDisplayActions_2(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDPENDINGDISPLAYACTIONS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetActionQueue = ::BEFDLIAPHKI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetActionQueue { static constexpr ::std::uintptr_t rva = 0xF358B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActionQueue"; using Fn = Fn_m_GetActionQueue; };
    ::BEFDLIAPHKI* m_GetActionQueue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GETACTIONQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEFDLIAPHKI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GETACTIONQUEUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerAction = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerAction"; using Fn = Fn_m_TriggerAction; };
    ::System::Void m_TriggerAction(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckLockByInstantKillToast = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckLockByInstantKillToast { static constexpr ::std::uintptr_t rva = 0xF358D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLockByInstantKillToast"; using Fn = Fn_m_CheckLockByInstantKillToast; };
    ::System::Boolean m_CheckLockByInstantKillToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_CHECKLOCKBYINSTANTKILLTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_CHECKLOCKBYINSTANTKILLTOAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInstantKillToastLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnInstantKillToastLock { static constexpr ::std::uintptr_t rva = 0xF359000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInstantKillToastLock"; using Fn = Fn_m_OnInstantKillToastLock; };
    ::System::Void m_OnInstantKillToastLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONINSTANTKILLTOASTLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONINSTANTKILLTOASTLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRogueActionQueueLocked = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRogueActionQueueLocked { static constexpr ::std::uintptr_t rva = 0xF359070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueActionQueueLocked"; using Fn = Fn_SetRogueActionQueueLocked; };
    ::System::Void SetRogueActionQueueLocked(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SETROGUEACTIONQUEUELOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SETROGUEACTIONQUEUELOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRogueActionQueueLocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRogueActionQueueLocked { static constexpr ::std::uintptr_t rva = 0xF3592C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueActionQueueLocked"; using Fn = Fn_IsRogueActionQueueLocked; };
    ::System::Boolean IsRogueActionQueueLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEACTIONQUEUELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ISROGUEACTIONQUEUELOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerRogueSelectActionShow = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_TriggerRogueSelectActionShow { static constexpr ::std::uintptr_t rva = 0xF359380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRogueSelectActionShow"; using Fn = Fn_TriggerRogueSelectActionShow; };
    ::System::Void TriggerRogueSelectActionShow(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERROGUESELECTACTIONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRIGGERROGUESELECTACTIONSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddRoomChangeDelayNotify = ::System::Boolean (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryAddRoomChangeDelayNotify { static constexpr ::std::uintptr_t rva = 0xF359500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddRoomChangeDelayNotify"; using Fn = Fn_TryAddRoomChangeDelayNotify; };
    ::System::Boolean TryAddRoomChangeDelayNotify(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYADDROOMCHANGEDELAYNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYADDROOMCHANGEDELAYNOTIFY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActionNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddActionNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF354830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActionNotifyHandlers"; using Fn = Fn_m_AddActionNotifyHandlers; };
    ::System::Void m_AddActionNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDACTIONNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayScreenTransfer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF359570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayScreenTransfer"; using Fn = Fn_m_OnPlayScreenTransfer; };
    ::System::Void m_OnPlayScreenTransfer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONPLAYSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONPLAYSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRoomChangeDelayNotifyEvent = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddRoomChangeDelayNotifyEvent { static constexpr ::std::uintptr_t rva = 0xF359420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRoomChangeDelayNotifyEvent"; using Fn = Fn_m_AddRoomChangeDelayNotifyEvent; };
    ::System::Void m_AddRoomChangeDelayNotifyEvent(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDROOMCHANGEDELAYNOTIFYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDROOMCHANGEDELAYNOTIFYEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessEvents = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ProcessEvents { static constexpr ::std::uintptr_t rva = 0xF359630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessEvents"; using Fn = Fn_m_ProcessEvents; };
    ::System::Void m_ProcessEvents(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_PROCESSEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_PROCESSEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryInvokeRogueActionsInLoading = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryInvokeRogueActionsInLoading { static constexpr ::std::uintptr_t rva = 0xF3596C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInvokeRogueActionsInLoading"; using Fn = Fn_TryInvokeRogueActionsInLoading; };
    ::System::Void TryInvokeRogueActionsInLoading(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYINVOKEROGUEACTIONSINLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYINVOKEROGUEACTIONSINLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTakeOverSwitchPage = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_TryTakeOverSwitchPage { static constexpr ::std::uintptr_t rva = 0xF359890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeOverSwitchPage"; using Fn = Fn_TryTakeOverSwitchPage; };
    ::RPG::Client::LuaUIController* TryTakeOverSwitchPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTAKEOVERSWITCHPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTAKEOVERSWITCHPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartActionQueue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryStartActionQueue { static constexpr ::std::uintptr_t rva = 0xF3598F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartActionQueue"; using Fn = Fn_TryStartActionQueue; };
    ::System::Void TryStartActionQueue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYSTARTACTIONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYSTARTACTIONQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddWorkBenchPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddWorkBenchPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF355270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddWorkBenchPacketHandlers"; using Fn = Fn_m_AddWorkBenchPacketHandlers; };
    ::System::Void m_AddWorkBenchPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWORKBENCHPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWORKBENCHPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdRogueWorkbenchGetInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueWorkbenchGetInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF359960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueWorkbenchGetInfoScRsp"; using Fn = Fn_m_OnCmdRogueWorkbenchGetInfoScRsp; };
    ::System::Void m_OnCmdRogueWorkbenchGetInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHGETINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHGETINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueWorkbenchHandleFuncScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueWorkbenchHandleFuncScRsp { static constexpr ::std::uintptr_t rva = 0xF359E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueWorkbenchHandleFuncScRsp"; using Fn = Fn_m_OnCmdRogueWorkbenchHandleFuncScRsp; };
    ::System::Void m_OnCmdRogueWorkbenchHandleFuncScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHHANDLEFUNCSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEWORKBENCHHANDLEFUNCSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddGambleFuncPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddGambleFuncPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF355400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGambleFuncPacketHandlers"; using Fn = Fn_m_AddGambleFuncPacketHandlers; };
    ::System::Void m_AddGambleFuncPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDGAMBLEFUNCPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDGAMBLEFUNCPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdRogueGetGambleInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueGetGambleInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF359F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueGetGambleInfoScRsp"; using Fn = Fn_m_OnCmdRogueGetGambleInfoScRsp; };
    ::System::Void m_OnCmdRogueGetGambleInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEGETGAMBLEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEGETGAMBLEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueDoGambleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueDoGambleScRsp { static constexpr ::std::uintptr_t rva = 0xF359F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueDoGambleScRsp"; using Fn = Fn_m_OnCmdRogueDoGambleScRsp; };
    ::System::Void m_OnCmdRogueDoGambleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEDOGAMBLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONCMDROGUEDOGAMBLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncRogueCommonLastAreaInfo = ::System::Void (*)(void*, ::KPIHDPGDMKB*, const ::MethodInfo*);
    struct Hook_m_SyncRogueCommonLastAreaInfo { static constexpr ::std::uintptr_t rva = 0xF355E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRogueCommonLastAreaInfo"; using Fn = Fn_m_SyncRogueCommonLastAreaInfo; };
    ::System::Void m_SyncRogueCommonLastAreaInfo(::KPIHDPGDMKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONLASTAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPIHDPGDMKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SYNCROGUECOMMONLASTAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLegacyRogueSubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLegacyRogueSubMode { static constexpr ::std::uintptr_t rva = 0xF35A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLegacyRogueSubMode"; using Fn = Fn_get_LastLegacyRogueSubMode; };
    ::RPG::GameCore::RogueSubMode get_LastLegacyRogueSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUESUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUESUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLegacyRogueSubMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_set_LastLegacyRogueSubMode { static constexpr ::std::uintptr_t rva = 0xF35A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLegacyRogueSubMode"; using Fn = Fn_set_LastLegacyRogueSubMode; };
    ::System::Void set_LastLegacyRogueSubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUESUBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUESUBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLastLegacyRogueSubModeDLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastLegacyRogueSubModeDLC { static constexpr ::std::uintptr_t rva = 0xF35A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastLegacyRogueSubModeDLC"; using Fn = Fn_get_IsLastLegacyRogueSubModeDLC; };
    ::System::Boolean get_IsLastLegacyRogueSubModeDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISLASTLEGACYROGUESUBMODEDLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_ISLASTLEGACYROGUESUBMODEDLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastLegacySimulatedRogueAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLegacySimulatedRogueAreaID { static constexpr ::std::uintptr_t rva = 0xF35A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLegacySimulatedRogueAreaID"; using Fn = Fn_get_LastLegacySimulatedRogueAreaID; };
    ::System::UInt32 get_LastLegacySimulatedRogueAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLegacySimulatedRogueAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastLegacySimulatedRogueAreaID { static constexpr ::std::uintptr_t rva = 0xF35A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLegacySimulatedRogueAreaID"; using Fn = Fn_set_LastLegacySimulatedRogueAreaID; };
    ::System::Void set_LastLegacySimulatedRogueAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYSIMULATEDROGUEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLegacyRogueDLCSubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLegacyRogueDLCSubMode { static constexpr ::std::uintptr_t rva = 0xF35A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLegacyRogueDLCSubMode"; using Fn = Fn_get_LastLegacyRogueDLCSubMode; };
    ::RPG::GameCore::RogueSubMode get_LastLegacyRogueDLCSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUEDLCSUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_LASTLEGACYROGUEDLCSUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLegacyRogueDLCSubMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_set_LastLegacyRogueDLCSubMode { static constexpr ::std::uintptr_t rva = 0xF35A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLegacyRogueDLCSubMode"; using Fn = Fn_set_LastLegacyRogueDLCSubMode; };
    ::System::Void set_LastLegacyRogueDLCSubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUEDLCSUBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SET_LASTLEGACYROGUEDLCSUBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryTrackRogueMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryTrackRogueMission { static constexpr ::std::uintptr_t rva = 0xF35A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryTrackRogueMission"; using Fn = Fn_m_TryTrackRogueMission; };
    ::System::Void m_TryTrackRogueMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKROGUEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKROGUEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryTrackLastMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryTrackLastMission { static constexpr ::std::uintptr_t rva = 0xF35A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryTrackLastMission"; using Fn = Fn_m_TryTrackLastMission; };
    ::System::Void m_TryTrackLastMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKLASTMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_TRYTRACKLASTMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterRogueTrackMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterRogueTrackMission { static constexpr ::std::uintptr_t rva = 0xF35A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterRogueTrackMission"; using Fn = Fn_m_OnEnterRogueTrackMission; };
    ::System::Void m_OnEnterRogueTrackMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONENTERROGUETRACKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONENTERROGUETRACKMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLeaveRogueTrackMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLeaveRogueTrackMission { static constexpr ::std::uintptr_t rva = 0xF35A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveRogueTrackMission"; using Fn = Fn_m_OnLeaveRogueTrackMission; };
    ::System::Void m_OnLeaveRogueTrackMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONLEAVEROGUETRACKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONLEAVEROGUETRACKMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddWolfBroGunPlayPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddWolfBroGunPlayPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF355590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddWolfBroGunPlayPacketHandlers"; using Fn = Fn_m_AddWolfBroGunPlayPacketHandlers; };
    ::System::Void m_AddWolfBroGunPlayPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWOLFBROGUNPLAYPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ADDWOLFBROGUNPLAYPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIWolfBroShootingRogueBonusTargetKilled = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIWolfBroShootingRogueBonusTargetKilled { static constexpr ::std::uintptr_t rva = 0xF35A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIWolfBroShootingRogueBonusTargetKilled"; using Fn = Fn_m_OnUIWolfBroShootingRogueBonusTargetKilled; };
    ::System::Void m_OnUIWolfBroShootingRogueBonusTargetKilled(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_ONUIWOLFBROSHOOTINGROGUEBONUSTARGETKILLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_ONUIWOLFBROSHOOTINGROGUEBONUSTARGETKILLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWolfGunInfo = ::System::Void (*)(void*, ::System::Single, ::BDPHJAEBKAD*, const ::MethodInfo*);
    struct Hook_UpdateWolfGunInfo { static constexpr ::std::uintptr_t rva = 0xF35A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWolfGunInfo"; using Fn = Fn_UpdateWolfGunInfo; };
    ::System::Void UpdateWolfGunInfo(::System::Single a1, ::BDPHJAEBKAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_UPDATEWOLFGUNINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::BDPHJAEBKAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_UPDATEWOLFGUNINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertWolfGunTargetInfo = ::System::Boolean (*)(void*, ::System::Int32, ::Proto::RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ConvertWolfGunTargetInfo { static constexpr ::std::uintptr_t rva = 0xF35A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertWolfGunTargetInfo"; using Fn = Fn_ConvertWolfGunTargetInfo; };
    ::System::Boolean ConvertWolfGunTargetInfo(::System::Int32 a1, ::Proto::RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_CONVERTWOLFGUNTARGETINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Proto::RogueAdventureRoomGameplayWolfGunTarget__TargetImplOneofCase*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_CONVERTWOLFGUNTARGETINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetWolfGunData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetWolfGunData { static constexpr ::std::uintptr_t rva = 0xF35AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWolfGunData"; using Fn = Fn_ResetWolfGunData; };
    ::System::Void ResetWolfGunData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetWolfGunExtraRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetWolfGunExtraRewards { static constexpr ::std::uintptr_t rva = 0xF35ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWolfGunExtraRewards"; using Fn = Fn_ResetWolfGunExtraRewards; };
    ::System::Void ResetWolfGunExtraRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNEXTRAREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_RESETWOLFGUNEXTRAREWARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WolfGunExtraRewards = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WolfGunExtraRewards { static constexpr ::std::uintptr_t rva = 0xF35AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WolfGunExtraRewards"; using Fn = Fn_get_WolfGunExtraRewards; };
    ::Il2CppList<::System::Int32>* get_WolfGunExtraRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFGUNEXTRAREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFGUNEXTRAREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WolfGunExtraRewards = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_WolfGunExtraRewards { static constexpr ::std::uintptr_t rva = 0xF35AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WolfGunExtraRewards"; using Fn = Fn_set_WolfGunExtraRewards; };
    ::System::Void set_WolfGunExtraRewards(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_SET_WOLFGUNEXTRAREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_SET_WOLFGUNEXTRAREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeRatio { static constexpr ::std::uintptr_t rva = 0xF35AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeRatio"; using Fn = Fn_get_TimeRatio; };
    ::System::Single get_TimeRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_TIMERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_TIMERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WolfShootingSerialNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WolfShootingSerialNumber { static constexpr ::std::uintptr_t rva = 0xF35ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WolfShootingSerialNumber"; using Fn = Fn_get_WolfShootingSerialNumber; };
    ::System::UInt32 get_WolfShootingSerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFSHOOTINGSERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEADVENTUREMODULE_GET_WOLFSHOOTINGSERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureModule) == 0x88, "RogueAdventureModule size mismatch");
static_assert(offsetof(RogueAdventureModule, m_CacheSwitchPage) == 0x10, "RogueAdventureModule.m_CacheSwitchPage offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_WolfGunInfo) == 0x18, "RogueAdventureModule.m_WolfGunInfo offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_WolfGunExtraRewards_k_u_BackingField) == 0x20, "RogueAdventureModule.m_WolfGunExtraRewards_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_CurActiveSelectActions) == 0x28, "RogueAdventureModule.m_CurActiveSelectActions offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_ActionQueueLocked) == 0x30, "RogueAdventureModule.m_ActionQueueLocked offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_RogueShopInfo_k_u_BackingField) == 0x38, "RogueAdventureModule.m_RogueShopInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_EventHideScreenTransfer) == 0x40, "RogueAdventureModule.m_EventHideScreenTransfer offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_UnlockFunctionTypes) == 0x48, "RogueAdventureModule.m_UnlockFunctionTypes offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_MedalInfo_k_u_BackingField) == 0x50, "RogueAdventureModule.m_MedalInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_ActionQueues) == 0x58, "RogueAdventureModule.m_ActionQueues offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_WolfShootingSerialNumber) == 0x60, "RogueAdventureModule.m_WolfShootingSerialNumber offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_TargetRogueMissionID) == 0x64, "RogueAdventureModule.m_TargetRogueMissionID offset mismatch");
static_assert(offsetof(RogueAdventureModule, LockedRogueSubModeByRefreshMap) == 0x68, "RogueAdventureModule.LockedRogueSubModeByRefreshMap offset mismatch");
static_assert(offsetof(RogueAdventureModule, IsServerRoomChanging) == 0x6C, "RogueAdventureModule.IsServerRoomChanging offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_HasMissionTrackLogicInit) == 0x6D, "RogueAdventureModule.m_HasMissionTrackLogicInit offset mismatch");
static_assert(offsetof(RogueAdventureModule, IsBossCaseWolfGun) == 0x6E, "RogueAdventureModule.IsBossCaseWolfGun offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_LastLegacySimulatedRogueAreaID_k_u_BackingField) == 0x70, "RogueAdventureModule.m_LastLegacySimulatedRogueAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_LastLegacyRogueSubMode_k_u_BackingField) == 0x74, "RogueAdventureModule.m_LastLegacyRogueSubMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_TimeRatio) == 0x78, "RogueAdventureModule.m_TimeRatio offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_LastTrackMissionID) == 0x7C, "RogueAdventureModule.m_LastTrackMissionID offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_LastLegacyRogueDLCSubMode_k_u_BackingField) == 0x80, "RogueAdventureModule.m_LastLegacyRogueDLCSubMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureModule, m_LockedRogueSubModeByInstantKill) == 0x84, "RogueAdventureModule.m_LockedRogueSubModeByInstantKill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
