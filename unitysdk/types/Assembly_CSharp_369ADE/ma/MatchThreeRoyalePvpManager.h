#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeV2PvpManagerBase.h"

#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C19C0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_ISREADYCREATEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE9C19A0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_SET_ISREADYCREATEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE9C19B0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9BF8D0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE9C19D0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C1A70)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C1B20)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYRECONNECT_OFFSET UNITYSDK_OFFSET(0xE9C1BE0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_EXITPVPLOBBY_OFFSET UNITYSDK_OFFSET(0xE9C1C30)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEEXTINFO_OFFSET UNITYSDK_OFFSET(0xE9C1C80)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GETROYALEDEFAULTBIRDID_OFFSET UNITYSDK_OFFSET(0xE9C1DF0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9C1F90)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONCREATEGAME_OFFSET UNITYSDK_OFFSET(0xE9C1FE0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONFINISHGAME_OFFSET UNITYSDK_OFFSET(0xE9C20B0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xE9C20F0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTFAIL_OFFSET UNITYSDK_OFFSET(0xE9C22D0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xE9C2310)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONONGENERALRSP_OFFSET UNITYSDK_OFFSET(0xE9C2350)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONGENERALNOTIFY_OFFSET UNITYSDK_OFFSET(0xE9C23A0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYCONTINUEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE9C23F0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_READYCREATEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE9C24C0)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_B_7_0_OFFSET UNITYSDK_OFFSET(0xE9C2510)
#define RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_B_8_0_OFFSET UNITYSDK_OFFSET(0xE9C25B0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeRoyalePvpManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69194u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsReadyCreatePvpGame_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C19C0u;
    static constexpr ::std::uintptr_t kRva_get_IsReadyCreatePvpGame = 0xE9C19A0u;
    static constexpr ::std::uintptr_t kRva_set_IsReadyCreatePvpGame = 0xE9C19B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9BF8D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9C19D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_CreateAndOpenLobby = 0xE9C1A70u;
    static constexpr int kSlot_CreateAndOpenLobby = 6;
    static constexpr ::std::uintptr_t kRva_TryJoinAndOpenLobby = 0xE9C1B20u;
    static constexpr int kSlot_TryJoinAndOpenLobby = 7;
    static constexpr ::std::uintptr_t kRva_TryReconnect = 0xE9C1BE0u;
    static constexpr ::std::uintptr_t kRva_ExitPVPLobby = 0xE9C1C30u;
    static constexpr ::std::uintptr_t kRva_CreateExtInfo = 0xE9C1C80u;
    static constexpr ::std::uintptr_t kRva_m_GetRoyaleDefaultBirdID = 0xE9C1DF0u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xE9C1F90u;
    static constexpr int kSlot_get_GameMode = 8;
    static constexpr ::std::uintptr_t kRva_OnCreateGame = 0xE9C1FE0u;
    static constexpr int kSlot_OnCreateGame = 9;
    static constexpr ::std::uintptr_t kRva_OnFinishGame = 0xE9C20B0u;
    static constexpr int kSlot_OnFinishGame = 10;
    static constexpr ::std::uintptr_t kRva_OnServerConnected = 0xE9C20F0u;
    static constexpr int kSlot_OnServerConnected = 11;
    static constexpr ::std::uintptr_t kRva_OnServerConnectFail = 0xE9C22D0u;
    static constexpr int kSlot_OnServerConnectFail = 12;
    static constexpr ::std::uintptr_t kRva_OnServerDisconnected = 0xE9C2310u;
    static constexpr int kSlot_OnServerDisconnected = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMultiplayerGame_OnOnGeneralRsp = 0xE9C2350u;
    static constexpr int kSlot_RPG_Client_IMultiplayerGame_OnOnGeneralRsp = 14;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMultiplayerGame_OnGeneralNotify = 0xE9C23A0u;
    static constexpr int kSlot_RPG_Client_IMultiplayerGame_OnGeneralNotify = 15;
    static constexpr ::std::uintptr_t kRva_TryContinuePvpGame = 0xE9C23F0u;
    static constexpr ::std::uintptr_t kRva_ReadyCreatePvpGame = 0xE9C24C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndOpenLobby_b_u_7_0 = 0xE9C2510u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinAndOpenLobby_b_u_8_0 = 0xE9C25B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyalePvpManager_TypeDefinitionIndex = 69194u;
