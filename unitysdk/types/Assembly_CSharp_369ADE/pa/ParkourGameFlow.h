#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlow.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourGameFlow__InitParameters.h"

#define RPG_CLIENT_PARKOURGAMEFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89B80)
#define RPG_CLIENT_PARKOURGAMEFLOW_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE89A30)
#define RPG_CLIENT_PARKOURGAMEFLOW_GET_ISGAMING_OFFSET UNITYSDK_OFFSET(0xEE89A80)
#define RPG_CLIENT_PARKOURGAMEFLOW_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xEE89AD0)
#define RPG_CLIENT_PARKOURGAMEFLOW_SET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xEE89AE0)
#define RPG_CLIENT_PARKOURGAMEFLOW_CREATE_OFFSET UNITYSDK_OFFSET(0xEE89AF0)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONINITED_OFFSET UNITYSDK_OFFSET(0xEE89DC0)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONENTERED_OFFSET UNITYSDK_OFFSET(0xEE8A110)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONEXITED_OFFSET UNITYSDK_OFFSET(0xEE8A290)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONCONTEXTDETACHED_OFFSET UNITYSDK_OFFSET(0xEE8A470)
#define RPG_CLIENT_PARKOURGAMEFLOW_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xEE8A4D0)
#define RPG_CLIENT_PARKOURGAMEFLOW_CREATEGAMEFLOWCONTEXTFORDEV_OFFSET UNITYSDK_OFFSET(0xEE8AB70)
#define RPG_CLIENT_PARKOURGAMEFLOW_CHECKCANENTER_OFFSET UNITYSDK_OFFSET(0xEE8AC30)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWLEVELDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8AD70)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWBALLDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B130)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWSETTLEMENTPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B320)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B510)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWPAUSEDIALOG_OFFSET UNITYSDK_OFFSET(0xEE8B880)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWGAMEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xEE8BA70)
#define RPG_CLIENT_PARKOURGAMEFLOW_ONRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xEE8BD20)
#define RPG_CLIENT_PARKOURGAMEFLOW_PLAYENTERGAMEAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEE8BF00)
#define RPG_CLIENT_PARKOURGAMEFLOW_PLAYEXITGAMEAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEE8A2E0)
#define RPG_CLIENT_PARKOURGAMEFLOW_PARSEPARAMETERS_OFFSET UNITYSDK_OFFSET(0xEE89BA0)
#define RPG_CLIENT_PARKOURGAMEFLOW_TRYENTERGAME_OFFSET UNITYSDK_OFFSET(0xEE8C090)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTERUI_OFFSET UNITYSDK_OFFSET(0xEE8C210)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGEWHENENTER_OFFSET UNITYSDK_OFFSET(0xEE8C290)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGEWHENENTER_OFFSET UNITYSDK_OFFSET(0xEE8C2E0)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B560)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8ADC0)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWBALLDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B180)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWSETTLEMENTPAGE_OFFSET UNITYSDK_OFFSET(0xEE8B370)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWGAMEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xEE8BAD0)
#define RPG_CLIENT_PARKOURGAMEFLOW_SHOWPAUSEDIALOG_OFFSET UNITYSDK_OFFSET(0xEE8B8D0)

