#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/em/EMFDLPNOGOH.h"

#define RPG_CLIENT_FATEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2048B0)
#define RPG_CLIENT_FATEMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE20ADC0)
#define RPG_CLIENT_FATEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE2049C0)
#define RPG_CLIENT_FATEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE204B30)
#define RPG_CLIENT_FATEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE204C90)
#define RPG_CLIENT_FATEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE204E50)
#define RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDSETTLESTATE_OFFSET UNITYSDK_OFFSET(0xE204F20)
#define RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDPREPARESTATE_OFFSET UNITYSDK_OFFSET(0xE204F80)
#define RPG_CLIENT_FATEMODULE_SWITCHGAMESTATEBYSERVERSTATUS_OFFSET UNITYSDK_OFFSET(0xE204FE0)
#define RPG_CLIENT_FATEMODULE_LEAVEGAME_OFFSET UNITYSDK_OFFSET(0xE205160)
#define RPG_CLIENT_FATEMODULE_SETTLEGAME_OFFSET UNITYSDK_OFFSET(0xE2051B0)
#define RPG_CLIENT_FATEMODULE_ENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE205380)
#define RPG_CLIENT_FATEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE2053E0)
#define RPG_CLIENT_FATEMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xE205810)
#define RPG_CLIENT_FATEMODULE_SETAUTOSHOWROUNDPREPAREPAGE_OFFSET UNITYSDK_OFFSET(0xE205850)
#define RPG_CLIENT_FATEMODULE_SETWAITSHOWSETTLEPAGE_OFFSET UNITYSDK_OFFSET(0xE205890)
#define RPG_CLIENT_FATEMODULE_FINISHFIRSTSYNCPROMISED_OFFSET UNITYSDK_OFFSET(0xE2058D0)
#define RPG_CLIENT_FATEMODULE_INITREQ_OFFSET UNITYSDK_OFFSET(0xE205910)
#define RPG_CLIENT_FATEMODULE_TRYAUTOSHOWENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xE2054D0)
#define RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDPREPAREPAGE_OFFSET UNITYSDK_OFFSET(0xE205530)
#define RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDSETTLEPAGE_OFFSET UNITYSDK_OFFSET(0xE2056E0)
#define RPG_CLIENT_FATEMODULE_TRYAUTOSHOWSETTLEPAGE_OFFSET UNITYSDK_OFFSET(0xE205750)
#define RPG_CLIENT_FATEMODULE_GET_GAMEDATA_OFFSET UNITYSDK_OFFSET(0xE205D90)
#define RPG_CLIENT_FATEMODULE_GET_AREAINFO_OFFSET UNITYSDK_OFFSET(0xE205DD0)
#define RPG_CLIENT_FATEMODULE_GET_STATISTICSINFO_OFFSET UNITYSDK_OFFSET(0xE205E10)
#define RPG_CLIENT_FATEMODULE_GET_HANDBOOKINFO_OFFSET UNITYSDK_OFFSET(0xE205E50)
#define RPG_CLIENT_FATEMODULE_GET_EXPREWARDINFO_OFFSET UNITYSDK_OFFSET(0xE205E90)
#define RPG_CLIENT_FATEMODULE_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xE205ED0)
#define RPG_CLIENT_FATEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE205F10)
#define RPG_CLIENT_FATEMODULE_ONFATEQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xE2074C0)
#define RPG_CLIENT_FATEMODULE_ONFATESTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xE2079D0)
#define RPG_CLIENT_FATEMODULE_ONFATESETTLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE207CB0)
#define RPG_CLIENT_FATEMODULE_ONFATECHANGELINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xE207F70)
#define RPG_CLIENT_FATEMODULE_ONFATESYNCACTIONRESULTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE208050)
#define RPG_CLIENT_FATEMODULE_ONFATESYNCPENDINGACTIONSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE208140)
#define RPG_CLIENT_FATEMODULE_ONFATEHANDLEPENDINGACTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xE208230)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE208440)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELPHASECHANGE_OFFSET UNITYSDK_OFFSET(0xE208580)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTMASTERUPDATE_OFFSET UNITYSDK_OFFSET(0xE208660)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTAVAILABLESPECIALAVATARUPDATE_OFFSET UNITYSDK_OFFSET(0xE208740)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERUPDATE_OFFSET UNITYSDK_OFFSET(0xE208820)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERREMOVE_OFFSET UNITYSDK_OFFSET(0xE208900)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLEPREPARE_OFFSET UNITYSDK_OFFSET(0xE2089E0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLESETTLE_OFFSET UNITYSDK_OFFSET(0xE208AC0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFUPDATE_OFFSET UNITYSDK_OFFSET(0xE208BA0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFAMPLIFICATIONUPDATE_OFFSET UNITYSDK_OFFSET(0xE208CF0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITUPDATE_OFFSET UNITYSDK_OFFSET(0xE208E80)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITBUFFUPDATE_OFFSET UNITYSDK_OFFSET(0xE208FD0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRANSFEREDMAINTRAITUPDATE_OFFSET UNITYSDK_OFFSET(0xE209120)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTEXTRABUFFSLOT_OFFSET UNITYSDK_OFFSET(0xE209260)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTCOINCHANGE_OFFSET UNITYSDK_OFFSET(0xE2093F0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPGOODSLOCKUPDATE_OFFSET UNITYSDK_OFFSET(0xE209590)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPMGRUPDATE_OFFSET UNITYSDK_OFFSET(0xE2097A0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPREFRESHUPDATE_OFFSET UNITYSDK_OFFSET(0xE2098F0)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDHOUGU_OFFSET UNITYSDK_OFFSET(0xE209B10)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTREMOVEHOUGU_OFFSET UNITYSDK_OFFSET(0xE209C50)
#define RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDREIJU_OFFSET UNITYSDK_OFFSET(0xE209D80)
#define RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONHOUGUSELECT_OFFSET UNITYSDK_OFFSET(0xE20A000)
#define RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONREIJUSELECT_OFFSET UNITYSDK_OFFSET(0xE20A140)
#define RPG_CLIENT_FATEMODULE_ONFATESHOPBUYGOODSSCRSP_OFFSET UNITYSDK_OFFSET(0xE20A3A0)
#define RPG_CLIENT_FATEMODULE_ONFATESHOPSELLBUFFSCRSP_OFFSET UNITYSDK_OFFSET(0xE20A590)
#define RPG_CLIENT_FATEMODULE_ONFATESHOPREFRESHGOODSSCRSP_OFFSET UNITYSDK_OFFSET(0xE20A790)
#define RPG_CLIENT_FATEMODULE_ONFATESHOPLOCKGOODSSCRSP_OFFSET UNITYSDK_OFFSET(0xE20AA00)
#define RPG_CLIENT_FATEMODULE_ONFATESHOPLEAVESCRSP_OFFSET UNITYSDK_OFFSET(0xE20AC10)
#define RPG_CLIENT_FATEMODULE_ONFATETAKEEXPREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE20ACF0)
#define RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET UNITYSDK_OFFSET(0xE2073E0)
#define RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET_2 UNITYSDK_OFFSET(0xE207450)
#define RPG_CLIENT_FATEMODULE_SYNCGAMEDATA_OFFSET UNITYSDK_OFFSET(0xE207810)
#define RPG_CLIENT_FATEMODULE_SYNCAREAINFO_OFFSET UNITYSDK_OFFSET(0xE207880)
#define RPG_CLIENT_FATEMODULE_SYNCSTATISTICSINFO_OFFSET UNITYSDK_OFFSET(0xE2078E0)
#define RPG_CLIENT_FATEMODULE_SYNCEXPREWARDINFO_OFFSET UNITYSDK_OFFSET(0xE207970)
#define RPG_CLIENT_FATEMODULE_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE20AF80)

