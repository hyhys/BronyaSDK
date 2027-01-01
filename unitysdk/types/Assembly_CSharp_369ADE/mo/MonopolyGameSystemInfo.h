#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/na/NADDHEILBBN.h"

#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECA0990)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC9B960)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC9BD70)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEC9BF50)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEC9C010)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xEC9C930)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xEC9CA30)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEEXTRACONTENT_OFFSET UNITYSDK_OFFSET(0xEC9CAA0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ADDBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9CCE0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9CEE0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETEBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9CF50)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATEBARRIER_OFFSET UNITYSDK_OFFSET(0xEC9D1B0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCCLICKITEM_OFFSET UNITYSDK_OFFSET(0xEC9D4E0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETECLICKITEM_OFFSET UNITYSDK_OFFSET(0xEC9D550)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATECLICKITEM_OFFSET UNITYSDK_OFFSET(0xEC9D7B0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCMAPINFO_OFFSET UNITYSDK_OFFSET(0xEC9C070)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCITEMINFO_OFFSET UNITYSDK_OFFSET(0xEC9C9A0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9DC30)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC9E250)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDACTIONPROFITTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC9EE10)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDLEVELGRAPHTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC9E510)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDIMMEDIATELYTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC9EA60)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCNEXTDAILYUPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC9EEA0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CLEARCURCONTENT_OFFSET UNITYSDK_OFFSET(0xEC9EF10)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISBUFFUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9EF90)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISASSETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9F0B0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALFINISHED_OFFSET UNITYSDK_OFFSET(0xEC9F1D0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISQUIZUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9F2F0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISMBTIREPORTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9F410)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESBARUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9F530)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESOURCEBARUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEC9F650)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALSETTLED_OFFSET UNITYSDK_OFFSET(0xEC9F770)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GETGAMERATIOUNLOCKID_OFFSET UNITYSDK_OFFSET(0xEC9E140)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFY_OFFSET UNITYSDK_OFFSET(0xEC9F890)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYITEM_OFFSET UNITYSDK_OFFSET(0xEC9FDD0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURRENCY_OFFSET UNITYSDK_OFFSET(0xECA0050)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYDICE_OFFSET UNITYSDK_OFFSET(0xECA00F0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCHEATDICE_OFFSET UNITYSDK_OFFSET(0xECA0140)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYREROLLITEM_OFFSET UNITYSDK_OFFSET(0xECA00A0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYSTEP_OFFSET UNITYSDK_OFFSET(0xECA0000)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETTELEPORTMODIFIER_OFFSET UNITYSDK_OFFSET(0xECA0190)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURCELLBYTELEPORT_OFFSET UNITYSDK_OFFSET(0xECA01E0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATE_OFFSET UNITYSDK_OFFSET(0xECA0290)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATESILENTLY_OFFSET UNITYSDK_OFFSET(0xECA0300)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETHASSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xECA0350)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETSETTLED_OFFSET UNITYSDK_OFFSET(0xECA03A0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEDAILYREWARDSTATE_OFFSET UNITYSDK_OFFSET(0xECA03F0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATECANTAKEDAILYREWARDSTATE_OFFSET UNITYSDK_OFFSET(0xECA0440)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DICENUM_OFFSET UNITYSDK_OFFSET(0xECA0490)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DICENUM_OFFSET UNITYSDK_OFFSET(0xEC9BAC0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CHEATDICENUM_OFFSET UNITYSDK_OFFSET(0xECA04D0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CHEATDICENUM_OFFSET UNITYSDK_OFFSET(0xEC9BBA0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURRENCYNUM_OFFSET UNITYSDK_OFFSET(0xECA0520)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURRENCYNUM_OFFSET UNITYSDK_OFFSET(0xEC9BC90)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REMAINSTEPS_OFFSET UNITYSDK_OFFSET(0xECA0560)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REMAINSTEPS_OFFSET UNITYSDK_OFFSET(0xECA0570)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REROLLNUM_OFFSET UNITYSDK_OFFSET(0xECA0580)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REROLLNUM_OFFSET UNITYSDK_OFFSET(0xEC9DB50)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTCELLIDINDEX_OFFSET UNITYSDK_OFFSET(0xECA05C0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTCELLIDINDEX_OFFSET UNITYSDK_OFFSET(0xECA05D0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTDAILYUPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECA05E0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTDAILYUPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECA05F0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLSTATE_OFFSET UNITYSDK_OFFSET(0xECA0600)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLSTATE_OFFSET UNITYSDK_OFFSET(0xECA0610)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASUNFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xECA0620)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLID_OFFSET UNITYSDK_OFFSET(0xECA0670)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLID_OFFSET UNITYSDK_OFFSET(0xECA0680)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURMAPID_OFFSET UNITYSDK_OFFSET(0xECA0690)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURMAPID_OFFSET UNITYSDK_OFFSET(0xEC9DAE0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0xECA06E0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0xECA06F0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_IMMEDIATELYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xECA0700)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_IMMEDIATELYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xECA0710)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_TELEPORTMODIFIER_OFFSET UNITYSDK_OFFSET(0xECA0720)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_TELEPORTMODIFIER_OFFSET UNITYSDK_OFFSET(0xECA0730)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ENTERDREAMTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0740)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ENTERDREAMTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0750)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_LEAVEDREAMTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0760)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_LEAVEDREAMTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0770)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_QUIZCOINTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0780)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_QUIZCOINTRIGGER_OFFSET UNITYSDK_OFFSET(0xECA0790)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CONTENTQUEUE_OFFSET UNITYSDK_OFFSET(0xECA07A0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CONTENTQUEUE_OFFSET UNITYSDK_OFFSET(0xECA07B0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCONTENT_OFFSET UNITYSDK_OFFSET(0xECA07C0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xECA0850)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xECA0860)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xECA0870)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_HASSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xECA0880)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xECA0890)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xECA08A0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISINDREAM_OFFSET UNITYSDK_OFFSET(0xECA08B0)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DREAMDICENUM_OFFSET UNITYSDK_OFFSET(0xECA0930)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DREAMDICENUM_OFFSET UNITYSDK_OFFSET(0xECA0940)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISMONOPOLYDAILYREWARDGET_OFFSET UNITYSDK_OFFSET(0xECA0950)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISMONOPOLYDAILYREWARDGET_OFFSET UNITYSDK_OFFSET(0xECA0960)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISCANTAKEDAILYREWARD_OFFSET UNITYSDK_OFFSET(0xECA0970)
#define RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISCANTAKEDAILYREWARD_OFFSET UNITYSDK_OFFSET(0xECA0980)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameSystemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69388u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedFunctionIDs = 0x10u;
    static constexpr ::std::size_t kField_m_QuizCoinTrigger_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ActionProfitTrigger = 0x20u;
    static constexpr ::std::size_t kField_m_TeleportModifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContentQueue_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnterDreamTrigger_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Modifiers_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ImmediatelyModifiers_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LeaveDreamTrigger_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_ExtraContentCells = 0x58u;
    static constexpr ::std::size_t kField_m_NextCellIDIndex_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RemainSteps_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_DiceNum = 0x68u;
    static constexpr ::std::size_t kField_m_NextDailyUpdateTimeStamp_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_CurCellID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_CurCellState_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_CurrencyNum = 0x78u;
    static constexpr ::std::size_t kField_m_ReRollItemNum = 0x7Cu;
    static constexpr ::std::size_t kField_m_DreamDiceNum_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CurMapID = 0x84u;
    static constexpr ::std::size_t kField_m_IsCanTakeDailyReward_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_PauseGame_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_IsMonopolyDailyRewardGet_k_u_BackingField = 0x8Au;
    static constexpr ::std::size_t kField_m_HasSettlement_k_u_BackingField = 0x8Bu;
    static constexpr ::std::size_t kField_m_IsSettled_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_CheatDiceNum = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECA0990u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC9B960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC9BD70u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEC9BF50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC9C010u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xEC9C930u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xEC9CA30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateExtraContent = 0xEC9CAA0u;
    static constexpr ::std::uintptr_t kRva_m_AddBarrier = 0xEC9CCE0u;
    static constexpr ::std::uintptr_t kRva_SyncBarrier = 0xEC9CEE0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteBarrier = 0xEC9CF50u;
    static constexpr ::std::uintptr_t kRva_m_CreateBarrier = 0xEC9D1B0u;
    static constexpr ::std::uintptr_t kRva_SyncClickItem = 0xEC9D4E0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteClickItem = 0xEC9D550u;
    static constexpr ::std::uintptr_t kRva_m_CreateClickItem = 0xEC9D7B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncMapInfo = 0xEC9C070u;
    static constexpr ::std::uintptr_t kRva_m_SyncItemInfo = 0xEC9C9A0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xEC9DC30u;
    static constexpr ::std::uintptr_t kRva_TryAddTrigger = 0xEC9E250u;
    static constexpr ::std::uintptr_t kRva_m_TryAddActionProfitTrigger = 0xEC9EE10u;
    static constexpr ::std::uintptr_t kRva_m_TryAddLevelGraphTrigger = 0xEC9E510u;
    static constexpr ::std::uintptr_t kRva_m_TryAddImmediatelyTrigger = 0xEC9EA60u;
    static constexpr ::std::uintptr_t kRva_SyncNextDailyUpdateTimeStamp = 0xEC9EEA0u;
    static constexpr ::std::uintptr_t kRva_ClearCurContent = 0xEC9EF10u;
    static constexpr ::std::uintptr_t kRva_IsBuffUnlocked = 0xEC9EF90u;
    static constexpr ::std::uintptr_t kRva_IsAssetUnlocked = 0xEC9F0B0u;
    static constexpr ::std::uintptr_t kRva_IsTutorialFinished = 0xEC9F1D0u;
    static constexpr ::std::uintptr_t kRva_IsQuizUnlocked = 0xEC9F2F0u;
    static constexpr ::std::uintptr_t kRva_IsMBTIReportUnlocked = 0xEC9F410u;
    static constexpr ::std::uintptr_t kRva_IsResBarUnlocked = 0xEC9F530u;
    static constexpr ::std::uintptr_t kRva_IsResourceBarUnlocked = 0xEC9F650u;
    static constexpr ::std::uintptr_t kRva_IsTutorialSettled = 0xEC9F770u;
    static constexpr ::std::uintptr_t kRva_m_GetGameRatioUnlockID = 0xEC9E140u;
    static constexpr ::std::uintptr_t kRva_Modify = 0xEC9F890u;
    static constexpr ::std::uintptr_t kRva_m_ModifyItem = 0xEC9FDD0u;
    static constexpr ::std::uintptr_t kRva_ModifyCurrency = 0xECA0050u;
    static constexpr ::std::uintptr_t kRva_m_ModifyDice = 0xECA00F0u;
    static constexpr ::std::uintptr_t kRva_m_ModifyCheatDice = 0xECA0140u;
    static constexpr ::std::uintptr_t kRva_m_ModifyReRollItem = 0xECA00A0u;
    static constexpr ::std::uintptr_t kRva_m_ModifyStep = 0xECA0000u;
    static constexpr ::std::uintptr_t kRva_SetTeleportModifier = 0xECA0190u;
    static constexpr ::std::uintptr_t kRva_ModifyCurCellByTeleport = 0xECA01E0u;
    static constexpr ::std::uintptr_t kRva_SetGamePauseState = 0xECA0290u;
    static constexpr ::std::uintptr_t kRva_SetGamePauseStateSilently = 0xECA0300u;
    static constexpr ::std::uintptr_t kRva_SetHasSettlement = 0xECA0350u;
    static constexpr ::std::uintptr_t kRva_SetSettled = 0xECA03A0u;
    static constexpr ::std::uintptr_t kRva_UpdateDailyRewardState = 0xECA03F0u;
    static constexpr ::std::uintptr_t kRva_UpdateCanTakeDailyRewardState = 0xECA0440u;
    static constexpr ::std::uintptr_t kRva_get_DiceNum = 0xECA0490u;
    static constexpr ::std::uintptr_t kRva_set_DiceNum = 0xEC9BAC0u;
    static constexpr ::std::uintptr_t kRva_get_CheatDiceNum = 0xECA04D0u;
    static constexpr ::std::uintptr_t kRva_set_CheatDiceNum = 0xEC9BBA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyNum = 0xECA0520u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyNum = 0xEC9BC90u;
    static constexpr ::std::uintptr_t kRva_get_RemainSteps = 0xECA0560u;
    static constexpr ::std::uintptr_t kRva_set_RemainSteps = 0xECA0570u;
    static constexpr ::std::uintptr_t kRva_get_ReRollNum = 0xECA0580u;
    static constexpr ::std::uintptr_t kRva_set_ReRollNum = 0xEC9DB50u;
    static constexpr ::std::uintptr_t kRva_get_NextCellIDIndex = 0xECA05C0u;
    static constexpr ::std::uintptr_t kRva_set_NextCellIDIndex = 0xECA05D0u;
    static constexpr ::std::uintptr_t kRva_get_NextDailyUpdateTimeStamp = 0xECA05E0u;
    static constexpr ::std::uintptr_t kRva_set_NextDailyUpdateTimeStamp = 0xECA05F0u;
    static constexpr ::std::uintptr_t kRva_get_CurCellState = 0xECA0600u;
    static constexpr ::std::uintptr_t kRva_set_CurCellState = 0xECA0610u;
    static constexpr ::std::uintptr_t kRva_get_HasUnfinishedEvent = 0xECA0620u;
    static constexpr ::std::uintptr_t kRva_get_CurCellID = 0xECA0670u;
    static constexpr ::std::uintptr_t kRva_set_CurCellID = 0xECA0680u;
    static constexpr ::std::uintptr_t kRva_get_CurMapID = 0xECA0690u;
    static constexpr ::std::uintptr_t kRva_set_CurMapID = 0xEC9DAE0u;
    static constexpr ::std::uintptr_t kRva_get_Modifiers = 0xECA06E0u;
    static constexpr ::std::uintptr_t kRva_set_Modifiers = 0xECA06F0u;
    static constexpr ::std::uintptr_t kRva_get_ImmediatelyModifiers = 0xECA0700u;
    static constexpr ::std::uintptr_t kRva_set_ImmediatelyModifiers = 0xECA0710u;
    static constexpr ::std::uintptr_t kRva_get_TeleportModifier = 0xECA0720u;
    static constexpr ::std::uintptr_t kRva_set_TeleportModifier = 0xECA0730u;
    static constexpr ::std::uintptr_t kRva_get_EnterDreamTrigger = 0xECA0740u;
    static constexpr ::std::uintptr_t kRva_set_EnterDreamTrigger = 0xECA0750u;
    static constexpr ::std::uintptr_t kRva_get_LeaveDreamTrigger = 0xECA0760u;
    static constexpr ::std::uintptr_t kRva_set_LeaveDreamTrigger = 0xECA0770u;
    static constexpr ::std::uintptr_t kRva_get_QuizCoinTrigger = 0xECA0780u;
    static constexpr ::std::uintptr_t kRva_set_QuizCoinTrigger = 0xECA0790u;
    static constexpr ::std::uintptr_t kRva_get_ContentQueue = 0xECA07A0u;
    static constexpr ::std::uintptr_t kRva_set_ContentQueue = 0xECA07B0u;
    static constexpr ::std::uintptr_t kRva_get_CurContent = 0xECA07C0u;
    static constexpr ::std::uintptr_t kRva_get_PauseGame = 0xECA0850u;
    static constexpr ::std::uintptr_t kRva_set_PauseGame = 0xECA0860u;
    static constexpr ::std::uintptr_t kRva_get_HasSettlement = 0xECA0870u;
    static constexpr ::std::uintptr_t kRva_set_HasSettlement = 0xECA0880u;
    static constexpr ::std::uintptr_t kRva_get_IsSettled = 0xECA0890u;
    static constexpr ::std::uintptr_t kRva_set_IsSettled = 0xECA08A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInDream = 0xECA08B0u;
    static constexpr ::std::uintptr_t kRva_get_DreamDiceNum = 0xECA0930u;
    static constexpr ::std::uintptr_t kRva_set_DreamDiceNum = 0xECA0940u;
    static constexpr ::std::uintptr_t kRva_get_IsMonopolyDailyRewardGet = 0xECA0950u;
    static constexpr ::std::uintptr_t kRva_set_IsMonopolyDailyRewardGet = 0xECA0960u;
    static constexpr ::std::uintptr_t kRva_get_IsCanTakeDailyReward = 0xECA0970u;
    static constexpr ::std::uintptr_t kRva_set_IsCanTakeDailyReward = 0xECA0980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameSystemInfo_TypeDefinitionIndex = 69388u;
