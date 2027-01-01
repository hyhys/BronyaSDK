#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xECE65B0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CREATELOBBY_OFFSET UNITYSDK_OFFSET(0xECE6FB0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_JOINLOBBY_OFFSET UNITYSDK_OFFSET(0xECE77B0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYQUITLOBBY_OFFSET UNITYSDK_OFFSET(0xECE7E60)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xECE7F50)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANCELMATCH_OFFSET UNITYSDK_OFFSET(0xECE8090)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_REMINDPREPARE_OFFSET UNITYSDK_OFFSET(0xECE8160)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INVITE_OFFSET UNITYSDK_OFFSET(0xECE8550)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET UNITYSDK_OFFSET(0xECE8620)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET_2 UNITYSDK_OFFSET(0xECE8740)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYGIVEUP_OFFSET UNITYSDK_OFFSET(0xECE8820)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_OFFSET UNITYSDK_OFFSET(0xECE8870)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYRECONNECTTOFIGHT_OFFSET UNITYSDK_OFFSET(0xECE8D60)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xECE9160)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECE9470)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKCANENTERMPGAME_OFFSET UNITYSDK_OFFSET(0xECE9980)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xECE99C0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONCREATEGAME_OFFSET UNITYSDK_OFFSET(0xECE9A10)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONFINISHGAME_OFFSET UNITYSDK_OFFSET(0xECE9B80)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xECE9CA0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTFAIL_OFFSET UNITYSDK_OFFSET(0xECE9CE0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xECE9D20)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONONGENERALRSP_OFFSET UNITYSDK_OFFSET(0xECE9D60)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONGENERALNOTIFY_OFFSET UNITYSDK_OFFSET(0xECE9DB0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANACCEPTINVITATION_OFFSET UNITYSDK_OFFSET(0xECE9E00)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANSHOWACTIVITYINVITATION_OFFSET UNITYSDK_OFFSET(0xECE9EC0)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONMPSESSIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xECE9F80)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xECEA160)
#define RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_B_11_0_OFFSET UNITYSDK_OFFSET(0xECEA1E0)