namespace RPG::Client {
namespace offsets {
struct ParkourGameFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64422u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameContext_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_InitParams = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89B80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEE89A30u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_IsGaming = 0xEE89A80u;
    static constexpr ::std::uintptr_t kRva_get_GameContext = 0xEE89AD0u;
    static constexpr ::std::uintptr_t kRva_set_GameContext = 0xEE89AE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE89AF0u;
    static constexpr ::std::uintptr_t kRva_OnInited = 0xEE89DC0u;
    static constexpr int kSlot_OnInited = 8;
    static constexpr ::std::uintptr_t kRva_OnEntered = 0xEE8A110u;
    static constexpr int kSlot_OnEntered = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExited = 0xEE8A290u;
    static constexpr int kSlot_m_OnExited = 13;
    static constexpr ::std::uintptr_t kRva_m_OnContextDetached = 0xEE8A470u;
    static constexpr int kSlot_m_OnContextDetached = 12;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xEE8A4D0u;
    static constexpr ::std::uintptr_t kRva_CreateGameFlowContextForDev = 0xEE8AB70u;
    static constexpr ::std::uintptr_t kRva_CheckCanEnter = 0xEE8AC30u;
    static constexpr int kSlot_CheckCanEnter = 6;
    static constexpr ::std::uintptr_t kRva_m_OnShowLevelDetailPage = 0xEE8AD70u;
    static constexpr ::std::uintptr_t kRva_m_OnShowBallDetailPage = 0xEE8B130u;
    static constexpr ::std::uintptr_t kRva_m_OnShowSettlementPage = 0xEE8B320u;
    static constexpr ::std::uintptr_t kRva_m_OnShowEntrancePage = 0xEE8B510u;
    static constexpr ::std::uintptr_t kRva_m_OnShowPauseDialog = 0xEE8B880u;
    static constexpr ::std::uintptr_t kRva_m_OnShowGameMainPage = 0xEE8BA70u;
    static constexpr ::std::uintptr_t kRva_m_OnRestartGame = 0xEE8BD20u;
    static constexpr ::std::uintptr_t kRva_m_PlayEnterGameAudioEvent = 0xEE8BF00u;
    static constexpr ::std::uintptr_t kRva_m_PlayExitGameAudioEvent = 0xEE8A2E0u;
    static constexpr ::std::uintptr_t kRva_m_ParseParameters = 0xEE89BA0u;
    static constexpr ::std::uintptr_t kRva_m_TryEnterGame = 0xEE8C090u;
    static constexpr ::std::uintptr_t kRva_m_ShowEnterUI = 0xEE8C210u;
    static constexpr ::std::uintptr_t kRva_m_ShowEntrancePageWhenEnter = 0xEE8C290u;
    static constexpr ::std::uintptr_t kRva_m_ShowLevelDetailPageWhenEnter = 0xEE8C2E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowEntrancePage = 0xEE8B560u;
    static constexpr ::std::uintptr_t kRva_m_ShowLevelDetailPage = 0xEE8ADC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBallDetailPage = 0xEE8B180u;
    static constexpr ::std::uintptr_t kRva_m_ShowSettlementPage = 0xEE8B370u;
    static constexpr ::std::uintptr_t kRva_m_ShowGameMainPage = 0xEE8BAD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPauseDialog = 0xEE8B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameFlow_TypeDefinitionIndex = 64422u;
#pragma pack(push, 1)
class ParkourGameFlow : public ::RPG::Client::BaseGameFlow {
public:
    using InitParameters = ::RPG::Client::ParkourGameFlow__InitParameters;
    using u_u_O = ::RPG::Client::ParkourGameFlow__u_u_O;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::ParkourGameFlow__u_u_c_u_DisplayClass13_0;
    ::RPG::Client::ParkourGameFlowContext* m_GameContext_k_u_BackingField; // 0x40
    ::RPG::Client::ParkourGameFlow__InitParameters m_InitParams; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEE89A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GameFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameFlowType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameFlowType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsGaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGaming { static constexpr ::std::uintptr_t rva = 0xEE89A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGaming"; using Fn = Fn_get_IsGaming; };
    ::System::Boolean get_IsGaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_GET_ISGAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_GET_ISGAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameContext = ::RPG::Client::ParkourGameFlowContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContext { static constexpr ::std::uintptr_t rva = 0xEE89AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContext"; using Fn = Fn_get_GameContext; };
    ::RPG::Client::ParkourGameFlowContext* get_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFlowContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameContext = ::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*);
    struct Hook_set_GameContext { static constexpr ::std::uintptr_t rva = 0xEE89AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameContext"; using Fn = Fn_set_GameContext; };
    ::System::Void set_GameContext(::RPG::Client::ParkourGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SET_GAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SET_GAMECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE89AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourGameFlow* Create(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFlow* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnInited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInited { static constexpr ::std::uintptr_t rva = 0xEE89DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInited"; using Fn = Fn_OnInited; };
    ::System::Void OnInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONINITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEntered = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEntered { static constexpr ::std::uintptr_t rva = 0xEE8A110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEntered"; using Fn = Fn_OnEntered; };
    ::RPG::Client::Promises::IPromise* OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONENTERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEntered() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExited { static constexpr ::std::uintptr_t rva = 0xEE8A290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnExited"; using Fn = Fn_m_OnExited; };
    ::System::Void m_OnExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExited() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnContextDetached = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_OnContextDetached { static constexpr ::std::uintptr_t rva = 0xEE8A470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnContextDetached"; using Fn = Fn_m_OnContextDetached; };
    ::System::Void m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONCONTEXTDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONCONTEXTDETACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContextDetached(::RPG::Client::BaseGameFlowContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xEE8A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ENTERGAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateGameFlowContextForDev = ::RPG::Client::ParkourGameFlowContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateGameFlowContextForDev { static constexpr ::std::uintptr_t rva = 0xEE8AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameFlowContextForDev"; using Fn = Fn_CreateGameFlowContextForDev; };
    ::RPG::Client::ParkourGameFlowContext* CreateGameFlowContextForDev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_CREATEGAMEFLOWCONTEXTFORDEV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFlowContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_CREATEGAMEFLOWCONTEXTFORDEV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnter { static constexpr ::std::uintptr_t rva = 0xEE8AC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanEnter"; using Fn = Fn_CheckCanEnter; };
    ::System::Boolean CheckCanEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_CHECKCANENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_CHECKCANENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnShowLevelDetailPage = ::System::Void (*)(void*, ::RPG::Client::ParkourLevelGroup*, const ::MethodInfo*);
    struct Hook_m_OnShowLevelDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowLevelDetailPage"; using Fn = Fn_m_OnShowLevelDetailPage; };
    ::System::Void m_OnShowLevelDetailPage(::RPG::Client::ParkourLevelGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWLEVELDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevelGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWLEVELDETAILPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowBallDetailPage = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook_m_OnShowBallDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowBallDetailPage"; using Fn = Fn_m_OnShowBallDetailPage; };
    ::System::Void m_OnShowBallDetailPage(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWBALLDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWBALLDETAILPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowSettlementPage = ::System::Void (*)(void*, ::RPG::Client::ParkourSettlement*, const ::MethodInfo*);
    struct Hook_m_OnShowSettlementPage { static constexpr ::std::uintptr_t rva = 0xEE8B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowSettlementPage"; using Fn = Fn_m_OnShowSettlementPage; };
    ::System::Void m_OnShowSettlementPage(::RPG::Client::ParkourSettlement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWSETTLEMENTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourSettlement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWSETTLEMENTPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowEntrancePage { static constexpr ::std::uintptr_t rva = 0xEE8B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowEntrancePage"; using Fn = Fn_m_OnShowEntrancePage; };
    ::System::Void m_OnShowEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowPauseDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowPauseDialog { static constexpr ::std::uintptr_t rva = 0xEE8B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowPauseDialog"; using Fn = Fn_m_OnShowPauseDialog; };
    ::System::Void m_OnShowPauseDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWPAUSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWPAUSEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowGameMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowGameMainPage { static constexpr ::std::uintptr_t rva = 0xEE8BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowGameMainPage"; using Fn = Fn_m_OnShowGameMainPage; };
    ::System::Void m_OnShowGameMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWGAMEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONSHOWGAMEMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRestartGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRestartGame { static constexpr ::std::uintptr_t rva = 0xEE8BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRestartGame"; using Fn = Fn_m_OnRestartGame; };
    ::System::Void m_OnRestartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_ONRESTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_ONRESTARTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEnterGameAudioEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayEnterGameAudioEvent { static constexpr ::std::uintptr_t rva = 0xEE8BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEnterGameAudioEvent"; using Fn = Fn_m_PlayEnterGameAudioEvent; };
    ::System::Void m_PlayEnterGameAudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_PLAYENTERGAMEAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_PLAYENTERGAMEAUDIOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayExitGameAudioEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayExitGameAudioEvent { static constexpr ::std::uintptr_t rva = 0xEE8A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayExitGameAudioEvent"; using Fn = Fn_m_PlayExitGameAudioEvent; };
    ::System::Void m_PlayExitGameAudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_PLAYEXITGAMEAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_PLAYEXITGAMEAUDIOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ParseParameters = ::RPG::Client::ParkourGameFlow__InitParameters (*)(void*, const ::MethodInfo*);
    struct Hook_m_ParseParameters { static constexpr ::std::uintptr_t rva = 0xEE89BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseParameters"; using Fn = Fn_m_ParseParameters; };
    ::RPG::Client::ParkourGameFlow__InitParameters m_ParseParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_PARSEPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGameFlow__InitParameters (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_PARSEPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryEnterGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnterGame { static constexpr ::std::uintptr_t rva = 0xEE8C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnterGame"; using Fn = Fn_m_TryEnterGame; };
    ::System::Boolean m_TryEnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_TRYENTERGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_TRYENTERGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEnterUI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEnterUI { static constexpr ::std::uintptr_t rva = 0xEE8C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowEnterUI"; using Fn = Fn_m_ShowEnterUI; };
    ::RPG::Client::Promises::IPromise* m_ShowEnterUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTERUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTERUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEntrancePageWhenEnter = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEntrancePageWhenEnter { static constexpr ::std::uintptr_t rva = 0xEE8C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowEntrancePageWhenEnter"; using Fn = Fn_m_ShowEntrancePageWhenEnter; };
    ::RPG::Client::Promises::IPromise* m_ShowEntrancePageWhenEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGEWHENENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGEWHENENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLevelDetailPageWhenEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ShowLevelDetailPageWhenEnter { static constexpr ::std::uintptr_t rva = 0xEE8C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowLevelDetailPageWhenEnter"; using Fn = Fn_m_ShowLevelDetailPageWhenEnter; };
    ::RPG::Client::Promises::IPromise* m_ShowLevelDetailPageWhenEnter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGEWHENENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGEWHENENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowEntrancePage = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEntrancePage { static constexpr ::std::uintptr_t rva = 0xEE8B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowEntrancePage"; using Fn = Fn_m_ShowEntrancePage; };
    ::RPG::Client::Promises::IPromise* m_ShowEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWENTRANCEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLevelDetailPage = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ParkourLevelGroup*, const ::MethodInfo*);
    struct Hook_m_ShowLevelDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowLevelDetailPage"; using Fn = Fn_m_ShowLevelDetailPage; };
    ::RPG::Client::Promises::IPromise* m_ShowLevelDetailPage(::RPG::Client::ParkourLevelGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ParkourLevelGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWLEVELDETAILPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBallDetailPage = ::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook_m_ShowBallDetailPage { static constexpr ::std::uintptr_t rva = 0xEE8B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBallDetailPage"; using Fn = Fn_m_ShowBallDetailPage; };
    ::System::Void m_ShowBallDetailPage(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWBALLDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWBALLDETAILPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowSettlementPage = ::System::Void (*)(void*, ::RPG::Client::ParkourSettlement*, const ::MethodInfo*);
    struct Hook_m_ShowSettlementPage { static constexpr ::std::uintptr_t rva = 0xEE8B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowSettlementPage"; using Fn = Fn_m_ShowSettlementPage; };
    ::System::Void m_ShowSettlementPage(::RPG::Client::ParkourSettlement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWSETTLEMENTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourSettlement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWSETTLEMENTPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowGameMainPage = ::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_ShowGameMainPage { static constexpr ::std::uintptr_t rva = 0xEE8BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowGameMainPage"; using Fn = Fn_m_ShowGameMainPage; };
    ::System::Void m_ShowGameMainPage(::RPG::Client::ParkourGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWGAMEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWGAMEMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowPauseDialog = ::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*);
    struct Hook_m_ShowPauseDialog { static constexpr ::std::uintptr_t rva = 0xEE8B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPauseDialog"; using Fn = Fn_m_ShowPauseDialog; };
    ::System::Void m_ShowPauseDialog(::RPG::Client::ParkourGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFLOW_SHOWPAUSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFLOW_SHOWPAUSEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameFlow) == 0x50, "ParkourGameFlow size mismatch");
static_assert(offsetof(ParkourGameFlow, m_GameContext_k_u_BackingField) == 0x40, "ParkourGameFlow.m_GameContext_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFlow, m_InitParams) == 0x48, "ParkourGameFlow.m_InitParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
