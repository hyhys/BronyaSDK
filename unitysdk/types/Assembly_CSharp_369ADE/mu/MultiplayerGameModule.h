#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECEFE50)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xECED140)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECED1C0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECED790)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONNECTFIGHTSERVER_OFFSET UNITYSDK_OFFSET(0xECE9B00)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_TRYCONTINUEGAME_OFFSET UNITYSDK_OFFSET(0xECEDD60)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_OFFSET UNITYSDK_OFFSET(0xECEDEE0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_OFFSET UNITYSDK_OFFSET(0xECEE2D0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_REGISTERMULTIPLAYERGAME_OFFSET UNITYSDK_OFFSET(0xECE92F0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_UNREGISTERMULTIPLAYERGAME_OFFSET UNITYSDK_OFFSET(0xECE9800)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETFIGHTROOM_OFFSET UNITYSDK_OFFSET(0xECEE560)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_STARTPSNOTIFYPREMIUMFEATURETIMER_OFFSET UNITYSDK_OFFSET(0xECEE5A0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xECEE7C0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xECEE9F0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECEEA30)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTATESCRSP_OFFSET UNITYSDK_OFFSET(0xECEED80)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGIVEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xECEF110)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETHANDLERBYMODE_OFFSET UNITYSDK_OFFSET(0xECEF180)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEGAME_OFFSET UNITYSDK_OFFSET(0xECEEBB0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xECEF260)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTFAIL_OFFSET UNITYSDK_OFFSET(0xECEF3A0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xECEF5D0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERSTOPPED_OFFSET UNITYSDK_OFFSET(0xECEF720)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_HANDLESERVEREXCEPTION_OFFSET UNITYSDK_OFFSET(0xECEF4F0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONONGENERALRSP_OFFSET UNITYSDK_OFFSET(0xECEF8F0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONGENERALNOTIFY_OFFSET UNITYSDK_OFFSET(0xECEFA50)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTHEARTBEATSCRSP_OFFSET UNITYSDK_OFFSET(0xECEFBA0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSEFIGHTROOM_OFFSET UNITYSDK_OFFSET(0xECEF8A0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEPSNOTIFYPREMIUMFEATURETIMER_OFFSET UNITYSDK_OFFSET(0xECEE5F0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CANCELPSNOTIFYPREMIUMFEATURETIMER_OFFSET UNITYSDK_OFFSET(0xECEFC10)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONTICKPSNOTIFYPREMIUMFEATURE_OFFSET UNITYSDK_OFFSET(0xECEFCB0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_INVOKECONTINUEGAMECALLBACK_OFFSET UNITYSDK_OFFSET(0xECEF090)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_FIGHTSERVERNOWMSTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECEFD30)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_RTT_OFFSET UNITYSDK_OFFSET(0xECEFE00)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_B_6_0_OFFSET UNITYSDK_OFFSET(0xECEFEE0)
#define RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_B_7_0_OFFSET UNITYSDK_OFFSET(0xECEFFA0)

