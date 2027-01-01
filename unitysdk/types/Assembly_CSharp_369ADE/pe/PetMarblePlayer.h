#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleBattleAffiliationType.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF3B30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATESELF_OFFSET UNITYSDK_OFFSET(0xEEF2E60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF3B40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET_2 UNITYSDK_OFFSET(0xEEF3DD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEFRIEND_OFFSET UNITYSDK_OFFSET(0xEEF3090)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEENEMY_OFFSET UNITYSDK_OFFSET(0xEEF3230)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEF4200)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISREADY_OFFSET UNITYSDK_OFFSET(0xEEF4350)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF4300)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GETMARBLETEAM_OFFSET UNITYSDK_OFFSET(0xEEF3F30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEF44F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ID_OFFSET UNITYSDK_OFFSET(0xEEF4500)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xEEF4510)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xEEF4520)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEEF4530)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEEF4540)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xEEF4550)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xEEF4560)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xEEF4570)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xEEF4580)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISMATCHING_OFFSET UNITYSDK_OFFSET(0xEEF4590)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISMATCHING_OFFSET UNITYSDK_OFFSET(0xEEF45A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xEEF45B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISREADY_OFFSET UNITYSDK_OFFSET(0xEEF45C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF45D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISROOMOWNER_OFFSET UNITYSDK_OFFSET(0xEEF45E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISOWNMASTERTITLE_OFFSET UNITYSDK_OFFSET(0xEEF45F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF4960)
#define RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xEEF4A10)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarblePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78092u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamSelection = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlatformInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerNameStr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExtInfo = 0x30u;
    static constexpr ::std::size_t kField_m_IsMatching_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsReady_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsRoomOwner_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_AffiliationType_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF3B30u;
    static constexpr ::std::uintptr_t kRva_CreateSelf = 0xEEF2E60u;
    static constexpr ::std::uintptr_t kRva_CreatePVPPlayer = 0xEEF3B40u;
    static constexpr ::std::uintptr_t kRva_CreatePVPPlayer_2 = 0xEEF3DD0u;
    static constexpr ::std::uintptr_t kRva_CreateFriend = 0xEEF3090u;
    static constexpr ::std::uintptr_t kRva_CreateEnemy = 0xEEF3230u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEF4200u;
    static constexpr ::std::uintptr_t kRva_SetIsReady = 0xEEF4350u;
    static constexpr ::std::uintptr_t kRva_SetIsRoomOwner = 0xEEF4300u;
    static constexpr ::std::uintptr_t kRva_GetMarbleTeam = 0xEEF3F30u;
    static constexpr int kSlot_GetMarbleTeam = 4;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEF44F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEEF4500u;
    static constexpr ::std::uintptr_t kRva_get_PlayerNameStr = 0xEEF4510u;
    static constexpr int kSlot_get_PlayerNameStr = 5;
    static constexpr ::std::uintptr_t kRva_set_PlayerNameStr = 0xEEF4520u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEEF4530u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xEEF4540u;
    static constexpr ::std::uintptr_t kRva_get_AffiliationType = 0xEEF4550u;
    static constexpr ::std::uintptr_t kRva_set_AffiliationType = 0xEEF4560u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xEEF4570u;
    static constexpr ::std::uintptr_t kRva_set_PlatformInfo = 0xEEF4580u;
    static constexpr ::std::uintptr_t kRva_get_IsMatching = 0xEEF4590u;
    static constexpr ::std::uintptr_t kRva_set_IsMatching = 0xEEF45A0u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0xEEF45B0u;
    static constexpr ::std::uintptr_t kRva_set_IsReady = 0xEEF45C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRoomOwner = 0xEEF45D0u;
    static constexpr ::std::uintptr_t kRva_set_IsRoomOwner = 0xEEF45E0u;
    static constexpr ::std::uintptr_t kRva_get_IsOwnMasterTitle = 0xEEF45F0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalPlayer = 0xEEF4960u;
    static constexpr ::std::uintptr_t kRva_get_PlayerIndex = 0xEEF4A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarblePlayer_TypeDefinitionIndex = 78092u;
