#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceParticipantData__CakeRaceParticipant.h"

#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC33A0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC2610)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVEDATA_OFFSET UNITYSDK_OFFSET(0xDBC2730)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET UNITYSDK_OFFSET(0xDBC2DA0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET_2 UNITYSDK_OFFSET(0xDBC27F0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDBC3250)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATESELF_OFFSET UNITYSDK_OFFSET(0xDBC2A30)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATENPC_OFFSET UNITYSDK_OFFSET(0xDBC2BA0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xDBC2E70)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET_2 UNITYSDK_OFFSET(0xDBC2FC0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDBC3550)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDBC35A0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETFIXEDPARTICIPANTUIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC35F0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETNPCUIDLIST_OFFSET UNITYSDK_OFFSET(0xDBC38F0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_TRYSETSPECIALROBOTINFO_OFFSET UNITYSDK_OFFSET(0xDBC3410)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC3DF0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC3E00)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET UNITYSDK_OFFSET(0xDBC3E10)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET UNITYSDK_OFFSET(0xDBC3E20)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDBC3E30)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDBC3E40)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDBC3E50)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xDBC3E60)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDBC3E70)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_LOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xDBC3E80)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDBC3E90)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDBC3F40)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDBC3FA0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDBC3FB0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xDBC3FC0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISNPC_OFFSET UNITYSDK_OFFSET(0xDBC4010)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDBC4060)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0xDBC4070)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xDBC4080)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISFRIEND_OFFSET UNITYSDK_OFFSET(0xDBC4090)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPSN_OFFSET UNITYSDK_OFFSET(0xDBC40A0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMID_OFFSET UNITYSDK_OFFSET(0xDBC4240)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAIROBOTID_OFFSET UNITYSDK_OFFSET(0xDBC3BD0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAINPCCATID_OFFSET UNITYSDK_OFFSET(0xDBC3CE0)
#define RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NPCROW_OFFSET UNITYSDK_OFFSET(0xDBC33B0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceParticipantData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65678u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LobbyMemberData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NickName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlatformInfo = 0x20u;
    static constexpr ::std::size_t kField_m_HeadIcon_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsPvp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsFriend_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_IsSelf_k_u_BackingField = 0x32u;
    static constexpr ::std::size_t kField_m_ParticipantID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_SpecialAINpcCatID = 0x15DA0u;
    static constexpr ::std::uint32_t kStatic_m_SpecialAIRobotID = 0x15DA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC33A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC2610u;
    static constexpr ::std::uintptr_t kRva_CreatePveData = 0xDBC2730u;
    static constexpr ::std::uintptr_t kRva_CreatePvpData = 0xDBC2DA0u;
    static constexpr ::std::uintptr_t kRva_CreatePvpData_2 = 0xDBC27F0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDBC3250u;
    static constexpr ::std::uintptr_t kRva_CreateSelf = 0xDBC2A30u;
    static constexpr ::std::uintptr_t kRva_CreateNpc = 0xDBC2BA0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayer = 0xDBC2E70u;
    static constexpr ::std::uintptr_t kRva_CreatePlayer_2 = 0xDBC2FC0u;
    static constexpr ::std::uintptr_t kRva_SyncByLobbyMemberData = 0xDBC3550u;
    static constexpr ::std::uintptr_t kRva_SyncPlatformInfo = 0xDBC35A0u;
    static constexpr ::std::uintptr_t kRva_GetFixedParticipantUidList = 0xDBC35F0u;
    static constexpr ::std::uintptr_t kRva_GetNpcUidList = 0xDBC38F0u;
    static constexpr ::std::uintptr_t kRva_m_TrySetSpecialRobotInfo = 0xDBC3410u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDBC3DF0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDBC3E00u;
    static constexpr ::std::uintptr_t kRva_get_ParticipantID = 0xDBC3E10u;
    static constexpr ::std::uintptr_t kRva_set_ParticipantID = 0xDBC3E20u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDBC3E30u;
    static constexpr ::std::uintptr_t kRva_set_HeadIcon = 0xDBC3E40u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xDBC3E50u;
    static constexpr ::std::uintptr_t kRva_set_NickName = 0xDBC3E60u;
    static constexpr ::std::uintptr_t kRva_get_LobbyMemberData = 0xDBC3E70u;
    static constexpr ::std::uintptr_t kRva_set_LobbyMemberData = 0xDBC3E80u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDBC3E90u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xDBC3F40u;
    static constexpr ::std::uintptr_t kRva_get_IsPvp = 0xDBC3FA0u;
    static constexpr ::std::uintptr_t kRva_set_IsPvp = 0xDBC3FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xDBC3FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsNpc = 0xDBC4010u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xDBC4060u;
    static constexpr ::std::uintptr_t kRva_set_IsSelf = 0xDBC4070u;
    static constexpr ::std::uintptr_t kRva_get_IsFriend = 0xDBC4080u;
    static constexpr ::std::uintptr_t kRva_set_IsFriend = 0xDBC4090u;
    static constexpr ::std::uintptr_t kRva_get_IsPsn = 0xDBC40A0u;
    static constexpr ::std::uintptr_t kRva_get_PlatformID = 0xDBC4240u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAIRobotID = 0xDBC3BD0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAINpcCatID = 0xDBC3CE0u;
    static constexpr ::std::uintptr_t kRva_get_u_NPCRow = 0xDBC33B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceParticipantData_TypeDefinitionIndex = 65678u;
