#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADOINGROUNDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB0D10)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAIDS_OFFSET UNITYSDK_OFFSET(0xDDB0B70)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAIDS_OFFSET UNITYSDK_OFFSET(0xDDB0B80)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_LEADERCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDB0B90)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_LEADERCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDB0BA0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_WORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDB0BB0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_WORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDB0BC0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_NEWWORKINDEX_OFFSET UNITYSDK_OFFSET(0xDDB0BD0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_NEWWORKINDEX_OFFSET UNITYSDK_OFFSET(0xDDB0BE0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_ALLWORKIDS_OFFSET UNITYSDK_OFFSET(0xDDAE690)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET UNITYSDK_OFFSET(0xDDB0BF0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET UNITYSDK_OFFSET(0xDDB0C00)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_FINISHEDWORKIDS_OFFSET UNITYSDK_OFFSET(0xDDB0C10)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_FINISHEDWORKIDS_OFFSET UNITYSDK_OFFSET(0xDDB0C20)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET UNITYSDK_OFFSET(0xDDB0C30)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET UNITYSDK_OFFSET(0xDDB0C40)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB0C50)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDB1160)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GETFINISHEDWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDB1250)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GETDEADCHIMERACNT_OFFSET UNITYSDK_OFFSET(0xDDB13D0)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERATEAMWORKSETTLEDATA_OFFSET UNITYSDK_OFFSET(0xDDB1430)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERATEAMWORKSETTLEDATA_OFFSET UNITYSDK_OFFSET(0xDDB1440)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_RECORD_OFFSET UNITYSDK_OFFSET(0xDDB1450)
#define RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_RECORD_OFFSET UNITYSDK_OFFSET(0xDDB1460)