namespace RPG::Client::Multiplayer {
namespace offsets {
struct BaseMPGameService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84937u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SessionService = 0x10u;
    static constexpr ::std::size_t kField_m_LobbyInviteCommand = 0x18u;
    static constexpr ::std::size_t kField_m_InviteService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE65B0u;
    static constexpr ::std::uintptr_t kRva_CreateLobby = 0xECE6FB0u;
    static constexpr ::std::uintptr_t kRva_JoinLobby = 0xECE77B0u;
    static constexpr ::std::uintptr_t kRva_TryQuitLobby = 0xECE7E60u;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xECE7F50u;
    static constexpr ::std::uintptr_t kRva_CancelMatch = 0xECE8090u;
    static constexpr ::std::uintptr_t kRva_RemindPrepare = 0xECE8160u;
    static constexpr int kSlot_RemindPrepare = 13;
    static constexpr ::std::uintptr_t kRva_Invite = 0xECE8550u;
    static constexpr ::std::uintptr_t kRva_AcceptInvitation = 0xECE8620u;
    static constexpr int kSlot_AcceptInvitation = 14;
    static constexpr ::std::uintptr_t kRva_AcceptInvitation_2 = 0xECE8740u;
    static constexpr int kSlot_AcceptInvitation_2 = 15;
    static constexpr ::std::uintptr_t kRva_TryGiveUp = 0xECE8820u;
    static constexpr ::std::uintptr_t kRva_CheckReconnectToFight = 0xECE8870u;
    static constexpr ::std::uintptr_t kRva_TryReconnectToFight = 0xECE8D60u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xECE9160u;
    static constexpr int kSlot_m_Init = 16;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECE9470u;
    static constexpr int kSlot_Dispose = 17;
    static constexpr ::std::uintptr_t kRva_CheckCanEnterMPGame = 0xECE9980u;
    static constexpr int kSlot_CheckCanEnterMPGame = 18;
    static constexpr ::std::uintptr_t kRva_OnStateChanged = 0xECE99C0u;
    static constexpr int kSlot_OnStateChanged = 19;
    static constexpr int kSlot_get_GameMode = 4;
    static constexpr ::std::uintptr_t kRva_OnCreateGame = 0xECE9A10u;
    static constexpr int kSlot_OnCreateGame = 23;
    static constexpr ::std::uintptr_t kRva_OnFinishGame = 0xECE9B80u;
    static constexpr int kSlot_OnFinishGame = 24;
    static constexpr ::std::uintptr_t kRva_OnServerConnected = 0xECE9CA0u;
    static constexpr int kSlot_OnServerConnected = 25;
    static constexpr ::std::uintptr_t kRva_OnServerConnectFail = 0xECE9CE0u;
    static constexpr int kSlot_OnServerConnectFail = 26;
    static constexpr ::std::uintptr_t kRva_OnServerDisconnected = 0xECE9D20u;
    static constexpr int kSlot_OnServerDisconnected = 27;
    static constexpr ::std::uintptr_t kRva_OnOnGeneralRsp = 0xECE9D60u;
    static constexpr int kSlot_OnOnGeneralRsp = 28;
    static constexpr ::std::uintptr_t kRva_OnGeneralNotify = 0xECE9DB0u;
    static constexpr int kSlot_OnGeneralNotify = 29;
    static constexpr ::std::uintptr_t kRva_CanAcceptInvitation = 0xECE9E00u;
    static constexpr int kSlot_CanAcceptInvitation = 31;
    static constexpr ::std::uintptr_t kRva_CanShowActivityInvitation = 0xECE9EC0u;
    static constexpr int kSlot_CanShowActivityInvitation = 32;
    static constexpr ::std::uintptr_t kRva_m_OnMPSessionStateChanged = 0xECE9F80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xECEA160u;
    static constexpr ::std::uintptr_t kRva_m_CheckReconnectToFight_b_u_11_0 = 0xECEA1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMPGameService_TypeDefinitionIndex = 84937u;
#pragma pack(push, 1)
class BaseMPGameService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::Multiplayer::BaseMPGameService__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Multiplayer::BaseMPGameService__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Multiplayer::BaseMPGameService__u_u_c_u_DisplayClass6_0;
    ::CJGNCPIDGNH* m_SessionService; // 0x10
    ::KPILKHOIGKH* m_LobbyInviteCommand; // 0x18
    ::KFGPAHIEDKH* m_InviteService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJGNCPIDGNH* a1, ::KFGPAHIEDKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateLobby = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateLobby { static constexpr ::std::uintptr_t rva = 0xECE6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLobby"; using Fn = Fn_CreateLobby; };
    ::Il2CppObject* CreateLobby(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CREATELOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CREATELOBBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JoinLobby = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_JoinLobby { static constexpr ::std::uintptr_t rva = 0xECE77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinLobby"; using Fn = Fn_JoinLobby; };
    ::Il2CppObject* JoinLobby(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_JOINLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_JOINLOBBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryQuitLobby = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_TryQuitLobby { static constexpr ::std::uintptr_t rva = 0xECE7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQuitLobby"; using Fn = Fn_TryQuitLobby; };
    ::RPG::Client::Promises::IPromise* TryQuitLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYQUITLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYQUITLOBBY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMatch = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xECE7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::RPG::Client::Promises::IPromise* StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_STARTMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_STARTMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelMatch = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CancelMatch { static constexpr ::std::uintptr_t rva = 0xECE8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelMatch"; using Fn = Fn_CancelMatch; };
    ::RPG::Client::Promises::IPromise* CancelMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANCELMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANCELMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemindPrepare = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemindPrepare { static constexpr ::std::uintptr_t rva = 0xECE8160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RemindPrepare"; using Fn = Fn_RemindPrepare; };
    ::System::Void RemindPrepare(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_REMINDPREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_REMINDPREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemindPrepare(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Invite = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Invite { static constexpr ::std::uintptr_t rva = 0xECE8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invite"; using Fn = Fn_Invite; };
    ::RPG::Client::Promises::IPromise* Invite(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INVITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcceptInvitation = ::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_AcceptInvitation { static constexpr ::std::uintptr_t rva = 0xECE8620u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AcceptInvitation"; using Fn = Fn_AcceptInvitation; };
    ::Il2CppObject* AcceptInvitation(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AcceptInvitation(::RPG::Client::ChatMessageInviteData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_AcceptInvitation_2 = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_AcceptInvitation_2 { static constexpr ::std::uintptr_t rva = 0xECE8740u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AcceptInvitation"; using Fn = Fn_AcceptInvitation_2; };
    ::System::Void AcceptInvitation_2(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ACCEPTINVITATION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AcceptInvitation_2(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_TryGiveUp = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGiveUp { static constexpr ::std::uintptr_t rva = 0xECE8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGiveUp"; using Fn = Fn_TryGiveUp; };
    ::RPG::Client::Promises::IPromise* TryGiveUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYGIVEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYGIVEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckReconnectToFight = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckReconnectToFight { static constexpr ::std::uintptr_t rva = 0xECE8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReconnectToFight"; using Fn = Fn_CheckReconnectToFight; };
    ::RPG::Client::Promises::IPromise* CheckReconnectToFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReconnectToFight = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_TryReconnectToFight { static constexpr ::std::uintptr_t rva = 0xECE8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReconnectToFight"; using Fn = Fn_TryReconnectToFight; };
    ::RPG::Client::Promises::IPromise* TryReconnectToFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYRECONNECTTOFIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_TRYRECONNECTTOFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xECE9160u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECE9470u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CheckCanEnterMPGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnterMPGame { static constexpr ::std::uintptr_t rva = 0xECE9980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CheckCanEnterMPGame"; using Fn = Fn_CheckCanEnterMPGame; };
    ::System::Boolean CheckCanEnterMPGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKCANENTERMPGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKCANENTERMPGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnterMPGame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnStateChanged = ::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*);
    struct Hook_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xECE99C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnStateChanged"; using Fn = Fn_OnStateChanged; };
    ::System::Void OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    ::FJPMJPEKLJL CallVirtual_get_GameMode() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnCreateGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateGame { static constexpr ::std::uintptr_t rva = 0xECE9A10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnCreateGame"; using Fn = Fn_OnCreateGame; };
    ::System::Void OnCreateGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONCREATEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONCREATEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnFinishGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishGame { static constexpr ::std::uintptr_t rva = 0xECE9B80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnFinishGame"; using Fn = Fn_OnFinishGame; };
    ::System::Void OnFinishGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONFINISHGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONFINISHGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishGame() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnected { static constexpr ::std::uintptr_t rva = 0xECE9CA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnServerConnected"; using Fn = Fn_OnServerConnected; };
    ::System::Void OnServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnServerConnectFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnectFail { static constexpr ::std::uintptr_t rva = 0xECE9CE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnServerConnectFail"; using Fn = Fn_OnServerConnectFail; };
    ::System::Void OnServerConnectFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERCONNECTFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnectFail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnServerDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerDisconnected { static constexpr ::std::uintptr_t rva = 0xECE9D20u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnServerDisconnected"; using Fn = Fn_OnServerDisconnected; };
    ::System::Void OnServerDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONSERVERDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerDisconnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnOnGeneralRsp = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_OnOnGeneralRsp { static constexpr ::std::uintptr_t rva = 0xECE9D60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnOnGeneralRsp"; using Fn = Fn_OnOnGeneralRsp; };
    ::System::Void OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONONGENERALRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONONGENERALRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_OnGeneralNotify = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_OnGeneralNotify { static constexpr ::std::uintptr_t rva = 0xECE9DB0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnGeneralNotify"; using Fn = Fn_OnGeneralNotify; };
    ::System::Void OnGeneralNotify(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONGENERALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONGENERALNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGeneralNotify(::COMJKPOMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_CanAcceptInvitation = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_CanAcceptInvitation { static constexpr ::std::uintptr_t rva = 0xECE9E00u; static constexpr int slot = 31; static constexpr ::std::string_view name = "CanAcceptInvitation"; using Fn = Fn_CanAcceptInvitation; };
    ::System::Boolean CanAcceptInvitation(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANACCEPTINVITATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANACCEPTINVITATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanAcceptInvitation(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_CanShowActivityInvitation = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_CanShowActivityInvitation { static constexpr ::std::uintptr_t rva = 0xECE9EC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "CanShowActivityInvitation"; using Fn = Fn_CanShowActivityInvitation; };
    ::System::Boolean CanShowActivityInvitation(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANSHOWACTIVITYINVITATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CANSHOWACTIVITYINVITATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanShowActivityInvitation(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_m_OnMPSessionStateChanged = ::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*);
    struct Hook_m_OnMPSessionStateChanged { static constexpr ::std::uintptr_t rva = 0xECE9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMPSessionStateChanged"; using Fn = Fn_m_OnMPSessionStateChanged; };
    ::System::Void m_OnMPSessionStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONMPSESSIONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_ONMPSESSIONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xECEA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::String* u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReconnectToFight_b_u_11_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReconnectToFight_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xECEA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReconnectToFight>b__11_0"; using Fn = Fn_m_CheckReconnectToFight_b_u_11_0; };
    ::RPG::Client::Promises::IPromise* m_CheckReconnectToFight_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYER_BASEMPGAMESERVICE_CHECKRECONNECTTOFIGHT_B_11_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMPGameService) == 0x28, "BaseMPGameService size mismatch");
static_assert(offsetof(BaseMPGameService, m_SessionService) == 0x10, "BaseMPGameService.m_SessionService offset mismatch");
static_assert(offsetof(BaseMPGameService, m_LobbyInviteCommand) == 0x18, "BaseMPGameService.m_LobbyInviteCommand offset mismatch");
static_assert(offsetof(BaseMPGameService, m_InviteService) == 0x20, "BaseMPGameService.m_InviteService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Multiplayer
