#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8FCF0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xDC8F410)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xDC8F620)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONEXITED_OFFSET UNITYSDK_OFFSET(0xDC8F970)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xDC8FA60)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CREATE_OFFSET UNITYSDK_OFFSET(0xDC8FAC0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC8F7F0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xDC8FD00)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET UNITYSDK_OFFSET(0xDC8FD60)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCLIENTCONFIRMSETTLE_OFFSET UNITYSDK_OFFSET(0xDC8FDB0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_PAUSEGAME_OFFSET UNITYSDK_OFFSET(0xDC900F0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_QUITGAME_OFFSET UNITYSDK_OFFSET(0xDC90300)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SWITCHTOSETTLEPHASE_OFFSET UNITYSDK_OFFSET(0xDC904E0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDC8FF60)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWTOFIRSTPAGE_OFFSET UNITYSDK_OFFSET(0xDC8FE80)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_TRYCOVERBEFORESTREAMING_OFFSET UNITYSDK_OFFSET(0xDC905C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SHOWBLACKDIALOGWAITCLOSE_OFFSET UNITYSDK_OFFSET(0xDC907F0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_OFFSET UNITYSDK_OFFSET(0xDC909D0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDC90C80)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDC90CD0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDC90CE0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC90CF0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDC90D00)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_AUDIOMANAGER_OFFSET UNITYSDK_OFFSET(0xDC90D10)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_AUDIOMANAGER_OFFSET UNITYSDK_OFFSET(0xDC90D20)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDC90D30)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDC90D40)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_DECKID_OFFSET UNITYSDK_OFFSET(0xDC90D50)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_DECKID_OFFSET UNITYSDK_OFFSET(0xDC90D60)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_ISNEWGAME_OFFSET UNITYSDK_OFFSET(0xDC90D70)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_ISNEWGAME_OFFSET UNITYSDK_OFFSET(0xDC90D80)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_0_OFFSET UNITYSDK_OFFSET(0xDC90D90)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_1_OFFSET UNITYSDK_OFFSET(0xDC90DB0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_0_OFFSET UNITYSDK_OFFSET(0xDC90DD0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_1_OFFSET UNITYSDK_OFFSET(0xDC90E80)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_B_17_0_OFFSET UNITYSDK_OFFSET(0xDC90E90)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79810u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AudioManager_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_GameContext_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NetworkService_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_u_u_IsNewGame_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_u_u_StageID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_u_u_DeckID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8FCF0u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xDC8F410u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xDC8F620u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExited = 0xDC8F970u;
    static constexpr int kSlot_m_OnExited = 13;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xDC8FA60u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC8FAC0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageContext = 0xDC8F7F0u;
    static constexpr ::std::uintptr_t kRva_m_OnNetworkReconnected = 0xDC8FD00u;
    static constexpr ::std::uintptr_t kRva_m_HandleAdventurePhaseEnteredEvent = 0xDC8FD60u;
    static constexpr ::std::uintptr_t kRva_m_OnClientConfirmSettle = 0xDC8FDB0u;
    static constexpr ::std::uintptr_t kRva_PauseGame = 0xDC900F0u;
    static constexpr ::std::uintptr_t kRva_QuitGame = 0xDC90300u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToSettlePhase = 0xDC904E0u;
    static constexpr ::std::uintptr_t kRva_m_ExitFlowAndToMainPage = 0xDC8FF60u;
    static constexpr ::std::uintptr_t kRva_m_ExitFlowToFirstPage = 0xDC8FE80u;
    static constexpr ::std::uintptr_t kRva_m_TryCoverBeforeStreaming = 0xDC905C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBlackDialogWaitClose = 0xDC907F0u;
    static constexpr ::std::uintptr_t kRva_StartTestBattle = 0xDC909D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDC90C80u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NetworkService = 0xDC90CD0u;
    static constexpr ::std::uintptr_t kRva_set_NetworkService = 0xDC90CE0u;
    static constexpr ::std::uintptr_t kRva_get_GameContext = 0xDC90CF0u;
    static constexpr ::std::uintptr_t kRva_set_GameContext = 0xDC90D00u;
    static constexpr ::std::uintptr_t kRva_get_AudioManager = 0xDC90D10u;
    static constexpr ::std::uintptr_t kRva_set_AudioManager = 0xDC90D20u;
    static constexpr ::std::uintptr_t kRva_get_u_StageID = 0xDC90D30u;
    static constexpr ::std::uintptr_t kRva_set_u_StageID = 0xDC90D40u;
    static constexpr ::std::uintptr_t kRva_get_u_DeckID = 0xDC90D50u;
    static constexpr ::std::uintptr_t kRva_set_u_DeckID = 0xDC90D60u;
    static constexpr ::std::uintptr_t kRva_get_u_IsNewGame = 0xDC90D70u;
    static constexpr ::std::uintptr_t kRva_set_u_IsNewGame = 0xDC90D80u;
    static constexpr ::std::uintptr_t kRva_u_u_InitStageContext_b_u_6_0 = 0xDC90D90u;
    static constexpr ::std::uintptr_t kRva_u_u_InitStageContext_b_u_6_1 = 0xDC90DB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitFlowAndToMainPage_b_u_13_0 = 0xDC90DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitFlowAndToMainPage_b_u_13_1 = 0xDC90E80u;
    static constexpr ::std::uintptr_t kRva_m_StartTestBattle_b_u_17_0 = 0xDC90E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameFlow_TypeDefinitionIndex = 79810u;