#pragma pack(push, 1)
class CakeRaceParticipantData : public ::Il2CppObject {
public:
    using CakeRaceParticipantType = ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::CakeRaceParticipantData__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::LobbyMemberData* m_LobbyMemberData_k_u_BackingField; // 0x10
    ::System::String* m_NickName_k_u_BackingField; // 0x18
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo; // 0x20
    ::System::String* m_HeadIcon_k_u_BackingField; // 0x28
    ::System::Boolean m_IsPvp_k_u_BackingField; // 0x30
    ::System::Boolean m_IsFriend_k_u_BackingField; // 0x31
    ::System::Boolean m_IsSelf_k_u_BackingField; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::UInt32 m_ParticipantID_k_u_BackingField; // 0x34
    ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType m_Type_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_SpecialAINpcCatID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceParticipantData_TypeDefinitionIndex, 0x15DA0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_SpecialAIRobotID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceParticipantData_TypeDefinitionIndex, 0x15DA4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceParticipantData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePveData = ::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePveData { static constexpr ::std::uintptr_t rva = 0xDBC2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePveData"; using Fn = Fn_CreatePveData; };
    static ::RPG::Client::CakeRaceParticipantData* CreatePveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePvpData = ::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_CreatePvpData { static constexpr ::std::uintptr_t rva = 0xDBC2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePvpData"; using Fn = Fn_CreatePvpData; };
    static ::RPG::Client::CakeRaceParticipantData* CreatePvpData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePvpData_2 = ::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePvpData_2 { static constexpr ::std::uintptr_t rva = 0xDBC27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePvpData"; using Fn = Fn_CreatePvpData_2; };
    static ::RPG::Client::CakeRaceParticipantData* CreatePvpData_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPVPDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::FightPlayer*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDBC3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::CakeRaceParticipantData* Create_2(::RPG::Client::FightPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::FightPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSelf = ::RPG::Client::CakeRaceParticipantData* (*)(const ::MethodInfo*);
    struct Hook_CreateSelf { static constexpr ::std::uintptr_t rva = 0xDBC2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelf"; using Fn = Fn_CreateSelf; };
    static ::RPG::Client::CakeRaceParticipantData* CreateSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATESELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATESELF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateNpc = ::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateNpc { static constexpr ::std::uintptr_t rva = 0xDBC2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNpc"; using Fn = Fn_CreateNpc; };
    static ::RPG::Client::CakeRaceParticipantData* CreateNpc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATENPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATENPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePlayer = ::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_CreatePlayer { static constexpr ::std::uintptr_t rva = 0xDBC2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayer"; using Fn = Fn_CreatePlayer; };
    static ::RPG::Client::CakeRaceParticipantData* CreatePlayer(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePlayer_2 = ::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::FightPlayer*, const ::MethodInfo*);
    struct Hook_CreatePlayer_2 { static constexpr ::std::uintptr_t rva = 0xDBC2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayer"; using Fn = Fn_CreatePlayer_2; };
    static ::RPG::Client::CakeRaceParticipantData* CreatePlayer_2(::RPG::Client::FightPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(::RPG::Client::FightPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_CREATEPLAYER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncByLobbyMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_SyncByLobbyMemberData { static constexpr ::std::uintptr_t rva = 0xDBC3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByLobbyMemberData"; using Fn = Fn_SyncByLobbyMemberData; };
    ::System::Void SyncByLobbyMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_SyncPlatformInfo { static constexpr ::std::uintptr_t rva = 0xDBC35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlatformInfo"; using Fn = Fn_SyncPlatformInfo; };
    ::System::Void SyncPlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCPLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SYNCPLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFixedParticipantUidList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetFixedParticipantUidList { static constexpr ::std::uintptr_t rva = 0xDBC35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFixedParticipantUidList"; using Fn = Fn_GetFixedParticipantUidList; };
    static ::Il2CppList<::System::UInt32>* GetFixedParticipantUidList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETFIXEDPARTICIPANTUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETFIXEDPARTICIPANTUIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNpcUidList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetNpcUidList { static constexpr ::std::uintptr_t rva = 0xDBC38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcUidList"; using Fn = Fn_GetNpcUidList; };
    static ::Il2CppList<::System::UInt32>* GetNpcUidList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETNPCUIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GETNPCUIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TrySetSpecialRobotInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TrySetSpecialRobotInfo { static constexpr ::std::uintptr_t rva = 0xDBC3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetSpecialRobotInfo"; using Fn = Fn_m_TrySetSpecialRobotInfo; };
    ::System::Void m_TrySetSpecialRobotInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_TRYSETSPECIALROBOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_TRYSETSPECIALROBOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDBC3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDBC3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData__CakeRaceParticipantType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParticipantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticipantID { static constexpr ::std::uintptr_t rva = 0xDBC3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticipantID"; using Fn = Fn_get_ParticipantID; };
    ::System::UInt32 get_ParticipantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PARTICIPANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticipantID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParticipantID { static constexpr ::std::uintptr_t rva = 0xDBC3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticipantID"; using Fn = Fn_set_ParticipantID; };
    ::System::Void set_ParticipantID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_PARTICIPANTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDBC3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDBC3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIcon"; using Fn = Fn_set_HeadIcon; };
    ::System::Void set_HeadIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_HEADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_HEADICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xDBC3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NickName { static constexpr ::std::uintptr_t rva = 0xDBC3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NickName"; using Fn = Fn_set_NickName; };
    ::System::Void set_NickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LobbyMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyMemberData { static constexpr ::std::uintptr_t rva = 0xDBC3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyMemberData"; using Fn = Fn_get_LobbyMemberData; };
    ::RPG::Client::LobbyMemberData* get_LobbyMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LOBBYMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LOBBYMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_LobbyMemberData { static constexpr ::std::uintptr_t rva = 0xDBC3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyMemberData"; using Fn = Fn_set_LobbyMemberData; };
    ::System::Void set_LobbyMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_LOBBYMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_LOBBYMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDBC3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xDBC3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvp { static constexpr ::std::uintptr_t rva = 0xDBC3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvp"; using Fn = Fn_get_IsPvp; };
    ::System::Boolean get_IsPvp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPvp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPvp { static constexpr ::std::uintptr_t rva = 0xDBC3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPvp"; using Fn = Fn_set_IsPvp; };
    ::System::Void set_IsPvp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xDBC3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNpc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNpc { static constexpr ::std::uintptr_t rva = 0xDBC4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNpc"; using Fn = Fn_get_IsNpc; };
    ::System::Boolean get_IsNpc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xDBC4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelf { static constexpr ::std::uintptr_t rva = 0xDBC4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelf"; using Fn = Fn_set_IsSelf; };
    ::System::Void set_IsSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriend { static constexpr ::std::uintptr_t rva = 0xDBC4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFriend"; using Fn = Fn_get_IsFriend; };
    ::System::Boolean get_IsFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFriend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFriend { static constexpr ::std::uintptr_t rva = 0xDBC4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFriend"; using Fn = Fn_set_IsFriend; };
    ::System::Void set_IsFriend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_SET_ISFRIEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPsn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPsn { static constexpr ::std::uintptr_t rva = 0xDBC40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPsn"; using Fn = Fn_get_IsPsn; };
    ::System::Boolean get_IsPsn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPSN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_ISPSN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformID { static constexpr ::std::uintptr_t rva = 0xDBC4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformID"; using Fn = Fn_get_PlatformID; };
    ::System::String* get_PlatformID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_PLATFORMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAIRobotID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SpecialAIRobotID { static constexpr ::std::uintptr_t rva = 0xDBC3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAIRobotID"; using Fn = Fn_get_SpecialAIRobotID; };
    static ::System::UInt32 get_SpecialAIRobotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAIROBOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAIROBOTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SpecialAINpcCatID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SpecialAINpcCatID { static constexpr ::std::uintptr_t rva = 0xDBC3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAINpcCatID"; using Fn = Fn_get_SpecialAINpcCatID; };
    static ::System::UInt32 get_SpecialAINpcCatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAINPCCATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_SPECIALAINPCCATID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_NPCRow = ::RPG::GameCore::CakeRaceNPCRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NPCRow { static constexpr ::std::uintptr_t rva = 0xDBC33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NPCRow"; using Fn = Fn_get_u_NPCRow; };
    ::RPG::GameCore::CakeRaceNPCRow* get_u_NPCRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NPCROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceNPCRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEPARTICIPANTDATA_GET_NPCROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceParticipantData) == 0x40, "CakeRaceParticipantData size mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_LobbyMemberData_k_u_BackingField) == 0x10, "CakeRaceParticipantData.m_LobbyMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_NickName_k_u_BackingField) == 0x18, "CakeRaceParticipantData.m_NickName_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_PlatformInfo) == 0x20, "CakeRaceParticipantData.m_PlatformInfo offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_HeadIcon_k_u_BackingField) == 0x28, "CakeRaceParticipantData.m_HeadIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_IsPvp_k_u_BackingField) == 0x30, "CakeRaceParticipantData.m_IsPvp_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_IsFriend_k_u_BackingField) == 0x31, "CakeRaceParticipantData.m_IsFriend_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_IsSelf_k_u_BackingField) == 0x32, "CakeRaceParticipantData.m_IsSelf_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_ParticipantID_k_u_BackingField) == 0x34, "CakeRaceParticipantData.m_ParticipantID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceParticipantData, m_Type_k_u_BackingField) == 0x38, "CakeRaceParticipantData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
