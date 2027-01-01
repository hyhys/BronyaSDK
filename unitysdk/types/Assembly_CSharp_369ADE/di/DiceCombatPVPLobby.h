#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatPVPMode.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE4C50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xDEE3000)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_INIT_OFFSET UNITYSDK_OFFSET(0xDEE30B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xDEE3110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xDEE31B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xDEE38C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xDEE3F40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMEMBERS_OFFSET UNITYSDK_OFFSET(0xDEE3230)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET UNITYSDK_OFFSET(0xDEE3720)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDEE4030)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOSFROMMEMBER_OFFSET UNITYSDK_OFFSET(0xDEE3940)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CHANGESELFSTATE_OFFSET UNITYSDK_OFFSET(0xDEE4610)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PVPMODE_OFFSET UNITYSDK_OFFSET(0xDEE4A90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PVPMODE_OFFSET UNITYSDK_OFFSET(0xDEE4AA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4AB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4AC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTINFO_OFFSET UNITYSDK_OFFSET(0xDEE4AD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTINFO_OFFSET UNITYSDK_OFFSET(0xDEE4AE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDEE4AF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDEE4B00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDEE4B10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDEE4B20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4B30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4B40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4B50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xDEE4B60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDEE4B70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTAVATARINFOS_OFFSET UNITYSDK_OFFSET(0xDEE4B80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDEE4B90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_WAITMATCHRESULTPROMISE_OFFSET UNITYSDK_OFFSET(0xDEE4C30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_WAITMATCHRESULTPROMISE_OFFSET UNITYSDK_OFFSET(0xDEE4C40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xDEE3F90)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79705u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpponentMatchResultMultiPlayerInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PlayerMemberData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OpponentMemberData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_WaitMatchResultPromise_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_OpponentAvatarInfos_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_OpponentInfo_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_PVPMode_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE4C50u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDEE3000u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xDEE30B0u;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xDEE3110u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xDEE31B0u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xDEE38C0u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xDEE3F40u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_UpdateMembers = 0xDEE3230u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMatchResultPlayerInfos = 0xDEE3720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOpponentAvatarInfos = 0xDEE4030u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOpponentAvatarInfosFromMember = 0xDEE3940u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfState = 0xDEE4610u;
    static constexpr ::std::uintptr_t kRva_get_PVPMode = 0xDEE4A90u;
    static constexpr ::std::uintptr_t kRva_set_PVPMode = 0xDEE4AA0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xDEE4AB0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerInfo = 0xDEE4AC0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentInfo = 0xDEE4AD0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentInfo = 0xDEE4AE0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMemberData = 0xDEE4AF0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMemberData = 0xDEE4B00u;
    static constexpr ::std::uintptr_t kRva_get_OpponentMemberData = 0xDEE4B10u;
    static constexpr ::std::uintptr_t kRva_set_OpponentMemberData = 0xDEE4B20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMatchResultMultiPlayerInfo = 0xDEE4B30u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMatchResultMultiPlayerInfo = 0xDEE4B40u;
    static constexpr ::std::uintptr_t kRva_get_OpponentMatchResultMultiPlayerInfo = 0xDEE4B50u;
    static constexpr ::std::uintptr_t kRva_set_OpponentMatchResultMultiPlayerInfo = 0xDEE4B60u;
    static constexpr ::std::uintptr_t kRva_get_OpponentAvatarInfos = 0xDEE4B70u;
    static constexpr ::std::uintptr_t kRva_set_OpponentAvatarInfos = 0xDEE4B80u;
    static constexpr ::std::uintptr_t kRva_get_OpponentRankScore = 0xDEE4B90u;
    static constexpr ::std::uintptr_t kRva_get_WaitMatchResultPromise = 0xDEE4C30u;
    static constexpr ::std::uintptr_t kRva_set_WaitMatchResultPromise = 0xDEE4C40u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerUID = 0xDEE3F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPLobby_TypeDefinitionIndex = 79705u;
