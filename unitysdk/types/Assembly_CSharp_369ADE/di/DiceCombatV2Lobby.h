#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2LobbyMode.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xDF0E4E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHANGESELFSTATE_OFFSET UNITYSDK_OFFSET(0xDF0C9F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xDF0CA80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xDF0CAF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xDF0D2E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xDF0DA40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xDF0DAE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMEMBERS_OFFSET UNITYSDK_OFFSET(0xDF0D350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET UNITYSDK_OFFSET(0xDF0D840)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDF0DB30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOSFROMMEMBER_OFFSET UNITYSDK_OFFSET(0xDF0CCE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET UNITYSDK_OFFSET(0xDF0E110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF0E2C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDF0E2D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_LOBBYMODE_OFFSET UNITYSDK_OFFSET(0xDF0E2E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_LOBBYMODE_OFFSET UNITYSDK_OFFSET(0xDF0E2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E300)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E310)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEINFO_OFFSET UNITYSDK_OFFSET(0xDF0E320)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEINFO_OFFSET UNITYSDK_OFFSET(0xDF0E330)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDF0E340)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDF0E350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDF0E360)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDF0E370)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_TRYGETTEAMMATEMEMBERDATAFORADDFRIEND_OFFSET UNITYSDK_OFFSET(0xDF0E380)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E460)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E470)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E480)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDF0E490)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDF0E4A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDF0E4B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_INVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xDF0E4C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_INVITEROBOTID_OFFSET UNITYSDK_OFFSET(0xDF0E4D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2Lobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79773u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamMateMatchResultMultiPlayerInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TeamMateAvatarInfos_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_TeamMateInfo_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_TeamMateMemberData_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerMemberData_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_LobbyMode_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_InviteRobotID_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF0E4E0u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfState = 0xDF0C9F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDF0CA80u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xDF0CAF0u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xDF0D2E0u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xDF0DA40u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xDF0DAE0u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_UpdateMembers = 0xDF0D350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMatchResultPlayerInfos = 0xDF0D840u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeamMateAvatarInfos = 0xDF0DB30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeamMateAvatarInfosFromMember = 0xDF0CCE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndUpdateInviteRobot = 0xDF0E110u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDF0E2C0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDF0E2D0u;
    static constexpr ::std::uintptr_t kRva_get_LobbyMode = 0xDF0E2E0u;
    static constexpr ::std::uintptr_t kRva_set_LobbyMode = 0xDF0E2F0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xDF0E300u;
    static constexpr ::std::uintptr_t kRva_set_PlayerInfo = 0xDF0E310u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateInfo = 0xDF0E320u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateInfo = 0xDF0E330u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMemberData = 0xDF0E340u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMemberData = 0xDF0E350u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateMemberData = 0xDF0E360u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateMemberData = 0xDF0E370u;
    static constexpr ::std::uintptr_t kRva_TryGetTeamMateMemberDataForAddFriend = 0xDF0E380u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMatchResultMultiPlayerInfo = 0xDF0E460u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMatchResultMultiPlayerInfo = 0xDF0E470u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateMatchResultMultiPlayerInfo = 0xDF0E480u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateMatchResultMultiPlayerInfo = 0xDF0E490u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateAvatarInfos = 0xDF0E4A0u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateAvatarInfos = 0xDF0E4B0u;
    static constexpr ::std::uintptr_t kRva_get_InviteRobotID = 0xDF0E4C0u;
    static constexpr ::std::uintptr_t kRva_set_InviteRobotID = 0xDF0E4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2Lobby_TypeDefinitionIndex = 79773u;