#pragma pack(push, 1)
class ChenLingBattleGameFlow : public ::RPG::Client::BaseGameFlow {
public:
    using u_u_O = ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow__u_u_O;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0;
    ::FFBKGMBENAA* m_AudioManager_k_u_BackingField; // 0x40
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* m_GameContext_k_u_BackingField; // 0x48
    ::PDKDGMLAHPM* m_NetworkService_k_u_BackingField; // 0x50
    ::System::Boolean u_u_IsNewGame_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 u_u_StageID_k_u_BackingField; // 0x5C
    ::System::UInt32 u_u_DeckID_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xDC8F410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xDC8F620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExited { static constexpr ::std::uintptr_t rva = 0xDC8F970u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnExited"; using Fn = Fn_m_OnExited; };
    ::System::Void m_OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xDC8FA60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC8FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* Create(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitStageContext = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageContext { static constexpr ::std::uintptr_t rva = 0xDC8F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageContext"; using Fn = Fn_m_InitStageContext; };
    ::RPG::Client::Promises::IPromise* m_InitStageContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNetworkReconnected = ::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*);
    struct Hook_m_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xDC8FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNetworkReconnected"; using Fn = Fn_m_OnNetworkReconnected; };
    ::System::Void m_OnNetworkReconnected(::DJNGLNNIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJNGLNNIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleAdventurePhaseEnteredEvent = ::System::Void (*)(void*, ::NPMFJNCAKCD*, const ::MethodInfo*);
    struct Hook_m_HandleAdventurePhaseEnteredEvent { static constexpr ::std::uintptr_t rva = 0xDC8FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAdventurePhaseEnteredEvent"; using Fn = Fn_m_HandleAdventurePhaseEnteredEvent; };
    ::System::Void m_HandleAdventurePhaseEnteredEvent(::NPMFJNCAKCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPMFJNCAKCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_HANDLEADVENTUREPHASEENTEREDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClientConfirmSettle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClientConfirmSettle { static constexpr ::std::uintptr_t rva = 0xDC8FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClientConfirmSettle"; using Fn = Fn_m_OnClientConfirmSettle; };
    ::System::Void m_OnClientConfirmSettle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCLIENTCONFIRMSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_ONCLIENTCONFIRMSETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseGame = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PauseGame { static constexpr ::std::uintptr_t rva = 0xDC900F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseGame"; using Fn = Fn_PauseGame; };
    ::RPG::Client::Promises::IPromise* PauseGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_PAUSEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_PAUSEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitGame = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_QuitGame { static constexpr ::std::uintptr_t rva = 0xDC90300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitGame"; using Fn = Fn_QuitGame; };
    ::RPG::Client::Promises::IPromise* QuitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_QUITGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_QUITGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchToSettlePhase = ::System::Void (*)(void*, ::NEAMMJICKGD*, const ::MethodInfo*);
    struct Hook_m_SwitchToSettlePhase { static constexpr ::std::uintptr_t rva = 0xDC904E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToSettlePhase"; using Fn = Fn_m_SwitchToSettlePhase; };
    ::System::Void m_SwitchToSettlePhase(::NEAMMJICKGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SWITCHTOSETTLEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEAMMJICKGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SWITCHTOSETTLEPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExitFlowAndToMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitFlowAndToMainPage { static constexpr ::std::uintptr_t rva = 0xDC8FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitFlowAndToMainPage"; using Fn = Fn_m_ExitFlowAndToMainPage; };
    ::System::Void m_ExitFlowAndToMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitFlowToFirstPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitFlowToFirstPage { static constexpr ::std::uintptr_t rva = 0xDC8FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitFlowToFirstPage"; using Fn = Fn_m_ExitFlowToFirstPage; };
    ::System::Void m_ExitFlowToFirstPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWTOFIRSTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWTOFIRSTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCoverBeforeStreaming = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCoverBeforeStreaming { static constexpr ::std::uintptr_t rva = 0xDC905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCoverBeforeStreaming"; using Fn = Fn_m_TryCoverBeforeStreaming; };
    ::System::Void m_TryCoverBeforeStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_TRYCOVERBEFORESTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_TRYCOVERBEFORESTREAMING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBlackDialogWaitClose = ::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*);
    struct Hook_m_ShowBlackDialogWaitClose { static constexpr ::std::uintptr_t rva = 0xDC907F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBlackDialogWaitClose"; using Fn = Fn_m_ShowBlackDialogWaitClose; };
    ::System::Void m_ShowBlackDialogWaitClose(::RPG::Client::Promises::IPromise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SHOWBLACKDIALOGWAITCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SHOWBLACKDIALOGWAITCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartTestBattle = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*);
    struct Hook_StartTestBattle { static constexpr ::std::uintptr_t rva = 0xDC909D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTestBattle"; using Fn = Fn_StartTestBattle; };
    ::System::Void StartTestBattle(::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDC90C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NetworkService = ::PDKDGMLAHPM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkService { static constexpr ::std::uintptr_t rva = 0xDC90CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetworkService"; using Fn = Fn_get_NetworkService; };
    ::PDKDGMLAHPM* get_NetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_NETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDKDGMLAHPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_NETWORKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NetworkService = ::System::Void (*)(void*, ::PDKDGMLAHPM*, const ::MethodInfo*);
    struct Hook_set_NetworkService { static constexpr ::std::uintptr_t rva = 0xDC90CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NetworkService"; using Fn = Fn_set_NetworkService; };
    ::System::Void set_NetworkService(::PDKDGMLAHPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_NETWORKSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDKDGMLAHPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_NETWORKSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameContext = ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContext { static constexpr ::std::uintptr_t rva = 0xDC90CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContext"; using Fn = Fn_get_GameContext; };
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* get_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameContext = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, const ::MethodInfo*);
    struct Hook_set_GameContext { static constexpr ::std::uintptr_t rva = 0xDC90D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameContext"; using Fn = Fn_set_GameContext; };
    ::System::Void set_GameContext(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_GAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_GAMECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioManager = ::FFBKGMBENAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioManager { static constexpr ::std::uintptr_t rva = 0xDC90D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioManager"; using Fn = Fn_get_AudioManager; };
    ::FFBKGMBENAA* get_AudioManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_AUDIOMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFBKGMBENAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_AUDIOMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioManager = ::System::Void (*)(void*, ::FFBKGMBENAA*, const ::MethodInfo*);
    struct Hook_set_AudioManager { static constexpr ::std::uintptr_t rva = 0xDC90D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioManager"; using Fn = Fn_set_AudioManager; };
    ::System::Void set_AudioManager(::FFBKGMBENAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_AUDIOMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFBKGMBENAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_AUDIOMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StageID { static constexpr ::std::uintptr_t rva = 0xDC90D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StageID"; using Fn = Fn_get_u_StageID; };
    ::System::UInt32 get_u_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_StageID { static constexpr ::std::uintptr_t rva = 0xDC90D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__StageID"; using Fn = Fn_set_u_StageID; };
    ::System::Void set_u_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DeckID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DeckID { static constexpr ::std::uintptr_t rva = 0xDC90D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DeckID"; using Fn = Fn_get_u_DeckID; };
    ::System::UInt32 get_u_DeckID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_DECKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_DECKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_DeckID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_DeckID { static constexpr ::std::uintptr_t rva = 0xDC90D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__DeckID"; using Fn = Fn_set_u_DeckID; };
    ::System::Void set_u_DeckID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_DECKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_DECKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsNewGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsNewGame { static constexpr ::std::uintptr_t rva = 0xDC90D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsNewGame"; using Fn = Fn_get_u_IsNewGame; };
    ::System::Boolean get_u_IsNewGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_ISNEWGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_GET_ISNEWGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_IsNewGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_IsNewGame { static constexpr ::std::uintptr_t rva = 0xDC90D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__IsNewGame"; using Fn = Fn_set_u_IsNewGame; };
    ::System::Void set_u_IsNewGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_ISNEWGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_SET_ISNEWGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitStageContext_b_u_6_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::BDOEDOEBFAJ*, const ::MethodInfo*);
    struct Hook_u_u_InitStageContext_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDC90D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitStageContext>b__6_0"; using Fn = Fn_u_u_InitStageContext_b_u_6_0; };
    ::RPG::Client::Promises::IPromise* u_u_InitStageContext_b_u_6_0(::BDOEDOEBFAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::BDOEDOEBFAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitStageContext_b_u_6_1 = ::RPG::Client::Promises::IPromise* (*)(void*, ::BDOEDOEBFAJ*, const ::MethodInfo*);
    struct Hook_u_u_InitStageContext_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDC90DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitStageContext>b__6_1"; using Fn = Fn_u_u_InitStageContext_b_u_6_1; };
    ::RPG::Client::Promises::IPromise* u_u_InitStageContext_b_u_6_1(::BDOEDOEBFAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::BDOEDOEBFAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_INITSTAGECONTEXT_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ExitFlowAndToMainPage_b_u_13_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitFlowAndToMainPage_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xDC90DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitFlowAndToMainPage>b__13_0"; using Fn = Fn_u_u_ExitFlowAndToMainPage_b_u_13_0; };
    ::System::Void u_u_ExitFlowAndToMainPage_b_u_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExitFlowAndToMainPage_b_u_13_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitFlowAndToMainPage_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xDC90E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitFlowAndToMainPage>b__13_1"; using Fn = Fn_u_u_ExitFlowAndToMainPage_b_u_13_1; };
    ::System::Void u_u_ExitFlowAndToMainPage_b_u_13_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_EXITFLOWANDTOMAINPAGE_B_13_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartTestBattle_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartTestBattle_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xDC90E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartTestBattle>b__17_0"; using Fn = Fn_m_StartTestBattle_b_u_17_0; };
    ::System::Void m_StartTestBattle_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_STARTTESTBATTLE_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameFlow) == 0x68, "ChenLingBattleGameFlow size mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, m_AudioManager_k_u_BackingField) == 0x40, "ChenLingBattleGameFlow.m_AudioManager_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, m_GameContext_k_u_BackingField) == 0x48, "ChenLingBattleGameFlow.m_GameContext_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, m_NetworkService_k_u_BackingField) == 0x50, "ChenLingBattleGameFlow.m_NetworkService_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, u_u_IsNewGame_k_u_BackingField) == 0x58, "ChenLingBattleGameFlow.u_u_IsNewGame_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, u_u_StageID_k_u_BackingField) == 0x5C, "ChenLingBattleGameFlow.u_u_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleGameFlow, u_u_DeckID_k_u_BackingField) == 0x60, "ChenLingBattleGameFlow.u_u_DeckID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
