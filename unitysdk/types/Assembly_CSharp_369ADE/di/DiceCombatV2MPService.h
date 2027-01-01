#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMPGameService.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF0E4F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xDF0E500)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CHECKCANENTERMPGAME_OFFSET UNITYSDK_OFFSET(0xDF0E550)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xDF0E5E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSERVERCONNECTED_OFFSET UNITYSDK_OFFSET(0xDF0E980)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONONGENERALRSP_OFFSET UNITYSDK_OFFSET(0xDF0E9E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONGENERALNOTIFY_OFFSET UNITYSDK_OFFSET(0xDF0EA60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET UNITYSDK_OFFSET(0xDF0EAD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPROOMEXTINFO_OFFSET UNITYSDK_OFFSET(0xDF0EFE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_INVITETOASTUIPATH_OFFSET UNITYSDK_OFFSET(0xDF0F1F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ACCEPTINVITATION_OFFSET UNITYSDK_OFFSET(0xDF0F260)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ISINACTIVITYGAME_OFFSET UNITYSDK_OFFSET(0xDF0F3E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_REGISTERGUEST_OFFSET UNITYSDK_OFFSET(0xDF0F570)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_UNREGISTERGUEST_OFFSET UNITYSDK_OFFSET(0xDF0F630)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_SETINVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xDF0F6F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONENTERLOBBY_OFFSET UNITYSDK_OFFSET(0xDF0E650)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xDF0EF50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPVPSTAGEID_OFFSET UNITYSDK_OFFSET(0xDF0F130)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2MPService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79775u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnOnGeneralRsp = 0x28u;
    static constexpr ::std::size_t kField_m_OnGeneralNotify = 0x30u;
    static constexpr ::std::size_t kField_m_OnServerConnected = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF0E4F0u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xDF0E500u;
    static constexpr int kSlot_get_GameMode = 22;
    static constexpr ::std::uintptr_t kRva_CheckCanEnterMPGame = 0xDF0E550u;
    static constexpr int kSlot_CheckCanEnterMPGame = 18;
    static constexpr ::std::uintptr_t kRva_OnStateChanged = 0xDF0E5E0u;
    static constexpr int kSlot_OnStateChanged = 19;
    static constexpr ::std::uintptr_t kRva_OnServerConnected = 0xDF0E980u;
    static constexpr int kSlot_OnServerConnected = 25;
    static constexpr ::std::uintptr_t kRva_OnOnGeneralRsp = 0xDF0E9E0u;
    static constexpr int kSlot_OnOnGeneralRsp = 28;
    static constexpr ::std::uintptr_t kRva_OnGeneralNotify = 0xDF0EA60u;
    static constexpr int kSlot_OnGeneralNotify = 29;
    static constexpr ::std::uintptr_t kRva_CreateMPPlayerExtInfo = 0xDF0EAD0u;
    static constexpr int kSlot_CreateMPPlayerExtInfo = 20;
    static constexpr ::std::uintptr_t kRva_CreateMPRoomExtInfo = 0xDF0EFE0u;
    static constexpr int kSlot_CreateMPRoomExtInfo = 21;
    static constexpr ::std::uintptr_t kRva_get_InviteToastUIPath = 0xDF0F1F0u;
    static constexpr int kSlot_get_InviteToastUIPath = 30;
    static constexpr ::std::uintptr_t kRva_AcceptInvitation = 0xDF0F260u;
    static constexpr int kSlot_AcceptInvitation = 14;
    static constexpr ::std::uintptr_t kRva_IsInActivityGame = 0xDF0F3E0u;
    static constexpr int kSlot_IsInActivityGame = 33;
    static constexpr ::std::uintptr_t kRva_RegisterGuest = 0xDF0F570u;
    static constexpr ::std::uintptr_t kRva_UnregisterGuest = 0xDF0F630u;
    static constexpr ::std::uintptr_t kRva_SetInviteRobotID = 0xDF0F6F0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterLobby = 0xDF0E650u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerAvatarID = 0xDF0EF50u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPStageID = 0xDF0F130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2MPService_TypeDefinitionIndex = 79775u;
