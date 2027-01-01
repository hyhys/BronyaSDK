#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPMatchContext.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEEA020)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATECOOPBOSSMATCH_OFFSET UNITYSDK_OFFSET(0xEEEA070)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETCOOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEA130)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETTEAMSELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xEEEA180)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETINITINFO_OFFSET UNITYSDK_OFFSET(0xEEEA340)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_FILLCOOPPLAYERTEAMFROMFRIEND_OFFSET UNITYSDK_OFFSET(0xEEEA8E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_INITREADYPROMISE_OFFSET UNITYSDK_OFFSET(0xEEEAB70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET UNITYSDK_OFFSET(0xEEEACF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET UNITYSDK_OFFSET(0xEEEAED0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xEEEAFA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET_2 UNITYSDK_OFFSET(0xEEEB080)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xEEEB140)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_HASFINALBATTLEINITINFO_OFFSET UNITYSDK_OFFSET(0xEEEAAF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATESELFPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEB210)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEB300)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xEEEB430)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETLEVELMODE_OFFSET UNITYSDK_OFFSET(0xEEEB560)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEMEMBERS_OFFSET UNITYSDK_OFFSET(0xEEEB5B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_ISMATCHED_OFFSET UNITYSDK_OFFSET(0xEEEBBD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_PVPMGR_OFFSET UNITYSDK_OFFSET(0xEEEBC30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_COOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEBCD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SET_COOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEBCE0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78089u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BallInfoDict = 0x88u;
    static constexpr ::std::size_t kField_m_CoopPlayer_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_InitReadyPromise = 0x98u;
    static constexpr ::std::size_t kField_m_LevelMode = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEEA020u;
    static constexpr ::std::uintptr_t kRva_CreateCoopBossMatch = 0xEEEA070u;
    static constexpr ::std::uintptr_t kRva_SetCoopPlayer = 0xEEEA130u;
    static constexpr ::std::uintptr_t kRva_SetTeamSelectMember = 0xEEEA180u;
    static constexpr ::std::uintptr_t kRva_SetInitInfo = 0xEEEA340u;
    static constexpr int kSlot_SetInitInfo = 8;
    static constexpr ::std::uintptr_t kRva_m_FillCoopPlayerTeamFromFriend = 0xEEEA8E0u;
    static constexpr ::std::uintptr_t kRva_InitReadyPromise = 0xEEEAB70u;
    static constexpr ::std::uintptr_t kRva_GetMarbleBall = 0xEEEACF0u;
    static constexpr ::std::uintptr_t kRva_CreateBall = 0xEEEAED0u;
    static constexpr ::std::uintptr_t kRva_OnLoadLevelConfig = 0xEEEAFA0u;
    static constexpr int kSlot_OnLoadLevelConfig = 6;
    static constexpr ::std::uintptr_t kRva_CreateBall_2 = 0xEEEB080u;
    static constexpr int kSlot_CreateBall_2 = 7;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xEEEB140u;
    static constexpr int kSlot_StartBattle = 4;
    static constexpr ::std::uintptr_t kRva_m_HasFinalBattleInitInfo = 0xEEEAAF0u;
    static constexpr ::std::uintptr_t kRva_UpdateSelfPlayer = 0xEEEB210u;
    static constexpr int kSlot_UpdateSelfPlayer = 10;
    static constexpr ::std::uintptr_t kRva_UpdateOtherPlayer = 0xEEEB300u;
    static constexpr int kSlot_UpdateOtherPlayer = 11;
    static constexpr ::std::uintptr_t kRva_OnRoomInit = 0xEEEB430u;
    static constexpr int kSlot_OnRoomInit = 9;
    static constexpr ::std::uintptr_t kRva_GetLevelMode = 0xEEEB560u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMembers = 0xEEEB5B0u;
    static constexpr int kSlot_m_UpdateMembers = 12;
    static constexpr ::std::uintptr_t kRva_get_IsMatched = 0xEEEBBD0u;
    static constexpr int kSlot_get_IsMatched = 13;
    static constexpr ::std::uintptr_t kRva_get_PVPMgr = 0xEEEBC30u;
    static constexpr int kSlot_get_PVPMgr = 14;
    static constexpr ::std::uintptr_t kRva_get_CoopPlayer = 0xEEEBCD0u;
    static constexpr ::std::uintptr_t kRva_set_CoopPlayer = 0xEEEBCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleMatchContext_TypeDefinitionIndex = 78089u;
