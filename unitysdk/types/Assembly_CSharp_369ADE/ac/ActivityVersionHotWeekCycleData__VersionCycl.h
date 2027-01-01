#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8138A0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_TRYGETCYCLESCORETIME_OFFSET UNITYSDK_OFFSET(0xD813590)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8138B0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8138C0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD8138D0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD8138E0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8138F0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD813900)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD813910)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD813920)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64108u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeginTimeDate_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndTimeDate_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8138A0u;
    static constexpr ::std::uintptr_t kRva_TryGetCycleScoreTime = 0xD813590u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD8138B0u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xD8138C0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0xD8138D0u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeDate = 0xD8138E0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD8138F0u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xD813900u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeDate = 0xD813910u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeDate = 0xD813920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule_TypeDefinitionIndex = 64108u;
#pragma pack(push, 1)
class ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule : public ::Il2CppObject {
public:
    ::RPG::Client::DateTimePro m_BeginTimeDate_k_u_BackingField; // 0x10
    ::System::Int64 m_BeginTimeStamp_k_u_BackingField; // 0x18
    ::RPG::Client::DateTimePro m_EndTimeDate_k_u_BackingField; // 0x20
    ::System::Int64 m_EndTimeStamp_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8138A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCycleScoreTime = ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetCycleScoreTime { static constexpr ::std::uintptr_t rva = 0xD813590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCycleScoreTime"; using Fn = Fn_TryGetCycleScoreTime; };
    static ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* TryGetCycleScoreTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_TRYGETCYCLESCORETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_TRYGETCYCLESCORETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xD8138D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xD8138E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeDate"; using Fn = Fn_set_BeginTimeDate; };
    ::System::Void set_BeginTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_BEGINTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8138F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD813900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xD813910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeDate"; using Fn = Fn_get_EndTimeDate; };
    ::RPG::Client::DateTimePro get_EndTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_GET_ENDTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xD813920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeDate"; using Fn = Fn_set_EndTimeDate; };
    ::System::Void set_EndTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_VERSIONCYCLETIMESCHEDULE_SET_ENDTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule) == 0x30, "ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule size mismatch");
static_assert(offsetof(ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule, m_BeginTimeDate_k_u_BackingField) == 0x10, "ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule.m_BeginTimeDate_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule, m_BeginTimeStamp_k_u_BackingField) == 0x18, "ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule, m_EndTimeDate_k_u_BackingField) == 0x20, "ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule.m_EndTimeDate_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule, m_EndTimeStamp_k_u_BackingField) == 0x28, "ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule.m_EndTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