#pragma pack(push, 1)
class PetMarblePlayer : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PetMarble::PetMarblePlayer__u_u_c;
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* m_TeamSelection; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo_k_u_BackingField; // 0x20
    ::System::String* m_PlayerNameStr_k_u_BackingField; // 0x28
    ::FMHEHLIFNGJ* m_ExtInfo; // 0x30
    ::System::Boolean m_IsMatching_k_u_BackingField; // 0x38
    ::System::Boolean m_IsReady_k_u_BackingField; // 0x39
    ::System::Boolean m_IsRoomOwner_k_u_BackingField; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x3C
    ::RPG::Client::MarbleBattleAffiliationType m_AffiliationType_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateSelf = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSelf { static constexpr ::std::uintptr_t rva = 0xEEF2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelf"; using Fn = Fn_CreateSelf; };
    static ::RPG::Client::PetMarble::PetMarblePlayer* CreateSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATESELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATESELF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePVPPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(::LMLNNHKJEIP*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*);
    struct Hook_CreatePVPPlayer { static constexpr ::std::uintptr_t rva = 0xEEF3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPPlayer"; using Fn = Fn_CreatePVPPlayer; };
    static ::RPG::Client::PetMarble::PetMarblePlayer* CreatePVPPlayer(::LMLNNHKJEIP* a1, ::RPG::Client::MarbleBattleAffiliationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(::LMLNNHKJEIP*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePVPPlayer_2 = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*);
    struct Hook_CreatePVPPlayer_2 { static constexpr ::std::uintptr_t rva = 0xEEF3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPPlayer"; using Fn = Fn_CreatePVPPlayer_2; };
    static ::RPG::Client::PetMarble::PetMarblePlayer* CreatePVPPlayer_2(::RPG::Client::LobbyMemberData* a1, ::RPG::Client::MarbleBattleAffiliationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEPVPPLAYER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFriend = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFriend { static constexpr ::std::uintptr_t rva = 0xEEF3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFriend"; using Fn = Fn_CreateFriend; };
    static ::RPG::Client::PetMarble::PetMarblePlayer* CreateFriend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEFRIEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEFRIEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEnemy = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateEnemy { static constexpr ::std::uintptr_t rva = 0xEEF3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnemy"; using Fn = Fn_CreateEnemy; };
    static ::RPG::Client::PetMarble::PetMarblePlayer* CreateEnemy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_CREATEENEMY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEF4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::Client::LobbyMemberData* a1, ::RPG::Client::MarbleBattleAffiliationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIsReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsReady { static constexpr ::std::uintptr_t rva = 0xEEF4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsReady"; using Fn = Fn_SetIsReady; };
    ::System::Void SetIsReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsRoomOwner = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsRoomOwner { static constexpr ::std::uintptr_t rva = 0xEEF4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsRoomOwner"; using Fn = Fn_SetIsRoomOwner; };
    ::System::Void SetIsRoomOwner(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISROOMOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SETISROOMOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleTeam = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarbleTeam { static constexpr ::std::uintptr_t rva = 0xEEF3F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMarbleTeam"; using Fn = Fn_GetMarbleTeam; };
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* GetMarbleTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GETMARBLETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GETMARBLETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* CallVirtual_GetMarbleTeam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarbleTeamSelection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEF44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEEF4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerNameStr { static constexpr ::std::uintptr_t rva = 0xEEF4510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PlayerNameStr"; using Fn = Fn_get_PlayerNameStr; };
    ::System::String* get_PlayerNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerNameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_PlayerNameStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerNameStr { static constexpr ::std::uintptr_t rva = 0xEEF4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerNameStr"; using Fn = Fn_set_PlayerNameStr; };
    ::System::Void set_PlayerNameStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLAYERNAMESTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLAYERNAMESTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEEF4530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xEEF4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffiliationType = ::RPG::Client::MarbleBattleAffiliationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffiliationType { static constexpr ::std::uintptr_t rva = 0xEEF4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffiliationType"; using Fn = Fn_get_AffiliationType; };
    ::RPG::Client::MarbleBattleAffiliationType get_AffiliationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_AFFILIATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleAffiliationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_AFFILIATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffiliationType = ::System::Void (*)(void*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*);
    struct Hook_set_AffiliationType { static constexpr ::std::uintptr_t rva = 0xEEF4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffiliationType"; using Fn = Fn_set_AffiliationType; };
    ::System::Void set_AffiliationType(::RPG::Client::MarbleBattleAffiliationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_AFFILIATIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MarbleBattleAffiliationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_AFFILIATIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xEEF4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xEEF4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlatformInfo"; using Fn = Fn_set_PlatformInfo; };
    ::System::Void set_PlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_PLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMatching = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatching { static constexpr ::std::uintptr_t rva = 0xEEF4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMatching"; using Fn = Fn_get_IsMatching; };
    ::System::Boolean get_IsMatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISMATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISMATCHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMatching = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMatching { static constexpr ::std::uintptr_t rva = 0xEEF45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMatching"; using Fn = Fn_set_IsMatching; };
    ::System::Void set_IsMatching(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISMATCHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISMATCHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0xEEF45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReady { static constexpr ::std::uintptr_t rva = 0xEEF45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReady"; using Fn = Fn_set_IsReady; };
    ::System::Void set_IsReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRoomOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoomOwner { static constexpr ::std::uintptr_t rva = 0xEEF45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoomOwner"; using Fn = Fn_get_IsRoomOwner; };
    ::System::Boolean get_IsRoomOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISROOMOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISROOMOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRoomOwner = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRoomOwner { static constexpr ::std::uintptr_t rva = 0xEEF45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRoomOwner"; using Fn = Fn_set_IsRoomOwner; };
    ::System::Void set_IsRoomOwner(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISROOMOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_SET_ISROOMOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOwnMasterTitle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwnMasterTitle { static constexpr ::std::uintptr_t rva = 0xEEF45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwnMasterTitle"; using Fn = Fn_get_IsOwnMasterTitle; };
    ::System::Boolean get_IsOwnMasterTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISOWNMASTERTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISOWNMASTERTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocalPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xEEF4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalPlayer"; using Fn = Fn_get_IsLocalPlayer; };
    ::System::Boolean get_IsLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_ISLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerIndex { static constexpr ::std::uintptr_t rva = 0xEEF4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerIndex"; using Fn = Fn_get_PlayerIndex; };
    ::System::UInt32 get_PlayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEPLAYER_GET_PLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarblePlayer) == 0x48, "PetMarblePlayer size mismatch");
static_assert(offsetof(PetMarblePlayer, m_TeamSelection) == 0x10, "PetMarblePlayer.m_TeamSelection offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_IconPath_k_u_BackingField) == 0x18, "PetMarblePlayer.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_PlatformInfo_k_u_BackingField) == 0x20, "PetMarblePlayer.m_PlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_PlayerNameStr_k_u_BackingField) == 0x28, "PetMarblePlayer.m_PlayerNameStr_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_ExtInfo) == 0x30, "PetMarblePlayer.m_ExtInfo offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_IsMatching_k_u_BackingField) == 0x38, "PetMarblePlayer.m_IsMatching_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_IsReady_k_u_BackingField) == 0x39, "PetMarblePlayer.m_IsReady_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_IsRoomOwner_k_u_BackingField) == 0x3A, "PetMarblePlayer.m_IsRoomOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_ID_k_u_BackingField) == 0x3C, "PetMarblePlayer.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarblePlayer, m_AffiliationType_k_u_BackingField) == 0x40, "PetMarblePlayer.m_AffiliationType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