#pragma pack(push, 1)
class DiceCombatV2Lobby : public ::RPG::Client::BaseLobby {
public:
    ::LMLNNHKJEIP* m_TeamMateMatchResultMultiPlayerInfo_k_u_BackingField; // 0x60
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* m_TeamMateAvatarInfos_k_u_BackingField; // 0x68
    ::LMLNNHKJEIP* m_PlayerInfo_k_u_BackingField; // 0x70
    ::LMLNNHKJEIP* m_TeamMateInfo_k_u_BackingField; // 0x78
    ::RPG::Client::LobbyMemberData* m_TeamMateMemberData_k_u_BackingField; // 0x80
    ::RPG::Client::LobbyMemberData* m_PlayerMemberData_k_u_BackingField; // 0x88
    ::LMLNNHKJEIP* m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField; // 0x90
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x98
    ::RPG::Client::DiceCombat::DiceCombatV2LobbyMode m_LobbyMode_k_u_BackingField; // 0x9C
    ::System::UInt32 m_InviteRobotID_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF0E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelfState = ::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*);
    struct Hook_ChangeSelfState { static constexpr ::std::uintptr_t rva = 0xDF0C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfState"; using Fn = Fn_ChangeSelfState; };
    ::System::Void ChangeSelfState(::CJHHGHKGAIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHANGESELFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHANGESELFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDF0CA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xDF0CAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xDF0D2E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xDF0DA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xDF0DAE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UpdateMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMembers { static constexpr ::std::uintptr_t rva = 0xDF0D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMembers"; using Fn = Fn_m_UpdateMembers; };
    ::System::Void m_UpdateMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMatchResultPlayerInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMatchResultPlayerInfos { static constexpr ::std::uintptr_t rva = 0xDF0D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMatchResultPlayerInfos"; using Fn = Fn_m_UpdateMatchResultPlayerInfos; };
    ::System::Void m_UpdateMatchResultPlayerInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTeamMateAvatarInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTeamMateAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDF0DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeamMateAvatarInfos"; using Fn = Fn_m_UpdateTeamMateAvatarInfos; };
    ::System::Void m_UpdateTeamMateAvatarInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTeamMateAvatarInfosFromMember = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_m_UpdateTeamMateAvatarInfosFromMember { static constexpr ::std::uintptr_t rva = 0xDF0CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeamMateAvatarInfosFromMember"; using Fn = Fn_m_UpdateTeamMateAvatarInfosFromMember; };
    ::System::Void m_UpdateTeamMateAvatarInfosFromMember(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOSFROMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_UPDATETEAMMATEAVATARINFOSFROMMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAndUpdateInviteRobot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndUpdateInviteRobot { static constexpr ::std::uintptr_t rva = 0xDF0E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAndUpdateInviteRobot"; using Fn = Fn_m_CheckAndUpdateInviteRobot; };
    ::System::Void m_CheckAndUpdateInviteRobot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_CHECKANDUPDATEINVITEROBOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDF0E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDF0E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LobbyMode = ::RPG::Client::DiceCombat::DiceCombatV2LobbyMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyMode { static constexpr ::std::uintptr_t rva = 0xDF0E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyMode"; using Fn = Fn_get_LobbyMode; };
    ::RPG::Client::DiceCombat::DiceCombatV2LobbyMode get_LobbyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_LOBBYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2LobbyMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_LOBBYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyMode = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2LobbyMode, const ::MethodInfo*);
    struct Hook_set_LobbyMode { static constexpr ::std::uintptr_t rva = 0xDF0E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyMode"; using Fn = Fn_set_LobbyMode; };
    ::System::Void set_LobbyMode(::RPG::Client::DiceCombat::DiceCombatV2LobbyMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_LOBBYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2LobbyMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_LOBBYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::LMLNNHKJEIP* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerInfo"; using Fn = Fn_set_PlayerInfo; };
    ::System::Void set_PlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateInfo { static constexpr ::std::uintptr_t rva = 0xDF0E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateInfo"; using Fn = Fn_get_TeamMateInfo; };
    ::LMLNNHKJEIP* get_TeamMateInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_TeamMateInfo { static constexpr ::std::uintptr_t rva = 0xDF0E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateInfo"; using Fn = Fn_set_TeamMateInfo; };
    ::System::Void set_TeamMateInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xDF0E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMemberData"; using Fn = Fn_get_PlayerMemberData; };
    ::RPG::Client::LobbyMemberData* get_PlayerMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xDF0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMemberData"; using Fn = Fn_set_PlayerMemberData; };
    ::System::Void set_PlayerMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateMemberData { static constexpr ::std::uintptr_t rva = 0xDF0E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateMemberData"; using Fn = Fn_get_TeamMateMemberData; };
    ::RPG::Client::LobbyMemberData* get_TeamMateMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_TeamMateMemberData { static constexpr ::std::uintptr_t rva = 0xDF0E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateMemberData"; using Fn = Fn_set_TeamMateMemberData; };
    ::System::Void set_TeamMateMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTeamMateMemberDataForAddFriend = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetTeamMateMemberDataForAddFriend { static constexpr ::std::uintptr_t rva = 0xDF0E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTeamMateMemberDataForAddFriend"; using Fn = Fn_TryGetTeamMateMemberDataForAddFriend; };
    ::RPG::Client::LobbyMemberData* TryGetTeamMateMemberDataForAddFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_TRYGETTEAMMATEMEMBERDATAFORADDFRIEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_TRYGETTEAMMATEMEMBERDATAFORADDFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerMatchResultMultiPlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMatchResultMultiPlayerInfo"; using Fn = Fn_get_PlayerMatchResultMultiPlayerInfo; };
    ::LMLNNHKJEIP* get_PlayerMatchResultMultiPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMatchResultMultiPlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_PlayerMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMatchResultMultiPlayerInfo"; using Fn = Fn_set_PlayerMatchResultMultiPlayerInfo; };
    ::System::Void set_PlayerMatchResultMultiPlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateMatchResultMultiPlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateMatchResultMultiPlayerInfo"; using Fn = Fn_get_TeamMateMatchResultMultiPlayerInfo; };
    ::LMLNNHKJEIP* get_TeamMateMatchResultMultiPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateMatchResultMultiPlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_TeamMateMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDF0E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateMatchResultMultiPlayerInfo"; using Fn = Fn_set_TeamMateMatchResultMultiPlayerInfo; };
    ::System::Void set_TeamMateMatchResultMultiPlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEMATCHRESULTMULTIPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateAvatarInfos = ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDF0E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateAvatarInfos"; using Fn = Fn_get_TeamMateAvatarInfos; };
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* get_TeamMateAvatarInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEAVATARINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_TEAMMATEAVATARINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateAvatarInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*);
    struct Hook_set_TeamMateAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDF0E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateAvatarInfos"; using Fn = Fn_set_TeamMateAvatarInfos; };
    ::System::Void set_TeamMateAvatarInfos(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEAVATARINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_TEAMMATEAVATARINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InviteRobotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteRobotID { static constexpr ::std::uintptr_t rva = 0xDF0E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InviteRobotID"; using Fn = Fn_get_InviteRobotID; };
    ::System::UInt32 get_InviteRobotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_INVITEROBOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_GET_INVITEROBOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InviteRobotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InviteRobotID { static constexpr ::std::uintptr_t rva = 0xDF0E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InviteRobotID"; using Fn = Fn_set_InviteRobotID; };
    ::System::Void set_InviteRobotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_INVITEROBOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2LOBBY_SET_INVITEROBOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2Lobby) == 0xA8, "DiceCombatV2Lobby size mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_TeamMateMatchResultMultiPlayerInfo_k_u_BackingField) == 0x60, "DiceCombatV2Lobby.m_TeamMateMatchResultMultiPlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_TeamMateAvatarInfos_k_u_BackingField) == 0x68, "DiceCombatV2Lobby.m_TeamMateAvatarInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_PlayerInfo_k_u_BackingField) == 0x70, "DiceCombatV2Lobby.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_TeamMateInfo_k_u_BackingField) == 0x78, "DiceCombatV2Lobby.m_TeamMateInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_TeamMateMemberData_k_u_BackingField) == 0x80, "DiceCombatV2Lobby.m_TeamMateMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_PlayerMemberData_k_u_BackingField) == 0x88, "DiceCombatV2Lobby.m_PlayerMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField) == 0x90, "DiceCombatV2Lobby.m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_StageID_k_u_BackingField) == 0x98, "DiceCombatV2Lobby.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_LobbyMode_k_u_BackingField) == 0x9C, "DiceCombatV2Lobby.m_LobbyMode_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2Lobby, m_InviteRobotID_k_u_BackingField) == 0xA0, "DiceCombatV2Lobby.m_InviteRobotID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