#pragma pack(push, 1)
class MatchThreeRoyalePvpManager : public ::RPG::Client::MatchThreeV2PvpManagerBase {
public:
    ::System::Boolean m_IsReadyCreatePvpGame_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReadyCreatePvpGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadyCreatePvpGame { static constexpr ::std::uintptr_t rva = 0xE9C19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadyCreatePvpGame"; using Fn = Fn_get_IsReadyCreatePvpGame; };
    ::System::Boolean get_IsReadyCreatePvpGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_ISREADYCREATEPVPGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_ISREADYCREATEPVPGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReadyCreatePvpGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReadyCreatePvpGame { static constexpr ::std::uintptr_t rva = 0xE9C19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReadyCreatePvpGame"; using Fn = Fn_set_IsReadyCreatePvpGame; };
    ::System::Void set_IsReadyCreatePvpGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_SET_ISREADYCREATEPVPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_SET_ISREADYCREATEPVPGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeRoyalePvpManager* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9BF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeRoyalePvpManager* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeRoyalePvpManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9C19D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateAndOpenLobby = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9C1A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateAndOpenLobby"; using Fn = Fn_CreateAndOpenLobby; };
    ::System::Void CreateAndOpenLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAndOpenLobby() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TryJoinAndOpenLobby = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_TryJoinAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9C1B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryJoinAndOpenLobby"; using Fn = Fn_TryJoinAndOpenLobby; };
    ::System::Boolean TryJoinAndOpenLobby(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryJoinAndOpenLobby(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TryReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryReconnect { static constexpr ::std::uintptr_t rva = 0xE9C1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReconnect"; using Fn = Fn_TryReconnect; };
    ::System::Void TryReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitPVPLobby = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPVPLobby { static constexpr ::std::uintptr_t rva = 0xE9C1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPVPLobby"; using Fn = Fn_ExitPVPLobby; };
    ::System::Void ExitPVPLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_EXITPVPLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_EXITPVPLOBBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateExtInfo = ::FMHEHLIFNGJ* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateExtInfo { static constexpr ::std::uintptr_t rva = 0xE9C1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExtInfo"; using Fn = Fn_CreateExtInfo; };
    static ::FMHEHLIFNGJ* CreateExtInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEEXTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetRoyaleDefaultBirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRoyaleDefaultBirdID { static constexpr ::std::uintptr_t rva = 0xE9C1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoyaleDefaultBirdID"; using Fn = Fn_m_GetRoyaleDefaultBirdID; };
    ::System::UInt32 m_GetRoyaleDefaultBirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GETROYALEDEFAULTBIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GETROYALEDEFAULTBIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xE9C1F90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJPMJPEKLJL CallVirtual_get_GameMode() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnCreateGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateGame { static constexpr ::std::uintptr_t rva = 0xE9C1FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnCreateGame"; using Fn = Fn_OnCreateGame; };
    ::System::Void OnCreateGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONCREATEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONCREATEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnFinishGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishGame { static constexpr ::std::uintptr_t rva = 0xE9C20B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishGame"; using Fn = Fn_OnFinishGame; };
    ::System::Void OnFinishGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONFINISHGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONFINISHGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnected { static constexpr ::std::uintptr_t rva = 0xE9C20F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnServerConnected"; using Fn = Fn_OnServerConnected; };
    ::System::Void OnServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnServerConnectFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnectFail { static constexpr ::std::uintptr_t rva = 0xE9C22D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnServerConnectFail"; using Fn = Fn_OnServerConnectFail; };
    ::System::Void OnServerConnectFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERCONNECTFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnectFail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnServerDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerDisconnected { static constexpr ::std::uintptr_t rva = 0xE9C2310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnServerDisconnected"; using Fn = Fn_OnServerDisconnected; };
    ::System::Void OnServerDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_ONSERVERDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerDisconnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_Client_IMultiplayerGame_OnOnGeneralRsp = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMultiplayerGame_OnOnGeneralRsp { static constexpr ::std::uintptr_t rva = 0xE9C2350u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.IMultiplayerGame.OnOnGeneralRsp"; using Fn = Fn_RPG_Client_IMultiplayerGame_OnOnGeneralRsp; };
    ::System::Void RPG_Client_IMultiplayerGame_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONONGENERALRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONONGENERALRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IMultiplayerGame_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_RPG_Client_IMultiplayerGame_OnGeneralNotify = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMultiplayerGame_OnGeneralNotify { static constexpr ::std::uintptr_t rva = 0xE9C23A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.IMultiplayerGame.OnGeneralNotify"; using Fn = Fn_RPG_Client_IMultiplayerGame_OnGeneralNotify; };
    ::System::Void RPG_Client_IMultiplayerGame_OnGeneralNotify(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONGENERALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_RPG_CLIENT_IMULTIPLAYERGAME_ONGENERALNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IMultiplayerGame_OnGeneralNotify(::COMJKPOMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_TryContinuePvpGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryContinuePvpGame { static constexpr ::std::uintptr_t rva = 0xE9C23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryContinuePvpGame"; using Fn = Fn_TryContinuePvpGame; };
    ::System::Void TryContinuePvpGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYCONTINUEPVPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYCONTINUEPVPGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadyCreatePvpGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadyCreatePvpGame { static constexpr ::std::uintptr_t rva = 0xE9C24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadyCreatePvpGame"; using Fn = Fn_ReadyCreatePvpGame; };
    ::System::Void ReadyCreatePvpGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_READYCREATEPVPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_READYCREATEPVPGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAndOpenLobby_b_u_7_0 = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAndOpenLobby_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE9C2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndOpenLobby>b__7_0"; using Fn = Fn_m_CreateAndOpenLobby_b_u_7_0; };
    ::FMHEHLIFNGJ* m_CreateAndOpenLobby_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_CREATEANDOPENLOBBY_B_7_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryJoinAndOpenLobby_b_u_8_0 = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryJoinAndOpenLobby_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE9C25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinAndOpenLobby>b__8_0"; using Fn = Fn_m_TryJoinAndOpenLobby_b_u_8_0; };
    ::FMHEHLIFNGJ* m_TryJoinAndOpenLobby_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALEPVPMANAGER_TRYJOINANDOPENLOBBY_B_8_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyalePvpManager) == 0x20, "MatchThreeRoyalePvpManager size mismatch");
static_assert(offsetof(MatchThreeRoyalePvpManager, m_IsReadyCreatePvpGame_k_u_BackingField) == 0x18, "MatchThreeRoyalePvpManager.m_IsReadyCreatePvpGame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
