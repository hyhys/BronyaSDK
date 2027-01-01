#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourGamePhase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE8D270)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xEE8BE00)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALLID_OFFSET UNITYSDK_OFFSET(0xEE8BE80)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xEE8CA60)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE8CED0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE8CEE0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALL_OFFSET UNITYSDK_OFFSET(0xEE8CEF0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_BALL_OFFSET UNITYSDK_OFFSET(0xEE8CF00)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xEE8CF10)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xEE8CF20)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_MAXLAPCOUNT_OFFSET UNITYSDK_OFFSET(0xEE8CF30)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTLAPCOUNT_OFFSET UNITYSDK_OFFSET(0xEE8D010)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTLAPCOUNT_OFFSET UNITYSDK_OFFSET(0xEE8D020)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xEE8D030)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CROSSROADINFO_OFFSET UNITYSDK_OFFSET(0xEE8D040)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_COUNTOFCHARACTERINFO_OFFSET UNITYSDK_OFFSET(0xEE8D050)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTELAPSEDMS_OFFSET UNITYSDK_OFFSET(0xEE8D0A0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTELAPSEDMS_OFFSET UNITYSDK_OFFSET(0xEE8D0B0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BESTRECORDMS_OFFSET UNITYSDK_OFFSET(0xEE8D0C0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xEE8D1C0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xEE8D1D0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_GAMEMESSAGEREGISTRY_OFFSET UNITYSDK_OFFSET(0xEE8D1E0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xEE8D1F0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xEE8A6D0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xEE8D610)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET UNITYSDK_OFFSET(0xEE8D810)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEE8D870)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RESETGAME_OFFSET UNITYSDK_OFFSET(0xEE8D8F0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATESKILL_OFFSET UNITYSDK_OFFSET(0xEE8D9A0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOTALKEVENT_OFFSET UNITYSDK_OFFSET(0xEE87FE0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOTALKEVENT_OFFSET UNITYSDK_OFFSET(0xEE88980)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOFULLSCREENBUFF_OFFSET UNITYSDK_OFFSET(0xEE80D60)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOFULLSCREENBUFF_OFFSET UNITYSDK_OFFSET(0xEE80E90)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISPAUSEDGAME_OFFSET UNITYSDK_OFFSET(0xEE8DCA0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xEE8A9D0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SETTLEGAME_OFFSET UNITYSDK_OFFSET(0xEE8DD30)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATEANDADDCHARACTERINFO_OFFSET UNITYSDK_OFFSET(0xEE8E320)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0xEE8E450)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYID_OFFSET UNITYSDK_OFFSET(0xEE8E4E0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELAPCOUNT_OFFSET UNITYSDK_OFFSET(0xEE8E5E0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_TRIGGERTALKEVENT_OFFSET UNITYSDK_OFFSET(0xEE8DC10)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEUI_OFFSET UNITYSDK_OFFSET(0xEE8E700)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELOCKTARGET_OFFSET UNITYSDK_OFFSET(0xEE8E760)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEELAPSEDMS_OFFSET UNITYSDK_OFFSET(0xEE8E890)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATECROSSROADINFO_OFFSET UNITYSDK_OFFSET(0xEE8E8E0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONPLAYERUSESUPERSTARSKILL_OFFSET UNITYSDK_OFFSET(0xEE8EAC0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISFINISHEDALLLEVELS_OFFSET UNITYSDK_OFFSET(0xEE8ED00)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELSTARTED_OFFSET UNITYSDK_OFFSET(0xEE8ED90)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELENDED_OFFSET UNITYSDK_OFFSET(0xEE8EDE0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYBGM_OFFSET UNITYSDK_OFFSET(0xEE8F500)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STOPBGM_OFFSET UNITYSDK_OFFSET(0xEE8D690)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET UNITYSDK_OFFSET(0xEE8F6B0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONCLOSEGAME_OFFSET UNITYSDK_OFFSET(0xEE8FC10)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONREPLAYGAME_OFFSET UNITYSDK_OFFSET(0xEE8FE80)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYNORMALBGM_OFFSET UNITYSDK_OFFSET(0xEE8F470)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYFASTBGM_OFFSET UNITYSDK_OFFSET(0xEE8E670)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STARTPLAYBGM_OFFSET UNITYSDK_OFFSET(0xEE8FED0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONGAMESTART_OFFSET UNITYSDK_OFFSET(0xEE8FFC0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CHECKISVALID_OFFSET UNITYSDK_OFFSET(0xEE8E250)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWGAMEENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xEE90010)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWLEVELDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8F9D0)
#define RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWSELECTCARDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8F7E0)