namespace RPG::Client {
namespace offsets {
struct MultiplayerGameModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69442u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContinuePromise = 0x10u;
    static constexpr ::std::size_t kField_m_FightRoom = 0x18u;
    static constexpr ::std::size_t kField_m_GiveUpPromise = 0x20u;
    static constexpr ::std::size_t kField_m_ContinueGameCallback = 0x28u;
    static constexpr ::std::size_t kField_m_HandlerByModes = 0x30u;
    static constexpr ::std::size_t kField_m_FightServerReceiveTimeMs = 0x38u;
    static constexpr ::std::size_t kField_m_FightServerTimeStampMs = 0x40u;
    static constexpr ::std::size_t kField_m_RTT = 0x48u;
    static constexpr ::std::size_t kField_m_TickTimerID = 0x4Cu;
    static constexpr ::std::size_t kField_m_WaitContinueGame = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECEFE50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xECED140u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECED1C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECED790u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ConnectFightServer = 0xECE9B00u;
    static constexpr ::std::uintptr_t kRva_TryContinueGame = 0xECEDD60u;
    static constexpr ::std::uintptr_t kRva_ContinueGamePromise = 0xECEDEE0u;
    static constexpr ::std::uintptr_t kRva_GiveUpGamePromise = 0xECEE2D0u;
    static constexpr ::std::uintptr_t kRva_RegisterMultiplayerGame = 0xECE92F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterMultiplayerGame = 0xECE9800u;
    static constexpr ::std::uintptr_t kRva_GetFightRoom = 0xECEE560u;
    static constexpr ::std::uintptr_t kRva_StartPSNotifyPremiumFeatureTimer = 0xECEE5A0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xECEE7C0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xECEE9F0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnFightGameStartScNotify = 0xECEEA30u;
    static constexpr ::std::uintptr_t kRva_m_OnFightGameStateScRsp = 0xECEED80u;
    static constexpr ::std::uintptr_t kRva_m_OnFightGiveUpScRsp = 0xECEF110u;
    static constexpr ::std::uintptr_t kRva_m_GetHandlerByMode = 0xECEF180u;
    static constexpr ::std::uintptr_t kRva_m_CreateGame = 0xECEEBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerServerConnected = 0xECEF260u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerServerConnectFail = 0xECEF3A0u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerServerDisconnected = 0xECEF5D0u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerServerStopped = 0xECEF720u;
    static constexpr ::std::uintptr_t kRva_m_HandleServerException = 0xECEF4F0u;
    static constexpr ::std::uintptr_t kRva_m_OnOnGeneralRsp = 0xECEF8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnGeneralNotify = 0xECEFA50u;
    static constexpr ::std::uintptr_t kRva_m_OnFightHeartBeatScRsp = 0xECEFBA0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeFightRoom = 0xECEF8A0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePSNotifyPremiumFeatureTimer = 0xECEE5F0u;
    static constexpr ::std::uintptr_t kRva_m_CancelPSNotifyPremiumFeatureTimer = 0xECEFC10u;
    static constexpr ::std::uintptr_t kRva_m_OnTickPSNotifyPremiumFeature = 0xECEFCB0u;
    static constexpr ::std::uintptr_t kRva_m_InvokeContinueGameCallback = 0xECEF090u;
    static constexpr ::std::uintptr_t kRva_get_FightServerNowMsTimeStamp = 0xECEFD30u;
    static constexpr ::std::uintptr_t kRva_get_RTT = 0xECEFE00u;
    static constexpr ::std::uintptr_t kRva_m_ContinueGamePromise_b_u_6_0 = 0xECEFEE0u;
    static constexpr ::std::uintptr_t kRva_m_GiveUpGamePromise_b_u_7_0 = 0xECEFFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiplayerGameModule_TypeDefinitionIndex = 69442u;
#pragma pack(push, 1)
class MultiplayerGameModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_ContinuePromise; // 0x10
    ::PLJNHHAFBMB* m_FightRoom; // 0x18
    ::RPG::Client::Promises::Promise* m_GiveUpPromise; // 0x20
    ::Il2CppObject* m_ContinueGameCallback; // 0x28
    ::Il2CppDictionary<::FJPMJPEKLJL, ::JAHHFPMJDAB*>* m_HandlerByModes; // 0x30
    ::System::Double m_FightServerReceiveTimeMs; // 0x38
    ::System::UInt64 m_FightServerTimeStampMs; // 0x40
    ::System::Single m_RTT; // 0x48
    ::System::Int32 m_TickTimerID; // 0x4C
    ::System::Boolean m_WaitContinueGame; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECEFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::MultiplayerGameModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xECED140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::MultiplayerGameModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultiplayerGameModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECED1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECED790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ConnectFightServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConnectFightServer { static constexpr ::std::uintptr_t rva = 0xECE9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectFightServer"; using Fn = Fn_ConnectFightServer; };
    ::System::Void ConnectFightServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONNECTFIGHTSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONNECTFIGHTSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryContinueGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryContinueGame { static constexpr ::std::uintptr_t rva = 0xECEDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryContinueGame"; using Fn = Fn_TryContinueGame; };
    ::System::Void TryContinueGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_TRYCONTINUEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_TRYCONTINUEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContinueGamePromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueGamePromise { static constexpr ::std::uintptr_t rva = 0xECEDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueGamePromise"; using Fn = Fn_ContinueGamePromise; };
    ::Il2CppObject* ContinueGamePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GiveUpGamePromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_GiveUpGamePromise { static constexpr ::std::uintptr_t rva = 0xECEE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GiveUpGamePromise"; using Fn = Fn_GiveUpGamePromise; };
    ::RPG::Client::Promises::Promise* GiveUpGamePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMultiplayerGame = ::System::Void (*)(void*, ::JAHHFPMJDAB*, const ::MethodInfo*);
    struct Hook_RegisterMultiplayerGame { static constexpr ::std::uintptr_t rva = 0xECE92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMultiplayerGame"; using Fn = Fn_RegisterMultiplayerGame; };
    ::System::Void RegisterMultiplayerGame(::JAHHFPMJDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_REGISTERMULTIPLAYERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAHHFPMJDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_REGISTERMULTIPLAYERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterMultiplayerGame = ::System::Void (*)(void*, ::JAHHFPMJDAB*, const ::MethodInfo*);
    struct Hook_UnregisterMultiplayerGame { static constexpr ::std::uintptr_t rva = 0xECE9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterMultiplayerGame"; using Fn = Fn_UnregisterMultiplayerGame; };
    ::System::Void UnregisterMultiplayerGame(::JAHHFPMJDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_UNREGISTERMULTIPLAYERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAHHFPMJDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_UNREGISTERMULTIPLAYERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFightRoom = ::PLJNHHAFBMB* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightRoom { static constexpr ::std::uintptr_t rva = 0xECEE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightRoom"; using Fn = Fn_GetFightRoom; };
    ::PLJNHHAFBMB* GetFightRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETFIGHTROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLJNHHAFBMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETFIGHTROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPSNotifyPremiumFeatureTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPSNotifyPremiumFeatureTimer { static constexpr ::std::uintptr_t rva = 0xECEE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPSNotifyPremiumFeatureTimer"; using Fn = Fn_StartPSNotifyPremiumFeatureTimer; };
    ::System::Void StartPSNotifyPremiumFeatureTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_STARTPSNOTIFYPREMIUMFEATURETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_STARTPSNOTIFYPREMIUMFEATURETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xECEE7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xECEE9F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnFightGameStartScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightGameStartScNotify { static constexpr ::std::uintptr_t rva = 0xECEEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightGameStartScNotify"; using Fn = Fn_m_OnFightGameStartScNotify; };
    ::System::Void m_OnFightGameStartScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTARTSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightGameStateScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightGameStateScRsp { static constexpr ::std::uintptr_t rva = 0xECEED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightGameStateScRsp"; using Fn = Fn_m_OnFightGameStateScRsp; };
    ::System::Void m_OnFightGameStateScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTATESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGAMESTATESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFightGiveUpScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFightGiveUpScRsp { static constexpr ::std::uintptr_t rva = 0xECEF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightGiveUpScRsp"; using Fn = Fn_m_OnFightGiveUpScRsp; };
    ::System::Void m_OnFightGiveUpScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGIVEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTGIVEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetHandlerByMode = ::JAHHFPMJDAB* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_m_GetHandlerByMode { static constexpr ::std::uintptr_t rva = 0xECEF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHandlerByMode"; using Fn = Fn_m_GetHandlerByMode; };
    ::JAHHFPMJDAB* m_GetHandlerByMode(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETHANDLERBYMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAHHFPMJDAB* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GETHANDLERBYMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateGame = ::System::Void (*)(void*, ::BFBHKJLJJBJ*, ::Il2CppObject*, ::OFFMCODMKDL*, const ::MethodInfo*);
    struct Hook_m_CreateGame { static constexpr ::std::uintptr_t rva = 0xECEEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGame"; using Fn = Fn_m_CreateGame; };
    ::System::Void m_CreateGame(::BFBHKJLJJBJ* a1, ::Il2CppObject* a2, ::OFFMCODMKDL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBHKJLJJBJ*, ::Il2CppObject*, ::OFFMCODMKDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnMultiplayerServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerServerConnected { static constexpr ::std::uintptr_t rva = 0xECEF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerServerConnected"; using Fn = Fn_m_OnMultiplayerServerConnected; };
    ::System::Void m_OnMultiplayerServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMultiplayerServerConnectFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerServerConnectFail { static constexpr ::std::uintptr_t rva = 0xECEF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerServerConnectFail"; using Fn = Fn_m_OnMultiplayerServerConnectFail; };
    ::System::Void m_OnMultiplayerServerConnectFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERCONNECTFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMultiplayerServerDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerServerDisconnected { static constexpr ::std::uintptr_t rva = 0xECEF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerServerDisconnected"; using Fn = Fn_m_OnMultiplayerServerDisconnected; };
    ::System::Void m_OnMultiplayerServerDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMultiplayerServerStopped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerServerStopped { static constexpr ::std::uintptr_t rva = 0xECEF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerServerStopped"; using Fn = Fn_m_OnMultiplayerServerStopped; };
    ::System::Void m_OnMultiplayerServerStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONMULTIPLAYERSERVERSTOPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleServerException = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleServerException { static constexpr ::std::uintptr_t rva = 0xECEF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleServerException"; using Fn = Fn_m_HandleServerException; };
    ::System::Void m_HandleServerException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_HANDLESERVEREXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_HANDLESERVEREXCEPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOnGeneralRsp = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_m_OnOnGeneralRsp { static constexpr ::std::uintptr_t rva = 0xECEF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOnGeneralRsp"; using Fn = Fn_m_OnOnGeneralRsp; };
    ::System::Void m_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONONGENERALRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONONGENERALRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGeneralNotify = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_m_OnGeneralNotify { static constexpr ::std::uintptr_t rva = 0xECEFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGeneralNotify"; using Fn = Fn_m_OnGeneralNotify; };
    ::System::Void m_OnGeneralNotify(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONGENERALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONGENERALNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFightHeartBeatScRsp = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnFightHeartBeatScRsp { static constexpr ::std::uintptr_t rva = 0xECEFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFightHeartBeatScRsp"; using Fn = Fn_m_OnFightHeartBeatScRsp; };
    ::System::Void m_OnFightHeartBeatScRsp(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTHEARTBEATSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONFIGHTHEARTBEATSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DisposeFightRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeFightRoom { static constexpr ::std::uintptr_t rva = 0xECEF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeFightRoom"; using Fn = Fn_m_DisposeFightRoom; };
    ::System::Void m_DisposeFightRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSEFIGHTROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_DISPOSEFIGHTROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePSNotifyPremiumFeatureTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreatePSNotifyPremiumFeatureTimer { static constexpr ::std::uintptr_t rva = 0xECEE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePSNotifyPremiumFeatureTimer"; using Fn = Fn_m_CreatePSNotifyPremiumFeatureTimer; };
    ::System::Void m_CreatePSNotifyPremiumFeatureTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEPSNOTIFYPREMIUMFEATURETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CREATEPSNOTIFYPREMIUMFEATURETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CancelPSNotifyPremiumFeatureTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelPSNotifyPremiumFeatureTimer { static constexpr ::std::uintptr_t rva = 0xECEFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelPSNotifyPremiumFeatureTimer"; using Fn = Fn_m_CancelPSNotifyPremiumFeatureTimer; };
    ::System::Void m_CancelPSNotifyPremiumFeatureTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CANCELPSNOTIFYPREMIUMFEATURETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CANCELPSNOTIFYPREMIUMFEATURETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTickPSNotifyPremiumFeature = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTickPSNotifyPremiumFeature { static constexpr ::std::uintptr_t rva = 0xECEFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTickPSNotifyPremiumFeature"; using Fn = Fn_m_OnTickPSNotifyPremiumFeature; };
    ::System::Void m_OnTickPSNotifyPremiumFeature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONTICKPSNOTIFYPREMIUMFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_ONTICKPSNOTIFYPREMIUMFEATURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeContinueGameCallback = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_InvokeContinueGameCallback { static constexpr ::std::uintptr_t rva = 0xECEF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeContinueGameCallback"; using Fn = Fn_m_InvokeContinueGameCallback; };
    ::System::Void m_InvokeContinueGameCallback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_INVOKECONTINUEGAMECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_INVOKECONTINUEGAMECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FightServerNowMsTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightServerNowMsTimeStamp { static constexpr ::std::uintptr_t rva = 0xECEFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightServerNowMsTimeStamp"; using Fn = Fn_get_FightServerNowMsTimeStamp; };
    ::System::UInt64 get_FightServerNowMsTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_FIGHTSERVERNOWMSTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_FIGHTSERVERNOWMSTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RTT = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RTT { static constexpr ::std::uintptr_t rva = 0xECEFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RTT"; using Fn = Fn_get_RTT; };
    ::System::Single get_RTT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_RTT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GET_RTT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContinueGamePromise_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ContinueGamePromise_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xECEFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContinueGamePromise>b__6_0"; using Fn = Fn_m_ContinueGamePromise_b_u_6_0; };
    ::System::Void m_ContinueGamePromise_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_CONTINUEGAMEPROMISE_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GiveUpGamePromise_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GiveUpGamePromise_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xECEFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GiveUpGamePromise>b__7_0"; using Fn = Fn_m_GiveUpGamePromise_b_u_7_0; };
    ::System::Void m_GiveUpGamePromise_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERGAMEMODULE_GIVEUPGAMEPROMISE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiplayerGameModule) == 0x58, "MultiplayerGameModule size mismatch");
static_assert(offsetof(MultiplayerGameModule, m_ContinuePromise) == 0x10, "MultiplayerGameModule.m_ContinuePromise offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_FightRoom) == 0x18, "MultiplayerGameModule.m_FightRoom offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_GiveUpPromise) == 0x20, "MultiplayerGameModule.m_GiveUpPromise offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_ContinueGameCallback) == 0x28, "MultiplayerGameModule.m_ContinueGameCallback offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_HandlerByModes) == 0x30, "MultiplayerGameModule.m_HandlerByModes offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_FightServerReceiveTimeMs) == 0x38, "MultiplayerGameModule.m_FightServerReceiveTimeMs offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_FightServerTimeStampMs) == 0x40, "MultiplayerGameModule.m_FightServerTimeStampMs offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_RTT) == 0x48, "MultiplayerGameModule.m_RTT offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_TickTimerID) == 0x4C, "MultiplayerGameModule.m_TickTimerID offset mismatch");
static_assert(offsetof(MultiplayerGameModule, m_WaitContinueGame) == 0x50, "MultiplayerGameModule.m_WaitContinueGame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