namespace RPG::Client {
namespace offsets {
struct ChimeraDoingRoundData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66126u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FinishedWorkIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Record_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChimeraTeamWorkSettleData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraInBattleAttributeDict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BeforeBattleFinishedWorkVal_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_WorkRoundID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_LeaderChimeraID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NewWorkIndex_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB0D10u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraIDs = 0xDDB0B70u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraIDs = 0xDDB0B80u;
    static constexpr ::std::uintptr_t kRva_get_LeaderChimeraID = 0xDDB0B90u;
    static constexpr ::std::uintptr_t kRva_set_LeaderChimeraID = 0xDDB0BA0u;
    static constexpr ::std::uintptr_t kRva_get_WorkRoundID = 0xDDB0BB0u;
    static constexpr ::std::uintptr_t kRva_set_WorkRoundID = 0xDDB0BC0u;
    static constexpr ::std::uintptr_t kRva_get_NewWorkIndex = 0xDDB0BD0u;
    static constexpr ::std::uintptr_t kRva_set_NewWorkIndex = 0xDDB0BE0u;
    static constexpr ::std::uintptr_t kRva_get_AllWorkIDs = 0xDDAE690u;
    static constexpr ::std::uintptr_t kRva_get_BeforeBattleFinishedWorkVal = 0xDDB0BF0u;
    static constexpr ::std::uintptr_t kRva_set_BeforeBattleFinishedWorkVal = 0xDDB0C00u;
    static constexpr ::std::uintptr_t kRva_get_FinishedWorkIDs = 0xDDB0C10u;
    static constexpr ::std::uintptr_t kRva_set_FinishedWorkIDs = 0xDDB0C20u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraInBattleAttributeDict = 0xDDB0C30u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraInBattleAttributeDict = 0xDDB0C40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB0C50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDB1160u;
    static constexpr ::std::uintptr_t kRva_GetFinishedWorkValue = 0xDDB1250u;
    static constexpr ::std::uintptr_t kRva_GetDeadChimeraCnt = 0xDDB13D0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraTeamWorkSettleData = 0xDDB1430u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraTeamWorkSettleData = 0xDDB1440u;
    static constexpr ::std::uintptr_t kRva_get_Record = 0xDDB1450u;
    static constexpr ::std::uintptr_t kRva_set_Record = 0xDDB1460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDoingRoundData_TypeDefinitionIndex = 66126u;
#pragma pack(push, 1)
class ChimeraDoingRoundData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ChimeraIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_FinishedWorkIDs_k_u_BackingField; // 0x18
    ::RPG::Client::ChimeraBattleRecordData* m_Record_k_u_BackingField; // 0x20
    ::RPG::Client::ChimeraTeamWorkSettleData* m_ChimeraTeamWorkSettleData_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>* m_ChimeraInBattleAttributeDict_k_u_BackingField; // 0x30
    ::System::UInt32 m_BeforeBattleFinishedWorkVal_k_u_BackingField; // 0x38
    ::System::UInt32 m_WorkRoundID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_LeaderChimeraID_k_u_BackingField; // 0x40
    ::System::Int32 m_NewWorkIndex_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ChimeraIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraIDs { static constexpr ::std::uintptr_t rva = 0xDDB0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraIDs"; using Fn = Fn_get_ChimeraIDs; };
    ::Il2CppList<::System::UInt32>* get_ChimeraIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChimeraIDs { static constexpr ::std::uintptr_t rva = 0xDDB0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraIDs"; using Fn = Fn_set_ChimeraIDs; };
    ::System::Void set_ChimeraIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeaderChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderChimeraID { static constexpr ::std::uintptr_t rva = 0xDDB0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderChimeraID"; using Fn = Fn_get_LeaderChimeraID; };
    ::System::UInt32 get_LeaderChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_LEADERCHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_LEADERCHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaderChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeaderChimeraID { static constexpr ::std::uintptr_t rva = 0xDDB0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaderChimeraID"; using Fn = Fn_set_LeaderChimeraID; };
    ::System::Void set_LeaderChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_LEADERCHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_LEADERCHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDB0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkRoundID"; using Fn = Fn_get_WorkRoundID; };
    ::System::UInt32 get_WorkRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_WORKROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_WORKROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkRoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDB0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkRoundID"; using Fn = Fn_set_WorkRoundID; };
    ::System::Void set_WorkRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_WORKROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_WORKROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewWorkIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewWorkIndex { static constexpr ::std::uintptr_t rva = 0xDDB0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewWorkIndex"; using Fn = Fn_get_NewWorkIndex; };
    ::System::Int32 get_NewWorkIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_NEWWORKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_NEWWORKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewWorkIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NewWorkIndex { static constexpr ::std::uintptr_t rva = 0xDDB0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewWorkIndex"; using Fn = Fn_set_NewWorkIndex; };
    ::System::Void set_NewWorkIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_NEWWORKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_NEWWORKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllWorkIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllWorkIDs { static constexpr ::std::uintptr_t rva = 0xDDAE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllWorkIDs"; using Fn = Fn_get_AllWorkIDs; };
    ::Il2CppArray<::System::UInt32>* get_AllWorkIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_ALLWORKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_ALLWORKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeBattleFinishedWorkVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeBattleFinishedWorkVal { static constexpr ::std::uintptr_t rva = 0xDDB0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeBattleFinishedWorkVal"; using Fn = Fn_get_BeforeBattleFinishedWorkVal; };
    ::System::UInt32 get_BeforeBattleFinishedWorkVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeforeBattleFinishedWorkVal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeforeBattleFinishedWorkVal { static constexpr ::std::uintptr_t rva = 0xDDB0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeforeBattleFinishedWorkVal"; using Fn = Fn_set_BeforeBattleFinishedWorkVal; };
    ::System::Void set_BeforeBattleFinishedWorkVal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_BEFOREBATTLEFINISHEDWORKVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedWorkIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedWorkIDs { static constexpr ::std::uintptr_t rva = 0xDDB0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedWorkIDs"; using Fn = Fn_get_FinishedWorkIDs; };
    ::Il2CppList<::System::UInt32>* get_FinishedWorkIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_FINISHEDWORKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_FINISHEDWORKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedWorkIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedWorkIDs { static constexpr ::std::uintptr_t rva = 0xDDB0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedWorkIDs"; using Fn = Fn_set_FinishedWorkIDs; };
    ::System::Void set_FinishedWorkIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_FINISHEDWORKIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_FINISHEDWORKIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraInBattleAttributeDict = ::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraInBattleAttributeDict { static constexpr ::std::uintptr_t rva = 0xDDB0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraInBattleAttributeDict"; using Fn = Fn_get_ChimeraInBattleAttributeDict; };
    ::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>* get_ChimeraInBattleAttributeDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraInBattleAttributeDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraInBattleAttributeDict { static constexpr ::std::uintptr_t rva = 0xDDB0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraInBattleAttributeDict"; using Fn = Fn_set_ChimeraInBattleAttributeDict; };
    ::System::Void set_ChimeraInBattleAttributeDict(::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EKNNBCNMDBH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERAINBATTLEATTRIBUTEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDoingRoundData* (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDoingRoundData* Create(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDoingRoundData* (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDB1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedWorkValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedWorkValue { static constexpr ::std::uintptr_t rva = 0xDDB1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedWorkValue"; using Fn = Fn_GetFinishedWorkValue; };
    ::System::UInt32 GetFinishedWorkValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GETFINISHEDWORKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GETFINISHEDWORKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeadChimeraCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeadChimeraCnt { static constexpr ::std::uintptr_t rva = 0xDDB13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeadChimeraCnt"; using Fn = Fn_GetDeadChimeraCnt; };
    ::System::Int32 GetDeadChimeraCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GETDEADCHIMERACNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GETDEADCHIMERACNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraTeamWorkSettleData = ::RPG::Client::ChimeraTeamWorkSettleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraTeamWorkSettleData { static constexpr ::std::uintptr_t rva = 0xDDB1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraTeamWorkSettleData"; using Fn = Fn_get_ChimeraTeamWorkSettleData; };
    ::RPG::Client::ChimeraTeamWorkSettleData* get_ChimeraTeamWorkSettleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERATEAMWORKSETTLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamWorkSettleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_CHIMERATEAMWORKSETTLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraTeamWorkSettleData = ::System::Void (*)(void*, ::RPG::Client::ChimeraTeamWorkSettleData*, const ::MethodInfo*);
    struct Hook_set_ChimeraTeamWorkSettleData { static constexpr ::std::uintptr_t rva = 0xDDB1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraTeamWorkSettleData"; using Fn = Fn_set_ChimeraTeamWorkSettleData; };
    ::System::Void set_ChimeraTeamWorkSettleData(::RPG::Client::ChimeraTeamWorkSettleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERATEAMWORKSETTLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraTeamWorkSettleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_CHIMERATEAMWORKSETTLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Record = ::RPG::Client::ChimeraBattleRecordData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Record { static constexpr ::std::uintptr_t rva = 0xDDB1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Record"; using Fn = Fn_get_Record; };
    ::RPG::Client::ChimeraBattleRecordData* get_Record(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_RECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleRecordData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_GET_RECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Record = ::System::Void (*)(void*, ::RPG::Client::ChimeraBattleRecordData*, const ::MethodInfo*);
    struct Hook_set_Record { static constexpr ::std::uintptr_t rva = 0xDDB1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Record"; using Fn = Fn_set_Record; };
    ::System::Void set_Record(::RPG::Client::ChimeraBattleRecordData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_RECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraBattleRecordData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADOINGROUNDDATA_SET_RECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDoingRoundData) == 0x48, "ChimeraDoingRoundData size mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_ChimeraIDs_k_u_BackingField) == 0x10, "ChimeraDoingRoundData.m_ChimeraIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_FinishedWorkIDs_k_u_BackingField) == 0x18, "ChimeraDoingRoundData.m_FinishedWorkIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_Record_k_u_BackingField) == 0x20, "ChimeraDoingRoundData.m_Record_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_ChimeraTeamWorkSettleData_k_u_BackingField) == 0x28, "ChimeraDoingRoundData.m_ChimeraTeamWorkSettleData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_ChimeraInBattleAttributeDict_k_u_BackingField) == 0x30, "ChimeraDoingRoundData.m_ChimeraInBattleAttributeDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_BeforeBattleFinishedWorkVal_k_u_BackingField) == 0x38, "ChimeraDoingRoundData.m_BeforeBattleFinishedWorkVal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_WorkRoundID_k_u_BackingField) == 0x3C, "ChimeraDoingRoundData.m_WorkRoundID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_LeaderChimeraID_k_u_BackingField) == 0x40, "ChimeraDoingRoundData.m_LeaderChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDoingRoundData, m_NewWorkIndex_k_u_BackingField) == 0x44, "ChimeraDoingRoundData.m_NewWorkIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
