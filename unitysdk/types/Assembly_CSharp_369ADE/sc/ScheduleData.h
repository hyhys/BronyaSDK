#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPGECKIMDKM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScheduleData__ScheduleDataUniqueKey.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C4B40)
#define RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF4C4B50)
#define RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xF4C5030)
#define RPG_CLIENT_SCHEDULEDATA_GETWEEKCOUNT_OFFSET UNITYSDK_OFFSET(0xF4C5250)
#define RPG_CLIENT_SCHEDULEDATA_GET_MODULEID_OFFSET UNITYSDK_OFFSET(0xF4C57B0)
#define RPG_CLIENT_SCHEDULEDATA_SET_MODULEID_OFFSET UNITYSDK_OFFSET(0xF4C57C0)
#define RPG_CLIENT_SCHEDULEDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF4C57D0)
#define RPG_CLIENT_SCHEDULEDATA_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF4C59C0)
#define RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C4DB0)
#define RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C4E00)
#define RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xF4C4E50)
#define RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xF4C4EA0)
#define RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C4EF0)
#define RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4C4F40)
#define RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xF4C4F90)
#define RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xF4C4FE0)
#define RPG_CLIENT_SCHEDULEDATA_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xF4C5A10)
#define RPG_CLIENT_SCHEDULEDATA_BETWEEN_OFFSET UNITYSDK_OFFSET(0xF4C5A90)
#define RPG_CLIENT_SCHEDULEDATA_CONTAINSSCHEDULEDATACANDIDATE_OFFSET UNITYSDK_OFFSET(0xF4C5AF0)
#define RPG_CLIENT_SCHEDULEDATA_GETSCHEDULEDATACANDIDATE_OFFSET UNITYSDK_OFFSET(0xF4C5BF0)
#define RPG_CLIENT_SCHEDULEDATA_APPENDCANDIDATE_OFFSET UNITYSDK_OFFSET(0xF4C5D50)
#define RPG_CLIENT_SCHEDULEDATA_CANDIDATECOMPARISON_OFFSET UNITYSDK_OFFSET(0xF4C6210)
#define RPG_CLIENT_SCHEDULEDATA_REFRESHSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C5820)
#define RPG_CLIENT_SCHEDULEDATA_GETAVAILABLECANDIDATE_OFFSET UNITYSDK_OFFSET(0xF4C6290)
#define RPG_CLIENT_SCHEDULEDATA_FILLDATAWITHCANDIDATE_OFFSET UNITYSDK_OFFSET(0xF4C6050)

