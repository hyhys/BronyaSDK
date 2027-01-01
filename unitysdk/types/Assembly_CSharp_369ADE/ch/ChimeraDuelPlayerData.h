#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELPLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDDEAB0)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDDDF520)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDDF300)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDDD9D90)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCNEXTGAMEID_OFFSET UNITYSDK_OFFSET(0xDDDCCD0)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET UNITYSDK_OFFSET(0xDDDAC20)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET_2 UNITYSDK_OFFSET(0xDDDB040)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCDEFENCESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDDDAC90)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GETDEFENCETEAM_OFFSET UNITYSDK_OFFSET(0xDDDFBB0)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCFINISHEDMASTERCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDDDB510)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_ISMASTERCHALLENGEFINISHED_OFFSET UNITYSDK_OFFSET(0xDDD62D0)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GETTOTALTRIALCOUNT_OFFSET UNITYSDK_OFFSET(0xDDDFC40)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GETFINISHEDTRIALCOUNT_OFFSET UNITYSDK_OFFSET(0xDDDFC90)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_NEXTGAMEID_OFFSET UNITYSDK_OFFSET(0xDDDFF20)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_NEXTGAMEID_OFFSET UNITYSDK_OFFSET(0xDDDFF30)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_DEFENCESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDDDFF40)
#define RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_DEFENCESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xDDDFF50)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelPlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65929u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PlayerSaveTeams = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedMasterChallengeIDList = 0x20u;
    static constexpr ::std::size_t kField_m_DefenceSlotIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NextGameID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDDEAB0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDDDF520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDDF300u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDDD9D90u;
    static constexpr ::std::uintptr_t kRva_SyncNextGameID = 0xDDDCCD0u;
    static constexpr ::std::uintptr_t kRva_SyncPvpTeam = 0xDDDAC20u;
    static constexpr ::std::uintptr_t kRva_SyncPvpTeam_2 = 0xDDDB040u;
    static constexpr ::std::uintptr_t kRva_SyncDefenceSlotIndex = 0xDDDAC90u;
    static constexpr ::std::uintptr_t kRva_GetDefenceTeam = 0xDDDFBB0u;
    static constexpr ::std::uintptr_t kRva_SyncFinishedMasterChallengeID = 0xDDDB510u;
    static constexpr ::std::uintptr_t kRva_IsMasterChallengeFinished = 0xDDD62D0u;
    static constexpr ::std::uintptr_t kRva_GetTotalTrialCount = 0xDDDFC40u;
    static constexpr ::std::uintptr_t kRva_GetFinishedTrialCount = 0xDDDFC90u;
    static constexpr ::std::uintptr_t kRva_get_NextGameID = 0xDDDFF20u;
    static constexpr ::std::uintptr_t kRva_set_NextGameID = 0xDDDFF30u;
    static constexpr ::std::uintptr_t kRva_get_DefenceSlotIndex = 0xDDDFF40u;
    static constexpr ::std::uintptr_t kRva_set_DefenceSlotIndex = 0xDDDFF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPlayerData_TypeDefinitionIndex = 65929u;