#pragma pack(push, 1)
class DiceCombatPVPLobby : public ::RPG::Client::BaseLobby {
public:
    ::LMLNNHKJEIP* m_OpponentMatchResultMultiPlayerInfo_k_u_BackingField; // 0x60
    ::RPG::Client::LobbyMemberData* m_PlayerMemberData_k_u_BackingField; // 0x68
    ::LMLNNHKJEIP* m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField; // 0x70
    ::RPG::Client::LobbyMemberData* m_OpponentMemberData_k_u_BackingField; // 0x78
    ::RPG::Client::Promises::Promise* m_WaitMatchResultPromise_k_u_BackingField; // 0x80
    ::LMLNNHKJEIP* m_PlayerInfo_k_u_BackingField; // 0x88
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* m_OpponentAvatarInfos_k_u_BackingField; // 0x90
    ::LMLNNHKJEIP* m_OpponentInfo_k_u_BackingField; // 0x98
    ::RPG::Client::DiceCombat::DiceCombatPVPMode m_PVPMode_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDEE3000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDEE30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xDEE3110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xDEE31B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xDEE38C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xDEE3F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UpdateMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMembers { static constexpr ::std::uintptr_t rva = 0xDEE3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMembers"; using Fn = Fn_m_UpdateMembers; };
    ::System::Void m_UpdateMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMatchResultPlayerInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMatchResultPlayerInfos { static constexpr ::std::uintptr_t rva = 0xDEE3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMatchResultPlayerInfos"; using Fn = Fn_m_UpdateMatchResultPlayerInfos; };
    ::System::Void m_UpdateMatchResultPlayerInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEMATCHRESULTPLAYERINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOpponentAvatarInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateOpponentAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDEE4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOpponentAvatarInfos"; using Fn = Fn_m_UpdateOpponentAvatarInfos; };
    ::System::Void m_UpdateOpponentAvatarInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOpponentAvatarInfosFromMember = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_m_UpdateOpponentAvatarInfosFromMember { static constexpr ::std::uintptr_t rva = 0xDEE3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOpponentAvatarInfosFromMember"; using Fn = Fn_m_UpdateOpponentAvatarInfosFromMember; };
    ::System::Void m_UpdateOpponentAvatarInfosFromMember(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOSFROMMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_UPDATEOPPONENTAVATARINFOSFROMMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeSelfState = ::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*);
    struct Hook_ChangeSelfState { static constexpr ::std::uintptr_t rva = 0xDEE4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfState"; using Fn = Fn_ChangeSelfState; };
    ::System::Void ChangeSelfState(::CJHHGHKGAIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CHANGESELFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_CHANGESELFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PVPMode = ::RPG::Client::DiceCombat::DiceCombatPVPMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMode { static constexpr ::std::uintptr_t rva = 0xDEE4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPMode"; using Fn = Fn_get_PVPMode; };
    ::RPG::Client::DiceCombat::DiceCombatPVPMode get_PVPMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PVPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatPVPMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PVPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PVPMode = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, const ::MethodInfo*);
    struct Hook_set_PVPMode { static constexpr ::std::uintptr_t rva = 0xDEE4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PVPMode"; using Fn = Fn_set_PVPMode; };
    ::System::Void set_PVPMode(::RPG::Client::DiceCombat::DiceCombatPVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PVPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PVPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::LMLNNHKJEIP* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerInfo"; using Fn = Fn_set_PlayerInfo; };
    ::System::Void set_PlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentInfo { static constexpr ::std::uintptr_t rva = 0xDEE4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentInfo"; using Fn = Fn_get_OpponentInfo; };
    ::LMLNNHKJEIP* get_OpponentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_OpponentInfo { static constexpr ::std::uintptr_t rva = 0xDEE4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentInfo"; using Fn = Fn_set_OpponentInfo; };
    ::System::Void set_OpponentInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xDEE4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMemberData"; using Fn = Fn_get_PlayerMemberData; };
    ::RPG::Client::LobbyMemberData* get_PlayerMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_PlayerMemberData { static constexpr ::std::uintptr_t rva = 0xDEE4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMemberData"; using Fn = Fn_set_PlayerMemberData; };
    ::System::Void set_PlayerMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentMemberData { static constexpr ::std::uintptr_t rva = 0xDEE4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentMemberData"; using Fn = Fn_get_OpponentMemberData; };
    ::RPG::Client::LobbyMemberData* get_OpponentMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_OpponentMemberData { static constexpr ::std::uintptr_t rva = 0xDEE4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentMemberData"; using Fn = Fn_set_OpponentMemberData; };
    ::System::Void set_OpponentMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMatchResultMultiPlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMatchResultMultiPlayerInfo"; using Fn = Fn_get_PlayerMatchResultMultiPlayerInfo; };
    ::LMLNNHKJEIP* get_PlayerMatchResultMultiPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMatchResultMultiPlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_PlayerMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMatchResultMultiPlayerInfo"; using Fn = Fn_set_PlayerMatchResultMultiPlayerInfo; };
    ::System::Void set_PlayerMatchResultMultiPlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_PLAYERMATCHRESULTMULTIPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentMatchResultMultiPlayerInfo = ::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentMatchResultMultiPlayerInfo"; using Fn = Fn_get_OpponentMatchResultMultiPlayerInfo; };
    ::LMLNNHKJEIP* get_OpponentMatchResultMultiPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMLNNHKJEIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentMatchResultMultiPlayerInfo = ::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_set_OpponentMatchResultMultiPlayerInfo { static constexpr ::std::uintptr_t rva = 0xDEE4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentMatchResultMultiPlayerInfo"; using Fn = Fn_set_OpponentMatchResultMultiPlayerInfo; };
    ::System::Void set_OpponentMatchResultMultiPlayerInfo(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTMATCHRESULTMULTIPLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentAvatarInfos = ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDEE4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentAvatarInfos"; using Fn = Fn_get_OpponentAvatarInfos; };
    ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* get_OpponentAvatarInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTAVATARINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTAVATARINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentAvatarInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*);
    struct Hook_set_OpponentAvatarInfos { static constexpr ::std::uintptr_t rva = 0xDEE4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentAvatarInfos"; using Fn = Fn_set_OpponentAvatarInfos; };
    ::System::Void set_OpponentAvatarInfos(::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTAVATARINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_OPPONENTAVATARINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentRankScore { static constexpr ::std::uintptr_t rva = 0xDEE4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentRankScore"; using Fn = Fn_get_OpponentRankScore; };
    ::System::UInt32 get_OpponentRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_OPPONENTRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitMatchResultPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitMatchResultPromise { static constexpr ::std::uintptr_t rva = 0xDEE4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitMatchResultPromise"; using Fn = Fn_get_WaitMatchResultPromise; };
    ::RPG::Client::Promises::Promise* get_WaitMatchResultPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_WAITMATCHRESULTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_WAITMATCHRESULTPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitMatchResultPromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_set_WaitMatchResultPromise { static constexpr ::std::uintptr_t rva = 0xDEE4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitMatchResultPromise"; using Fn = Fn_set_WaitMatchResultPromise; };
    ::System::Void set_WaitMatchResultPromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_WAITMATCHRESULTPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_SET_WAITMATCHRESULTPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerUID { static constexpr ::std::uintptr_t rva = 0xDEE3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerUID"; using Fn = Fn_get_u_PlayerUID; };
    ::System::UInt32 get_u_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPLOBBY_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPLobby) == 0xA8, "DiceCombatPVPLobby size mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_OpponentMatchResultMultiPlayerInfo_k_u_BackingField) == 0x60, "DiceCombatPVPLobby.m_OpponentMatchResultMultiPlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_PlayerMemberData_k_u_BackingField) == 0x68, "DiceCombatPVPLobby.m_PlayerMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField) == 0x70, "DiceCombatPVPLobby.m_PlayerMatchResultMultiPlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_OpponentMemberData_k_u_BackingField) == 0x78, "DiceCombatPVPLobby.m_OpponentMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_WaitMatchResultPromise_k_u_BackingField) == 0x80, "DiceCombatPVPLobby.m_WaitMatchResultPromise_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_PlayerInfo_k_u_BackingField) == 0x88, "DiceCombatPVPLobby.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_OpponentAvatarInfos_k_u_BackingField) == 0x90, "DiceCombatPVPLobby.m_OpponentAvatarInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_OpponentInfo_k_u_BackingField) == 0x98, "DiceCombatPVPLobby.m_OpponentInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVPLobby, m_PVPMode_k_u_BackingField) == 0xA0, "DiceCombatPVPLobby.m_PVPMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
