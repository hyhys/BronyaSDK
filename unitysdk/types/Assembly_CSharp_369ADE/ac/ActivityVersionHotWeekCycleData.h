#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityVersionHotData.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD812E40)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD812E50)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOTBEGIN_OFFSET UNITYSDK_OFFSET(0xD813110)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDED_OFFSET UNITYSDK_OFFSET(0xD813220)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD813340)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8133E0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_CYCLETIME_READONLY_OFFSET UNITYSDK_OFFSET(0xD812FF0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOWSTAMP_OFFSET UNITYSDK_OFFSET(0xD813050)
#define RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_WEEKINDEX_OFFSET UNITYSDK_OFFSET(0xD813480)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotWeekCycleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64107u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CycleTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD812E40u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD812E50u;
    static constexpr int kSlot_get_IsInSchedule = 35;
    static constexpr ::std::uintptr_t kRva_get_NotBegin = 0xD813110u;
    static constexpr int kSlot_get_NotBegin = 37;
    static constexpr ::std::uintptr_t kRva_get_Ended = 0xD813220u;
    static constexpr int kSlot_get_Ended = 38;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD813340u;
    static constexpr int kSlot_get_BeginTimeStamp = 39;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD8133E0u;
    static constexpr int kSlot_get_EndTimeStamp = 40;
    static constexpr ::std::uintptr_t kRva_get_u_CycleTime_ReadOnly = 0xD812FF0u;
    static constexpr ::std::uintptr_t kRva_get_u_NowStamp = 0xD813050u;
    static constexpr ::std::uintptr_t kRva_get_u_WeekIndex = 0xD813480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotWeekCycleData_TypeDefinitionIndex = 64107u;
#pragma pack(push, 1)
class ActivityVersionHotWeekCycleData : public ::RPG::Client::ActivityVersionHotData {
public:
    using VersionCycleTimeSchedule = ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule;
    ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* m_CycleTime; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD812E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ActivityHotVersionStatRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD812E50u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_NotBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotBegin { static constexpr ::std::uintptr_t rva = 0xD813110u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_NotBegin"; using Fn = Fn_get_NotBegin; };
    ::System::Boolean get_NotBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NotBegin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_Ended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ended { static constexpr ::std::uintptr_t rva = 0xD813220u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_Ended"; using Fn = Fn_get_Ended; };
    ::System::Boolean get_Ended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Ended() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD813340u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8133E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_u_CycleTime_ReadOnly = ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CycleTime_ReadOnly { static constexpr ::std::uintptr_t rva = 0xD812FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CycleTime_ReadOnly"; using Fn = Fn_get_u_CycleTime_ReadOnly; };
    ::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* get_u_CycleTime_ReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_CYCLETIME_READONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityVersionHotWeekCycleData__VersionCycleTimeSchedule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_CYCLETIME_READONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NowStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NowStamp { static constexpr ::std::uintptr_t rva = 0xD813050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NowStamp"; using Fn = Fn_get_u_NowStamp; };
    ::System::UInt32 get_u_NowStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOWSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_NOWSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WeekIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WeekIndex { static constexpr ::std::uintptr_t rva = 0xD813480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WeekIndex"; using Fn = Fn_get_u_WeekIndex; };
    ::System::UInt32 get_u_WeekIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_WEEKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTWEEKCYCLEDATA_GET_WEEKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotWeekCycleData) == 0x30, "ActivityVersionHotWeekCycleData size mismatch");
static_assert(offsetof(ActivityVersionHotWeekCycleData, m_CycleTime) == 0x28, "ActivityVersionHotWeekCycleData.m_CycleTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
