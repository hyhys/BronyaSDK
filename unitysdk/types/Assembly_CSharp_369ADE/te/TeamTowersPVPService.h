#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMPGameService.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oc/OCLACMHKMFO.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A0720)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xF6A0760)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_INVITETOASTUIPATH_OFFSET UNITYSDK_OFFSET(0xF6A07B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET UNITYSDK_OFFSET(0xF6A0820)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPROOMEXTINFO_OFFSET UNITYSDK_OFFSET(0xF6A0A60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKCANENTERMPGAME_OFFSET UNITYSDK_OFFSET(0xF6A0BA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xF6A0BF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ISINACTIVITYGAME_OFFSET UNITYSDK_OFFSET(0xF6A0D00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_START_OFFSET UNITYSDK_OFFSET(0xF6A0E60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STOP_OFFSET UNITYSDK_OFFSET(0xF6A0EA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_REGISTERGUEST_OFFSET UNITYSDK_OFFSET(0xF6A0EF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_UNREGISTERGUEST_OFFSET UNITYSDK_OFFSET(0xF6A0FE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONCREATEGAME_OFFSET UNITYSDK_OFFSET(0xF6A10A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONFINISHGAME_OFFSET UNITYSDK_OFFSET(0xF6A10F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xF6A1150)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xF6A11B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONONGENERALRSP_OFFSET UNITYSDK_OFFSET(0xF6A1200)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONGENERALNOTIFY_OFFSET UNITYSDK_OFFSET(0xF6A1280)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETSELECTEDGAMETYPE_OFFSET UNITYSDK_OFFSET(0xF69FC00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETINVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xF699A90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_OFFSET UNITYSDK_OFFSET(0xF69BBF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_OFFSET UNITYSDK_OFFSET(0xF69F6C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONENTERLOBBY_OFFSET UNITYSDK_OFFSET(0xF6A0CA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISINGAME_OFFSET UNITYSDK_OFFSET(0xF6A1400)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xF6A1470)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SET_ISSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xF6A1480)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_B_22_0_OFFSET UNITYSDK_OFFSET(0xF6A1490)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_0_OFFSET UNITYSDK_OFFSET(0xF6A14A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_2_OFFSET UNITYSDK_OFFSET(0xF6A1710)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_4_OFFSET UNITYSDK_OFFSET(0xF6A17B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_3_OFFSET UNITYSDK_OFFSET(0xF6A17D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_1_OFFSET UNITYSDK_OFFSET(0xF6A17E0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPVPService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83730u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnServerConnected = 0x28u;
    static constexpr ::std::size_t kField_m_OnGeneralNotify = 0x30u;
    static constexpr ::std::size_t kField_m_WindowService = 0x38u;
    static constexpr ::std::size_t kField_m_OnOnGeneralRsp = 0x40u;
    static constexpr ::std::size_t kField_m_GameflowService = 0x48u;
    static constexpr ::std::size_t kField_m_Repository = 0x50u;
    static constexpr ::std::size_t kField_m_SelectedGameType = 0x58u;
    static constexpr ::std::size_t kField_m_IsServerConnected_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsCheckingReconnectToFight = 0x5Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A0720u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xF6A0760u;
    static constexpr int kSlot_get_GameMode = 22;
    static constexpr ::std::uintptr_t kRva_get_InviteToastUIPath = 0xF6A07B0u;
    static constexpr int kSlot_get_InviteToastUIPath = 30;
    static constexpr ::std::uintptr_t kRva_CreateMPPlayerExtInfo = 0xF6A0820u;
    static constexpr int kSlot_CreateMPPlayerExtInfo = 20;
    static constexpr ::std::uintptr_t kRva_CreateMPRoomExtInfo = 0xF6A0A60u;
    static constexpr int kSlot_CreateMPRoomExtInfo = 21;
    static constexpr ::std::uintptr_t kRva_CheckCanEnterMPGame = 0xF6A0BA0u;
    static constexpr int kSlot_CheckCanEnterMPGame = 18;
    static constexpr ::std::uintptr_t kRva_OnStateChanged = 0xF6A0BF0u;
    static constexpr int kSlot_OnStateChanged = 19;
    static constexpr ::std::uintptr_t kRva_IsInActivityGame = 0xF6A0D00u;
    static constexpr int kSlot_IsInActivityGame = 33;
    static constexpr ::std::uintptr_t kRva_Start = 0xF6A0E60u;
    static constexpr int kSlot_Start = 34;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF6A0EA0u;
    static constexpr int kSlot_Stop = 35;
    static constexpr ::std::uintptr_t kRva_RegisterGuest = 0xF6A0EF0u;
    static constexpr ::std::uintptr_t kRva_UnregisterGuest = 0xF6A0FE0u;
    static constexpr ::std::uintptr_t kRva_OnCreateGame = 0xF6A10A0u;
    static constexpr int kSlot_OnCreateGame = 23;
    static constexpr ::std::uintptr_t kRva_OnFinishGame = 0xF6A10F0u;
    static constexpr int kSlot_OnFinishGame = 24;
    static constexpr ::std::uintptr_t kRva_OnServerConnected = 0xF6A1150u;
    static constexpr int kSlot_OnServerConnected = 25;
    static constexpr ::std::uintptr_t kRva_OnServerDisconnected = 0xF6A11B0u;
    static constexpr int kSlot_OnServerDisconnected = 27;
    static constexpr ::std::uintptr_t kRva_OnOnGeneralRsp = 0xF6A1200u;
    static constexpr int kSlot_OnOnGeneralRsp = 28;
    static constexpr ::std::uintptr_t kRva_OnGeneralNotify = 0xF6A1280u;
    static constexpr int kSlot_OnGeneralNotify = 29;
    static constexpr ::std::uintptr_t kRva_SetSelectedGameType = 0xF69FC00u;
    static constexpr ::std::uintptr_t kRva_SetInviteRobotID = 0xF699A90u;
    static constexpr ::std::uintptr_t kRva_StartMatchWithRobotSync = 0xF69BBF0u;
    static constexpr ::std::uintptr_t kRva_CheckAndShowReconnectConfirm = 0xF69F6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterLobby = 0xF6A0CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsInGame = 0xF6A1400u;
    static constexpr ::std::uintptr_t kRva_get_IsServerConnected = 0xF6A1470u;
    static constexpr ::std::uintptr_t kRva_set_IsServerConnected = 0xF6A1480u;
    static constexpr ::std::uintptr_t kRva_m_StartMatchWithRobotSync_b_u_22_0 = 0xF6A1490u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowReconnectConfirm_b_u_23_0 = 0xF6A14A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowReconnectConfirm_b_u_23_2 = 0xF6A1710u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowReconnectConfirm_b_u_23_4 = 0xF6A17B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowReconnectConfirm_b_u_23_3 = 0xF6A17D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowReconnectConfirm_b_u_23_1 = 0xF6A17E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPVPService_TypeDefinitionIndex = 83730u;