namespace RPG::Client {
namespace offsets {
struct ScheduleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71041u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Candidates = 0x10u;
    static constexpr ::std::size_t kField_m_ModuleID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueKey = 0x1Cu;
    static constexpr ::std::size_t kField_m_BeginTimeStamp = 0x2Cu;
    static constexpr ::std::size_t kField_m_EndTimeStamp = 0x30u;
    static constexpr ::std::size_t kField_m_ActiviyID = 0x34u;
    static constexpr ::std::size_t kField_m_BeginTimeDate = 0x38u;
    static constexpr ::std::size_t kField_m_EndTimeDate = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C4B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF4C4B50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xF4C5030u;
    static constexpr ::std::uintptr_t kRva_GetWeekCount = 0xF4C5250u;
    static constexpr ::std::uintptr_t kRva_get_ModuleID = 0xF4C57B0u;
    static constexpr ::std::uintptr_t kRva_set_ModuleID = 0xF4C57C0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xF4C57D0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xF4C59C0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xF4C4DB0u;
    static constexpr int kSlot_get_BeginTimeStamp = 4;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xF4C4E00u;
    static constexpr int kSlot_set_BeginTimeStamp = 5;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0xF4C4E50u;
    static constexpr int kSlot_get_BeginTimeDate = 6;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeDate = 0xF4C4EA0u;
    static constexpr int kSlot_set_BeginTimeDate = 7;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xF4C4EF0u;
    static constexpr int kSlot_get_EndTimeStamp = 8;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xF4C4F40u;
    static constexpr int kSlot_set_EndTimeStamp = 9;
    static constexpr ::std::uintptr_t kRva_get_EndTimeDate = 0xF4C4F90u;
    static constexpr int kSlot_get_EndTimeDate = 10;
    static constexpr ::std::uintptr_t kRva_set_EndTimeDate = 0xF4C4FE0u;
    static constexpr int kSlot_set_EndTimeDate = 11;
    static constexpr ::std::uintptr_t kRva_get_UniqueKey = 0xF4C5A10u;
    static constexpr ::std::uintptr_t kRva_Between = 0xF4C5A90u;
    static constexpr ::std::uintptr_t kRva_ContainsScheduleDataCandidate = 0xF4C5AF0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleDataCandidate = 0xF4C5BF0u;
    static constexpr ::std::uintptr_t kRva_AppendCandidate = 0xF4C5D50u;
    static constexpr ::std::uintptr_t kRva_CandidateComparison = 0xF4C6210u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScheduleData = 0xF4C5820u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableCandidate = 0xF4C6290u;
    static constexpr ::std::uintptr_t kRva_m_FillDataWithCandidate = 0xF4C6050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleData_TypeDefinitionIndex = 71041u;
#pragma pack(push, 1)
class ScheduleData : public ::Il2CppObject {
public:
    using ScheduleDataUniqueKey = ::RPG::Client::ScheduleData__ScheduleDataUniqueKey;
    using u_u_O = ::RPG::Client::ScheduleData__u_u_O;
    ::Il2CppList<::BPGECKIMDKM>* m_Candidates; // 0x10
    ::System::UInt32 m_ModuleID_k_u_BackingField; // 0x18
    ::RPG::Client::ScheduleData__ScheduleDataUniqueKey m_UniqueKey; // 0x1C
    ::System::UInt32 m_BeginTimeStamp; // 0x2C
    ::System::UInt32 m_EndTimeStamp; // 0x30
    ::System::UInt32 m_ActiviyID; // 0x34
    ::RPG::Client::DateTimePro m_BeginTimeDate; // 0x38
    ::RPG::Client::DateTimePro m_EndTimeDate; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF4C4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xF4C5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWeekCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWeekCount { static constexpr ::std::uintptr_t rva = 0xF4C5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeekCount"; using Fn = Fn_GetWeekCount; };
    ::System::Int32 GetWeekCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GETWEEKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GETWEEKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleID { static constexpr ::std::uintptr_t rva = 0xF4C57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleID"; using Fn = Fn_get_ModuleID; };
    ::System::UInt32 get_ModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_MODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_MODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModuleID { static constexpr ::std::uintptr_t rva = 0xF4C57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModuleID"; using Fn = Fn_set_ModuleID; };
    ::System::Void set_ModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_MODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_MODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xF4C57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xF4C59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C4DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C4E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BeginTimeStamp(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xF4C4E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_get_BeginTimeDate() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BeginTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xF4C4EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_BeginTimeDate"; using Fn = Fn_set_BeginTimeDate; };
    ::System::Void set_BeginTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_BEGINTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BeginTimeDate(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C4EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4C4F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EndTimeStamp(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_EndTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xF4C4F90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EndTimeDate"; using Fn = Fn_get_EndTimeDate; };
    ::RPG::Client::DateTimePro get_EndTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_ENDTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_get_EndTimeDate() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_EndTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xF4C4FE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_EndTimeDate"; using Fn = Fn_set_EndTimeDate; };
    ::System::Void set_EndTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_SET_ENDTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EndTimeDate(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_UniqueKey = ::RPG::Client::ScheduleData__ScheduleDataUniqueKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueKey { static constexpr ::std::uintptr_t rva = 0xF4C5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueKey"; using Fn = Fn_get_UniqueKey; };
    ::RPG::Client::ScheduleData__ScheduleDataUniqueKey get_UniqueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GET_UNIQUEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData__ScheduleDataUniqueKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GET_UNIQUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Between = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Between { static constexpr ::std::uintptr_t rva = 0xF4C5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Between"; using Fn = Fn_Between; };
    static ::System::Boolean Between(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_BETWEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_BETWEEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ContainsScheduleDataCandidate = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsScheduleDataCandidate { static constexpr ::std::uintptr_t rva = 0xF4C5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsScheduleDataCandidate"; using Fn = Fn_ContainsScheduleDataCandidate; };
    ::System::Boolean ContainsScheduleDataCandidate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_CONTAINSSCHEDULEDATACANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_CONTAINSSCHEDULEDATACANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScheduleDataCandidate = ::BPGECKIMDKM (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleDataCandidate { static constexpr ::std::uintptr_t rva = 0xF4C5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleDataCandidate"; using Fn = Fn_GetScheduleDataCandidate; };
    ::BPGECKIMDKM GetScheduleDataCandidate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GETSCHEDULEDATACANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPGECKIMDKM (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GETSCHEDULEDATACANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendCandidate = ::System::Void (*)(void*, ::BPGECKIMDKM, const ::MethodInfo*);
    struct Hook_AppendCandidate { static constexpr ::std::uintptr_t rva = 0xF4C5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendCandidate"; using Fn = Fn_AppendCandidate; };
    ::System::Void AppendCandidate(::BPGECKIMDKM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_APPENDCANDIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGECKIMDKM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_APPENDCANDIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CandidateComparison = ::System::Int32 (*)(::BPGECKIMDKM, ::BPGECKIMDKM, const ::MethodInfo*);
    struct Hook_CandidateComparison { static constexpr ::std::uintptr_t rva = 0xF4C6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CandidateComparison"; using Fn = Fn_CandidateComparison; };
    static ::System::Int32 CandidateComparison(::BPGECKIMDKM a1, ::BPGECKIMDKM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_CANDIDATECOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BPGECKIMDKM, ::BPGECKIMDKM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_CANDIDATECOMPARISON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshScheduleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScheduleData"; using Fn = Fn_m_RefreshScheduleData; };
    ::System::Void m_RefreshScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_REFRESHSCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_REFRESHSCHEDULEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvailableCandidate = ::System::Boolean (*)(void*, ::BPGECKIMDKM*, const ::MethodInfo*);
    struct Hook_m_GetAvailableCandidate { static constexpr ::std::uintptr_t rva = 0xF4C6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvailableCandidate"; using Fn = Fn_m_GetAvailableCandidate; };
    ::System::Boolean m_GetAvailableCandidate(::BPGECKIMDKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_GETAVAILABLECANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BPGECKIMDKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_GETAVAILABLECANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillDataWithCandidate = ::System::Void (*)(void*, ::BPGECKIMDKM, const ::MethodInfo*);
    struct Hook_m_FillDataWithCandidate { static constexpr ::std::uintptr_t rva = 0xF4C6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillDataWithCandidate"; using Fn = Fn_m_FillDataWithCandidate; };
    ::System::Void m_FillDataWithCandidate(::BPGECKIMDKM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEDATA_FILLDATAWITHCANDIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGECKIMDKM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEDATA_FILLDATAWITHCANDIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleData) == 0x48, "ScheduleData size mismatch");
static_assert(offsetof(ScheduleData, m_Candidates) == 0x10, "ScheduleData.m_Candidates offset mismatch");
static_assert(offsetof(ScheduleData, m_ModuleID_k_u_BackingField) == 0x18, "ScheduleData.m_ModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(ScheduleData, m_UniqueKey) == 0x1C, "ScheduleData.m_UniqueKey offset mismatch");
static_assert(offsetof(ScheduleData, m_BeginTimeStamp) == 0x2C, "ScheduleData.m_BeginTimeStamp offset mismatch");
static_assert(offsetof(ScheduleData, m_EndTimeStamp) == 0x30, "ScheduleData.m_EndTimeStamp offset mismatch");
static_assert(offsetof(ScheduleData, m_ActiviyID) == 0x34, "ScheduleData.m_ActiviyID offset mismatch");
static_assert(offsetof(ScheduleData, m_BeginTimeDate) == 0x38, "ScheduleData.m_BeginTimeDate offset mismatch");
static_assert(offsetof(ScheduleData, m_EndTimeDate) == 0x40, "ScheduleData.m_EndTimeDate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