#pragma pack(push, 1)
class DiceCombatV2MPService : public ::RPG::Client::Multiplayer::BaseMPGameService {
public:
    ::Il2CppObject* m_OnOnGeneralRsp; // 0x28
    ::Il2CppObject* m_OnGeneralNotify; // 0x30
    ::System::Action* m_OnServerConnected; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF0E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJGNCPIDGNH* a1, ::KFGPAHIEDKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGNCPIDGNH*, ::KFGPAHIEDKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xDF0E500u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJPMJPEKLJL CallVirtual_get_GameMode() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CheckCanEnterMPGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanEnterMPGame { static constexpr ::std::uintptr_t rva = 0xDF0E550u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CheckCanEnterMPGame"; using Fn = Fn_CheckCanEnterMPGame; };
    ::System::Boolean CheckCanEnterMPGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CHECKCANENTERMPGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CHECKCANENTERMPGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanEnterMPGame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnStateChanged = ::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*);
    struct Hook_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xDF0E5E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnStateChanged"; using Fn = Fn_OnStateChanged; };
    ::System::Void OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multiplayer::MPSessionState, ::RPG::Client::Multiplayer::MPSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateChanged(::RPG::Client::Multiplayer::MPSessionState a1, ::RPG::Client::Multiplayer::MPSessionState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_OnServerConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnServerConnected { static constexpr ::std::uintptr_t rva = 0xDF0E980u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnServerConnected"; using Fn = Fn_OnServerConnected; };
    ::System::Void OnServerConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSERVERCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONSERVERCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnServerConnected() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnOnGeneralRsp = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_OnOnGeneralRsp { static constexpr ::std::uintptr_t rva = 0xDF0E9E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnOnGeneralRsp"; using Fn = Fn_OnOnGeneralRsp; };
    ::System::Void OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONONGENERALRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONONGENERALRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOnGeneralRsp(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_OnGeneralNotify = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_OnGeneralNotify { static constexpr ::std::uintptr_t rva = 0xDF0EA60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnGeneralNotify"; using Fn = Fn_OnGeneralNotify; };
    ::System::Void OnGeneralNotify(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONGENERALNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONGENERALNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGeneralNotify(::COMJKPOMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_CreateMPPlayerExtInfo = ::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMPPlayerExtInfo { static constexpr ::std::uintptr_t rva = 0xDF0EAD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CreateMPPlayerExtInfo"; using Fn = Fn_CreateMPPlayerExtInfo; };
    ::FMHEHLIFNGJ* CreateMPPlayerExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPPLAYEREXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMHEHLIFNGJ* CallVirtual_CreateMPPlayerExtInfo() {
        return ::unitysdk::invoke_virtual<::FMHEHLIFNGJ*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CreateMPRoomExtInfo = ::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMPRoomExtInfo { static constexpr ::std::uintptr_t rva = 0xDF0EFE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateMPRoomExtInfo"; using Fn = Fn_CreateMPRoomExtInfo; };
    ::PJMGBLIFDFP* CreateMPRoomExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPROOMEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_CREATEMPROOMEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJMGBLIFDFP* CallVirtual_CreateMPRoomExtInfo() {
        return ::unitysdk::invoke_virtual<::PJMGBLIFDFP*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_InviteToastUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteToastUIPath { static constexpr ::std::uintptr_t rva = 0xDF0F1F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_InviteToastUIPath"; using Fn = Fn_get_InviteToastUIPath; };
    ::System::String* get_InviteToastUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_INVITETOASTUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GET_INVITETOASTUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InviteToastUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_AcceptInvitation = ::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_AcceptInvitation { static constexpr ::std::uintptr_t rva = 0xDF0F260u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AcceptInvitation"; using Fn = Fn_AcceptInvitation; };
    ::Il2CppObject* AcceptInvitation(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ACCEPTINVITATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ACCEPTINVITATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AcceptInvitation(::RPG::Client::ChatMessageInviteData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IsInActivityGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInActivityGame { static constexpr ::std::uintptr_t rva = 0xDF0F3E0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsInActivityGame"; using Fn = Fn_IsInActivityGame; };
    ::System::Boolean IsInActivityGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ISINACTIVITYGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ISINACTIVITYGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInActivityGame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RegisterGuest = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGuest { static constexpr ::std::uintptr_t rva = 0xDF0F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGuest"; using Fn = Fn_RegisterGuest; };
    ::System::Void RegisterGuest(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_REGISTERGUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_REGISTERGUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnregisterGuest = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterGuest { static constexpr ::std::uintptr_t rva = 0xDF0F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGuest"; using Fn = Fn_UnregisterGuest; };
    ::System::Void UnregisterGuest(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_UNREGISTERGUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_UNREGISTERGUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInviteRobotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetInviteRobotID { static constexpr ::std::uintptr_t rva = 0xDF0F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInviteRobotID"; using Fn = Fn_SetInviteRobotID; };
    ::System::Void SetInviteRobotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_SETINVITEROBOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_SETINVITEROBOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterLobby = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterLobby { static constexpr ::std::uintptr_t rva = 0xDF0E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterLobby"; using Fn = Fn_m_OnEnterLobby; };
    ::System::Void m_OnEnterLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONENTERLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_ONENTERLOBBY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlayerAvatarID { static constexpr ::std::uintptr_t rva = 0xDF0EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerAvatarID"; using Fn = Fn_m_GetPlayerAvatarID; };
    ::System::UInt32 m_GetPlayerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPLAYERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPLAYERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPVPStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVPStageID { static constexpr ::std::uintptr_t rva = 0xDF0F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVPStageID"; using Fn = Fn_m_GetPVPStageID; };
    ::System::UInt32 m_GetPVPStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPVPSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2MPSERVICE_GETPVPSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2MPService) == 0x40, "DiceCombatV2MPService size mismatch");
static_assert(offsetof(DiceCombatV2MPService, m_OnOnGeneralRsp) == 0x28, "DiceCombatV2MPService.m_OnOnGeneralRsp offset mismatch");
static_assert(offsetof(DiceCombatV2MPService, m_OnGeneralNotify) == 0x30, "DiceCombatV2MPService.m_OnGeneralNotify offset mismatch");
static_assert(offsetof(DiceCombatV2MPService, m_OnServerConnected) == 0x38, "DiceCombatV2MPService.m_OnServerConnected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