#pragma pack(push, 1)
class TeamTowersPVPService : public ::RPG::Client::Multiplayer::BaseMPGameService {
public:
    ::System::Action* m_OnServerConnected; // 0x28
    ::Il2CppObject* m_OnGeneralNotify; // 0x30
    ::RPG::Client::TeamTowers::TeamTowersWindowService* m_WindowService; // 0x38
    ::Il2CppObject* m_OnOnGeneralRsp; // 0x40
    ::ENENKPBKLDF* m_GameflowService; // 0x48
    ::LGGELBFHJIM* m_Repository; // 0x50
    ::OCLACMHKMFO m_SelectedGameType; // 0x58
    ::System::Boolean m_IsServerConnected_k_u_BackingField; // 0x5C
    ::System::Boolean m_IsCheckingReconnectToFight; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, ::LGGELBFHJIM*, ::ENENKPBKLDF*, ::RPG::Client::TeamTowers::TeamTowersWindowService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJGNCPIDGNH* a1, ::KFGPAHIEDKH* a2, ::LGGELBFHJIM* a3, ::ENENKPBKLDF* a4, ::RPG::Client::TeamTowers::TeamTowersWindowService* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, ::LGGELBFHJIM*, ::ENENKPBKLDF*, ::RPG::Client::TeamTowers::TeamTowersWindowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xF6A0760u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJPMJPEKLJL CallVirtual_get_GameMode() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_InviteToastUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteToastUIPath { static constexpr ::std::uintptr_t rva = 0xF6A07B0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_InviteToastUIPath"; using Fn = Fn_get_InviteToastUIPath; };
    ::System::String* get_InviteToastUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_INVITETOASTUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_INVITETOASTUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InviteToastUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CreateMPPlayerExtInfo = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMPPlayerExtInfo { static constexpr ::std::uintptr_t rva = 0xF6A0820u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CreateMPPlayerExtInfo"; using Fn = Fn_CreateMPPlayerExtInfo; };
    ::FMHEHLIFNGJ* CreateMPPlayerExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMHEHLIFNGJ* CallVirtual_CreateMPPlayerExtInfo() {
        return ::unitysdk::invoke_virtual<::FMHEHLIFNGJ*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CreateMPRoomExtInfo = ::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMPRoomExtInfo { static constexpr ::std::uintptr_t rva = 0xF6A0A60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateMPRoomExtInfo"; using Fn = Fn_CreateMPRoomExtInfo; };
    ::PJMGBLIFDFP* CreateMPRoomExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPROOMEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CREATEMPROOMEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJMGBLIFDFP* CallVirtual_CreateMPRoomExtInfo() {
        return ::unitysdk::invoke_virtual<::PJMGBLIFDFP*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CheckCanEnterMPGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnterMPGame { static constexpr ::std::uintptr_t rva = 0xF6A0BA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CheckCanEnterMPGame"; using Fn = Fn_CheckCanEnterMPGame; };
    ::System::Boolean CheckCanEnterMPGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKCANENTERMPGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKCANENTERMPGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnterMPGame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnStateChanged = ::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*);
    struct Hook_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xF6A0BF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnStateChanged"; using Fn = Fn_OnStateChanged; };
    ::System::Void OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_IsInActivityGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInActivityGame { static constexpr ::std::uintptr_t rva = 0xF6A0D00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsInActivityGame"; using Fn = Fn_IsInActivityGame; };
    ::System::Boolean IsInActivityGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ISINACTIVITYGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ISINACTIVITYGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInActivityGame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF6A0E60u; static constexpr int slot = 34; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF6A0EA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_RegisterGuest = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGuest { static constexpr ::std::uintptr_t rva = 0xF6A0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGuest"; using Fn = Fn_RegisterGuest; };
    ::System::Void RegisterGuest(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_REGISTERGUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_REGISTERGUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnregisterGuest = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterGuest { static constexpr ::std::uintptr_t rva = 0xF6A0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGuest"; using Fn = Fn_UnregisterGuest; };
    ::System::Void UnregisterGuest(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_UNREGISTERGUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_UNREGISTERGUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCreateGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateGame { static constexpr ::std::uintptr_t rva = 0xF6A10A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnCreateGame"; using Fn = Fn_OnCreateGame; };
    ::System::Void OnCreateGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONCREATEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONCREATEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnFinishGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishGame { static constexpr ::std::uintptr_t rva = 0xF6A10F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnFinishGame"; using Fn = Fn_OnFinishGame; };
    ::System::Void OnFinishGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONFINISHGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONFINISHGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnected { static constexpr ::std::uintptr_t rva = 0xF6A1150u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnServerConnected"; using Fn = Fn_OnServerConnected; };
    ::System::Void OnServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnServerDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerDisconnected { static constexpr ::std::uintptr_t rva = 0xF6A11B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnServerDisconnected"; using Fn = Fn_OnServerDisconnected; };
    ::System::Void OnServerDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONSERVERDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerDisconnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnOnGeneralRsp = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_OnOnGeneralRsp { static constexpr ::std::uintptr_t rva = 0xF6A1200u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnOnGeneralRsp"; using Fn = Fn_OnOnGeneralRsp; };
    ::System::Void OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONONGENERALRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONONGENERALRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_OnGeneralNotify = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_OnGeneralNotify { static constexpr ::std::uintptr_t rva = 0xF6A1280u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnGeneralNotify"; using Fn = Fn_OnGeneralNotify; };
    ::System::Void OnGeneralNotify(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONGENERALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONGENERALNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGeneralNotify(::COMJKPOMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_SetSelectedGameType = ::System::Void (*)(void*, ::OCLACMHKMFO, const ::MethodInfo*);
    struct Hook_SetSelectedGameType { static constexpr ::std::uintptr_t rva = 0xF69FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedGameType"; using Fn = Fn_SetSelectedGameType; };
    ::System::Void SetSelectedGameType(::OCLACMHKMFO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETSELECTEDGAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCLACMHKMFO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETSELECTEDGAMETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInviteRobotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetInviteRobotID { static constexpr ::std::uintptr_t rva = 0xF699A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInviteRobotID"; using Fn = Fn_SetInviteRobotID; };
    ::System::Void SetInviteRobotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETINVITEROBOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SETINVITEROBOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMatchWithRobotSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatchWithRobotSync { static constexpr ::std::uintptr_t rva = 0xF69BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatchWithRobotSync"; using Fn = Fn_StartMatchWithRobotSync; };
    ::System::Void StartMatchWithRobotSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAndShowReconnectConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAndShowReconnectConfirm { static constexpr ::std::uintptr_t rva = 0xF69F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndShowReconnectConfirm"; using Fn = Fn_CheckAndShowReconnectConfirm; };
    ::System::Void CheckAndShowReconnectConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterLobby = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterLobby { static constexpr ::std::uintptr_t rva = 0xF6A0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterLobby"; using Fn = Fn_m_OnEnterLobby; };
    ::System::Void m_OnEnterLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONENTERLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_ONENTERLOBBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGame { static constexpr ::std::uintptr_t rva = 0xF6A1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGame"; using Fn = Fn_get_IsInGame; };
    ::System::Boolean get_IsInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISINGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISINGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsServerConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsServerConnected { static constexpr ::std::uintptr_t rva = 0xF6A1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsServerConnected"; using Fn = Fn_get_IsServerConnected; };
    ::System::Boolean get_IsServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISSERVERCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_GET_ISSERVERCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsServerConnected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsServerConnected { static constexpr ::std::uintptr_t rva = 0xF6A1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsServerConnected"; using Fn = Fn_set_IsServerConnected; };
    ::System::Void set_IsServerConnected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SET_ISSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_SET_ISSERVERCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartMatchWithRobotSync_b_u_22_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartMatchWithRobotSync_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xF6A1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartMatchWithRobotSync>b__22_0"; using Fn = Fn_m_StartMatchWithRobotSync_b_u_22_0; };
    ::System::Void m_StartMatchWithRobotSync_b_u_22_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_STARTMATCHWITHROBOTSYNC_B_22_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckAndShowReconnectConfirm_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowReconnectConfirm_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xF6A14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowReconnectConfirm>b__23_0"; using Fn = Fn_m_CheckAndShowReconnectConfirm_b_u_23_0; };
    ::System::Void m_CheckAndShowReconnectConfirm_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndShowReconnectConfirm_b_u_23_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowReconnectConfirm_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0xF6A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowReconnectConfirm>b__23_2"; using Fn = Fn_m_CheckAndShowReconnectConfirm_b_u_23_2; };
    ::System::Void m_CheckAndShowReconnectConfirm_b_u_23_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndShowReconnectConfirm_b_u_23_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowReconnectConfirm_b_u_23_4 { static constexpr ::std::uintptr_t rva = 0xF6A17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowReconnectConfirm>b__23_4"; using Fn = Fn_m_CheckAndShowReconnectConfirm_b_u_23_4; };
    ::System::Void m_CheckAndShowReconnectConfirm_b_u_23_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndShowReconnectConfirm_b_u_23_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowReconnectConfirm_b_u_23_3 { static constexpr ::std::uintptr_t rva = 0xF6A17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowReconnectConfirm>b__23_3"; using Fn = Fn_m_CheckAndShowReconnectConfirm_b_u_23_3; };
    ::System::Void m_CheckAndShowReconnectConfirm_b_u_23_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndShowReconnectConfirm_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowReconnectConfirm_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xF6A17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowReconnectConfirm>b__23_1"; using Fn = Fn_m_CheckAndShowReconnectConfirm_b_u_23_1; };
    ::System::Void m_CheckAndShowReconnectConfirm_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVPSERVICE_CHECKANDSHOWRECONNECTCONFIRM_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPVPService) == 0x60, "TeamTowersPVPService size mismatch");
static_assert(offsetof(TeamTowersPVPService, m_OnServerConnected) == 0x28, "TeamTowersPVPService.m_OnServerConnected offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_OnGeneralNotify) == 0x30, "TeamTowersPVPService.m_OnGeneralNotify offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_WindowService) == 0x38, "TeamTowersPVPService.m_WindowService offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_OnOnGeneralRsp) == 0x40, "TeamTowersPVPService.m_OnOnGeneralRsp offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_GameflowService) == 0x48, "TeamTowersPVPService.m_GameflowService offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_Repository) == 0x50, "TeamTowersPVPService.m_Repository offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_SelectedGameType) == 0x58, "TeamTowersPVPService.m_SelectedGameType offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_IsServerConnected_k_u_BackingField) == 0x5C, "TeamTowersPVPService.m_IsServerConnected_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersPVPService, m_IsCheckingReconnectToFight) == 0x5D, "TeamTowersPVPService.m_IsCheckingReconnectToFight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