namespace RPG::Client {
namespace offsets {
struct FateModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66659u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameStateMachine = 0x10u;
    static constexpr ::std::size_t kField_m_HandbookInfo = 0x18u;
    static constexpr ::std::size_t kField_m_ActionDispatcher = 0x20u;
    static constexpr ::std::size_t kField_m_FinishFirstSyncPromise = 0x28u;
    static constexpr ::std::size_t kField_m_GameData = 0x30u;
    static constexpr ::std::size_t kField_m_AreaInfo = 0x38u;
    static constexpr ::std::size_t kField_m_ExpRewardInfo = 0x40u;
    static constexpr ::std::size_t kField_m_BGMState = 0x48u;
    static constexpr ::std::size_t kField_m_StatisticsInfo = 0x50u;
    static constexpr ::std::size_t kField_m_IsWaitShowRoundSettlePage = 0x58u;
    static constexpr ::std::size_t kField_m_IsPendingGameSettleSwitch = 0x59u;
    static constexpr ::std::size_t kField_m_ServerGameStatus = 0x5Cu;
    static constexpr ::std::size_t kField_DebugSpecificTalkID = 0x60u;
    static constexpr ::std::size_t kField_m_IsWaitShowSettlePage = 0x64u;
    static constexpr ::std::size_t kField_m_IsManualSettle = 0x65u;
    static constexpr ::std::size_t kField_m_IsWaitShowRoundPreparePage = 0x66u;
    static constexpr ::std::size_t kField_m_IsWaitShowEntrancePage = 0x67u;
    static constexpr ::std::uint32_t kStatic_m_ServerStatus2GameState = 0x5AFC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2048B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE20ADC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE2049C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE204B30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE204C90u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE204E50u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnFateSwitchToRoundSettleState = 0xE204F20u;
    static constexpr ::std::uintptr_t kRva_m_OnFateSwitchToRoundPrepareState = 0xE204F80u;
    static constexpr ::std::uintptr_t kRva_SwitchGameStateByServerStatus = 0xE204FE0u;
    static constexpr ::std::uintptr_t kRva_LeaveGame = 0xE205160u;
    static constexpr ::std::uintptr_t kRva_SettleGame = 0xE2051B0u;
    static constexpr ::std::uintptr_t kRva_EnterBattle = 0xE205380u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE2053E0u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowEntrancePage = 0xE205810u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowRoundPreparePage = 0xE205850u;
    static constexpr ::std::uintptr_t kRva_SetWaitShowSettlePage = 0xE205890u;
    static constexpr ::std::uintptr_t kRva_FinishFirstSyncPromised = 0xE2058D0u;
    static constexpr ::std::uintptr_t kRva_m_InitReq = 0xE205910u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowEntrancePage = 0xE2054D0u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowRoundPreparePage = 0xE205530u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowRoundSettlePage = 0xE2056E0u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowSettlePage = 0xE205750u;
    static constexpr ::std::uintptr_t kRva_get_GameData = 0xE205D90u;
    static constexpr ::std::uintptr_t kRva_get_AreaInfo = 0xE205DD0u;
    static constexpr ::std::uintptr_t kRva_get_StatisticsInfo = 0xE205E10u;
    static constexpr ::std::uintptr_t kRva_get_HandbookInfo = 0xE205E50u;
    static constexpr ::std::uintptr_t kRva_get_ExpRewardInfo = 0xE205E90u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xE205ED0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE205F10u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnFateQueryScRsp = 0xE2074C0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateStartScRsp = 0xE2079D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateSettleScNotify = 0xE207CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateChangeLineupScRsp = 0xE207F70u;
    static constexpr ::std::uintptr_t kRva_m_OnFateSyncActionResultScNotify = 0xE208050u;
    static constexpr ::std::uintptr_t kRva_m_OnFateSyncPendingActionScNotify = 0xE208140u;
    static constexpr ::std::uintptr_t kRva_m_OnFateHandlePendingActionScRsp = 0xE208230u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultLevelStatusChange = 0xE208440u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultLevelPhaseChange = 0xE208580u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultMasterUpdate = 0xE208660u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultAvailableSpecialAvatarUpdate = 0xE208740u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultParamHolderUpdate = 0xE208820u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultParamHolderRemove = 0xE208900u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultBattlePrepare = 0xE2089E0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultBattleSettle = 0xE208AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultBuffUpdate = 0xE208BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultBuffAmplificationUpdate = 0xE208CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultTraitUpdate = 0xE208E80u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultTraitBuffUpdate = 0xE208FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultTransferedMainTraitUpdate = 0xE209120u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultExtraBuffSlot = 0xE209260u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultCoinChange = 0xE2093F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultShopGoodsLockUpdate = 0xE209590u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultShopMgrUpdate = 0xE2097A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultShopRefreshUpdate = 0xE2098F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultAddHougu = 0xE209B10u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultRemoveHougu = 0xE209C50u;
    static constexpr ::std::uintptr_t kRva_m_OnFateActionResultAddReiju = 0xE209D80u;
    static constexpr ::std::uintptr_t kRva_m_OnFatePendingActionHouguSelect = 0xE20A000u;
    static constexpr ::std::uintptr_t kRva_m_OnFatePendingActionReijuSelect = 0xE20A140u;
    static constexpr ::std::uintptr_t kRva_m_OnFateShopBuyGoodsScRsp = 0xE20A3A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFateShopSellBuffScRsp = 0xE20A590u;
    static constexpr ::std::uintptr_t kRva_m_OnFateShopRefreshGoodsScRsp = 0xE20A790u;
    static constexpr ::std::uintptr_t kRva_m_OnFateShopLockGoodsScRsp = 0xE20AA00u;
    static constexpr ::std::uintptr_t kRva_m_OnFateShopLeaveScRsp = 0xE20AC10u;
    static constexpr ::std::uintptr_t kRva_m_OnFateTakeExpRewardScRsp = 0xE20ACF0u;
    static constexpr ::std::uintptr_t kRva_m_AddActionHandler = 0xE2073E0u;
    static constexpr ::std::uintptr_t kRva_m_AddActionHandler_2 = 0xE207450u;
    static constexpr ::std::uintptr_t kRva_m_SyncGameData = 0xE207810u;
    static constexpr ::std::uintptr_t kRva_m_SyncAreaInfo = 0xE207880u;
    static constexpr ::std::uintptr_t kRva_m_SyncStatisticsInfo = 0xE2078E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncExpRewardInfo = 0xE207970u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xE20AF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateModule_TypeDefinitionIndex = 66659u;
#pragma pack(push, 1)
class FateModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::FateModule__u_u_c;
    ::GIEJPMJGJMC* m_GameStateMachine; // 0x10
    ::RPG::Client::FateHandbookInfo* m_HandbookInfo; // 0x18
    ::KJGPHJPPFHI* m_ActionDispatcher; // 0x20
    ::RPG::Client::Promises::Promise* m_FinishFirstSyncPromise; // 0x28
    ::RPG::Client::FateGameData* m_GameData; // 0x30
    ::RPG::Client::FateAreaInfo* m_AreaInfo; // 0x38
    ::RPG::Client::FateExpRewardInfo* m_ExpRewardInfo; // 0x40
    ::RPG::Client::FateBGMState* m_BGMState; // 0x48
    ::RPG::Client::FateStatisticsInfo* m_StatisticsInfo; // 0x50
    ::System::Boolean m_IsWaitShowRoundSettlePage; // 0x58
    ::System::Boolean m_IsPendingGameSettleSwitch; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::EMFDLPNOGOH m_ServerGameStatus; // 0x5C
    ::System::UInt32 DebugSpecificTalkID; // 0x60
    ::System::Boolean m_IsWaitShowSettlePage; // 0x64
    ::System::Boolean m_IsManualSettle; // 0x65
    ::System::Boolean m_IsWaitShowRoundPreparePage; // 0x66
    ::System::Boolean m_IsWaitShowEntrancePage; // 0x67
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::EMFDLPNOGOH, ::RPG::Client::FateGameStateType>** StaticGet_m_ServerStatus2GameState() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::EMFDLPNOGOH, ::RPG::Client::FateGameStateType>**>(::Il2CppClass::GetStaticFieldFromIndex(FateModule_TypeDefinitionIndex, 0x5AFC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2048B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE20ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE2049C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE204B30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE204C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE204E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnFateSwitchToRoundSettleState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateSwitchToRoundSettleState { static constexpr ::std::uintptr_t rva = 0xE204F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateSwitchToRoundSettleState"; using Fn = Fn_m_OnFateSwitchToRoundSettleState; };
    ::System::Void m_OnFateSwitchToRoundSettleState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDSETTLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDSETTLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateSwitchToRoundPrepareState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateSwitchToRoundPrepareState { static constexpr ::std::uintptr_t rva = 0xE204F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateSwitchToRoundPrepareState"; using Fn = Fn_m_OnFateSwitchToRoundPrepareState; };
    ::System::Void m_OnFateSwitchToRoundPrepareState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDPREPARESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESWITCHTOROUNDPREPARESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchGameStateByServerStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchGameStateByServerStatus { static constexpr ::std::uintptr_t rva = 0xE204FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchGameStateByServerStatus"; using Fn = Fn_SwitchGameStateByServerStatus; };
    ::System::Void SwitchGameStateByServerStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SWITCHGAMESTATEBYSERVERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SWITCHGAMESTATEBYSERVERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveGame { static constexpr ::std::uintptr_t rva = 0xE205160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveGame"; using Fn = Fn_LeaveGame; };
    ::System::Void LeaveGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_LEAVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_LEAVEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SettleGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SettleGame { static constexpr ::std::uintptr_t rva = 0xE2051B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleGame"; using Fn = Fn_SettleGame; };
    ::System::Void SettleGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SETTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SETTLEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterBattle { static constexpr ::std::uintptr_t rva = 0xE205380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattle"; using Fn = Fn_EnterBattle; };
    ::System::Void EnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE2053E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAutoShowEntrancePage { static constexpr ::std::uintptr_t rva = 0xE205810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowEntrancePage"; using Fn = Fn_SetAutoShowEntrancePage; };
    ::System::Void SetAutoShowEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowRoundPreparePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAutoShowRoundPreparePage { static constexpr ::std::uintptr_t rva = 0xE205850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowRoundPreparePage"; using Fn = Fn_SetAutoShowRoundPreparePage; };
    ::System::Void SetAutoShowRoundPreparePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SETAUTOSHOWROUNDPREPAREPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SETAUTOSHOWROUNDPREPAREPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWaitShowSettlePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetWaitShowSettlePage { static constexpr ::std::uintptr_t rva = 0xE205890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWaitShowSettlePage"; using Fn = Fn_SetWaitShowSettlePage; };
    ::System::Void SetWaitShowSettlePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SETWAITSHOWSETTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SETWAITSHOWSETTLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishFirstSyncPromised = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_FinishFirstSyncPromised { static constexpr ::std::uintptr_t rva = 0xE2058D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFirstSyncPromised"; using Fn = Fn_FinishFirstSyncPromised; };
    ::RPG::Client::Promises::Promise* FinishFirstSyncPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_FINISHFIRSTSYNCPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_FINISHFIRSTSYNCPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitReq { static constexpr ::std::uintptr_t rva = 0xE205910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitReq"; using Fn = Fn_m_InitReq; };
    ::System::Void m_InitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_INITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_INITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowEntrancePage { static constexpr ::std::uintptr_t rva = 0xE2054D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowEntrancePage"; using Fn = Fn_m_TryAutoShowEntrancePage; };
    ::System::Void m_TryAutoShowEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_TRYAUTOSHOWENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_TRYAUTOSHOWENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowRoundPreparePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowRoundPreparePage { static constexpr ::std::uintptr_t rva = 0xE205530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowRoundPreparePage"; using Fn = Fn_m_TryAutoShowRoundPreparePage; };
    ::System::Void m_TryAutoShowRoundPreparePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDPREPAREPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDPREPAREPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowRoundSettlePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowRoundSettlePage { static constexpr ::std::uintptr_t rva = 0xE2056E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowRoundSettlePage"; using Fn = Fn_m_TryAutoShowRoundSettlePage; };
    ::System::Void m_TryAutoShowRoundSettlePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDSETTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_TRYAUTOSHOWROUNDSETTLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowSettlePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowSettlePage { static constexpr ::std::uintptr_t rva = 0xE205750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowSettlePage"; using Fn = Fn_m_TryAutoShowSettlePage; };
    ::System::Void m_TryAutoShowSettlePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_TRYAUTOSHOWSETTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_TRYAUTOSHOWSETTLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameData = ::RPG::Client::FateGameData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameData { static constexpr ::std::uintptr_t rva = 0xE205D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameData"; using Fn = Fn_get_GameData; };
    ::RPG::Client::FateGameData* get_GameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_GAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_GAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaInfo = ::RPG::Client::FateAreaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaInfo { static constexpr ::std::uintptr_t rva = 0xE205DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaInfo"; using Fn = Fn_get_AreaInfo; };
    ::RPG::Client::FateAreaInfo* get_AreaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_AREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateAreaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_AREAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatisticsInfo = ::RPG::Client::FateStatisticsInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticsInfo { static constexpr ::std::uintptr_t rva = 0xE205E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatisticsInfo"; using Fn = Fn_get_StatisticsInfo; };
    ::RPG::Client::FateStatisticsInfo* get_StatisticsInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_STATISTICSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateStatisticsInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_STATISTICSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookInfo = ::RPG::Client::FateHandbookInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookInfo { static constexpr ::std::uintptr_t rva = 0xE205E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookInfo"; using Fn = Fn_get_HandbookInfo; };
    ::RPG::Client::FateHandbookInfo* get_HandbookInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_HANDBOOKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_HANDBOOKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpRewardInfo = ::RPG::Client::FateExpRewardInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpRewardInfo { static constexpr ::std::uintptr_t rva = 0xE205E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpRewardInfo"; using Fn = Fn_get_ExpRewardInfo; };
    ::RPG::Client::FateExpRewardInfo* get_ExpRewardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_EXPREWARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateExpRewardInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_EXPREWARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMState = ::RPG::Client::FateBGMState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xE205ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::RPG::Client::FateBGMState* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBGMState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE205F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnFateQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateQueryScRsp { static constexpr ::std::uintptr_t rva = 0xE2074C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateQueryScRsp"; using Fn = Fn_m_OnFateQueryScRsp; };
    ::System::Void m_OnFateQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateStartScRsp { static constexpr ::std::uintptr_t rva = 0xE2079D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateStartScRsp"; using Fn = Fn_m_OnFateStartScRsp; };
    ::System::Void m_OnFateStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateSettleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateSettleScNotify { static constexpr ::std::uintptr_t rva = 0xE207CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateSettleScNotify"; using Fn = Fn_m_OnFateSettleScNotify; };
    ::System::Void m_OnFateSettleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESETTLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESETTLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateChangeLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateChangeLineupScRsp { static constexpr ::std::uintptr_t rva = 0xE207F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateChangeLineupScRsp"; using Fn = Fn_m_OnFateChangeLineupScRsp; };
    ::System::Void m_OnFateChangeLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATECHANGELINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATECHANGELINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateSyncActionResultScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateSyncActionResultScNotify { static constexpr ::std::uintptr_t rva = 0xE208050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateSyncActionResultScNotify"; using Fn = Fn_m_OnFateSyncActionResultScNotify; };
    ::System::Void m_OnFateSyncActionResultScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESYNCACTIONRESULTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESYNCACTIONRESULTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateSyncPendingActionScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateSyncPendingActionScNotify { static constexpr ::std::uintptr_t rva = 0xE208140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateSyncPendingActionScNotify"; using Fn = Fn_m_OnFateSyncPendingActionScNotify; };
    ::System::Void m_OnFateSyncPendingActionScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESYNCPENDINGACTIONSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESYNCPENDINGACTIONSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateHandlePendingActionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateHandlePendingActionScRsp { static constexpr ::std::uintptr_t rva = 0xE208230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateHandlePendingActionScRsp"; using Fn = Fn_m_OnFateHandlePendingActionScRsp; };
    ::System::Void m_OnFateHandlePendingActionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEHANDLEPENDINGACTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEHANDLEPENDINGACTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateActionResultLevelStatusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultLevelStatusChange { static constexpr ::std::uintptr_t rva = 0xE208440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultLevelStatusChange"; using Fn = Fn_m_OnFateActionResultLevelStatusChange; };
    ::System::Void m_OnFateActionResultLevelStatusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultLevelPhaseChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultLevelPhaseChange { static constexpr ::std::uintptr_t rva = 0xE208580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultLevelPhaseChange"; using Fn = Fn_m_OnFateActionResultLevelPhaseChange; };
    ::System::Void m_OnFateActionResultLevelPhaseChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELPHASECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTLEVELPHASECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultMasterUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultMasterUpdate { static constexpr ::std::uintptr_t rva = 0xE208660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultMasterUpdate"; using Fn = Fn_m_OnFateActionResultMasterUpdate; };
    ::System::Void m_OnFateActionResultMasterUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTMASTERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTMASTERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultAvailableSpecialAvatarUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultAvailableSpecialAvatarUpdate { static constexpr ::std::uintptr_t rva = 0xE208740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultAvailableSpecialAvatarUpdate"; using Fn = Fn_m_OnFateActionResultAvailableSpecialAvatarUpdate; };
    ::System::Void m_OnFateActionResultAvailableSpecialAvatarUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTAVAILABLESPECIALAVATARUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTAVAILABLESPECIALAVATARUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultParamHolderUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultParamHolderUpdate { static constexpr ::std::uintptr_t rva = 0xE208820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultParamHolderUpdate"; using Fn = Fn_m_OnFateActionResultParamHolderUpdate; };
    ::System::Void m_OnFateActionResultParamHolderUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultParamHolderRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultParamHolderRemove { static constexpr ::std::uintptr_t rva = 0xE208900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultParamHolderRemove"; using Fn = Fn_m_OnFateActionResultParamHolderRemove; };
    ::System::Void m_OnFateActionResultParamHolderRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTPARAMHOLDERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultBattlePrepare = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultBattlePrepare { static constexpr ::std::uintptr_t rva = 0xE2089E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultBattlePrepare"; using Fn = Fn_m_OnFateActionResultBattlePrepare; };
    ::System::Void m_OnFateActionResultBattlePrepare(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLEPREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLEPREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultBattleSettle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultBattleSettle { static constexpr ::std::uintptr_t rva = 0xE208AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultBattleSettle"; using Fn = Fn_m_OnFateActionResultBattleSettle; };
    ::System::Void m_OnFateActionResultBattleSettle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLESETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBATTLESETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultBuffUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultBuffUpdate { static constexpr ::std::uintptr_t rva = 0xE208BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultBuffUpdate"; using Fn = Fn_m_OnFateActionResultBuffUpdate; };
    ::System::Void m_OnFateActionResultBuffUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultBuffAmplificationUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultBuffAmplificationUpdate { static constexpr ::std::uintptr_t rva = 0xE208CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultBuffAmplificationUpdate"; using Fn = Fn_m_OnFateActionResultBuffAmplificationUpdate; };
    ::System::Void m_OnFateActionResultBuffAmplificationUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFAMPLIFICATIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTBUFFAMPLIFICATIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultTraitUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultTraitUpdate { static constexpr ::std::uintptr_t rva = 0xE208E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultTraitUpdate"; using Fn = Fn_m_OnFateActionResultTraitUpdate; };
    ::System::Void m_OnFateActionResultTraitUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultTraitBuffUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultTraitBuffUpdate { static constexpr ::std::uintptr_t rva = 0xE208FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultTraitBuffUpdate"; using Fn = Fn_m_OnFateActionResultTraitBuffUpdate; };
    ::System::Void m_OnFateActionResultTraitBuffUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITBUFFUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRAITBUFFUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultTransferedMainTraitUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultTransferedMainTraitUpdate { static constexpr ::std::uintptr_t rva = 0xE209120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultTransferedMainTraitUpdate"; using Fn = Fn_m_OnFateActionResultTransferedMainTraitUpdate; };
    ::System::Void m_OnFateActionResultTransferedMainTraitUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRANSFEREDMAINTRAITUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTTRANSFEREDMAINTRAITUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultExtraBuffSlot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultExtraBuffSlot { static constexpr ::std::uintptr_t rva = 0xE209260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultExtraBuffSlot"; using Fn = Fn_m_OnFateActionResultExtraBuffSlot; };
    ::System::Void m_OnFateActionResultExtraBuffSlot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTEXTRABUFFSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTEXTRABUFFSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultCoinChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultCoinChange { static constexpr ::std::uintptr_t rva = 0xE2093F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultCoinChange"; using Fn = Fn_m_OnFateActionResultCoinChange; };
    ::System::Void m_OnFateActionResultCoinChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTCOINCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTCOINCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultShopGoodsLockUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultShopGoodsLockUpdate { static constexpr ::std::uintptr_t rva = 0xE209590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultShopGoodsLockUpdate"; using Fn = Fn_m_OnFateActionResultShopGoodsLockUpdate; };
    ::System::Void m_OnFateActionResultShopGoodsLockUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPGOODSLOCKUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPGOODSLOCKUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultShopMgrUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultShopMgrUpdate { static constexpr ::std::uintptr_t rva = 0xE2097A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultShopMgrUpdate"; using Fn = Fn_m_OnFateActionResultShopMgrUpdate; };
    ::System::Void m_OnFateActionResultShopMgrUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPMGRUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPMGRUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultShopRefreshUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultShopRefreshUpdate { static constexpr ::std::uintptr_t rva = 0xE2098F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultShopRefreshUpdate"; using Fn = Fn_m_OnFateActionResultShopRefreshUpdate; };
    ::System::Void m_OnFateActionResultShopRefreshUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPREFRESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTSHOPREFRESHUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultAddHougu = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultAddHougu { static constexpr ::std::uintptr_t rva = 0xE209B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultAddHougu"; using Fn = Fn_m_OnFateActionResultAddHougu; };
    ::System::Void m_OnFateActionResultAddHougu(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDHOUGU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDHOUGU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultRemoveHougu = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultRemoveHougu { static constexpr ::std::uintptr_t rva = 0xE209C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultRemoveHougu"; using Fn = Fn_m_OnFateActionResultRemoveHougu; };
    ::System::Void m_OnFateActionResultRemoveHougu(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTREMOVEHOUGU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTREMOVEHOUGU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFateActionResultAddReiju = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateActionResultAddReiju { static constexpr ::std::uintptr_t rva = 0xE209D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateActionResultAddReiju"; using Fn = Fn_m_OnFateActionResultAddReiju; };
    ::System::Void m_OnFateActionResultAddReiju(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDREIJU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEACTIONRESULTADDREIJU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFatePendingActionHouguSelect = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFatePendingActionHouguSelect { static constexpr ::std::uintptr_t rva = 0xE20A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFatePendingActionHouguSelect"; using Fn = Fn_m_OnFatePendingActionHouguSelect; };
    ::System::Void m_OnFatePendingActionHouguSelect(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONHOUGUSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONHOUGUSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFatePendingActionReijuSelect = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFatePendingActionReijuSelect { static constexpr ::std::uintptr_t rva = 0xE20A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFatePendingActionReijuSelect"; using Fn = Fn_m_OnFatePendingActionReijuSelect; };
    ::System::Void m_OnFatePendingActionReijuSelect(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONREIJUSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATEPENDINGACTIONREIJUSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateShopBuyGoodsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateShopBuyGoodsScRsp { static constexpr ::std::uintptr_t rva = 0xE20A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateShopBuyGoodsScRsp"; using Fn = Fn_m_OnFateShopBuyGoodsScRsp; };
    ::System::Void m_OnFateShopBuyGoodsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESHOPBUYGOODSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESHOPBUYGOODSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateShopSellBuffScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateShopSellBuffScRsp { static constexpr ::std::uintptr_t rva = 0xE20A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateShopSellBuffScRsp"; using Fn = Fn_m_OnFateShopSellBuffScRsp; };
    ::System::Void m_OnFateShopSellBuffScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESHOPSELLBUFFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESHOPSELLBUFFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateShopRefreshGoodsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateShopRefreshGoodsScRsp { static constexpr ::std::uintptr_t rva = 0xE20A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateShopRefreshGoodsScRsp"; using Fn = Fn_m_OnFateShopRefreshGoodsScRsp; };
    ::System::Void m_OnFateShopRefreshGoodsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESHOPREFRESHGOODSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESHOPREFRESHGOODSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateShopLockGoodsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateShopLockGoodsScRsp { static constexpr ::std::uintptr_t rva = 0xE20AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateShopLockGoodsScRsp"; using Fn = Fn_m_OnFateShopLockGoodsScRsp; };
    ::System::Void m_OnFateShopLockGoodsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESHOPLOCKGOODSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESHOPLOCKGOODSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateShopLeaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateShopLeaveScRsp { static constexpr ::std::uintptr_t rva = 0xE20AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateShopLeaveScRsp"; using Fn = Fn_m_OnFateShopLeaveScRsp; };
    ::System::Void m_OnFateShopLeaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATESHOPLEAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATESHOPLEAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFateTakeExpRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFateTakeExpRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE20ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFateTakeExpRewardScRsp"; using Fn = Fn_m_OnFateTakeExpRewardScRsp; };
    ::System::Void m_OnFateTakeExpRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ONFATETAKEEXPREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ONFATETAKEEXPREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActionHandler = ::System::Void (*)(void*, ::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__ANCAKFDKBNL*, const ::MethodInfo*);
    struct Hook_m_AddActionHandler { static constexpr ::std::uintptr_t rva = 0xE2073E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActionHandler"; using Fn = Fn_m_AddActionHandler; };
    ::System::Void m_AddActionHandler(::DDLHODCINBI__FKHOLFKANCL a1, ::KJGPHJPPFHI__ANCAKFDKBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDLHODCINBI__FKHOLFKANCL, ::KJGPHJPPFHI__ANCAKFDKBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActionHandler_2 = ::System::Void (*)(void*, ::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__KPPPLJNAAND*, const ::MethodInfo*);
    struct Hook_m_AddActionHandler_2 { static constexpr ::std::uintptr_t rva = 0xE207450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActionHandler"; using Fn = Fn_m_AddActionHandler_2; };
    ::System::Void m_AddActionHandler_2(::KFAIFLHPEIE__OPGODCKFIBD a1, ::KJGPHJPPFHI__KPPPLJNAAND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFAIFLHPEIE__OPGODCKFIBD, ::KJGPHJPPFHI__KPPPLJNAAND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_ADDACTIONHANDLER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncGameData = ::System::Void (*)(void*, ::BFBCEOICLAB*, const ::MethodInfo*);
    struct Hook_m_SyncGameData { static constexpr ::std::uintptr_t rva = 0xE207810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGameData"; using Fn = Fn_m_SyncGameData; };
    ::System::Void m_SyncGameData(::BFBCEOICLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SYNCGAMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBCEOICLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SYNCGAMEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAreaInfo = ::System::Void (*)(void*, ::EJCCCIGMHOM*, const ::MethodInfo*);
    struct Hook_m_SyncAreaInfo { static constexpr ::std::uintptr_t rva = 0xE207880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAreaInfo"; using Fn = Fn_m_SyncAreaInfo; };
    ::System::Void m_SyncAreaInfo(::EJCCCIGMHOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SYNCAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJCCCIGMHOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SYNCAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncStatisticsInfo = ::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*);
    struct Hook_m_SyncStatisticsInfo { static constexpr ::std::uintptr_t rva = 0xE2078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStatisticsInfo"; using Fn = Fn_m_SyncStatisticsInfo; };
    ::System::Void m_SyncStatisticsInfo(::HIJCLODMBPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SYNCSTATISTICSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SYNCSTATISTICSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncExpRewardInfo = ::System::Void (*)(void*, ::GCECAGOELDP*, const ::MethodInfo*);
    struct Hook_m_SyncExpRewardInfo { static constexpr ::std::uintptr_t rva = 0xE207970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncExpRewardInfo"; using Fn = Fn_m_SyncExpRewardInfo; };
    ::System::Void m_SyncExpRewardInfo(::GCECAGOELDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_SYNCEXPREWARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCECAGOELDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_SYNCEXPREWARDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE20AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMODULE_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMODULE_INIT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateModule) == 0x68, "FateModule size mismatch");
static_assert(offsetof(FateModule, m_GameStateMachine) == 0x10, "FateModule.m_GameStateMachine offset mismatch");
static_assert(offsetof(FateModule, m_HandbookInfo) == 0x18, "FateModule.m_HandbookInfo offset mismatch");
static_assert(offsetof(FateModule, m_ActionDispatcher) == 0x20, "FateModule.m_ActionDispatcher offset mismatch");
static_assert(offsetof(FateModule, m_FinishFirstSyncPromise) == 0x28, "FateModule.m_FinishFirstSyncPromise offset mismatch");
static_assert(offsetof(FateModule, m_GameData) == 0x30, "FateModule.m_GameData offset mismatch");
static_assert(offsetof(FateModule, m_AreaInfo) == 0x38, "FateModule.m_AreaInfo offset mismatch");
static_assert(offsetof(FateModule, m_ExpRewardInfo) == 0x40, "FateModule.m_ExpRewardInfo offset mismatch");
static_assert(offsetof(FateModule, m_BGMState) == 0x48, "FateModule.m_BGMState offset mismatch");
static_assert(offsetof(FateModule, m_StatisticsInfo) == 0x50, "FateModule.m_StatisticsInfo offset mismatch");
static_assert(offsetof(FateModule, m_IsWaitShowRoundSettlePage) == 0x58, "FateModule.m_IsWaitShowRoundSettlePage offset mismatch");
static_assert(offsetof(FateModule, m_IsPendingGameSettleSwitch) == 0x59, "FateModule.m_IsPendingGameSettleSwitch offset mismatch");
static_assert(offsetof(FateModule, m_ServerGameStatus) == 0x5C, "FateModule.m_ServerGameStatus offset mismatch");
static_assert(offsetof(FateModule, DebugSpecificTalkID) == 0x60, "FateModule.DebugSpecificTalkID offset mismatch");
static_assert(offsetof(FateModule, m_IsWaitShowSettlePage) == 0x64, "FateModule.m_IsWaitShowSettlePage offset mismatch");
static_assert(offsetof(FateModule, m_IsManualSettle) == 0x65, "FateModule.m_IsManualSettle offset mismatch");
static_assert(offsetof(FateModule, m_IsWaitShowRoundPreparePage) == 0x66, "FateModule.m_IsWaitShowRoundPreparePage offset mismatch");
static_assert(offsetof(FateModule, m_IsWaitShowEntrancePage) == 0x67, "FateModule.m_IsWaitShowEntrancePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
