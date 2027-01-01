#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERABATTLERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAE680)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDAE340)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_WRITETOREQ_OFFSET UNITYSDK_OFFSET(0xDDAE890)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERACHIMERARECORD_OFFSET UNITYSDK_OFFSET(0xDDAE8E0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERAWORKRECORD_OFFSET UNITYSDK_OFFSET(0xDDAEA00)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_TURNUPDATE_OFFSET UNITYSDK_OFFSET(0xDDAEB20)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_UPDATEDAMAGETOWORK_OFFSET UNITYSDK_OFFSET(0xDDAEE00)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_CHIMERARECORDS_OFFSET UNITYSDK_OFFSET(0xDDAEE50)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_CHIMERARECORDS_OFFSET UNITYSDK_OFFSET(0xDDAEE60)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_WORKRECORDS_OFFSET UNITYSDK_OFFSET(0xDDAEE70)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_WORKRECORDS_OFFSET UNITYSDK_OFFSET(0xDDAEE80)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_COSTTIMEINSECONDS_OFFSET UNITYSDK_OFFSET(0xDDAEE90)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_COSTTIMEINSECONDS_OFFSET UNITYSDK_OFFSET(0xDDAEEA0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEEB0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEEC0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERAUTOTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEED0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERAUTOTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEEE0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALAUTOTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEEF0)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALAUTOTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEF00)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALDAMAGETOWORK_OFFSET UNITYSDK_OFFSET(0xDDAEF10)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALDAMAGETOWORK_OFFSET UNITYSDK_OFFSET(0xDDAEF20)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEF30)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALTURNS_OFFSET UNITYSDK_OFFSET(0xDDAEF40)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_STARTBATTLETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDDAEF50)
#define RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_STARTBATTLETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDDAEF60)

