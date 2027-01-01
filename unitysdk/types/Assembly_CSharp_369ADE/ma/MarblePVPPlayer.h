#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xD723FE0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATELOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xD723250)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATEOTHERPLAYER_OFFSET UNITYSDK_OFFSET(0xD7239C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD723710)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CANBEINVITED_OFFSET UNITYSDK_OFFSET(0xD723FF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GETMARBLETEAM_OFFSET UNITYSDK_OFFSET(0xD724150)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERNAMESTR_OFFSET UNITYSDK_OFFSET(0xD7242C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD724320)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xD724380)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xD724390)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_RANKINFO_OFFSET UNITYSDK_OFFSET(0xD7243A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_RANKINFO_OFFSET UNITYSDK_OFFSET(0xD7243B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_MARBLEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xD7243C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_MARBLEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xD7243D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79589u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamSelection = 0x10u;
    static constexpr ::std::size_t kField_m_RankInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MarbleGameMode_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsLocal = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD723FE0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalPlayer = 0xD723250u;
    static constexpr ::std::uintptr_t kRva_CreateOtherPlayer = 0xD7239C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD723710u;
    static constexpr ::std::uintptr_t kRva_CanBeInvited = 0xD723FF0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleTeam = 0xD724150u;
    static constexpr int kSlot_GetMarbleTeam = 4;
    static constexpr ::std::uintptr_t kRva_get_PlayerNameStr = 0xD7242C0u;
    static constexpr int kSlot_get_PlayerNameStr = 5;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD724320u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xD724380u;
    static constexpr ::std::uintptr_t kRva_set_PlayerInfo = 0xD724390u;
    static constexpr ::std::uintptr_t kRva_get_RankInfo = 0xD7243A0u;
    static constexpr ::std::uintptr_t kRva_set_RankInfo = 0xD7243B0u;
    static constexpr ::std::uintptr_t kRva_get_MarbleGameMode = 0xD7243C0u;
    static constexpr ::std::uintptr_t kRva_set_MarbleGameMode = 0xD7243D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPPlayer_TypeDefinitionIndex = 79589u;
#pragma pack(push, 1)
class MarblePVPPlayer : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* m_TeamSelection; // 0x10
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* m_RankInfo_k_u_BackingField; // 0x18
    ::RPG::Client::LobbyMemberData* m_PlayerInfo_k_u_BackingField; // 0x20
    ::FJPMJPEKLJL m_MarbleGameMode_k_u_BackingField; // 0x28
    ::System::Boolean m_IsLocal; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD723FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LobbyMemberData* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateLocalPlayer = ::RPG::Client::ActivityMarble::MarblePVPPlayer* (*)(::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_CreateLocalPlayer { static constexpr ::std::uintptr_t rva = 0xD723250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalPlayer"; using Fn = Fn_CreateLocalPlayer; };
    static ::RPG::Client::ActivityMarble::MarblePVPPlayer* CreateLocalPlayer(::RPG::Client::LobbyMemberData* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATELOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPPlayer* (*)(::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATELOCALPLAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateOtherPlayer = ::RPG::Client::ActivityMarble::MarblePVPPlayer* (*)(::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_CreateOtherPlayer { static constexpr ::std::uintptr_t rva = 0xD7239C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOtherPlayer"; using Fn = Fn_CreateOtherPlayer; };
    static ::RPG::Client::ActivityMarble::MarblePVPPlayer* CreateOtherPlayer(::RPG::Client::LobbyMemberData* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATEOTHERPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPPlayer* (*)(::RPG::Client::LobbyMemberData*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CREATEOTHERPLAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD723710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanBeInvited = ::System::Boolean (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_CanBeInvited { static constexpr ::std::uintptr_t rva = 0xD723FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBeInvited"; using Fn = Fn_CanBeInvited; };
    static ::System::Boolean CanBeInvited(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CANBEINVITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_CANBEINVITED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMarbleTeam = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarbleTeam { static constexpr ::std::uintptr_t rva = 0xD724150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMarbleTeam"; using Fn = Fn_GetMarbleTeam; };
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* GetMarbleTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GETMARBLETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GETMARBLETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* CallVirtual_GetMarbleTeam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarbleTeamSelection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PlayerNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerNameStr { static constexpr ::std::uintptr_t rva = 0xD7242C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PlayerNameStr"; using Fn = Fn_get_PlayerNameStr; };
    ::System::String* get_PlayerNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PlayerNameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD724320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PlayerInfo = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xD724380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::RPG::Client::LobbyMemberData* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerInfo = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xD724390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerInfo"; using Fn = Fn_set_PlayerInfo; };
    ::System::Void set_PlayerInfo(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_PLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_PLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankInfo = ::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankInfo { static constexpr ::std::uintptr_t rva = 0xD7243A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankInfo"; using Fn = Fn_get_RankInfo; };
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* get_RankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_RANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_RANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*);
    struct Hook_set_RankInfo { static constexpr ::std::uintptr_t rva = 0xD7243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankInfo"; using Fn = Fn_set_RankInfo; };
    ::System::Void set_RankInfo(::RPG::Client::ActivityMarble::MarblePVPRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_RANKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_RANKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarbleGameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleGameMode { static constexpr ::std::uintptr_t rva = 0xD7243C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleGameMode"; using Fn = Fn_get_MarbleGameMode; };
    ::FJPMJPEKLJL get_MarbleGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_MARBLEGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_GET_MARBLEGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleGameMode = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_set_MarbleGameMode { static constexpr ::std::uintptr_t rva = 0xD7243D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleGameMode"; using Fn = Fn_set_MarbleGameMode; };
    ::System::Void set_MarbleGameMode(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_MARBLEGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPPLAYER_SET_MARBLEGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPPlayer) == 0x30, "MarblePVPPlayer size mismatch");
static_assert(offsetof(MarblePVPPlayer, m_TeamSelection) == 0x10, "MarblePVPPlayer.m_TeamSelection offset mismatch");
static_assert(offsetof(MarblePVPPlayer, m_RankInfo_k_u_BackingField) == 0x18, "MarblePVPPlayer.m_RankInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVPPlayer, m_PlayerInfo_k_u_BackingField) == 0x20, "MarblePVPPlayer.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVPPlayer, m_MarbleGameMode_k_u_BackingField) == 0x28, "MarblePVPPlayer.m_MarbleGameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVPPlayer, m_IsLocal) == 0x2C, "MarblePVPPlayer.m_IsLocal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
