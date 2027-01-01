#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oc/OCLACMHKMFO.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xF69BA60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHANGESELFSTATE_OFFSET UNITYSDK_OFFSET(0xF69AC00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xF69AC90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xF69ADA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xF69AEB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xF69B610)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xF69B700)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xF69AF20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET UNITYSDK_OFFSET(0xF69B410)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_TRYCLEARINVITEDROBOTFORREALTEAMMATE_OFFSET UNITYSDK_OFFSET(0xF69B6A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET UNITYSDK_OFFSET(0xF69B750)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF69B980)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF69B990)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xF69B9A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xF69B9B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF69B9C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF69B9D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF69B9E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF69B9F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMATCHRESULTINFO_OFFSET UNITYSDK_OFFSET(0xF69BA00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMATCHRESULTINFO_OFFSET UNITYSDK_OFFSET(0xF69BA10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMATCHRESULTINFO_OFFSET UNITYSDK_OFFSET(0xF69BA20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMATCHRESULTINFO_OFFSET UNITYSDK_OFFSET(0xF69BA30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_INVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xF69BA40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_INVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xF69BA50)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83727u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerMatchResultInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TeamMateMemberData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_TeamMateMatchResultInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PlayerMemberData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_InviteRobotID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_GameType_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69BA60u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfState = 0xF69AC00u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xF69AC90u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xF69ADA0u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xF69AEB0u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xF69B610u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xF69B700u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_UpdateMemberSlots = 0xF69AF20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMatchResultPlayerInfos = 0xF69B410u;
    static constexpr ::std::uintptr_t kRva_m_TryClearInvitedRobotForRealTeamMate = 0xF69B6A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndUpdateInviteRobot = 0xF69B750u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xF69B980u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xF69B990u;
    static constexpr ::std::uintptr_t kRva_get_GameType = 0xF69B9A0u;
    static constexpr ::std::uintptr_t kRva_set_GameType = 0xF69B9B0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMemberData = 0xF69B9C0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMemberData = 0xF69B9D0u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateMemberData = 0xF69B9E0u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateMemberData = 0xF69B9F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMatchResultInfo = 0xF69BA00u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMatchResultInfo = 0xF69BA10u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateMatchResultInfo = 0xF69BA20u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateMatchResultInfo = 0xF69BA30u;
    static constexpr ::std::uintptr_t kRva_get_InviteRobotID = 0xF69BA40u;
    static constexpr ::std::uintptr_t kRva_set_InviteRobotID = 0xF69BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersLobby_TypeDefinitionIndex = 83727u;
