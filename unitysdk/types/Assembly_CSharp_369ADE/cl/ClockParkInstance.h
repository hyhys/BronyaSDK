#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClockParkGameStateEnum.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACKNOAAIMPC.h"

#define RPG_CLIENT_CLOCKPARKINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE23650)
#define RPG_CLIENT_CLOCKPARKINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xDE236B0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_QUITCURGAME_OFFSET UNITYSDK_OFFSET(0xDE238F0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE23A50)
#define RPG_CLIENT_CLOCKPARKINSTANCE_REFRESHONGOINGINFO_OFFSET UNITYSDK_OFFSET(0xDE23AE0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATUS_OFFSET UNITYSDK_OFFSET(0xDE23BD0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCONGOING_OFFSET UNITYSDK_OFFSET(0xDE23C20)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCLOTTERYID_OFFSET UNITYSDK_OFFSET(0xDE24340)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSCRIPTINFO_OFFSET UNITYSDK_OFFSET(0xDE23DA0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITFINISHSTORYINFO_OFFSET UNITYSDK_OFFSET(0xDE244B0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITPLACEDICEINFO_OFFSET UNITYSDK_OFFSET(0xDE257D0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITMOVEGAMEINFO_OFFSET UNITYSDK_OFFSET(0xDE258B0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITHANUSHOOTINGINFO_OFFSET UNITYSDK_OFFSET(0xDE25920)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITSLOTMACHINEINFO_OFFSET UNITYSDK_OFFSET(0xDE25990)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITINCHECKPOINT_OFFSET UNITYSDK_OFFSET(0xDE25AF0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCCARDDICE_OFFSET UNITYSDK_OFFSET(0xDE24520)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDE23EC0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCBUFFINFO_OFFSET UNITYSDK_OFFSET(0xDE23F20)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATE_OFFSET UNITYSDK_OFFSET(0xDE23F80)
#define RPG_CLIENT_CLOCKPARKINSTANCE_FINISH_OFFSET UNITYSDK_OFFSET(0xDE25C50)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xDE25D70)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xDE25D80)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_ATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xDE25D90)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_ATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xDE25DA0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xDE25DB0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xDE25DC0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_DICEINFO_OFFSET UNITYSDK_OFFSET(0xDE25DD0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_DICEINFO_OFFSET UNITYSDK_OFFSET(0xDE25DE0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_CARDINFO_OFFSET UNITYSDK_OFFSET(0xDE25DF0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_CARDINFO_OFFSET UNITYSDK_OFFSET(0xDE25E00)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_ACTIONINFO_OFFSET UNITYSDK_OFFSET(0xDE25E10)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_ACTIONINFO_OFFSET UNITYSDK_OFFSET(0xDE25E20)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTINFO_OFFSET UNITYSDK_OFFSET(0xDE25E30)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTINFO_OFFSET UNITYSDK_OFFSET(0xDE25E40)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_RESULTINFO_OFFSET UNITYSDK_OFFSET(0xDE25E50)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_RESULTINFO_OFFSET UNITYSDK_OFFSET(0xDE25E60)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTTRANSNO_OFFSET UNITYSDK_OFFSET(0xDE25E70)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTTRANSNO_OFFSET UNITYSDK_OFFSET(0xDE25E80)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_ISWAITSELECTSTARTCHAPTERID_OFFSET UNITYSDK_OFFSET(0xDE25E90)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_ISWAITSELECTSTARTCHAPTERID_OFFSET UNITYSDK_OFFSET(0xDE25EA0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_CREATEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE25EB0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE26680)
#define RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE26750)
#define RPG_CLIENT_CLOCKPARKINSTANCE_ENABLEDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE26820)
#define RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0xDE268F0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET UNITYSDK_OFFSET(0xDE269C0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_INITGAMESTATE_OFFSET UNITYSDK_OFFSET(0xDE26B30)
#define RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSEGAMESTATE_OFFSET UNITYSDK_OFFSET(0xDE27010)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xDE270F0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET_2 UNITYSDK_OFFSET(0xDE26A80)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATEENUM_OFFSET UNITYSDK_OFFSET(0xDE272D0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATEENUM_OFFSET UNITYSDK_OFFSET(0xDE272E0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_PREVGAMESTATEENUM_OFFSET UNITYSDK_OFFSET(0xDE272F0)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_PREVGAMESTATEENUM_OFFSET UNITYSDK_OFFSET(0xDE27300)
#define RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xDE27310)
#define RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATE_OFFSET UNITYSDK_OFFSET(0xDE27320)

