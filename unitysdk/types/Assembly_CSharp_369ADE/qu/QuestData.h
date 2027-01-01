#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ak/AKFLCCJFKNF.h"

#define RPG_CLIENT_QUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF22AFB0)
#define RPG_CLIENT_QUESTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF22AD80)
#define RPG_CLIENT_QUESTDATA_SYNCQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF22AFC0)
#define RPG_CLIENT_QUESTDATA_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF22B030)
#define RPG_CLIENT_QUESTDATA_GETRECORD_OFFSET UNITYSDK_OFFSET(0xF22B140)
#define RPG_CLIENT_QUESTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF22B3A0)
#define RPG_CLIENT_QUESTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF22B3B0)
#define RPG_CLIENT_QUESTDATA_GET_DATAROW_OFFSET UNITYSDK_OFFSET(0xF22B3C0)
#define RPG_CLIENT_QUESTDATA_SET_DATAROW_OFFSET UNITYSDK_OFFSET(0xF22B3D0)
#define RPG_CLIENT_QUESTDATA_GET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF22B3E0)
#define RPG_CLIENT_QUESTDATA_SET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF22B3F0)
#define RPG_CLIENT_QUESTDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF22B400)
#define RPG_CLIENT_QUESTDATA_GET_QUESTTITLE_OFFSET UNITYSDK_OFFSET(0xF22B450)
#define RPG_CLIENT_QUESTDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF22B4C0)
#define RPG_CLIENT_QUESTDATA_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF22B4D0)
#define RPG_CLIENT_QUESTDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF22B4E0)
#define RPG_CLIENT_QUESTDATA_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF22B4F0)
#define RPG_CLIENT_QUESTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF22B500)
#define RPG_CLIENT_QUESTDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF22B510)
#define RPG_CLIENT_QUESTDATA_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF22B520)
#define RPG_CLIENT_QUESTDATA_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF22B530)
#define RPG_CLIENT_QUESTDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF22B540)

namespace RPG::Client {
namespace offsets {
struct QuestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69899u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Records = 0x18u;
    static constexpr ::std::size_t kField_m_FinishWayRow_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FinishTimeStamp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22AFB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF22AD80u;
    static constexpr ::std::uintptr_t kRva_SyncQuestData = 0xF22AFC0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleData = 0xF22B030u;
    static constexpr ::std::uintptr_t kRva_GetRecord = 0xF22B140u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF22B3A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF22B3B0u;
    static constexpr ::std::uintptr_t kRva_get_DataRow = 0xF22B3C0u;
    static constexpr ::std::uintptr_t kRva_set_DataRow = 0xF22B3D0u;
    static constexpr ::std::uintptr_t kRva_get_FinishWayRow = 0xF22B3E0u;
    static constexpr ::std::uintptr_t kRva_set_FinishWayRow = 0xF22B3F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF22B400u;
    static constexpr ::std::uintptr_t kRva_get_QuestTitle = 0xF22B450u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF22B4C0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xF22B4D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xF22B4E0u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgress = 0xF22B4F0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF22B500u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF22B510u;
    static constexpr ::std::uintptr_t kRva_get_FinishTimeStamp = 0xF22B520u;
    static constexpr ::std::uintptr_t kRva_set_FinishTimeStamp = 0xF22B530u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF22B540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestData_TypeDefinitionIndex = 69899u;
#pragma pack(push, 1)
class QuestData : public ::Il2CppObject {
public:
    ::RPG::GameCore::QuestDataRow* m_DataRow_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Records; // 0x18
    ::RPG::GameCore::FinishWayRow* m_FinishWayRow_k_u_BackingField; // 0x20
    ::AKFLCCJFKNF m_Status_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
    ::System::Int64 m_FinishTimeStamp_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalProgress_k_u_BackingField; // 0x38
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF22AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::QuestData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncQuestData = ::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*);
    struct Hook_SyncQuestData { static constexpr ::std::uintptr_t rva = 0xF22AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncQuestData"; using Fn = Fn_SyncQuestData; };
    ::System::Void SyncQuestData(::HLPHDFJIHKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SYNCQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SYNCQUESTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xF22B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleData"; using Fn = Fn_GetScheduleData; };
    ::RPG::Client::ScheduleData* GetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecord = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecord { static constexpr ::std::uintptr_t rva = 0xF22B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecord"; using Fn = Fn_GetRecord; };
    ::System::UInt32 GetRecord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GETRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GETRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF22B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF22B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataRow = ::RPG::GameCore::QuestDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataRow { static constexpr ::std::uintptr_t rva = 0xF22B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataRow"; using Fn = Fn_get_DataRow; };
    ::RPG::GameCore::QuestDataRow* get_DataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_DATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::QuestDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_DATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataRow = ::System::Void (*)(void*, ::RPG::GameCore::QuestDataRow*, const ::MethodInfo*);
    struct Hook_set_DataRow { static constexpr ::std::uintptr_t rva = 0xF22B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataRow"; using Fn = Fn_set_DataRow; };
    ::System::Void set_DataRow(::RPG::GameCore::QuestDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_DATAROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::QuestDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_DATAROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishWayRow = ::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF22B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWayRow"; using Fn = Fn_get_FinishWayRow; };
    ::RPG::GameCore::FinishWayRow* get_FinishWayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_FINISHWAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_FINISHWAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishWayRow = ::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*);
    struct Hook_set_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF22B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishWayRow"; using Fn = Fn_set_FinishWayRow; };
    ::System::Void set_FinishWayRow(::RPG::GameCore::FinishWayRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_FINISHWAYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_FINISHWAYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF22B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestTitle { static constexpr ::std::uintptr_t rva = 0xF22B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestTitle"; using Fn = Fn_get_QuestTitle; };
    ::RPG::Client::TextID get_QuestTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_QUESTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_QUESTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF22B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xF22B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xF22B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalProgress { static constexpr ::std::uintptr_t rva = 0xF22B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgress"; using Fn = Fn_set_TotalProgress; };
    ::System::Void set_TotalProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_TOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_TOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF22B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::AKFLCCJFKNF get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::AKFLCCJFKNF, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF22B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::AKFLCCJFKNF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKFLCCJFKNF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTimeStamp { static constexpr ::std::uintptr_t rva = 0xF22B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTimeStamp"; using Fn = Fn_get_FinishTimeStamp; };
    ::System::Int64 get_FinishTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_FINISHTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_FINISHTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_FinishTimeStamp { static constexpr ::std::uintptr_t rva = 0xF22B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTimeStamp"; using Fn = Fn_set_FinishTimeStamp; };
    ::System::Void set_FinishTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_SET_FINISHTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_SET_FINISHTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF22B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUESTDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUESTDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestData) == 0x40, "QuestData size mismatch");
static_assert(offsetof(QuestData, m_DataRow_k_u_BackingField) == 0x10, "QuestData.m_DataRow_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_Records) == 0x18, "QuestData.m_Records offset mismatch");
static_assert(offsetof(QuestData, m_FinishWayRow_k_u_BackingField) == 0x20, "QuestData.m_FinishWayRow_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_Status_k_u_BackingField) == 0x28, "QuestData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_ID_k_u_BackingField) == 0x2C, "QuestData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_FinishTimeStamp_k_u_BackingField) == 0x30, "QuestData.m_FinishTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_TotalProgress_k_u_BackingField) == 0x38, "QuestData.m_TotalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestData, m_Progress_k_u_BackingField) == 0x3C, "QuestData.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