#pragma pack(push, 1)
class TeamTowersLobby : public ::RPG::Client::BaseLobby {
public:
    ::LMLNNHKJEIP* m_PlayerMatchResultInfo_k_u_BackingField; // 0x60
    ::RPG::Client::LobbyMemberData* m_TeamMateMemberData_k_u_BackingField; // 0x68
    ::LMLNNHKJEIP* m_TeamMateMatchResultInfo_k_u_BackingField; // 0x70
    ::RPG::Client::LobbyMemberData* m_PlayerMemberData_k_u_BackingField; // 0x78
    ::System::UInt32 m_InviteRobotID_k_u_BackingField; // 0x80
    ::OCLACMHKMFO m_GameType_k_u_BackingField; // 0x84
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelfState = ::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*);
    struct Hook_ChangeSelfState { static constexpr ::std::uintptr_t rva = 0xF69AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfState"; using Fn = Fn_ChangeSelfState; };
    ::System::Void ChangeSelfState(::CJHHGHKGAIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHANGESELFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHANGESELFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xF69AC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xF69ADA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xF69AEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xF69B610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xF69B700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UpdateMemberSlots = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMemberSlots { static constexpr ::std::uintptr_t rva = 0xF69AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMemberSlots"; using Fn = Fn_m_UpdateMemberSlots; };
    ::System::Void m_UpdateMemberSlots(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMEMBERSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMEMBERSLOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMatchResultPlayerInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMatchResultPlayerInfos { static constexpr ::std::uintptr_t rva = 0xF69B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMatchResultPlayerInfos"; using Fn = Fn_m_UpdateMatchResultPlayerInfos; };
    ::System::Void m_UpdateMatchResultPlayerInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearInvitedRobotForRealTeamMate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearInvitedRobotForRealTeamMate { static constexpr ::std::uintptr_t rva = 0xF69B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearInvitedRobotForRealTeamMate"; using Fn = Fn_m_TryClearInvitedRobotForRealTeamMate; };
    ::System::Void m_TryClearInvitedRobotForRealTeamMate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_TRYCLEARINVITEDROBOTFORREALTEAMMATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_TRYCLEARINVITEDROBOTFORREALTEAMMATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndUpdateInviteRobot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndUpdateInviteRobot { static constexpr ::std::uintptr_t rva = 0xF69B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAndUpdateInviteRobot"; using Fn = Fn_m_CheckAndUpdateInviteRobot; };
    ::System::Void m_CheckAndUpdateInviteRobot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xF69B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xF69B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameType = ::OCLACMHKMFO (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameType { static constexpr ::std::uintptr_t rva = 0xF69B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameType"; using Fn = Fn_get_GameType; };
    ::OCLACMHKMFO get_GameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_GAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCLACMHKMFO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_GAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameType = ::System::Void (*)(void*, ::OCLACMHKMFO, const ::MethodInfo*);
    struct Hook_set_GameType { static constexpr ::std::uintptr_t rva = 0xF69B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameType"; using Fn = Fn_set_GameType; };
    ::System::Void set_GameType(::OCLACMHKMFO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_GAMETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCLACMHKMFO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_GAMETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xF69B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMemberData"; using Fn = Fn_get_PlayerMemberData; };
    ::RPG::Client::LobbyMemberData* get_PlayerMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xF69B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMemberData"; using Fn = Fn_set_PlayerMemberData; };
    ::System::Void set_PlayerMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateMemberData { static constexpr ::std::uintptr_t rva = 0xF69B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateMemberData"; using Fn = Fn_get_TeamMateMemberData; };
    ::RPG::Client::LobbyMemberData* get_TeamMateMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_TeamMateMemberData { static constexpr ::std::uintptr_t rva = 0xF69B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateMemberData"; using Fn = Fn_set_TeamMateMemberData; };
    ::System::Void set_TeamMateMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMatchResultInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMatchResultInfo { static constexpr ::std::uintptr_t rva = 0xF69BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMatchResultInfo"; using Fn = Fn_get_PlayerMatchResultInfo; };
    ::LMLNNHKJEIP* get_PlayerMatchResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMATCHRESULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_PLAYERMATCHRESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMatchResultInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_PlayerMatchResultInfo { static constexpr ::std::uintptr_t rva = 0xF69BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMatchResultInfo"; using Fn = Fn_set_PlayerMatchResultInfo; };
    ::System::Void set_PlayerMatchResultInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMATCHRESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_PLAYERMATCHRESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateMatchResultInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateMatchResultInfo { static constexpr ::std::uintptr_t rva = 0xF69BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateMatchResultInfo"; using Fn = Fn_get_TeamMateMatchResultInfo; };
    ::LMLNNHKJEIP* get_TeamMateMatchResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMATCHRESULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_TEAMMATEMATCHRESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateMatchResultInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_TeamMateMatchResultInfo { static constexpr ::std::uintptr_t rva = 0xF69BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateMatchResultInfo"; using Fn = Fn_set_TeamMateMatchResultInfo; };
    ::System::Void set_TeamMateMatchResultInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMATCHRESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_TEAMMATEMATCHRESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InviteRobotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteRobotID { static constexpr ::std::uintptr_t rva = 0xF69BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InviteRobotID"; using Fn = Fn_get_InviteRobotID; };
    ::System::UInt32 get_InviteRobotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_INVITEROBOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_GET_INVITEROBOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InviteRobotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InviteRobotID { static constexpr ::std::uintptr_t rva = 0xF69BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InviteRobotID"; using Fn = Fn_set_InviteRobotID; };
    ::System::Void set_InviteRobotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_INVITEROBOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSLOBBY_SET_INVITEROBOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersLobby) == 0x90, "TeamTowersLobby size mismatch");
static_assert(offsetof(TeamTowersLobby, m_PlayerMatchResultInfo_k_u_BackingField) == 0x60, "TeamTowersLobby.m_PlayerMatchResultInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_TeamMateMemberData_k_u_BackingField) == 0x68, "TeamTowersLobby.m_TeamMateMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_TeamMateMatchResultInfo_k_u_BackingField) == 0x70, "TeamTowersLobby.m_TeamMateMatchResultInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_PlayerMemberData_k_u_BackingField) == 0x78, "TeamTowersLobby.m_PlayerMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_InviteRobotID_k_u_BackingField) == 0x80, "TeamTowersLobby.m_InviteRobotID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_GameType_k_u_BackingField) == 0x84, "TeamTowersLobby.m_GameType_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersLobby, m_StageID_k_u_BackingField) == 0x88, "TeamTowersLobby.m_StageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