#pragma pack(push, 1)
class MonopolyGameSystemInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UnlockedFunctionIDs; // 0x10
    ::MAIMLDEGAMF* m_QuizCoinTrigger_k_u_BackingField; // 0x18
    ::DECEEECEAJG* ActionProfitTrigger; // 0x20
    ::CFKKCDOLGMP* m_TeleportModifier_k_u_BackingField; // 0x28
    ::Il2CppObject* m_ContentQueue_k_u_BackingField; // 0x30
    ::BPIBGPKIJIO* m_EnterDreamTrigger_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* m_Modifiers_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* m_ImmediatelyModifiers_k_u_BackingField; // 0x48
    ::DAAKLCDJEOE* m_LeaveDreamTrigger_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* ExtraContentCells; // 0x58
    ::System::Int32 m_NextCellIDIndex_k_u_BackingField; // 0x60
    ::System::UInt32 m_RemainSteps_k_u_BackingField; // 0x64
    ::System::UInt32 m_DiceNum; // 0x68
    ::System::UInt32 m_NextDailyUpdateTimeStamp_k_u_BackingField; // 0x6C
    ::System::UInt32 m_CurCellID_k_u_BackingField; // 0x70
    ::NADDHEILBBN m_CurCellState_k_u_BackingField; // 0x74
    ::System::UInt32 m_CurrencyNum; // 0x78
    ::System::UInt32 m_ReRollItemNum; // 0x7C
    ::System::UInt32 m_DreamDiceNum_k_u_BackingField; // 0x80
    ::System::UInt32 m_CurMapID; // 0x84
    ::System::Boolean m_IsCanTakeDailyReward_k_u_BackingField; // 0x88
    ::System::Boolean m_PauseGame_k_u_BackingField; // 0x89
    ::System::Boolean m_IsMonopolyDailyRewardGet_k_u_BackingField; // 0x8A
    ::System::Boolean m_HasSettlement_k_u_BackingField; // 0x8B
    ::System::Boolean m_IsSettled_k_u_BackingField; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::UInt32 m_CheatDiceNum; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECA0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC9B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC9BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEC9BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BLHGFHMEFMB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC9C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BLHGFHMEFMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLHGFHMEFMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::IHLLOOIAFFG*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xEC9C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::IHLLOOIAFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHLLOOIAFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xEC9CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateExtraContent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateExtraContent { static constexpr ::std::uintptr_t rva = 0xEC9CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateExtraContent"; using Fn = Fn_m_UpdateExtraContent; };
    ::System::Void m_UpdateExtraContent(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEEXTRACONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEEXTRACONTENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddBarrier = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddBarrier { static constexpr ::std::uintptr_t rva = 0xEC9CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBarrier"; using Fn = Fn_m_AddBarrier; };
    ::System::Void m_AddBarrier(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ADDBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ADDBARRIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncBarrier = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_SyncBarrier { static constexpr ::std::uintptr_t rva = 0xEC9CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBarrier"; using Fn = Fn_SyncBarrier; };
    ::System::Void SyncBarrier(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCBARRIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeleteBarrier = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_m_DeleteBarrier { static constexpr ::std::uintptr_t rva = 0xEC9CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeleteBarrier"; using Fn = Fn_m_DeleteBarrier; };
    ::System::Void m_DeleteBarrier(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETEBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETEBARRIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateBarrier = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_m_CreateBarrier { static constexpr ::std::uintptr_t rva = 0xEC9D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBarrier"; using Fn = Fn_m_CreateBarrier; };
    ::System::Void m_CreateBarrier(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATEBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATEBARRIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncClickItem = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_SyncClickItem { static constexpr ::std::uintptr_t rva = 0xEC9D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncClickItem"; using Fn = Fn_SyncClickItem; };
    ::System::Void SyncClickItem(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCCLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCCLICKITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeleteClickItem = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_m_DeleteClickItem { static constexpr ::std::uintptr_t rva = 0xEC9D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeleteClickItem"; using Fn = Fn_m_DeleteClickItem; };
    ::System::Void m_DeleteClickItem(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETECLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_DELETECLICKITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateClickItem = ::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_m_CreateClickItem { static constexpr ::std::uintptr_t rva = 0xEC9D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateClickItem"; using Fn = Fn_m_CreateClickItem; };
    ::System::Void m_CreateClickItem(::EIDFCGLODFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATECLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CREATECLICKITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMapInfo = ::System::Void (*)(void*, ::ILMFJKCGBCK*, const ::MethodInfo*);
    struct Hook_m_SyncMapInfo { static constexpr ::std::uintptr_t rva = 0xEC9C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMapInfo"; using Fn = Fn_m_SyncMapInfo; };
    ::System::Void m_SyncMapInfo(::ILMFJKCGBCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCMAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILMFJKCGBCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCMAPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncItemInfo = ::System::Void (*)(void*, ::PDNABFBLEPG*, const ::MethodInfo*);
    struct Hook_m_SyncItemInfo { static constexpr ::std::uintptr_t rva = 0xEC9C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncItemInfo"; using Fn = Fn_m_SyncItemInfo; };
    ::System::Void m_SyncItemInfo(::PDNABFBLEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDNABFBLEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCITEMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::CCMCKOKEJNI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::CCMCKOKEJNI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCMCKOKEJNI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddTrigger = ::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*);
    struct Hook_TryAddTrigger { static constexpr ::std::uintptr_t rva = 0xEC9E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddTrigger"; using Fn = Fn_TryAddTrigger; };
    ::System::Void TryAddTrigger(::RPG::Client::IMonopolyVisualEffectTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddActionProfitTrigger = ::System::Void (*)(void*, ::DECEEECEAJG*, const ::MethodInfo*);
    struct Hook_m_TryAddActionProfitTrigger { static constexpr ::std::uintptr_t rva = 0xEC9EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddActionProfitTrigger"; using Fn = Fn_m_TryAddActionProfitTrigger; };
    ::System::Void m_TryAddActionProfitTrigger(::DECEEECEAJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDACTIONPROFITTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DECEEECEAJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDACTIONPROFITTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddLevelGraphTrigger = ::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*);
    struct Hook_m_TryAddLevelGraphTrigger { static constexpr ::std::uintptr_t rva = 0xEC9E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddLevelGraphTrigger"; using Fn = Fn_m_TryAddLevelGraphTrigger; };
    ::System::Void m_TryAddLevelGraphTrigger(::RPG::Client::IMonopolyVisualEffectTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDLEVELGRAPHTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDLEVELGRAPHTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddImmediatelyTrigger = ::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*);
    struct Hook_m_TryAddImmediatelyTrigger { static constexpr ::std::uintptr_t rva = 0xEC9EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddImmediatelyTrigger"; using Fn = Fn_m_TryAddImmediatelyTrigger; };
    ::System::Void m_TryAddImmediatelyTrigger(::RPG::Client::IMonopolyVisualEffectTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDIMMEDIATELYTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMonopolyVisualEffectTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_TRYADDIMMEDIATELYTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncNextDailyUpdateTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncNextDailyUpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC9EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNextDailyUpdateTimeStamp"; using Fn = Fn_SyncNextDailyUpdateTimeStamp; };
    ::System::Void SyncNextDailyUpdateTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCNEXTDAILYUPDATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SYNCNEXTDAILYUPDATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCurContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCurContent { static constexpr ::std::uintptr_t rva = 0xEC9EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCurContent"; using Fn = Fn_ClearCurContent; };
    ::System::Void ClearCurContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CLEARCURCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_CLEARCURCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBuffUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBuffUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBuffUnlocked"; using Fn = Fn_IsBuffUnlocked; };
    ::System::Boolean IsBuffUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISBUFFUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISBUFFUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAssetUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAssetUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssetUnlocked"; using Fn = Fn_IsAssetUnlocked; };
    ::System::Boolean IsAssetUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISASSETUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISASSETUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTutorialFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialFinished { static constexpr ::std::uintptr_t rva = 0xEC9F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTutorialFinished"; using Fn = Fn_IsTutorialFinished; };
    ::System::Boolean IsTutorialFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsQuizUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuizUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuizUnlocked"; using Fn = Fn_IsQuizUnlocked; };
    ::System::Boolean IsQuizUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISQUIZUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISQUIZUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMBTIReportUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMBTIReportUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMBTIReportUnlocked"; using Fn = Fn_IsMBTIReportUnlocked; };
    ::System::Boolean IsMBTIReportUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISMBTIREPORTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISMBTIREPORTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsResBarUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsResBarUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsResBarUnlocked"; using Fn = Fn_IsResBarUnlocked; };
    ::System::Boolean IsResBarUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESBARUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESBARUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsResourceBarUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsResourceBarUnlocked { static constexpr ::std::uintptr_t rva = 0xEC9F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsResourceBarUnlocked"; using Fn = Fn_IsResourceBarUnlocked; };
    ::System::Boolean IsResourceBarUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESOURCEBARUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISRESOURCEBARUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTutorialSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialSettled { static constexpr ::std::uintptr_t rva = 0xEC9F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTutorialSettled"; using Fn = Fn_IsTutorialSettled; };
    ::System::Boolean IsTutorialSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_ISTUTORIALSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGameRatioUnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGameRatioUnlockID { static constexpr ::std::uintptr_t rva = 0xEC9E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGameRatioUnlockID"; using Fn = Fn_m_GetGameRatioUnlockID; };
    ::System::UInt32 m_GetGameRatioUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GETGAMERATIOUNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GETGAMERATIOUNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Modify = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_Modify { static constexpr ::std::uintptr_t rva = 0xEC9F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modify"; using Fn = Fn_Modify; };
    ::System::Void Modify(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ModifyItem { static constexpr ::std::uintptr_t rva = 0xEC9FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyItem"; using Fn = Fn_m_ModifyItem; };
    ::System::Void m_ModifyItem(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ModifyCurrency = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ModifyCurrency { static constexpr ::std::uintptr_t rva = 0xECA0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyCurrency"; using Fn = Fn_ModifyCurrency; };
    ::System::Void ModifyCurrency(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyDice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ModifyDice { static constexpr ::std::uintptr_t rva = 0xECA00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyDice"; using Fn = Fn_m_ModifyDice; };
    ::System::Void m_ModifyDice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyCheatDice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ModifyCheatDice { static constexpr ::std::uintptr_t rva = 0xECA0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyCheatDice"; using Fn = Fn_m_ModifyCheatDice; };
    ::System::Void m_ModifyCheatDice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCHEATDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCHEATDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyReRollItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ModifyReRollItem { static constexpr ::std::uintptr_t rva = 0xECA00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyReRollItem"; using Fn = Fn_m_ModifyReRollItem; };
    ::System::Void m_ModifyReRollItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYREROLLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYREROLLITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifyStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ModifyStep { static constexpr ::std::uintptr_t rva = 0xECA0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifyStep"; using Fn = Fn_m_ModifyStep; };
    ::System::Void m_ModifyStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTeleportModifier = ::System::Void (*)(void*, ::CFKKCDOLGMP*, const ::MethodInfo*);
    struct Hook_SetTeleportModifier { static constexpr ::std::uintptr_t rva = 0xECA0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeleportModifier"; using Fn = Fn_SetTeleportModifier; };
    ::System::Void SetTeleportModifier(::CFKKCDOLGMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETTELEPORTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFKKCDOLGMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETTELEPORTMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifyCurCellByTeleport = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ModifyCurCellByTeleport { static constexpr ::std::uintptr_t rva = 0xECA01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyCurCellByTeleport"; using Fn = Fn_ModifyCurCellByTeleport; };
    ::System::Void ModifyCurCellByTeleport(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURCELLBYTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_MODIFYCURCELLBYTELEPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGamePauseState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGamePauseState { static constexpr ::std::uintptr_t rva = 0xECA0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamePauseState"; using Fn = Fn_SetGamePauseState; };
    ::System::Void SetGamePauseState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGamePauseStateSilently = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGamePauseStateSilently { static constexpr ::std::uintptr_t rva = 0xECA0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamePauseStateSilently"; using Fn = Fn_SetGamePauseStateSilently; };
    ::System::Void SetGamePauseStateSilently(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATESILENTLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETGAMEPAUSESTATESILENTLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHasSettlement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHasSettlement { static constexpr ::std::uintptr_t rva = 0xECA0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHasSettlement"; using Fn = Fn_SetHasSettlement; };
    ::System::Void SetHasSettlement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETHASSETTLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETHASSETTLEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSettled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSettled { static constexpr ::std::uintptr_t rva = 0xECA03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSettled"; using Fn = Fn_SetSettled; };
    ::System::Void SetSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETSETTLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SETSETTLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDailyRewardState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateDailyRewardState { static constexpr ::std::uintptr_t rva = 0xECA03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDailyRewardState"; using Fn = Fn_UpdateDailyRewardState; };
    ::System::Void UpdateDailyRewardState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEDAILYREWARDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATEDAILYREWARDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCanTakeDailyRewardState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCanTakeDailyRewardState { static constexpr ::std::uintptr_t rva = 0xECA0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCanTakeDailyRewardState"; using Fn = Fn_UpdateCanTakeDailyRewardState; };
    ::System::Void UpdateCanTakeDailyRewardState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATECANTAKEDAILYREWARDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_UPDATECANTAKEDAILYREWARDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceNum { static constexpr ::std::uintptr_t rva = 0xECA0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceNum"; using Fn = Fn_get_DiceNum; };
    ::System::UInt32 get_DiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiceNum { static constexpr ::std::uintptr_t rva = 0xEC9BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceNum"; using Fn = Fn_set_DiceNum; };
    ::System::Void set_DiceNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DICENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DICENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheatDiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheatDiceNum { static constexpr ::std::uintptr_t rva = 0xECA04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheatDiceNum"; using Fn = Fn_get_CheatDiceNum; };
    ::System::UInt32 get_CheatDiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CHEATDICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CHEATDICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheatDiceNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CheatDiceNum { static constexpr ::std::uintptr_t rva = 0xEC9BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheatDiceNum"; using Fn = Fn_set_CheatDiceNum; };
    ::System::Void set_CheatDiceNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CHEATDICENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CHEATDICENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyNum { static constexpr ::std::uintptr_t rva = 0xECA0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyNum"; using Fn = Fn_get_CurrencyNum; };
    ::System::UInt32 get_CurrencyNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURRENCYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURRENCYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrencyNum { static constexpr ::std::uintptr_t rva = 0xEC9BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyNum"; using Fn = Fn_set_CurrencyNum; };
    ::System::Void set_CurrencyNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURRENCYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURRENCYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainSteps = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainSteps { static constexpr ::std::uintptr_t rva = 0xECA0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainSteps"; using Fn = Fn_get_RemainSteps; };
    ::System::UInt32 get_RemainSteps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REMAINSTEPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REMAINSTEPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainSteps = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainSteps { static constexpr ::std::uintptr_t rva = 0xECA0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainSteps"; using Fn = Fn_set_RemainSteps; };
    ::System::Void set_RemainSteps(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REMAINSTEPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REMAINSTEPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReRollNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollNum { static constexpr ::std::uintptr_t rva = 0xECA0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReRollNum"; using Fn = Fn_get_ReRollNum; };
    ::System::UInt32 get_ReRollNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REROLLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_REROLLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReRollNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReRollNum { static constexpr ::std::uintptr_t rva = 0xEC9DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReRollNum"; using Fn = Fn_set_ReRollNum; };
    ::System::Void set_ReRollNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REROLLNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_REROLLNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextCellIDIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextCellIDIndex { static constexpr ::std::uintptr_t rva = 0xECA05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextCellIDIndex"; using Fn = Fn_get_NextCellIDIndex; };
    ::System::Int32 get_NextCellIDIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTCELLIDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTCELLIDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextCellIDIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NextCellIDIndex { static constexpr ::std::uintptr_t rva = 0xECA05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextCellIDIndex"; using Fn = Fn_set_NextCellIDIndex; };
    ::System::Void set_NextCellIDIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTCELLIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTCELLIDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextDailyUpdateTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextDailyUpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xECA05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextDailyUpdateTimeStamp"; using Fn = Fn_get_NextDailyUpdateTimeStamp; };
    ::System::UInt32 get_NextDailyUpdateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTDAILYUPDATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_NEXTDAILYUPDATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextDailyUpdateTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextDailyUpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xECA05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextDailyUpdateTimeStamp"; using Fn = Fn_set_NextDailyUpdateTimeStamp; };
    ::System::Void set_NextDailyUpdateTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTDAILYUPDATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_NEXTDAILYUPDATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCellState = ::NADDHEILBBN (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCellState { static constexpr ::std::uintptr_t rva = 0xECA0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCellState"; using Fn = Fn_get_CurCellState; };
    ::NADDHEILBBN get_CurCellState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NADDHEILBBN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCellState = ::System::Void (*)(void*, ::NADDHEILBBN, const ::MethodInfo*);
    struct Hook_set_CurCellState { static constexpr ::std::uintptr_t rva = 0xECA0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCellState"; using Fn = Fn_set_CurCellState; };
    ::System::Void set_CurCellState(::NADDHEILBBN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NADDHEILBBN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUnfinishedEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnfinishedEvent { static constexpr ::std::uintptr_t rva = 0xECA0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnfinishedEvent"; using Fn = Fn_get_HasUnfinishedEvent; };
    ::System::Boolean get_HasUnfinishedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASUNFINISHEDEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASUNFINISHEDEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCellID { static constexpr ::std::uintptr_t rva = 0xECA0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCellID"; using Fn = Fn_get_CurCellID; };
    ::System::UInt32 get_CurCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurCellID { static constexpr ::std::uintptr_t rva = 0xECA0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCellID"; using Fn = Fn_set_CurCellID; };
    ::System::Void set_CurCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMapID { static constexpr ::std::uintptr_t rva = 0xECA0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMapID"; using Fn = Fn_get_CurMapID; };
    ::System::UInt32 get_CurMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurMapID { static constexpr ::std::uintptr_t rva = 0xEC9DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMapID"; using Fn = Fn_set_CurMapID; };
    ::System::Void set_CurMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CURMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Modifiers = ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifiers { static constexpr ::std::uintptr_t rva = 0xECA06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Modifiers"; using Fn = Fn_get_Modifiers; };
    ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* get_Modifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_MODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_MODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Modifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>*, const ::MethodInfo*);
    struct Hook_set_Modifiers { static constexpr ::std::uintptr_t rva = 0xECA06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Modifiers"; using Fn = Fn_set_Modifiers; };
    ::System::Void set_Modifiers(::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_MODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_MODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImmediatelyModifiers = ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmediatelyModifiers { static constexpr ::std::uintptr_t rva = 0xECA0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmediatelyModifiers"; using Fn = Fn_get_ImmediatelyModifiers; };
    ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* get_ImmediatelyModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_IMMEDIATELYMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_IMMEDIATELYMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImmediatelyModifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>*, const ::MethodInfo*);
    struct Hook_set_ImmediatelyModifiers { static constexpr ::std::uintptr_t rva = 0xECA0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImmediatelyModifiers"; using Fn = Fn_set_ImmediatelyModifiers; };
    ::System::Void set_ImmediatelyModifiers(::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_IMMEDIATELYMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IMonopolyVisualEffectTrigger*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_IMMEDIATELYMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeleportModifier = ::CFKKCDOLGMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeleportModifier { static constexpr ::std::uintptr_t rva = 0xECA0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeleportModifier"; using Fn = Fn_get_TeleportModifier; };
    ::CFKKCDOLGMP* get_TeleportModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_TELEPORTMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFKKCDOLGMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_TELEPORTMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeleportModifier = ::System::Void (*)(void*, ::CFKKCDOLGMP*, const ::MethodInfo*);
    struct Hook_set_TeleportModifier { static constexpr ::std::uintptr_t rva = 0xECA0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeleportModifier"; using Fn = Fn_set_TeleportModifier; };
    ::System::Void set_TeleportModifier(::CFKKCDOLGMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_TELEPORTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFKKCDOLGMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_TELEPORTMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterDreamTrigger = ::BPIBGPKIJIO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterDreamTrigger { static constexpr ::std::uintptr_t rva = 0xECA0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterDreamTrigger"; using Fn = Fn_get_EnterDreamTrigger; };
    ::BPIBGPKIJIO* get_EnterDreamTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ENTERDREAMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPIBGPKIJIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ENTERDREAMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnterDreamTrigger = ::System::Void (*)(void*, ::BPIBGPKIJIO*, const ::MethodInfo*);
    struct Hook_set_EnterDreamTrigger { static constexpr ::std::uintptr_t rva = 0xECA0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnterDreamTrigger"; using Fn = Fn_set_EnterDreamTrigger; };
    ::System::Void set_EnterDreamTrigger(::BPIBGPKIJIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ENTERDREAMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPIBGPKIJIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ENTERDREAMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeaveDreamTrigger = ::DAAKLCDJEOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveDreamTrigger { static constexpr ::std::uintptr_t rva = 0xECA0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveDreamTrigger"; using Fn = Fn_get_LeaveDreamTrigger; };
    ::DAAKLCDJEOE* get_LeaveDreamTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_LEAVEDREAMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAAKLCDJEOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_LEAVEDREAMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaveDreamTrigger = ::System::Void (*)(void*, ::DAAKLCDJEOE*, const ::MethodInfo*);
    struct Hook_set_LeaveDreamTrigger { static constexpr ::std::uintptr_t rva = 0xECA0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaveDreamTrigger"; using Fn = Fn_set_LeaveDreamTrigger; };
    ::System::Void set_LeaveDreamTrigger(::DAAKLCDJEOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_LEAVEDREAMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAAKLCDJEOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_LEAVEDREAMTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuizCoinTrigger = ::MAIMLDEGAMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuizCoinTrigger { static constexpr ::std::uintptr_t rva = 0xECA0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuizCoinTrigger"; using Fn = Fn_get_QuizCoinTrigger; };
    ::MAIMLDEGAMF* get_QuizCoinTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_QUIZCOINTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAIMLDEGAMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_QUIZCOINTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuizCoinTrigger = ::System::Void (*)(void*, ::MAIMLDEGAMF*, const ::MethodInfo*);
    struct Hook_set_QuizCoinTrigger { static constexpr ::std::uintptr_t rva = 0xECA0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuizCoinTrigger"; using Fn = Fn_set_QuizCoinTrigger; };
    ::System::Void set_QuizCoinTrigger(::MAIMLDEGAMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_QUIZCOINTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAIMLDEGAMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_QUIZCOINTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentQueue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentQueue { static constexpr ::std::uintptr_t rva = 0xECA07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentQueue"; using Fn = Fn_get_ContentQueue; };
    ::Il2CppObject* get_ContentQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CONTENTQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CONTENTQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentQueue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ContentQueue { static constexpr ::std::uintptr_t rva = 0xECA07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentQueue"; using Fn = Fn_set_ContentQueue; };
    ::System::Void set_ContentQueue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CONTENTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_CONTENTQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurContent = ::RPG::Client::MonopolyContentTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurContent { static constexpr ::std::uintptr_t rva = 0xECA07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurContent"; using Fn = Fn_get_CurContent; };
    ::RPG::Client::MonopolyContentTrigger* get_CurContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyContentTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_CURCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PauseGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseGame { static constexpr ::std::uintptr_t rva = 0xECA0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseGame"; using Fn = Fn_get_PauseGame; };
    ::System::Boolean get_PauseGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_PAUSEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_PAUSEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PauseGame { static constexpr ::std::uintptr_t rva = 0xECA0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseGame"; using Fn = Fn_set_PauseGame; };
    ::System::Void set_PauseGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_PAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_PAUSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSettlement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSettlement { static constexpr ::std::uintptr_t rva = 0xECA0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSettlement"; using Fn = Fn_get_HasSettlement; };
    ::System::Boolean get_HasSettlement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASSETTLEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_HASSETTLEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSettlement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSettlement { static constexpr ::std::uintptr_t rva = 0xECA0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSettlement"; using Fn = Fn_set_HasSettlement; };
    ::System::Void set_HasSettlement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_HASSETTLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_HASSETTLEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettled { static constexpr ::std::uintptr_t rva = 0xECA0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettled"; using Fn = Fn_get_IsSettled; };
    ::System::Boolean get_IsSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSettled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSettled { static constexpr ::std::uintptr_t rva = 0xECA08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSettled"; using Fn = Fn_set_IsSettled; };
    ::System::Void set_IsSettled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISSETTLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISSETTLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInDream = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDream { static constexpr ::std::uintptr_t rva = 0xECA08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDream"; using Fn = Fn_get_IsInDream; };
    ::System::Boolean get_IsInDream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISINDREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISINDREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DreamDiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DreamDiceNum { static constexpr ::std::uintptr_t rva = 0xECA0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DreamDiceNum"; using Fn = Fn_get_DreamDiceNum; };
    ::System::UInt32 get_DreamDiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DREAMDICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_DREAMDICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DreamDiceNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DreamDiceNum { static constexpr ::std::uintptr_t rva = 0xECA0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DreamDiceNum"; using Fn = Fn_set_DreamDiceNum; };
    ::System::Void set_DreamDiceNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DREAMDICENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_DREAMDICENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMonopolyDailyRewardGet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMonopolyDailyRewardGet { static constexpr ::std::uintptr_t rva = 0xECA0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMonopolyDailyRewardGet"; using Fn = Fn_get_IsMonopolyDailyRewardGet; };
    ::System::Boolean get_IsMonopolyDailyRewardGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISMONOPOLYDAILYREWARDGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISMONOPOLYDAILYREWARDGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMonopolyDailyRewardGet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMonopolyDailyRewardGet { static constexpr ::std::uintptr_t rva = 0xECA0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMonopolyDailyRewardGet"; using Fn = Fn_set_IsMonopolyDailyRewardGet; };
    ::System::Void set_IsMonopolyDailyRewardGet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISMONOPOLYDAILYREWARDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISMONOPOLYDAILYREWARDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanTakeDailyReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanTakeDailyReward { static constexpr ::std::uintptr_t rva = 0xECA0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanTakeDailyReward"; using Fn = Fn_get_IsCanTakeDailyReward; };
    ::System::Boolean get_IsCanTakeDailyReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISCANTAKEDAILYREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_GET_ISCANTAKEDAILYREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanTakeDailyReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanTakeDailyReward { static constexpr ::std::uintptr_t rva = 0xECA0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanTakeDailyReward"; using Fn = Fn_set_IsCanTakeDailyReward; };
    ::System::Void set_IsCanTakeDailyReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISCANTAKEDAILYREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMESYSTEMINFO_SET_ISCANTAKEDAILYREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameSystemInfo) == 0x98, "MonopolyGameSystemInfo size mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_UnlockedFunctionIDs) == 0x10, "MonopolyGameSystemInfo.m_UnlockedFunctionIDs offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_QuizCoinTrigger_k_u_BackingField) == 0x18, "MonopolyGameSystemInfo.m_QuizCoinTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, ActionProfitTrigger) == 0x20, "MonopolyGameSystemInfo.ActionProfitTrigger offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_TeleportModifier_k_u_BackingField) == 0x28, "MonopolyGameSystemInfo.m_TeleportModifier_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_ContentQueue_k_u_BackingField) == 0x30, "MonopolyGameSystemInfo.m_ContentQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_EnterDreamTrigger_k_u_BackingField) == 0x38, "MonopolyGameSystemInfo.m_EnterDreamTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_Modifiers_k_u_BackingField) == 0x40, "MonopolyGameSystemInfo.m_Modifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_ImmediatelyModifiers_k_u_BackingField) == 0x48, "MonopolyGameSystemInfo.m_ImmediatelyModifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_LeaveDreamTrigger_k_u_BackingField) == 0x50, "MonopolyGameSystemInfo.m_LeaveDreamTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, ExtraContentCells) == 0x58, "MonopolyGameSystemInfo.ExtraContentCells offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_NextCellIDIndex_k_u_BackingField) == 0x60, "MonopolyGameSystemInfo.m_NextCellIDIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_RemainSteps_k_u_BackingField) == 0x64, "MonopolyGameSystemInfo.m_RemainSteps_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_DiceNum) == 0x68, "MonopolyGameSystemInfo.m_DiceNum offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_NextDailyUpdateTimeStamp_k_u_BackingField) == 0x6C, "MonopolyGameSystemInfo.m_NextDailyUpdateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_CurCellID_k_u_BackingField) == 0x70, "MonopolyGameSystemInfo.m_CurCellID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_CurCellState_k_u_BackingField) == 0x74, "MonopolyGameSystemInfo.m_CurCellState_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_CurrencyNum) == 0x78, "MonopolyGameSystemInfo.m_CurrencyNum offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_ReRollItemNum) == 0x7C, "MonopolyGameSystemInfo.m_ReRollItemNum offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_DreamDiceNum_k_u_BackingField) == 0x80, "MonopolyGameSystemInfo.m_DreamDiceNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_CurMapID) == 0x84, "MonopolyGameSystemInfo.m_CurMapID offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_IsCanTakeDailyReward_k_u_BackingField) == 0x88, "MonopolyGameSystemInfo.m_IsCanTakeDailyReward_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_PauseGame_k_u_BackingField) == 0x89, "MonopolyGameSystemInfo.m_PauseGame_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_IsMonopolyDailyRewardGet_k_u_BackingField) == 0x8A, "MonopolyGameSystemInfo.m_IsMonopolyDailyRewardGet_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_HasSettlement_k_u_BackingField) == 0x8B, "MonopolyGameSystemInfo.m_HasSettlement_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_IsSettled_k_u_BackingField) == 0x8C, "MonopolyGameSystemInfo.m_IsSettled_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameSystemInfo, m_CheatDiceNum) == 0x90, "MonopolyGameSystemInfo.m_CheatDiceNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