namespace RPG::Client {
namespace offsets {
struct ParkourGameFlowContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64426u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventRegistry = 0x20u;
    static constexpr ::std::size_t kField_m_MessageRegistry = 0x28u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Ball_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MonoParkourFullScreenBuff = 0x40u;
    static constexpr ::std::size_t kField_m_ParkourTalkEventManager = 0x48u;
    static constexpr ::std::size_t kField_m_Result_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GameMessageRegistry_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentBGMName = 0x60u;
    static constexpr ::std::size_t kField_m_CharacterInfos = 0x68u;
    static constexpr ::std::size_t kField_m_CrossroadInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ParkourSettlement = 0x80u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_RestartTotalElapsedMs = 0x8Cu;
    static constexpr ::std::size_t kField_m_BGMID = 0x90u;
    static constexpr ::std::size_t kField_m_ReplayCount = 0x94u;
    static constexpr ::std::size_t kField_m_IsBackToCarDetail = 0x98u;
    static constexpr ::std::size_t kField_m_CurrentLapCount_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_CurrentElapsedMs_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE8D270u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xEE8BE00u;
    static constexpr ::std::uintptr_t kRva_get_BallID = 0xEE8BE80u;
    static constexpr ::std::uintptr_t kRva_get_LevelName = 0xEE8CA60u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEE8CED0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEE8CEE0u;
    static constexpr ::std::uintptr_t kRva_get_Ball = 0xEE8CEF0u;
    static constexpr ::std::uintptr_t kRva_set_Ball = 0xEE8CF00u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xEE8CF10u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0xEE8CF20u;
    static constexpr ::std::uintptr_t kRva_get_MaxLapCount = 0xEE8CF30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLapCount = 0xEE8D010u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLapCount = 0xEE8D020u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xEE8D030u;
    static constexpr ::std::uintptr_t kRva_get_CrossroadInfo = 0xEE8D040u;
    static constexpr ::std::uintptr_t kRva_get_CountOfCharacterInfo = 0xEE8D050u;
    static constexpr ::std::uintptr_t kRva_get_CurrentElapsedMs = 0xEE8D0A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentElapsedMs = 0xEE8D0B0u;
    static constexpr ::std::uintptr_t kRva_get_BestRecordMs = 0xEE8D0C0u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xEE8D1C0u;
    static constexpr ::std::uintptr_t kRva_set_Result = 0xEE8D1D0u;
    static constexpr ::std::uintptr_t kRva_get_GameMessageRegistry = 0xEE8D1E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE8D1F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE8A6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xEE8D610u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = 0xEE8D810u;
    static constexpr int kSlot_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 0xEE8D870u;
    static constexpr int kSlot_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = 5;
    static constexpr ::std::uintptr_t kRva_ResetGame = 0xEE8D8F0u;
    static constexpr ::std::uintptr_t kRva_UpdateSkill = 0xEE8D9A0u;
    static constexpr ::std::uintptr_t kRva_RegisterMonoTalkEvent = 0xEE87FE0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterMonoTalkEvent = 0xEE88980u;
    static constexpr ::std::uintptr_t kRva_RegisterMonoFullScreenBuff = 0xEE80D60u;
    static constexpr ::std::uintptr_t kRva_UnRegisterMonoFullScreenBuff = 0xEE80E90u;
    static constexpr ::std::uintptr_t kRva_IsPausedGame = 0xEE8DCA0u;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xEE8A9D0u;
    static constexpr ::std::uintptr_t kRva_SettleGame = 0xEE8DD30u;
    static constexpr ::std::uintptr_t kRva_CreateAndAddCharacterInfo = 0xEE8E320u;
    static constexpr ::std::uintptr_t kRva_GetCharacterInfoByIndex = 0xEE8E450u;
    static constexpr ::std::uintptr_t kRva_GetCharacterInfoByID = 0xEE8E4E0u;
    static constexpr ::std::uintptr_t kRva_UpdateLapCount = 0xEE8E5E0u;
    static constexpr ::std::uintptr_t kRva_TriggerTalkEvent = 0xEE8DC10u;
    static constexpr ::std::uintptr_t kRva_UpdateUI = 0xEE8E700u;
    static constexpr ::std::uintptr_t kRva_UpdateLockTarget = 0xEE8E760u;
    static constexpr ::std::uintptr_t kRva_UpdateElapsedMs = 0xEE8E890u;
    static constexpr ::std::uintptr_t kRva_UpdateCrossroadInfo = 0xEE8E8E0u;
    static constexpr ::std::uintptr_t kRva_OnPlayerUseSuperStarSkill = 0xEE8EAC0u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllLevels = 0xEE8ED00u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelStarted = 0xEE8ED90u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEnded = 0xEE8EDE0u;
    static constexpr ::std::uintptr_t kRva_m_PlayBGM = 0xEE8F500u;
    static constexpr ::std::uintptr_t kRva_m_StopBGM = 0xEE8D690u;
    static constexpr ::std::uintptr_t kRva_m_HandleAdventurePhaseEnteredEvent = 0xEE8F6B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseGame = 0xEE8FC10u;
    static constexpr ::std::uintptr_t kRva_m_OnReplayGame = 0xEE8FE80u;
    static constexpr ::std::uintptr_t kRva_m_PlayNormalBGM = 0xEE8F470u;
    static constexpr ::std::uintptr_t kRva_m_PlayFastBGM = 0xEE8E670u;
    static constexpr ::std::uintptr_t kRva_m_StartPlayBGM = 0xEE8FED0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameStart = 0xEE8FFC0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsValid = 0xEE8E250u;
    static constexpr ::std::uintptr_t kRva_m_AutoShowGameEntrancePage = 0xEE90010u;
    static constexpr ::std::uintptr_t kRva_m_AutoShowLevelDetailPage = 0xEE8F9D0u;
    static constexpr ::std::uintptr_t kRva_m_AutoShowSelectCarDetailPage = 0xEE8F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameFlowContext_TypeDefinitionIndex = 64426u;
#pragma pack(push, 1)
class ParkourGameFlowContext : public ::RPG::Client::BaseGameFlowContext {
public:
    using u_u_c_u_DisplayClass73_0 = ::RPG::Client::ParkourGameFlowContext__u_u_c_u_DisplayClass73_0;
    ::JJGCEENBHPJ* m_EventRegistry; // 0x20
    ::PLLPNJOEDHF* m_MessageRegistry; // 0x28
    ::RPG::Client::ParkourLevel* m_Level_k_u_BackingField; // 0x30
    ::RPG::Client::ParkourBall* m_Ball_k_u_BackingField; // 0x38
    ::RPG::Client::ParkourGame::MonoParkourFullScreenBuff* m_MonoParkourFullScreenBuff; // 0x40
    ::OFOMBDEHAML* m_ParkourTalkEventManager; // 0x48
    ::MFMOKFNLNNB* m_Result_k_u_BackingField; // 0x50
    ::PLLPNJOEDHF* m_GameMessageRegistry_k_u_BackingField; // 0x58
    ::System::String* m_CurrentBGMName; // 0x60
    ::Il2CppList<::RPG::Client::ParkourGameCharacterInfo*>* m_CharacterInfos; // 0x68
    ::RPG::Client::ParkourGameCrossroadInfo* m_CrossroadInfo_k_u_BackingField; // 0x70
    ::RPG::Client::ParkourGamePlayerInfo* m_PlayerInfo_k_u_BackingField; // 0x78
    ::RPG::Client::ParkourSettlement* m_ParkourSettlement; // 0x80
    ::RPG::Client::ParkourGamePhase m_Phase_k_u_BackingField; // 0x88
    ::System::UInt32 m_RestartTotalElapsedMs; // 0x8C
    ::System::UInt32 m_BGMID; // 0x90
    ::System::UInt32 m_ReplayCount; // 0x94
    ::System::Boolean m_IsBackToCarDetail; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Int32 m_CurrentLapCount_k_u_BackingField; // 0x9C
    ::System::UInt32 m_CurrentElapsedMs_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE8D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xEE8BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BallID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BallID { static constexpr ::std::uintptr_t rva = 0xEE8BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BallID"; using Fn = Fn_get_BallID; };
    ::System::UInt32 get_BallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelName { static constexpr ::std::uintptr_t rva = 0xEE8CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelName"; using Fn = Fn_get_LevelName; };
    ::RPG::Client::TextID get_LevelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::RPG::Client::ParkourLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEE8CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::RPG::Client::ParkourLevel* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEE8CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ball = ::RPG::Client::ParkourBall* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ball { static constexpr ::std::uintptr_t rva = 0xEE8CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ball"; using Fn = Fn_get_Ball; };
    ::RPG::Client::ParkourBall* get_Ball(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourBall* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ball = ::System::Void (*)(void*, ::RPG::Client::ParkourBall*, const ::MethodInfo*);
    struct Hook_set_Ball { static constexpr ::std::uintptr_t rva = 0xEE8CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ball"; using Fn = Fn_set_Ball; };
    ::System::Void set_Ball(::RPG::Client::ParkourBall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_BALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourBall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_BALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::ParkourGamePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xEE8CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::ParkourGamePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGamePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::ParkourGamePhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0xEE8CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::ParkourGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLapCount { static constexpr ::std::uintptr_t rva = 0xEE8CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLapCount"; using Fn = Fn_get_MaxLapCount; };
    ::System::Int32 get_MaxLapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_MAXLAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_MAXLAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLapCount { static constexpr ::std::uintptr_t rva = 0xEE8D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLapCount"; using Fn = Fn_get_CurrentLapCount; };
    ::System::Int32 get_CurrentLapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTLAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTLAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLapCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentLapCount { static constexpr ::std::uintptr_t rva = 0xEE8D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLapCount"; using Fn = Fn_set_CurrentLapCount; };
    ::System::Void set_CurrentLapCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTLAPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTLAPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerInfo = ::RPG::Client::ParkourGamePlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xEE8D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::RPG::Client::ParkourGamePlayerInfo* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGamePlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrossroadInfo = ::RPG::Client::ParkourGameCrossroadInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrossroadInfo { static constexpr ::std::uintptr_t rva = 0xEE8D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrossroadInfo"; using Fn = Fn_get_CrossroadInfo; };
    ::RPG::Client::ParkourGameCrossroadInfo* get_CrossroadInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CROSSROADINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameCrossroadInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CROSSROADINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfCharacterInfo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfCharacterInfo { static constexpr ::std::uintptr_t rva = 0xEE8D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfCharacterInfo"; using Fn = Fn_get_CountOfCharacterInfo; };
    ::System::Int32 get_CountOfCharacterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_COUNTOFCHARACTERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_COUNTOFCHARACTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentElapsedMs = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentElapsedMs { static constexpr ::std::uintptr_t rva = 0xEE8D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentElapsedMs"; using Fn = Fn_get_CurrentElapsedMs; };
    ::System::UInt32 get_CurrentElapsedMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTELAPSEDMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_CURRENTELAPSEDMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentElapsedMs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentElapsedMs { static constexpr ::std::uintptr_t rva = 0xEE8D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentElapsedMs"; using Fn = Fn_set_CurrentElapsedMs; };
    ::System::Void set_CurrentElapsedMs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTELAPSEDMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_CURRENTELAPSEDMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestRecordMs = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRecordMs { static constexpr ::std::uintptr_t rva = 0xEE8D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRecordMs"; using Fn = Fn_get_BestRecordMs; };
    ::System::UInt32 get_BestRecordMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BESTRECORDMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_BESTRECORDMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::MFMOKFNLNNB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xEE8D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::MFMOKFNLNNB* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFMOKFNLNNB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Result = ::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*);
    struct Hook_set_Result { static constexpr ::std::uintptr_t rva = 0xEE8D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Result"; using Fn = Fn_set_Result; };
    ::System::Void set_Result(::MFMOKFNLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_RESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SET_RESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameMessageRegistry = ::PLLPNJOEDHF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMessageRegistry { static constexpr ::std::uintptr_t rva = 0xEE8D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMessageRegistry"; using Fn = Fn_get_GameMessageRegistry; };
    ::PLLPNJOEDHF* get_GameMessageRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_GAMEMESSAGEREGISTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLLPNJOEDHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GET_GAMEMESSAGEREGISTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourGameFlowContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE8D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourGameFlowContext* Create(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFlowContext* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, ::RPG::Client::ParkourBall*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE8A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ParkourLevel* a1, ::RPG::Client::ParkourBall* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, ::RPG::Client::ParkourBall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xEE8D610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_IGameFlowEventReceiver_ReceiveEvent = ::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGameFlowEventReceiver_ReceiveEvent { static constexpr ::std::uintptr_t rva = 0xEE8D810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.IGameFlowEventReceiver.ReceiveEvent"; using Fn = Fn_RPG_Client_IGameFlowEventReceiver_ReceiveEvent; };
    ::System::Void RPG_Client_IGameFlowEventReceiver_ReceiveEvent(::KLJANPDNDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWEVENTRECEIVER_RECEIVEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGameFlowEventReceiver_ReceiveEvent(::KLJANPDNDBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xEE8D870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IGameFlowMessageReceiver.ReceiveMessage"; using Fn = Fn_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage; };
    ::System::Void RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RPG_CLIENT_IGAMEFLOWMESSAGERECEIVER_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGameFlowMessageReceiver_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ResetGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetGame { static constexpr ::std::uintptr_t rva = 0xEE8D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGame"; using Fn = Fn_ResetGame; };
    ::System::Void ResetGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RESETGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_RESETGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkill = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSkill { static constexpr ::std::uintptr_t rva = 0xEE8D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkill"; using Fn = Fn_UpdateSkill; };
    ::System::Void UpdateSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterMonoTalkEvent = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*);
    struct Hook_RegisterMonoTalkEvent { static constexpr ::std::uintptr_t rva = 0xEE87FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMonoTalkEvent"; using Fn = Fn_RegisterMonoTalkEvent; };
    ::System::Void RegisterMonoTalkEvent(::System::UInt32 a1, ::RPG::Client::ParkourGame::MonoParkourTalkEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOTALKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOTALKEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterMonoTalkEvent = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*);
    struct Hook_UnRegisterMonoTalkEvent { static constexpr ::std::uintptr_t rva = 0xEE88980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterMonoTalkEvent"; using Fn = Fn_UnRegisterMonoTalkEvent; };
    ::System::Void UnRegisterMonoTalkEvent(::System::UInt32 a1, ::RPG::Client::ParkourGame::MonoParkourTalkEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOTALKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOTALKEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterMonoFullScreenBuff = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourFullScreenBuff*, const ::MethodInfo*);
    struct Hook_RegisterMonoFullScreenBuff { static constexpr ::std::uintptr_t rva = 0xEE80D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMonoFullScreenBuff"; using Fn = Fn_RegisterMonoFullScreenBuff; };
    ::System::Void RegisterMonoFullScreenBuff(::RPG::Client::ParkourGame::MonoParkourFullScreenBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOFULLSCREENBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourFullScreenBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_REGISTERMONOFULLSCREENBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterMonoFullScreenBuff = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourFullScreenBuff*, const ::MethodInfo*);
    struct Hook_UnRegisterMonoFullScreenBuff { static constexpr ::std::uintptr_t rva = 0xEE80E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterMonoFullScreenBuff"; using Fn = Fn_UnRegisterMonoFullScreenBuff; };
    ::System::Void UnRegisterMonoFullScreenBuff(::RPG::Client::ParkourGame::MonoParkourFullScreenBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOFULLSCREENBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourFullScreenBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UNREGISTERMONOFULLSCREENBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPausedGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPausedGame { static constexpr ::std::uintptr_t rva = 0xEE8DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPausedGame"; using Fn = Fn_IsPausedGame; };
    ::System::Boolean IsPausedGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISPAUSEDGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISPAUSEDGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xEE8A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SettleGame = ::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*);
    struct Hook_SettleGame { static constexpr ::std::uintptr_t rva = 0xEE8DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleGame"; using Fn = Fn_SettleGame; };
    ::System::Void SettleGame(::MFMOKFNLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SETTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_SETTLEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAndAddCharacterInfo = ::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAndAddCharacterInfo { static constexpr ::std::uintptr_t rva = 0xEE8E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndAddCharacterInfo"; using Fn = Fn_CreateAndAddCharacterInfo; };
    ::RPG::Client::ParkourGameCharacterInfo* CreateAndAddCharacterInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATEANDADDCHARACTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CREATEANDADDCHARACTERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharacterInfoByIndex = ::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharacterInfoByIndex { static constexpr ::std::uintptr_t rva = 0xEE8E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterInfoByIndex"; using Fn = Fn_GetCharacterInfoByIndex; };
    ::RPG::Client::ParkourGameCharacterInfo* GetCharacterInfoByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharacterInfoByID = ::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCharacterInfoByID { static constexpr ::std::uintptr_t rva = 0xEE8E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterInfoByID"; using Fn = Fn_GetCharacterInfoByID; };
    ::RPG::Client::ParkourGameCharacterInfo* GetCharacterInfoByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameCharacterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_GETCHARACTERINFOBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLapCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateLapCount { static constexpr ::std::uintptr_t rva = 0xEE8E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLapCount"; using Fn = Fn_UpdateLapCount; };
    ::System::Void UpdateLapCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELAPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELAPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerTalkEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerTalkEvent { static constexpr ::std::uintptr_t rva = 0xEE8DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTalkEvent"; using Fn = Fn_TriggerTalkEvent; };
    ::System::Void TriggerTalkEvent(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_TRIGGERTALKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_TRIGGERTALKEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUI { static constexpr ::std::uintptr_t rva = 0xEE8E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUI"; using Fn = Fn_UpdateUI; };
    ::System::Void UpdateUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLockTarget = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateLockTarget { static constexpr ::std::uintptr_t rva = 0xEE8E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLockTarget"; using Fn = Fn_UpdateLockTarget; };
    ::System::Void UpdateLockTarget(::System::Boolean a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATELOCKTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateElapsedMs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateElapsedMs { static constexpr ::std::uintptr_t rva = 0xEE8E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateElapsedMs"; using Fn = Fn_UpdateElapsedMs; };
    ::System::Void UpdateElapsedMs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEELAPSEDMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATEELAPSEDMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCrossroadInfo = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ParkourCrossroadType, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCrossroadInfo { static constexpr ::std::uintptr_t rva = 0xEE8E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCrossroadInfo"; using Fn = Fn_UpdateCrossroadInfo; };
    ::System::Void UpdateCrossroadInfo(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ParkourCrossroadType a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATECROSSROADINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ParkourCrossroadType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_UPDATECROSSROADINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnPlayerUseSuperStarSkill = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPlayerUseSuperStarSkill { static constexpr ::std::uintptr_t rva = 0xEE8EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerUseSuperStarSkill"; using Fn = Fn_OnPlayerUseSuperStarSkill; };
    ::System::Void OnPlayerUseSuperStarSkill(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONPLAYERUSESUPERSTARSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONPLAYERUSESUPERSTARSKILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsFinishedAllLevels = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllLevels { static constexpr ::std::uintptr_t rva = 0xEE8ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllLevels"; using Fn = Fn_IsFinishedAllLevels; };
    ::System::Boolean IsFinishedAllLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISFINISHEDALLLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ISFINISHEDALLLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelStarted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLevelStarted { static constexpr ::std::uintptr_t rva = 0xEE8ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelStarted"; using Fn = Fn_m_OnLevelStarted; };
    ::System::Void m_OnLevelStarted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelEnded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLevelEnded { static constexpr ::std::uintptr_t rva = 0xEE8EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEnded"; using Fn = Fn_m_OnLevelEnded; };
    ::System::Void m_OnLevelEnded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONLEVELENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayBGM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayBGM { static constexpr ::std::uintptr_t rva = 0xEE8F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBGM"; using Fn = Fn_m_PlayBGM; };
    ::System::Void m_PlayBGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopBGM { static constexpr ::std::uintptr_t rva = 0xEE8D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBGM"; using Fn = Fn_m_StopBGM; };
    ::System::Void m_StopBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STOPBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAdventurePhaseEnteredEvent = ::System::Void (*)(void*, ::NPMFJNCAKCD*, const ::MethodInfo*);
    struct Hook_m_HandleAdventurePhaseEnteredEvent { static constexpr ::std::uintptr_t rva = 0xEE8F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAdventurePhaseEnteredEvent"; using Fn = Fn_m_HandleAdventurePhaseEnteredEvent; };
    ::System::Void m_HandleAdventurePhaseEnteredEvent(::NPMFJNCAKCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPMFJNCAKCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCloseGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCloseGame { static constexpr ::std::uintptr_t rva = 0xEE8FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseGame"; using Fn = Fn_m_OnCloseGame; };
    ::System::Void m_OnCloseGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONCLOSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONCLOSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReplayGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReplayGame { static constexpr ::std::uintptr_t rva = 0xEE8FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReplayGame"; using Fn = Fn_m_OnReplayGame; };
    ::System::Void m_OnReplayGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONREPLAYGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONREPLAYGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayNormalBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayNormalBGM { static constexpr ::std::uintptr_t rva = 0xEE8F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayNormalBGM"; using Fn = Fn_m_PlayNormalBGM; };
    ::System::Void m_PlayNormalBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYNORMALBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYNORMALBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFastBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFastBGM { static constexpr ::std::uintptr_t rva = 0xEE8E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFastBGM"; using Fn = Fn_m_PlayFastBGM; };
    ::System::Void m_PlayFastBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYFASTBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_PLAYFASTBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPlayBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPlayBGM { static constexpr ::std::uintptr_t rva = 0xEE8FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartPlayBGM"; using Fn = Fn_m_StartPlayBGM; };
    ::System::Void m_StartPlayBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STARTPLAYBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_STARTPLAYBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGameStart { static constexpr ::std::uintptr_t rva = 0xEE8FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameStart"; using Fn = Fn_m_OnGameStart; };
    ::System::Void m_OnGameStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONGAMESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_ONGAMESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsValid = ::System::Boolean (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*);
    struct Hook_m_CheckIsValid { static constexpr ::std::uintptr_t rva = 0xEE8E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsValid"; using Fn = Fn_m_CheckIsValid; };
    ::System::Boolean m_CheckIsValid(::MFMOKFNLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CHECKISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_CHECKISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AutoShowGameEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AutoShowGameEntrancePage { static constexpr ::std::uintptr_t rva = 0xEE90010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AutoShowGameEntrancePage"; using Fn = Fn_m_AutoShowGameEntrancePage; };
    ::System::Void m_AutoShowGameEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWGAMEENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWGAMEENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AutoShowLevelDetailPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AutoShowLevelDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AutoShowLevelDetailPage"; using Fn = Fn_m_AutoShowLevelDetailPage; };
    ::System::Void m_AutoShowLevelDetailPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWLEVELDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWLEVELDETAILPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AutoShowSelectCarDetailPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AutoShowSelectCarDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AutoShowSelectCarDetailPage"; using Fn = Fn_m_AutoShowSelectCarDetailPage; };
    ::System::Void m_AutoShowSelectCarDetailPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWSELECTCARDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOWCONTEXT_AUTOSHOWSELECTCARDETAILPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameFlowContext) == 0xA8, "ParkourGameFlowContext size mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_EventRegistry) == 0x20, "ParkourGameFlowContext.m_EventRegistry offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_MessageRegistry) == 0x28, "ParkourGameFlowContext.m_MessageRegistry offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_Level_k_u_BackingField) == 0x30, "ParkourGameFlowContext.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_Ball_k_u_BackingField) == 0x38, "ParkourGameFlowContext.m_Ball_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_MonoParkourFullScreenBuff) == 0x40, "ParkourGameFlowContext.m_MonoParkourFullScreenBuff offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_ParkourTalkEventManager) == 0x48, "ParkourGameFlowContext.m_ParkourTalkEventManager offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_Result_k_u_BackingField) == 0x50, "ParkourGameFlowContext.m_Result_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_GameMessageRegistry_k_u_BackingField) == 0x58, "ParkourGameFlowContext.m_GameMessageRegistry_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_CurrentBGMName) == 0x60, "ParkourGameFlowContext.m_CurrentBGMName offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_CharacterInfos) == 0x68, "ParkourGameFlowContext.m_CharacterInfos offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_CrossroadInfo_k_u_BackingField) == 0x70, "ParkourGameFlowContext.m_CrossroadInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_PlayerInfo_k_u_BackingField) == 0x78, "ParkourGameFlowContext.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_ParkourSettlement) == 0x80, "ParkourGameFlowContext.m_ParkourSettlement offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_Phase_k_u_BackingField) == 0x88, "ParkourGameFlowContext.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_RestartTotalElapsedMs) == 0x8C, "ParkourGameFlowContext.m_RestartTotalElapsedMs offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_BGMID) == 0x90, "ParkourGameFlowContext.m_BGMID offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_ReplayCount) == 0x94, "ParkourGameFlowContext.m_ReplayCount offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_IsBackToCarDetail) == 0x98, "ParkourGameFlowContext.m_IsBackToCarDetail offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_CurrentLapCount_k_u_BackingField) == 0x9C, "ParkourGameFlowContext.m_CurrentLapCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlowContext, m_CurrentElapsedMs_k_u_BackingField) == 0xA0, "ParkourGameFlowContext.m_CurrentElapsedMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