namespace RPG::Client {
namespace offsets {
struct ChimeraBattleRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66072u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraRecords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorkRecords_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalDamageToWork_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalQuickerTurns_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TotalAutoTurns_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CostTimeInSeconds_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_StartBattleTimeStamp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalQuickerAutoTurns_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TotalTurns_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAE680u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDAE340u;
    static constexpr ::std::uintptr_t kRva_WriteToReq = 0xDDAE890u;
    static constexpr ::std::uintptr_t kRva_GetChimeraChimeraRecord = 0xDDAE8E0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraWorkRecord = 0xDDAEA00u;
    static constexpr ::std::uintptr_t kRva_TurnUpdate = 0xDDAEB20u;
    static constexpr ::std::uintptr_t kRva_UpdateDamageToWork = 0xDDAEE00u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraRecords = 0xDDAEE50u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraRecords = 0xDDAEE60u;
    static constexpr ::std::uintptr_t kRva_get_WorkRecords = 0xDDAEE70u;
    static constexpr ::std::uintptr_t kRva_set_WorkRecords = 0xDDAEE80u;
    static constexpr ::std::uintptr_t kRva_get_CostTimeInSeconds = 0xDDAEE90u;
    static constexpr ::std::uintptr_t kRva_set_CostTimeInSeconds = 0xDDAEEA0u;
    static constexpr ::std::uintptr_t kRva_get_TotalQuickerTurns = 0xDDAEEB0u;
    static constexpr ::std::uintptr_t kRva_set_TotalQuickerTurns = 0xDDAEEC0u;
    static constexpr ::std::uintptr_t kRva_get_TotalQuickerAutoTurns = 0xDDAEED0u;
    static constexpr ::std::uintptr_t kRva_set_TotalQuickerAutoTurns = 0xDDAEEE0u;
    static constexpr ::std::uintptr_t kRva_get_TotalAutoTurns = 0xDDAEEF0u;
    static constexpr ::std::uintptr_t kRva_set_TotalAutoTurns = 0xDDAEF00u;
    static constexpr ::std::uintptr_t kRva_get_TotalDamageToWork = 0xDDAEF10u;
    static constexpr ::std::uintptr_t kRva_set_TotalDamageToWork = 0xDDAEF20u;
    static constexpr ::std::uintptr_t kRva_get_TotalTurns = 0xDDAEF30u;
    static constexpr ::std::uintptr_t kRva_set_TotalTurns = 0xDDAEF40u;
    static constexpr ::std::uintptr_t kRva_get_StartBattleTimeStamp = 0xDDAEF50u;
    static constexpr ::std::uintptr_t kRva_set_StartBattleTimeStamp = 0xDDAEF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleRecordData_TypeDefinitionIndex = 66072u;
#pragma pack(push, 1)
class ChimeraBattleRecordData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>* m_ChimeraRecords_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>* m_WorkRecords_k_u_BackingField; // 0x18
    ::System::UInt32 m_TotalDamageToWork_k_u_BackingField; // 0x20
    ::System::UInt32 m_TotalQuickerTurns_k_u_BackingField; // 0x24
    ::System::UInt32 m_TotalAutoTurns_k_u_BackingField; // 0x28
    ::System::UInt32 m_CostTimeInSeconds_k_u_BackingField; // 0x2C
    ::System::Single m_StartBattleTimeStamp_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalQuickerAutoTurns_k_u_BackingField; // 0x34
    ::System::UInt32 m_TotalTurns_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraBattleRecordData* (*)(::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDAE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraBattleRecordData* Create(::RPG::Client::ChimeraDoingRoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleRecordData* (*)(::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteToReq = ::System::Void (*)(void*, ::HFBJNFJHKPO*, const ::MethodInfo*);
    struct Hook_WriteToReq { static constexpr ::std::uintptr_t rva = 0xDDAE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToReq"; using Fn = Fn_WriteToReq; };
    ::System::Void WriteToReq(::HFBJNFJHKPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_WRITETOREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBJNFJHKPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_WRITETOREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChimeraChimeraRecord = ::RPG::Client::ChimeraBattleChimeraRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraChimeraRecord { static constexpr ::std::uintptr_t rva = 0xDDAE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraChimeraRecord"; using Fn = Fn_GetChimeraChimeraRecord; };
    ::RPG::Client::ChimeraBattleChimeraRecordData* GetChimeraChimeraRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERACHIMERARECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleChimeraRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERACHIMERARECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChimeraWorkRecord = ::RPG::Client::ChimeraBattleWorkRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraWorkRecord { static constexpr ::std::uintptr_t rva = 0xDDAEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraWorkRecord"; using Fn = Fn_GetChimeraWorkRecord; };
    ::RPG::Client::ChimeraBattleWorkRecordData* GetChimeraWorkRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERAWORKRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleWorkRecordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GETCHIMERAWORKRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TurnUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TurnUpdate { static constexpr ::std::uintptr_t rva = 0xDDAEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TurnUpdate"; using Fn = Fn_TurnUpdate; };
    ::System::Void TurnUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_TURNUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_TURNUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDamageToWork = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateDamageToWork { static constexpr ::std::uintptr_t rva = 0xDDAEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDamageToWork"; using Fn = Fn_UpdateDamageToWork; };
    ::System::Void UpdateDamageToWork(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_UPDATEDAMAGETOWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_UPDATEDAMAGETOWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraRecords = ::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraRecords { static constexpr ::std::uintptr_t rva = 0xDDAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraRecords"; using Fn = Fn_get_ChimeraRecords; };
    ::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>* get_ChimeraRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_CHIMERARECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_CHIMERARECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraRecords = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>*, const ::MethodInfo*);
    struct Hook_set_ChimeraRecords { static constexpr ::std::uintptr_t rva = 0xDDAEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraRecords"; using Fn = Fn_set_ChimeraRecords; };
    ::System::Void set_ChimeraRecords(::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_CHIMERARECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraBattleChimeraRecordData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_CHIMERARECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkRecords = ::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkRecords { static constexpr ::std::uintptr_t rva = 0xDDAEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkRecords"; using Fn = Fn_get_WorkRecords; };
    ::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>* get_WorkRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_WORKRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_WORKRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkRecords = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>*, const ::MethodInfo*);
    struct Hook_set_WorkRecords { static constexpr ::std::uintptr_t rva = 0xDDAEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkRecords"; using Fn = Fn_set_WorkRecords; };
    ::System::Void set_WorkRecords(::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_WORKRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraBattleWorkRecordData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_WORKRECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostTimeInSeconds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTimeInSeconds { static constexpr ::std::uintptr_t rva = 0xDDAEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTimeInSeconds"; using Fn = Fn_get_CostTimeInSeconds; };
    ::System::UInt32 get_CostTimeInSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_COSTTIMEINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_COSTTIMEINSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostTimeInSeconds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostTimeInSeconds { static constexpr ::std::uintptr_t rva = 0xDDAEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostTimeInSeconds"; using Fn = Fn_set_CostTimeInSeconds; };
    ::System::Void set_CostTimeInSeconds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_COSTTIMEINSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_COSTTIMEINSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalQuickerTurns = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalQuickerTurns { static constexpr ::std::uintptr_t rva = 0xDDAEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalQuickerTurns"; using Fn = Fn_get_TotalQuickerTurns; };
    ::System::UInt32 get_TotalQuickerTurns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERTURNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERTURNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalQuickerTurns = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalQuickerTurns { static constexpr ::std::uintptr_t rva = 0xDDAEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalQuickerTurns"; using Fn = Fn_set_TotalQuickerTurns; };
    ::System::Void set_TotalQuickerTurns(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERTURNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERTURNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalQuickerAutoTurns = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalQuickerAutoTurns { static constexpr ::std::uintptr_t rva = 0xDDAEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalQuickerAutoTurns"; using Fn = Fn_get_TotalQuickerAutoTurns; };
    ::System::UInt32 get_TotalQuickerAutoTurns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERAUTOTURNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALQUICKERAUTOTURNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalQuickerAutoTurns = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalQuickerAutoTurns { static constexpr ::std::uintptr_t rva = 0xDDAEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalQuickerAutoTurns"; using Fn = Fn_set_TotalQuickerAutoTurns; };
    ::System::Void set_TotalQuickerAutoTurns(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERAUTOTURNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALQUICKERAUTOTURNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAutoTurns = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAutoTurns { static constexpr ::std::uintptr_t rva = 0xDDAEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAutoTurns"; using Fn = Fn_get_TotalAutoTurns; };
    ::System::UInt32 get_TotalAutoTurns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALAUTOTURNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALAUTOTURNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalAutoTurns = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalAutoTurns { static constexpr ::std::uintptr_t rva = 0xDDAEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAutoTurns"; using Fn = Fn_set_TotalAutoTurns; };
    ::System::Void set_TotalAutoTurns(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALAUTOTURNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALAUTOTURNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDamageToWork = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDamageToWork { static constexpr ::std::uintptr_t rva = 0xDDAEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDamageToWork"; using Fn = Fn_get_TotalDamageToWork; };
    ::System::UInt32 get_TotalDamageToWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALDAMAGETOWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALDAMAGETOWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDamageToWork = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalDamageToWork { static constexpr ::std::uintptr_t rva = 0xDDAEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDamageToWork"; using Fn = Fn_set_TotalDamageToWork; };
    ::System::Void set_TotalDamageToWork(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALDAMAGETOWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALDAMAGETOWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalTurns = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTurns { static constexpr ::std::uintptr_t rva = 0xDDAEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTurns"; using Fn = Fn_get_TotalTurns; };
    ::System::UInt32 get_TotalTurns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALTURNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_TOTALTURNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalTurns = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalTurns { static constexpr ::std::uintptr_t rva = 0xDDAEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalTurns"; using Fn = Fn_set_TotalTurns; };
    ::System::Void set_TotalTurns(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALTURNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_TOTALTURNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartBattleTimeStamp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartBattleTimeStamp { static constexpr ::std::uintptr_t rva = 0xDDAEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartBattleTimeStamp"; using Fn = Fn_get_StartBattleTimeStamp; };
    ::System::Single get_StartBattleTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_STARTBATTLETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_GET_STARTBATTLETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartBattleTimeStamp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartBattleTimeStamp { static constexpr ::std::uintptr_t rva = 0xDDAEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartBattleTimeStamp"; using Fn = Fn_set_StartBattleTimeStamp; };
    ::System::Void set_StartBattleTimeStamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_STARTBATTLETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLERECORDDATA_SET_STARTBATTLETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleRecordData) == 0x40, "ChimeraBattleRecordData size mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_ChimeraRecords_k_u_BackingField) == 0x10, "ChimeraBattleRecordData.m_ChimeraRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_WorkRecords_k_u_BackingField) == 0x18, "ChimeraBattleRecordData.m_WorkRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_TotalDamageToWork_k_u_BackingField) == 0x20, "ChimeraBattleRecordData.m_TotalDamageToWork_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_TotalQuickerTurns_k_u_BackingField) == 0x24, "ChimeraBattleRecordData.m_TotalQuickerTurns_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_TotalAutoTurns_k_u_BackingField) == 0x28, "ChimeraBattleRecordData.m_TotalAutoTurns_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_CostTimeInSeconds_k_u_BackingField) == 0x2C, "ChimeraBattleRecordData.m_CostTimeInSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_StartBattleTimeStamp_k_u_BackingField) == 0x30, "ChimeraBattleRecordData.m_StartBattleTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_TotalQuickerAutoTurns_k_u_BackingField) == 0x34, "ChimeraBattleRecordData.m_TotalQuickerAutoTurns_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleRecordData, m_TotalTurns_k_u_BackingField) == 0x38, "ChimeraBattleRecordData.m_TotalTurns_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