#pragma pack(push, 1)
class ChimeraDuelPlayerData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelPlayerRankData* m_Rank_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChimeraDuelPvpTeamSnapshot*>* PlayerSaveTeams; // 0x18
    ::Il2CppObject* m_FinishedMasterChallengeIDList; // 0x20
    ::System::Int32 m_DefenceSlotIndex_k_u_BackingField; // 0x28
    ::System::UInt32 m_NextGameID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDDEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::Client::ChimeraDuelPlayerRankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDDDF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::Client::ChimeraDuelPlayerRankData* get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_RANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelPlayerRankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDDF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PCBOLEAFMDN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDDD9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PCBOLEAFMDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBOLEAFMDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncNextGameID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncNextGameID { static constexpr ::std::uintptr_t rva = 0xDDDCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNextGameID"; using Fn = Fn_SyncNextGameID; };
    ::System::Void SyncNextGameID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCNEXTGAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCNEXTGAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPvpTeam = ::System::Void (*)(void*, ::MAFDLBFIJMB*, const ::MethodInfo*);
    struct Hook_SyncPvpTeam { static constexpr ::std::uintptr_t rva = 0xDDDAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPvpTeam"; using Fn = Fn_SyncPvpTeam; };
    ::System::Void SyncPvpTeam(::MAFDLBFIJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAFDLBFIJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPvpTeam_2 = ::System::Void (*)(void*, ::PNCNGIAMLCA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncPvpTeam_2 { static constexpr ::std::uintptr_t rva = 0xDDDB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPvpTeam"; using Fn = Fn_SyncPvpTeam_2; };
    ::System::Void SyncPvpTeam_2(::PNCNGIAMLCA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCNGIAMLCA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCPVPTEAM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncDefenceSlotIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncDefenceSlotIndex { static constexpr ::std::uintptr_t rva = 0xDDDAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDefenceSlotIndex"; using Fn = Fn_SyncDefenceSlotIndex; };
    ::System::Void SyncDefenceSlotIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCDEFENCESLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCDEFENCESLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefenceTeam = ::RPG::Client::ChimeraDuelPvpTeamSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefenceTeam { static constexpr ::std::uintptr_t rva = 0xDDDFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefenceTeam"; using Fn = Fn_GetDefenceTeam; };
    ::RPG::Client::ChimeraDuelPvpTeamSnapshot* GetDefenceTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GETDEFENCETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelPvpTeamSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GETDEFENCETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFinishedMasterChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishedMasterChallengeID { static constexpr ::std::uintptr_t rva = 0xDDDB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishedMasterChallengeID"; using Fn = Fn_SyncFinishedMasterChallengeID; };
    ::System::Void SyncFinishedMasterChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCFINISHEDMASTERCHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SYNCFINISHEDMASTERCHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMasterChallengeFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMasterChallengeFinished { static constexpr ::std::uintptr_t rva = 0xDDD62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMasterChallengeFinished"; using Fn = Fn_IsMasterChallengeFinished; };
    ::System::Boolean IsMasterChallengeFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_ISMASTERCHALLENGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_ISMASTERCHALLENGEFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalTrialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalTrialCount { static constexpr ::std::uintptr_t rva = 0xDDDFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalTrialCount"; using Fn = Fn_GetTotalTrialCount; };
    ::System::Int32 GetTotalTrialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GETTOTALTRIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GETTOTALTRIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedTrialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedTrialCount { static constexpr ::std::uintptr_t rva = 0xDDDFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedTrialCount"; using Fn = Fn_GetFinishedTrialCount; };
    ::System::Int32 GetFinishedTrialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GETFINISHEDTRIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GETFINISHEDTRIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextGameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextGameID { static constexpr ::std::uintptr_t rva = 0xDDDFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextGameID"; using Fn = Fn_get_NextGameID; };
    ::System::UInt32 get_NextGameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_NEXTGAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_NEXTGAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextGameID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextGameID { static constexpr ::std::uintptr_t rva = 0xDDDFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextGameID"; using Fn = Fn_set_NextGameID; };
    ::System::Void set_NextGameID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_NEXTGAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_NEXTGAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenceSlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenceSlotIndex { static constexpr ::std::uintptr_t rva = 0xDDDFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenceSlotIndex"; using Fn = Fn_get_DefenceSlotIndex; };
    ::System::Int32 get_DefenceSlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_DEFENCESLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_GET_DEFENCESLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenceSlotIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DefenceSlotIndex { static constexpr ::std::uintptr_t rva = 0xDDDFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenceSlotIndex"; using Fn = Fn_set_DefenceSlotIndex; };
    ::System::Void set_DefenceSlotIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_DEFENCESLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELPLAYERDATA_SET_DEFENCESLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPlayerData) == 0x30, "ChimeraDuelPlayerData size mismatch");
static_assert(offsetof(ChimeraDuelPlayerData, m_Rank_k_u_BackingField) == 0x10, "ChimeraDuelPlayerData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelPlayerData, PlayerSaveTeams) == 0x18, "ChimeraDuelPlayerData.PlayerSaveTeams offset mismatch");
static_assert(offsetof(ChimeraDuelPlayerData, m_FinishedMasterChallengeIDList) == 0x20, "ChimeraDuelPlayerData.m_FinishedMasterChallengeIDList offset mismatch");
static_assert(offsetof(ChimeraDuelPlayerData, m_DefenceSlotIndex_k_u_BackingField) == 0x28, "ChimeraDuelPlayerData.m_DefenceSlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelPlayerData, m_NextGameID_k_u_BackingField) == 0x2C, "ChimeraDuelPlayerData.m_NextGameID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