#pragma pack(push, 1)
class PetMarbleMatchContext : public ::RPG::Client::ActivityMarble::MarblePVPMatchContext {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::MarbleBall*>* m_BallInfoDict; // 0x88
    ::RPG::Client::ActivityMarble::IMarblePlayer* m_CoopPlayer_k_u_BackingField; // 0x90
    ::RPG::Client::Promises::Promise* m_InitReadyPromise; // 0x98
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* m_LevelMode; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEEA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCoopBossMatch = ::RPG::Client::PetMarble::PetMarbleMatchContext* (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_CreateCoopBossMatch { static constexpr ::std::uintptr_t rva = 0xEEEA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCoopBossMatch"; using Fn = Fn_CreateCoopBossMatch; };
    static ::RPG::Client::PetMarble::PetMarbleMatchContext* CreateCoopBossMatch(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATECOOPBOSSMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchContext* (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATECOOPBOSSMATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCoopPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetCoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEEA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoopPlayer"; using Fn = Fn_SetCoopPlayer; };
    ::System::Void SetCoopPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETCOOPPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETCOOPPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTeamSelectMember = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTeamSelectMember { static constexpr ::std::uintptr_t rva = 0xEEEA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeamSelectMember"; using Fn = Fn_SetTeamSelectMember; };
    ::System::Void SetTeamSelectMember(::RPG::Client::ActivityMarble::IMarbleData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETTEAMSELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETTEAMSELECTMEMBER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInitInfo = ::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_SetInitInfo { static constexpr ::std::uintptr_t rva = 0xEEEA340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetInitInfo"; using Fn = Fn_SetInitInfo; };
    ::System::Void SetInitInfo(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETINITINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SETINITINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInitInfo(::GFHCKBHCNDF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_FillCoopPlayerTeamFromFriend = ::System::Void (*)(::RPG::Client::PetMarble::PetMarblePlayer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FillCoopPlayerTeamFromFriend { static constexpr ::std::uintptr_t rva = 0xEEEA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillCoopPlayerTeamFromFriend"; using Fn = Fn_m_FillCoopPlayerTeamFromFriend; };
    static ::System::Void m_FillCoopPlayerTeamFromFriend(::RPG::Client::PetMarble::PetMarblePlayer* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_FILLCOOPPLAYERTEAMFROMFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::PetMarble::PetMarblePlayer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_FILLCOOPPLAYERTEAMFROMFRIEND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitReadyPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_InitReadyPromise { static constexpr ::std::uintptr_t rva = 0xEEEAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitReadyPromise"; using Fn = Fn_InitReadyPromise; };
    ::RPG::Client::Promises::Promise* InitReadyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_INITREADYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_INITREADYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarbleBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleBall { static constexpr ::std::uintptr_t rva = 0xEEEACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleBall"; using Fn = Fn_GetMarbleBall; };
    ::RPG::Client::MarbleBall* GetMarbleBall(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBall { static constexpr ::std::uintptr_t rva = 0xEEEAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBall"; using Fn = Fn_CreateBall; };
    ::RPG::Client::MarbleBall* CreateBall(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLoadLevelConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLoadLevelConfig { static constexpr ::std::uintptr_t rva = 0xEEEAFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnLoadLevelConfig"; using Fn = Fn_OnLoadLevelConfig; };
    ::System::Void OnLoadLevelConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoadLevelConfig(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateBall_2 = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBall_2 { static constexpr ::std::uintptr_t rva = 0xEEEB080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateBall"; using Fn = Fn_CreateBall_2; };
    ::RPG::Client::MarbleBall* CreateBall_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_CREATEBALL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MarbleBall* CallVirtual_CreateBall_2(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MarbleBall*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xEEEB140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_HasFinalBattleInitInfo = ::System::Boolean (*)(::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_m_HasFinalBattleInitInfo { static constexpr ::std::uintptr_t rva = 0xEEEAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasFinalBattleInitInfo"; using Fn = Fn_m_HasFinalBattleInitInfo; };
    static ::System::Boolean m_HasFinalBattleInitInfo(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_HASFINALBATTLEINITINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_HASFINALBATTLEINITINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateSelfPlayer = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_UpdateSelfPlayer { static constexpr ::std::uintptr_t rva = 0xEEEB210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateSelfPlayer"; using Fn = Fn_UpdateSelfPlayer; };
    ::System::Void UpdateSelfPlayer(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATESELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATESELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSelfPlayer(::RPG::Client::LobbyMemberData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateOtherPlayer = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_UpdateOtherPlayer { static constexpr ::std::uintptr_t rva = 0xEEEB300u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateOtherPlayer"; using Fn = Fn_UpdateOtherPlayer; };
    ::System::Void UpdateOtherPlayer(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOtherPlayer(::RPG::Client::LobbyMemberData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xEEEB430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnRoomInit"; using Fn = Fn_OnRoomInit; };
    ::System::Void OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetLevelMode = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelMode { static constexpr ::std::uintptr_t rva = 0xEEEB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelMode"; using Fn = Fn_GetLevelMode; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* GetLevelMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETLEVELMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GETLEVELMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMembers { static constexpr ::std::uintptr_t rva = 0xEEEB5B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_UpdateMembers"; using Fn = Fn_m_UpdateMembers; };
    ::System::Void m_UpdateMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_UPDATEMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateMembers(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_IsMatched = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatched { static constexpr ::std::uintptr_t rva = 0xEEEBBD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsMatched"; using Fn = Fn_get_IsMatched; };
    ::System::Boolean get_IsMatched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_ISMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_ISMATCHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMatched() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_PVPMgr = ::RPG::Client::ActivityMarble::MarblePVPManagerBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMgr { static constexpr ::std::uintptr_t rva = 0xEEEBC30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PVPMgr"; using Fn = Fn_get_PVPMgr; };
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* get_PVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_PVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPManagerBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_PVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* CallVirtual_get_PVPMgr() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarblePVPManagerBase*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_CoopPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEEBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoopPlayer"; using Fn = Fn_get_CoopPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_CoopPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_COOPPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_GET_COOPPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoopPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_CoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEEBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoopPlayer"; using Fn = Fn_set_CoopPlayer; };
    ::System::Void set_CoopPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SET_COOPPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTEXT_SET_COOPPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleMatchContext) == 0xA8, "PetMarbleMatchContext size mismatch");
static_assert(offsetof(PetMarbleMatchContext, m_BallInfoDict) == 0x88, "PetMarbleMatchContext.m_BallInfoDict offset mismatch");
static_assert(offsetof(PetMarbleMatchContext, m_CoopPlayer_k_u_BackingField) == 0x90, "PetMarbleMatchContext.m_CoopPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleMatchContext, m_InitReadyPromise) == 0x98, "PetMarbleMatchContext.m_InitReadyPromise offset mismatch");
static_assert(offsetof(PetMarbleMatchContext, m_LevelMode) == 0xA0, "PetMarbleMatchContext.m_LevelMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
