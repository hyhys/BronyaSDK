#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC8790)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDC8670)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDC8680)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_SUMMONQUEUE_OFFSET UNITYSDK_OFFSET(0xDDC8690)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_SUMMONQUEUE_OFFSET UNITYSDK_OFFSET(0xDDC86A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xDDC86B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xDDC86C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDC86D0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDC86E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_RANKID_OFFSET UNITYSDK_OFFSET(0xDDC86F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_RANKID_OFFSET UNITYSDK_OFFSET(0xDDC8700)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDDC8710)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0xDDC8720)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERICON_OFFSET UNITYSDK_OFFSET(0xDDC8730)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERICON_OFFSET UNITYSDK_OFFSET(0xDDC8740)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC8750)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC8760)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_HPREMAIN_OFFSET UNITYSDK_OFFSET(0xDDC8770)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_HPREMAIN_OFFSET UNITYSDK_OFFSET(0xDDC8780)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEALLYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC7320)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xDDC7F70)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET_2 UNITYSDK_OFFSET(0xDDC7890)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionBattleTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65936u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankIcon = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SummonQueue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Chimeras_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RankID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HPRemain_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_RankName = 0x48u;
    static constexpr ::std::size_t kField_m_WinCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MasterID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC8790u;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xDDC8670u;
    static constexpr ::std::uintptr_t kRva_set_Chimeras = 0xDDC8680u;
    static constexpr ::std::uintptr_t kRva_get_SummonQueue = 0xDDC8690u;
    static constexpr ::std::uintptr_t kRva_set_SummonQueue = 0xDDC86A0u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0xDDC86B0u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0xDDC86C0u;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDC86D0u;
    static constexpr ::std::uintptr_t kRva_set_MasterID = 0xDDC86E0u;
    static constexpr ::std::uintptr_t kRva_get_RankID = 0xDDC86F0u;
    static constexpr ::std::uintptr_t kRva_set_RankID = 0xDDC8700u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0xDDC8710u;
    static constexpr ::std::uintptr_t kRva_set_PlayerName = 0xDDC8720u;
    static constexpr ::std::uintptr_t kRva_get_PlayerIcon = 0xDDC8730u;
    static constexpr ::std::uintptr_t kRva_set_PlayerIcon = 0xDDC8740u;
    static constexpr ::std::uintptr_t kRva_get_WinCount = 0xDDC8750u;
    static constexpr ::std::uintptr_t kRva_set_WinCount = 0xDDC8760u;
    static constexpr ::std::uintptr_t kRva_get_HPRemain = 0xDDC8770u;
    static constexpr ::std::uintptr_t kRva_set_HPRemain = 0xDDC8780u;
    static constexpr ::std::uintptr_t kRva_CreateAllyTeam = 0xDDC7320u;
    static constexpr ::std::uintptr_t kRva_CreateAIEnemyTeam = 0xDDC7F70u;
    static constexpr ::std::uintptr_t kRva_CreateAIEnemyTeam_2 = 0xDDC7890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionBattleTeam_TypeDefinitionIndex = 65936u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionBattleTeam : public ::Il2CppObject {
public:
    ::System::String* RankIcon; // 0x10
    ::System::String* m_PlayerIcon_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_SummonQueue_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Chimeras_k_u_BackingField; // 0x28
    ::System::String* m_PlayerName_k_u_BackingField; // 0x30
    ::System::UInt32 m_RankID_k_u_BackingField; // 0x38
    ::RPG::GameCore::ChimeraDuelTeamType m_TeamType_k_u_BackingField; // 0x3C
    ::System::Int32 m_HPRemain_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID RankName; // 0x48
    ::System::Int32 m_WinCount_k_u_BackingField; // 0x58
    ::System::UInt32 m_MasterID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Chimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDC8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chimeras = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDC8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chimeras"; using Fn = Fn_set_Chimeras; };
    ::System::Void set_Chimeras(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_CHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_CHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonQueue = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonQueue { static constexpr ::std::uintptr_t rva = 0xDDC8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonQueue"; using Fn = Fn_get_SummonQueue; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_SummonQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_SUMMONQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_SUMMONQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonQueue = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_SummonQueue { static constexpr ::std::uintptr_t rva = 0xDDC86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonQueue"; using Fn = Fn_set_SummonQueue; };
    ::System::Void set_SummonQueue(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_SUMMONQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_SUMMONQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::GameCore::ChimeraDuelTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0xDDC86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::GameCore::ChimeraDuelTeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0xDDC86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDC86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterID { static constexpr ::std::uintptr_t rva = 0xDDC86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterID"; using Fn = Fn_set_MasterID; };
    ::System::Void set_MasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_MASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_MASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankID { static constexpr ::std::uintptr_t rva = 0xDDC86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankID"; using Fn = Fn_get_RankID; };
    ::System::UInt32 get_RankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_RANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_RANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RankID { static constexpr ::std::uintptr_t rva = 0xDDC8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankID"; using Fn = Fn_set_RankID; };
    ::System::Void set_RankID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_RANKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_RANKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0xDDC8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerName { static constexpr ::std::uintptr_t rva = 0xDDC8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerName"; using Fn = Fn_set_PlayerName; };
    ::System::Void set_PlayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerIcon { static constexpr ::std::uintptr_t rva = 0xDDC8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerIcon"; using Fn = Fn_get_PlayerIcon; };
    ::System::String* get_PlayerIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_PLAYERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerIcon { static constexpr ::std::uintptr_t rva = 0xDDC8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerIcon"; using Fn = Fn_set_PlayerIcon; };
    ::System::Void set_PlayerIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_PLAYERICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCount { static constexpr ::std::uintptr_t rva = 0xDDC8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCount"; using Fn = Fn_get_WinCount; };
    ::System::Int32 get_WinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_WINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_WINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WinCount { static constexpr ::std::uintptr_t rva = 0xDDC8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCount"; using Fn = Fn_set_WinCount; };
    ::System::Void set_WinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_WINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_WINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPRemain = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPRemain { static constexpr ::std::uintptr_t rva = 0xDDC8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPRemain"; using Fn = Fn_get_HPRemain; };
    ::System::Int32 get_HPRemain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_HPREMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_GET_HPREMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPRemain = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HPRemain { static constexpr ::std::uintptr_t rva = 0xDDC8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPRemain"; using Fn = Fn_set_HPRemain; };
    ::System::Void set_HPRemain(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_HPREMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_SET_HPREMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAllyTeam = ::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAllyTeam { static constexpr ::std::uintptr_t rva = 0xDDC7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAllyTeam"; using Fn = Fn_CreateAllyTeam; };
    static ::RPG::Client::ChimeraDuelGameSessionBattleTeam* CreateAllyTeam(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEALLYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEALLYTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAIEnemyTeam = ::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAIEnemyTeam { static constexpr ::std::uintptr_t rva = 0xDDC7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAIEnemyTeam"; using Fn = Fn_CreateAIEnemyTeam; };
    static ::RPG::Client::ChimeraDuelGameSessionBattleTeam* CreateAIEnemyTeam(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAIEnemyTeam_2 = ::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::RPG::Client::IChimeraDuelChallengeTeam*, const ::MethodInfo*);
    struct Hook_CreateAIEnemyTeam_2 { static constexpr ::std::uintptr_t rva = 0xDDC7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAIEnemyTeam"; using Fn = Fn_CreateAIEnemyTeam_2; };
    static ::RPG::Client::ChimeraDuelGameSessionBattleTeam* CreateAIEnemyTeam_2(::RPG::Client::IChimeraDuelChallengeTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattleTeam* (*)(::RPG::Client::IChimeraDuelChallengeTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONBATTLETEAM_CREATEAIENEMYTEAM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionBattleTeam) == 0x60, "ChimeraDuelGameSessionBattleTeam size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, RankIcon) == 0x10, "ChimeraDuelGameSessionBattleTeam.RankIcon offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_PlayerIcon_k_u_BackingField) == 0x18, "ChimeraDuelGameSessionBattleTeam.m_PlayerIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_SummonQueue_k_u_BackingField) == 0x20, "ChimeraDuelGameSessionBattleTeam.m_SummonQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_Chimeras_k_u_BackingField) == 0x28, "ChimeraDuelGameSessionBattleTeam.m_Chimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_PlayerName_k_u_BackingField) == 0x30, "ChimeraDuelGameSessionBattleTeam.m_PlayerName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_RankID_k_u_BackingField) == 0x38, "ChimeraDuelGameSessionBattleTeam.m_RankID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_TeamType_k_u_BackingField) == 0x3C, "ChimeraDuelGameSessionBattleTeam.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_HPRemain_k_u_BackingField) == 0x40, "ChimeraDuelGameSessionBattleTeam.m_HPRemain_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, RankName) == 0x48, "ChimeraDuelGameSessionBattleTeam.RankName offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_WinCount_k_u_BackingField) == 0x58, "ChimeraDuelGameSessionBattleTeam.m_WinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionBattleTeam, m_MasterID_k_u_BackingField) == 0x5C, "ChimeraDuelGameSessionBattleTeam.m_MasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