namespace RPG::Client {
namespace offsets {
struct ClockParkInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64031u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefreshOnGoingPromise = 0x10u;
    static constexpr ::std::size_t kField_m_SelectStartChapterState = 0x18u;
    static constexpr ::std::size_t kField_m_RandomEventState = 0x20u;
    static constexpr ::std::size_t kField_m_CurGameState_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AttributeInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SlotMachineState = 0x38u;
    static constexpr ::std::size_t kField_m_ScriptInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_StateMachine = 0x48u;
    static constexpr ::std::size_t kField_m_BuffInfo_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ResultInfo_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CheckState = 0x60u;
    static constexpr ::std::size_t kField_m_BranchSelectState = 0x68u;
    static constexpr ::std::size_t kField_m_LittleGameState = 0x70u;
    static constexpr ::std::size_t kField_m_StoryState = 0x78u;
    static constexpr ::std::size_t kField_m_DiceInfo_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ActionInfo_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CardInfo_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ScriptTransNo_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_IsWaitSelectStartChapterId_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_IsManualQuit = 0xA1u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_PrevGameStateEnum_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_CurGameStateEnum_k_u_BackingField = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE23650u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE236B0u;
    static constexpr ::std::uintptr_t kRva_QuitCurGame = 0xDE238F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE23A50u;
    static constexpr ::std::uintptr_t kRva_RefreshOnGoingInfo = 0xDE23AE0u;
    static constexpr ::std::uintptr_t kRva_SyncStatus = 0xDE23BD0u;
    static constexpr ::std::uintptr_t kRva_SyncOnGoing = 0xDE23C20u;
    static constexpr ::std::uintptr_t kRva_SyncLotteryID = 0xDE24340u;
    static constexpr ::std::uintptr_t kRva_m_SyncScriptInfo = 0xDE23DA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitFinishStoryInfo = 0xDE244B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitPlaceDiceInfo = 0xDE257D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitMoveGameInfo = 0xDE258B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitHanuShootingInfo = 0xDE25920u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitSlotMachineInfo = 0xDE25990u;
    static constexpr ::std::uintptr_t kRva_m_SyncWaitInCheckPoint = 0xDE25AF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncCardDice = 0xDE24520u;
    static constexpr ::std::uintptr_t kRva_m_SyncAttribute = 0xDE23EC0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBuffInfo = 0xDE23F20u;
    static constexpr ::std::uintptr_t kRva_m_SyncState = 0xDE23F80u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xDE25C50u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xDE25D70u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xDE25D80u;
    static constexpr ::std::uintptr_t kRva_get_AttributeInfo = 0xDE25D90u;
    static constexpr ::std::uintptr_t kRva_set_AttributeInfo = 0xDE25DA0u;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xDE25DB0u;
    static constexpr ::std::uintptr_t kRva_set_BuffInfo = 0xDE25DC0u;
    static constexpr ::std::uintptr_t kRva_get_DiceInfo = 0xDE25DD0u;
    static constexpr ::std::uintptr_t kRva_set_DiceInfo = 0xDE25DE0u;
    static constexpr ::std::uintptr_t kRva_get_CardInfo = 0xDE25DF0u;
    static constexpr ::std::uintptr_t kRva_set_CardInfo = 0xDE25E00u;
    static constexpr ::std::uintptr_t kRva_get_ActionInfo = 0xDE25E10u;
    static constexpr ::std::uintptr_t kRva_set_ActionInfo = 0xDE25E20u;
    static constexpr ::std::uintptr_t kRva_get_ScriptInfo = 0xDE25E30u;
    static constexpr ::std::uintptr_t kRva_set_ScriptInfo = 0xDE25E40u;
    static constexpr ::std::uintptr_t kRva_get_ResultInfo = 0xDE25E50u;
    static constexpr ::std::uintptr_t kRva_set_ResultInfo = 0xDE25E60u;
    static constexpr ::std::uintptr_t kRva_get_ScriptTransNo = 0xDE25E70u;
    static constexpr ::std::uintptr_t kRva_set_ScriptTransNo = 0xDE25E80u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitSelectStartChapterId = 0xDE25E90u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitSelectStartChapterId = 0xDE25EA0u;
    static constexpr ::std::uintptr_t kRva_CreateDicePlacement = 0xDE25EB0u;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE26680u;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xDE26750u;
    static constexpr ::std::uintptr_t kRva_EnableDicePlacement = 0xDE26820u;
    static constexpr ::std::uintptr_t kRva_IsShowAttributeInfo = 0xDE268F0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xDE269C0u;
    static constexpr ::std::uintptr_t kRva_m_InitGameState = 0xDE26B30u;
    static constexpr ::std::uintptr_t kRva_m_DisposeGameState = 0xDE27010u;
    static constexpr ::std::uintptr_t kRva_m_SwitchState = 0xDE270F0u;
    static constexpr ::std::uintptr_t kRva_m_GetState = 0xDE26A80u;
    static constexpr ::std::uintptr_t kRva_get_CurGameStateEnum = 0xDE272D0u;
    static constexpr ::std::uintptr_t kRva_set_CurGameStateEnum = 0xDE272E0u;
    static constexpr ::std::uintptr_t kRva_get_PrevGameStateEnum = 0xDE272F0u;
    static constexpr ::std::uintptr_t kRva_set_PrevGameStateEnum = 0xDE27300u;
    static constexpr ::std::uintptr_t kRva_get_CurGameState = 0xDE27310u;
    static constexpr ::std::uintptr_t kRva_set_CurGameState = 0xDE27320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkInstance_TypeDefinitionIndex = 64031u;
#pragma pack(push, 1)
class ClockParkInstance : public ::Il2CppObject {
public:
    using ClockParkBranchSelectState = ::RPG::Client::ClockParkInstance__ClockParkBranchSelectState;
    using ClockParkCheckState = ::RPG::Client::ClockParkInstance__ClockParkCheckState;
    using ClockParkRandomEventState = ::RPG::Client::ClockParkInstance__ClockParkRandomEventState;
    using ClockParkStoryState = ::RPG::Client::ClockParkInstance__ClockParkStoryState;
    ::RPG::Client::Promises::Promise* m_RefreshOnGoingPromise; // 0x10
    ::RPG::Client::ClockParkWaitSelectStartChapterState* m_SelectStartChapterState; // 0x18
    ::RPG::Client::ClockParkInstance__ClockParkRandomEventState* m_RandomEventState; // 0x20
    ::RPG::Client::BaseClockParkGameState* m_CurGameState_k_u_BackingField; // 0x28
    ::RPG::Client::ClockParkAttributeInfo* m_AttributeInfo_k_u_BackingField; // 0x30
    ::RPG::Client::ClockParkSlotMachineState* m_SlotMachineState; // 0x38
    ::RPG::Client::ClockParkScriptInfo* m_ScriptInfo_k_u_BackingField; // 0x40
    ::Il2CppObject* m_StateMachine; // 0x48
    ::RPG::Client::ClockParkBuffInfo* m_BuffInfo_k_u_BackingField; // 0x50
    ::RPG::Client::ClockParkGameResultInfo* m_ResultInfo_k_u_BackingField; // 0x58
    ::RPG::Client::ClockParkInstance__ClockParkCheckState* m_CheckState; // 0x60
    ::RPG::Client::ClockParkInstance__ClockParkBranchSelectState* m_BranchSelectState; // 0x68
    ::RPG::Client::ClockParkLittleGameState* m_LittleGameState; // 0x70
    ::RPG::Client::ClockParkInstance__ClockParkStoryState* m_StoryState; // 0x78
    ::RPG::Client::ClockParkDiceInfo* m_DiceInfo_k_u_BackingField; // 0x80
    ::RPG::Client::ClockParkActionInfo* m_ActionInfo_k_u_BackingField; // 0x88
    ::RPG::Client::ClockParkCardInfo* m_CardInfo_k_u_BackingField; // 0x90
    ::System::String* m_ScriptTransNo_k_u_BackingField; // 0x98
    ::System::Boolean m_IsWaitSelectStartChapterId_k_u_BackingField; // 0xA0
    ::System::Boolean IsManualQuit; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::ACKNOAAIMPC m_Status_k_u_BackingField; // 0xA4
    ::RPG::Client::ClockParkGameStateEnum m_PrevGameStateEnum_k_u_BackingField; // 0xA8
    ::RPG::Client::ClockParkGameStateEnum m_CurGameStateEnum_k_u_BackingField; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE23650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE236B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitCurGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_QuitCurGame { static constexpr ::std::uintptr_t rva = 0xDE238F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitCurGame"; using Fn = Fn_QuitCurGame; };
    ::System::Void QuitCurGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_QUITCURGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_QUITCURGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE23A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshOnGoingInfo = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshOnGoingInfo { static constexpr ::std::uintptr_t rva = 0xDE23AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnGoingInfo"; using Fn = Fn_RefreshOnGoingInfo; };
    ::RPG::Client::Promises::Promise* RefreshOnGoingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_REFRESHONGOINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_REFRESHONGOINGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncStatus = ::System::Void (*)(void*, ::ACKNOAAIMPC, const ::MethodInfo*);
    struct Hook_SyncStatus { static constexpr ::std::uintptr_t rva = 0xDE23BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStatus"; using Fn = Fn_SyncStatus; };
    ::System::Void SyncStatus(::ACKNOAAIMPC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACKNOAAIMPC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOnGoing = ::System::Void (*)(void*, ::LKADELHADBB*, const ::MethodInfo*);
    struct Hook_SyncOnGoing { static constexpr ::std::uintptr_t rva = 0xDE23C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOnGoing"; using Fn = Fn_SyncOnGoing; };
    ::System::Void SyncOnGoing(::LKADELHADBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCONGOING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LKADELHADBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCONGOING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLotteryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLotteryID { static constexpr ::std::uintptr_t rva = 0xDE24340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLotteryID"; using Fn = Fn_SyncLotteryID; };
    ::System::Void SyncLotteryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCLOTTERYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCLOTTERYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncScriptInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncScriptInfo { static constexpr ::std::uintptr_t rva = 0xDE23DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScriptInfo"; using Fn = Fn_m_SyncScriptInfo; };
    ::System::Void m_SyncScriptInfo(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSCRIPTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSCRIPTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_SyncWaitFinishStoryInfo = ::System::Void (*)(void*, ::CNOAGGFCDAL*, const ::MethodInfo*);
    struct Hook_m_SyncWaitFinishStoryInfo { static constexpr ::std::uintptr_t rva = 0xDE244B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitFinishStoryInfo"; using Fn = Fn_m_SyncWaitFinishStoryInfo; };
    ::System::Void m_SyncWaitFinishStoryInfo(::CNOAGGFCDAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITFINISHSTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNOAGGFCDAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITFINISHSTORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncWaitPlaceDiceInfo = ::System::Void (*)(void*, ::PEGDBKDLJDJ*, const ::MethodInfo*);
    struct Hook_m_SyncWaitPlaceDiceInfo { static constexpr ::std::uintptr_t rva = 0xDE257D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitPlaceDiceInfo"; using Fn = Fn_m_SyncWaitPlaceDiceInfo; };
    ::System::Void m_SyncWaitPlaceDiceInfo(::PEGDBKDLJDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITPLACEDICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEGDBKDLJDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITPLACEDICEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncWaitMoveGameInfo = ::System::Void (*)(void*, ::KOCBHDOKFNF*, const ::MethodInfo*);
    struct Hook_m_SyncWaitMoveGameInfo { static constexpr ::std::uintptr_t rva = 0xDE258B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitMoveGameInfo"; using Fn = Fn_m_SyncWaitMoveGameInfo; };
    ::System::Void m_SyncWaitMoveGameInfo(::KOCBHDOKFNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITMOVEGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOCBHDOKFNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITMOVEGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncWaitHanuShootingInfo = ::System::Void (*)(void*, ::FFDLJDAGEML*, const ::MethodInfo*);
    struct Hook_m_SyncWaitHanuShootingInfo { static constexpr ::std::uintptr_t rva = 0xDE25920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitHanuShootingInfo"; using Fn = Fn_m_SyncWaitHanuShootingInfo; };
    ::System::Void m_SyncWaitHanuShootingInfo(::FFDLJDAGEML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITHANUSHOOTINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDLJDAGEML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITHANUSHOOTINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncWaitSlotMachineInfo = ::System::Void (*)(void*, ::IEFICANECDH*, const ::MethodInfo*);
    struct Hook_m_SyncWaitSlotMachineInfo { static constexpr ::std::uintptr_t rva = 0xDE25990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitSlotMachineInfo"; using Fn = Fn_m_SyncWaitSlotMachineInfo; };
    ::System::Void m_SyncWaitSlotMachineInfo(::IEFICANECDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITSLOTMACHINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEFICANECDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITSLOTMACHINEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncWaitInCheckPoint = ::System::Void (*)(void*, ::FOFGKMONJHJ*, const ::MethodInfo*);
    struct Hook_m_SyncWaitInCheckPoint { static constexpr ::std::uintptr_t rva = 0xDE25AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncWaitInCheckPoint"; using Fn = Fn_m_SyncWaitInCheckPoint; };
    ::System::Void m_SyncWaitInCheckPoint(::FOFGKMONJHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITINCHECKPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOFGKMONJHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCWAITINCHECKPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncCardDice = ::System::Void (*)(void*, ::IIMHLPBEDDH*, const ::MethodInfo*);
    struct Hook_m_SyncCardDice { static constexpr ::std::uintptr_t rva = 0xDE24520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCardDice"; using Fn = Fn_m_SyncCardDice; };
    ::System::Void m_SyncCardDice(::IIMHLPBEDDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCCARDDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIMHLPBEDDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCCARDDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAttribute = ::System::Void (*)(void*, ::LOBFOKCKPKB*, const ::MethodInfo*);
    struct Hook_m_SyncAttribute { static constexpr ::std::uintptr_t rva = 0xDE23EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAttribute"; using Fn = Fn_m_SyncAttribute; };
    ::System::Void m_SyncAttribute(::LOBFOKCKPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOBFOKCKPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBuffInfo = ::System::Void (*)(void*, ::OBINJKCBALC*, const ::MethodInfo*);
    struct Hook_m_SyncBuffInfo { static constexpr ::std::uintptr_t rva = 0xDE23F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBuffInfo"; using Fn = Fn_m_SyncBuffInfo; };
    ::System::Void m_SyncBuffInfo(::OBINJKCBALC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBINJKCBALC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCBUFFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncState = ::System::Void (*)(void*, ::MDDIKNGBPPL*, const ::MethodInfo*);
    struct Hook_m_SyncState { static constexpr ::std::uintptr_t rva = 0xDE23F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncState"; using Fn = Fn_m_SyncState; };
    ::System::Void m_SyncState(::MDDIKNGBPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDDIKNGBPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SYNCSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, ::GIPBHLBFDAH*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xDE25C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(::GIPBHLBFDAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIPBHLBFDAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_FINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::ACKNOAAIMPC (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xDE25D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::ACKNOAAIMPC get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACKNOAAIMPC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::ACKNOAAIMPC, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xDE25D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::ACKNOAAIMPC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACKNOAAIMPC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeInfo = ::RPG::Client::ClockParkAttributeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeInfo { static constexpr ::std::uintptr_t rva = 0xDE25D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeInfo"; using Fn = Fn_get_AttributeInfo; };
    ::RPG::Client::ClockParkAttributeInfo* get_AttributeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_ATTRIBUTEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkAttributeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_ATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*);
    struct Hook_set_AttributeInfo { static constexpr ::std::uintptr_t rva = 0xDE25DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeInfo"; using Fn = Fn_set_AttributeInfo; };
    ::System::Void set_AttributeInfo(::RPG::Client::ClockParkAttributeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_ATTRIBUTEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_ATTRIBUTEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffInfo = ::RPG::Client::ClockParkBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xDE25DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::ClockParkBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*);
    struct Hook_set_BuffInfo { static constexpr ::std::uintptr_t rva = 0xDE25DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffInfo"; using Fn = Fn_set_BuffInfo; };
    ::System::Void set_BuffInfo(::RPG::Client::ClockParkBuffInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_BUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_BUFFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceInfo = ::RPG::Client::ClockParkDiceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceInfo { static constexpr ::std::uintptr_t rva = 0xDE25DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceInfo"; using Fn = Fn_get_DiceInfo; };
    ::RPG::Client::ClockParkDiceInfo* get_DiceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_DICEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkDiceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_DICEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkDiceInfo*, const ::MethodInfo*);
    struct Hook_set_DiceInfo { static constexpr ::std::uintptr_t rva = 0xDE25DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceInfo"; using Fn = Fn_set_DiceInfo; };
    ::System::Void set_DiceInfo(::RPG::Client::ClockParkDiceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_DICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkDiceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_DICEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardInfo = ::RPG::Client::ClockParkCardInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardInfo { static constexpr ::std::uintptr_t rva = 0xDE25DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardInfo"; using Fn = Fn_get_CardInfo; };
    ::RPG::Client::ClockParkCardInfo* get_CardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_CARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkCardInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_CARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*);
    struct Hook_set_CardInfo { static constexpr ::std::uintptr_t rva = 0xDE25E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardInfo"; using Fn = Fn_set_CardInfo; };
    ::System::Void set_CardInfo(::RPG::Client::ClockParkCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_CARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_CARDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionInfo = ::RPG::Client::ClockParkActionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionInfo { static constexpr ::std::uintptr_t rva = 0xDE25E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionInfo"; using Fn = Fn_get_ActionInfo; };
    ::RPG::Client::ClockParkActionInfo* get_ActionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_ACTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkActionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_ACTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkActionInfo*, const ::MethodInfo*);
    struct Hook_set_ActionInfo { static constexpr ::std::uintptr_t rva = 0xDE25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionInfo"; using Fn = Fn_set_ActionInfo; };
    ::System::Void set_ActionInfo(::RPG::Client::ClockParkActionInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_ACTIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_ACTIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScriptInfo = ::RPG::Client::ClockParkScriptInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptInfo { static constexpr ::std::uintptr_t rva = 0xDE25E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptInfo"; using Fn = Fn_get_ScriptInfo; };
    ::RPG::Client::ClockParkScriptInfo* get_ScriptInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkScriptInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScriptInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkScriptInfo*, const ::MethodInfo*);
    struct Hook_set_ScriptInfo { static constexpr ::std::uintptr_t rva = 0xDE25E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScriptInfo"; using Fn = Fn_set_ScriptInfo; };
    ::System::Void set_ScriptInfo(::RPG::Client::ClockParkScriptInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkScriptInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultInfo = ::RPG::Client::ClockParkGameResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultInfo { static constexpr ::std::uintptr_t rva = 0xDE25E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultInfo"; using Fn = Fn_get_ResultInfo; };
    ::RPG::Client::ClockParkGameResultInfo* get_ResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_RESULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkGameResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_RESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameResultInfo*, const ::MethodInfo*);
    struct Hook_set_ResultInfo { static constexpr ::std::uintptr_t rva = 0xDE25E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultInfo"; using Fn = Fn_set_ResultInfo; };
    ::System::Void set_ResultInfo(::RPG::Client::ClockParkGameResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_RESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_RESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScriptTransNo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptTransNo { static constexpr ::std::uintptr_t rva = 0xDE25E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptTransNo"; using Fn = Fn_get_ScriptTransNo; };
    ::System::String* get_ScriptTransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTTRANSNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_SCRIPTTRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScriptTransNo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ScriptTransNo { static constexpr ::std::uintptr_t rva = 0xDE25E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScriptTransNo"; using Fn = Fn_set_ScriptTransNo; };
    ::System::Void set_ScriptTransNo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTTRANSNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_SCRIPTTRANSNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitSelectStartChapterId = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitSelectStartChapterId { static constexpr ::std::uintptr_t rva = 0xDE25E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitSelectStartChapterId"; using Fn = Fn_get_IsWaitSelectStartChapterId; };
    ::System::Boolean get_IsWaitSelectStartChapterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_ISWAITSELECTSTARTCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_ISWAITSELECTSTARTCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitSelectStartChapterId = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitSelectStartChapterId { static constexpr ::std::uintptr_t rva = 0xDE25EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitSelectStartChapterId"; using Fn = Fn_set_IsWaitSelectStartChapterId; };
    ::System::Void set_IsWaitSelectStartChapterId(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_ISWAITSELECTSTARTCHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_ISWAITSELECTSTARTCHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateDicePlacement = ::IIMHLPBEDDH* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE25EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDicePlacement"; using Fn = Fn_CreateDicePlacement; };
    ::IIMHLPBEDDH* CreateDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_CREATEDICEPLACEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMHLPBEDDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_CREATEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE26680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE26750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE26820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableDicePlacement"; using Fn = Fn_EnableDicePlacement; };
    ::System::Boolean EnableDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_ENABLEDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_ENABLEDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowAttributeInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowAttributeInfo { static constexpr ::std::uintptr_t rva = 0xDE268F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowAttributeInfo"; using Fn = Fn_IsShowAttributeInfo; };
    ::System::Boolean IsShowAttributeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_ISSHOWATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetState = ::RPG::Client::BaseClockParkGameState* (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xDE269C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::BaseClockParkGameState* GetState(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseClockParkGameState* (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGameState { static constexpr ::std::uintptr_t rva = 0xDE26B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGameState"; using Fn = Fn_m_InitGameState; };
    ::System::Void m_InitGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_INITGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_INITGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeGameState { static constexpr ::std::uintptr_t rva = 0xDE27010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeGameState"; using Fn = Fn_m_DisposeGameState; };
    ::System::Void m_DisposeGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSEGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_DISPOSEGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchState = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_SwitchState { static constexpr ::std::uintptr_t rva = 0xDE270F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchState"; using Fn = Fn_m_SwitchState; };
    ::System::Void m_SwitchState(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SWITCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SWITCHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetState = ::RPG::Client::BaseClockParkGameState* (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_GetState { static constexpr ::std::uintptr_t rva = 0xDE26A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetState"; using Fn = Fn_m_GetState; };
    ::RPG::Client::BaseClockParkGameState* m_GetState(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseClockParkGameState* (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GETSTATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGameStateEnum = ::RPG::Client::ClockParkGameStateEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGameStateEnum { static constexpr ::std::uintptr_t rva = 0xDE272D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGameStateEnum"; using Fn = Fn_get_CurGameStateEnum; };
    ::RPG::Client::ClockParkGameStateEnum get_CurGameStateEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATEENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkGameStateEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATEENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGameStateEnum = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_set_CurGameStateEnum { static constexpr ::std::uintptr_t rva = 0xDE272E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGameStateEnum"; using Fn = Fn_set_CurGameStateEnum; };
    ::System::Void set_CurGameStateEnum(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATEENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATEENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevGameStateEnum = ::RPG::Client::ClockParkGameStateEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevGameStateEnum { static constexpr ::std::uintptr_t rva = 0xDE272F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevGameStateEnum"; using Fn = Fn_get_PrevGameStateEnum; };
    ::RPG::Client::ClockParkGameStateEnum get_PrevGameStateEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_PREVGAMESTATEENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkGameStateEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_PREVGAMESTATEENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevGameStateEnum = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_set_PrevGameStateEnum { static constexpr ::std::uintptr_t rva = 0xDE27300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevGameStateEnum"; using Fn = Fn_set_PrevGameStateEnum; };
    ::System::Void set_PrevGameStateEnum(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_PREVGAMESTATEENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_PREVGAMESTATEENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurGameState = ::RPG::Client::BaseClockParkGameState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGameState { static constexpr ::std::uintptr_t rva = 0xDE27310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGameState"; using Fn = Fn_get_CurGameState; };
    ::RPG::Client::BaseClockParkGameState* get_CurGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseClockParkGameState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_GET_CURGAMESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurGameState = ::System::Void (*)(void*, ::RPG::Client::BaseClockParkGameState*, const ::MethodInfo*);
    struct Hook_set_CurGameState { static constexpr ::std::uintptr_t rva = 0xDE27320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurGameState"; using Fn = Fn_set_CurGameState; };
    ::System::Void set_CurGameState(::RPG::Client::BaseClockParkGameState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseClockParkGameState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKINSTANCE_SET_CURGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkInstance) == 0xB0, "ClockParkInstance size mismatch");
static_assert(offsetof(ClockParkInstance, m_RefreshOnGoingPromise) == 0x10, "ClockParkInstance.m_RefreshOnGoingPromise offset mismatch");
static_assert(offsetof(ClockParkInstance, m_SelectStartChapterState) == 0x18, "ClockParkInstance.m_SelectStartChapterState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_RandomEventState) == 0x20, "ClockParkInstance.m_RandomEventState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_CurGameState_k_u_BackingField) == 0x28, "ClockParkInstance.m_CurGameState_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_AttributeInfo_k_u_BackingField) == 0x30, "ClockParkInstance.m_AttributeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_SlotMachineState) == 0x38, "ClockParkInstance.m_SlotMachineState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_ScriptInfo_k_u_BackingField) == 0x40, "ClockParkInstance.m_ScriptInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_StateMachine) == 0x48, "ClockParkInstance.m_StateMachine offset mismatch");
static_assert(offsetof(ClockParkInstance, m_BuffInfo_k_u_BackingField) == 0x50, "ClockParkInstance.m_BuffInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_ResultInfo_k_u_BackingField) == 0x58, "ClockParkInstance.m_ResultInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_CheckState) == 0x60, "ClockParkInstance.m_CheckState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_BranchSelectState) == 0x68, "ClockParkInstance.m_BranchSelectState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_LittleGameState) == 0x70, "ClockParkInstance.m_LittleGameState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_StoryState) == 0x78, "ClockParkInstance.m_StoryState offset mismatch");
static_assert(offsetof(ClockParkInstance, m_DiceInfo_k_u_BackingField) == 0x80, "ClockParkInstance.m_DiceInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_ActionInfo_k_u_BackingField) == 0x88, "ClockParkInstance.m_ActionInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_CardInfo_k_u_BackingField) == 0x90, "ClockParkInstance.m_CardInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_ScriptTransNo_k_u_BackingField) == 0x98, "ClockParkInstance.m_ScriptTransNo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_IsWaitSelectStartChapterId_k_u_BackingField) == 0xA0, "ClockParkInstance.m_IsWaitSelectStartChapterId_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, IsManualQuit) == 0xA1, "ClockParkInstance.IsManualQuit offset mismatch");
static_assert(offsetof(ClockParkInstance, m_Status_k_u_BackingField) == 0xA4, "ClockParkInstance.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_PrevGameStateEnum_k_u_BackingField) == 0xA8, "ClockParkInstance.m_PrevGameStateEnum_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkInstance, m_CurGameStateEnum_k_u_BackingField) == 0xAC, "ClockParkInstance.m_CurGameStateEnum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
