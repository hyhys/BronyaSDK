#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_SCHEDULEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C8280)
#define RPG_CLIENT_SCHEDULEMODULE_INITACTIVITYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C6560)
#define RPG_CLIENT_SCHEDULEMODULE_UNINITACTIVITYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C6610)
#define RPG_CLIENT_SCHEDULEMODULE_DISPOSEACTIVITYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C66A0)
#define RPG_CLIENT_SCHEDULEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF4C6740)
#define RPG_CLIENT_SCHEDULEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4C67B0)
#define RPG_CLIENT_SCHEDULEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4C6890)
#define RPG_CLIENT_SCHEDULEMODULE_ONCMDGETACTIVITYSCHEDULECONFIGSCRSP_OFFSET UNITYSDK_OFFSET(0xF4C6960)
#define RPG_CLIENT_SCHEDULEMODULE_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xF4C7010)
#define RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF4C7140)
#define RPG_CLIENT_SCHEDULEMODULE_GETCOMMUNITYACTIVITYSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C7190)
#define RPG_CLIENT_SCHEDULEMODULE_REFRESHACTIVITYSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C7060)
#define RPG_CLIENT_SCHEDULEMODULE_GETACTIVITYSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C6E90)
#define RPG_CLIENT_SCHEDULEMODULE_ADDACTIVITYSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4C6F50)
#define RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C72E0)
#define RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFORCLOSESCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C7870)
#define RPG_CLIENT_SCHEDULEMODULE_REMOVEWAITFORSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C7940)
#define RPG_CLIENT_SCHEDULEMODULE_GETEXISTEDSCHEDULETASK_OFFSET UNITYSDK_OFFSET(0xF4C7DD0)
#define RPG_CLIENT_SCHEDULEMODULE_GETORCREATESCHEDULETASK_OFFSET UNITYSDK_OFFSET(0xF4C73B0)
#define RPG_CLIENT_SCHEDULEMODULE_ONSCHEDULETASKFINISH_OFFSET UNITYSDK_OFFSET(0xF4C8090)
#define RPG_CLIENT_SCHEDULEMODULE_DISPOSESCHEDULETASKS_OFFSET UNITYSDK_OFFSET(0xF4C8190)
#define RPG_CLIENT_SCHEDULEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF4C83A0)
#define RPG_CLIENT_SCHEDULEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4C8470)
#define RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET UNITYSDK_OFFSET(0xF4C85B0)
#define RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET_2 UNITYSDK_OFFSET(0xF4C8600)
#define RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4C8720)
#define RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULEBYACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF4C87B0)
#define RPG_CLIENT_SCHEDULEMODULE_ISNOTSTART_OFFSET UNITYSDK_OFFSET(0xF4C8850)
#define RPG_CLIENT_SCHEDULEMODULE_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF4C88E0)

namespace RPG::Client {
namespace offsets {
struct ScheduleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71050u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityScheduleDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_ScheduleTaskPool = 0x18u;
    static constexpr ::std::size_t kField_m_ExistedScheduleTasks = 0x20u;
    static constexpr ::std::size_t kField_m_ScheduleDataDict = 0x28u;
    static constexpr ::std::size_t kField_IsScheduleDataLoaded = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C8280u;
    static constexpr ::std::uintptr_t kRva_m_InitActivitySchedule = 0xF4C6560u;
    static constexpr ::std::uintptr_t kRva_m_UnInitActivitySchedule = 0xF4C6610u;
    static constexpr ::std::uintptr_t kRva_m_DisposeActivitySchedule = 0xF4C66A0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF4C6740u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF4C67B0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF4C6890u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetActivityScheduleConfigScRsp = 0xF4C6960u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xF4C7010u;
    static constexpr ::std::uintptr_t kRva_GetScheduleDataByActivityModuleID = 0xF4C7140u;
    static constexpr ::std::uintptr_t kRva_GetCommunityActivityScheduleData = 0xF4C7190u;
    static constexpr ::std::uintptr_t kRva_RefreshActivitySchedule = 0xF4C7060u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityScheduleData = 0xF4C6E90u;
    static constexpr ::std::uintptr_t kRva_m_AddActivityScheduleData = 0xF4C6F50u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForOpenSchedule = 0xF4C72E0u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForCloseSchedule = 0xF4C7870u;
    static constexpr ::std::uintptr_t kRva_RemoveWaitForSchedule = 0xF4C7940u;
    static constexpr ::std::uintptr_t kRva_GetExistedScheduleTask = 0xF4C7DD0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateScheduleTask = 0xF4C73B0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleTaskFinish = 0xF4C8090u;
    static constexpr ::std::uintptr_t kRva_m_DisposeScheduleTasks = 0xF4C8190u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4C83A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4C8470u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetScheduleDataByID = 0xF4C85B0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleDataByID_2 = 0xF4C8600u;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xF4C8720u;
    static constexpr ::std::uintptr_t kRva_IsInScheduleByActivityModuleID = 0xF4C87B0u;
    static constexpr ::std::uintptr_t kRva_IsNotStart = 0xF4C8850u;
    static constexpr ::std::uintptr_t kRva_IsExpired = 0xF4C88E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScheduleModule_TypeDefinitionIndex = 71050u;
#pragma pack(push, 1)
class ScheduleModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ScheduleData*>* m_ActivityScheduleDataDict; // 0x10
    ::Il2CppObject* m_ScheduleTaskPool; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::ScheduleTask*>* m_ExistedScheduleTasks; // 0x20
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::ScheduleData*>* m_ScheduleDataDict; // 0x28
    ::System::Boolean IsScheduleDataLoaded; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActivitySchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivitySchedule { static constexpr ::std::uintptr_t rva = 0xF4C6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivitySchedule"; using Fn = Fn_m_InitActivitySchedule; };
    ::System::Void m_InitActivitySchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_INITACTIVITYSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_INITACTIVITYSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitActivitySchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitActivitySchedule { static constexpr ::std::uintptr_t rva = 0xF4C6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitActivitySchedule"; using Fn = Fn_m_UnInitActivitySchedule; };
    ::System::Void m_UnInitActivitySchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_UNINITACTIVITYSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_UNINITACTIVITYSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeActivitySchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeActivitySchedule { static constexpr ::std::uintptr_t rva = 0xF4C66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeActivitySchedule"; using Fn = Fn_m_DisposeActivitySchedule; };
    ::System::Void m_DisposeActivitySchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_DISPOSEACTIVITYSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_DISPOSEACTIVITYSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF4C6740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF4C67B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF4C6890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnCmdGetActivityScheduleConfigScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetActivityScheduleConfigScRsp { static constexpr ::std::uintptr_t rva = 0xF4C6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetActivityScheduleConfigScRsp"; using Fn = Fn_m_OnCmdGetActivityScheduleConfigScRsp; };
    ::System::Void m_OnCmdGetActivityScheduleConfigScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ONCMDGETACTIVITYSCHEDULECONFIGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ONCMDGETACTIVITYSCHEDULECONFIGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xF4C7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScheduleDataByActivityModuleID = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleDataByActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF4C7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleDataByActivityModuleID"; using Fn = Fn_GetScheduleDataByActivityModuleID; };
    ::RPG::Client::ScheduleData* GetScheduleDataByActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYACTIVITYMODULEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCommunityActivityScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommunityActivityScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommunityActivityScheduleData"; using Fn = Fn_GetCommunityActivityScheduleData; };
    ::RPG::Client::ScheduleData* GetCommunityActivityScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETCOMMUNITYACTIVITYSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETCOMMUNITYACTIVITYSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshActivitySchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshActivitySchedule { static constexpr ::std::uintptr_t rva = 0xF4C7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActivitySchedule"; using Fn = Fn_RefreshActivitySchedule; };
    ::System::Void RefreshActivitySchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_REFRESHACTIVITYSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_REFRESHACTIVITYSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityScheduleData = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetActivityScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityScheduleData"; using Fn = Fn_m_GetActivityScheduleData; };
    ::RPG::Client::ScheduleData* m_GetActivityScheduleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETACTIVITYSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETACTIVITYSCHEDULEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddActivityScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_AddActivityScheduleData { static constexpr ::std::uintptr_t rva = 0xF4C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActivityScheduleData"; using Fn = Fn_m_AddActivityScheduleData; };
    ::System::Void m_AddActivityScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ADDACTIVITYSCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ADDACTIVITYSCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterWaitForOpenSchedule = ::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xF4C72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForOpenSchedule"; using Fn = Fn_RegisterWaitForOpenSchedule; };
    ::RPG::Client::ScheduleTask* RegisterWaitForOpenSchedule(::RPG::Client::ScheduleData* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterWaitForCloseSchedule = ::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterWaitForCloseSchedule { static constexpr ::std::uintptr_t rva = 0xF4C7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForCloseSchedule"; using Fn = Fn_RegisterWaitForCloseSchedule; };
    ::RPG::Client::ScheduleTask* RegisterWaitForCloseSchedule(::RPG::Client::ScheduleData* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFORCLOSESCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_REGISTERWAITFORCLOSESCHEDULE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveWaitForSchedule = ::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*);
    struct Hook_RemoveWaitForSchedule { static constexpr ::std::uintptr_t rva = 0xF4C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveWaitForSchedule"; using Fn = Fn_RemoveWaitForSchedule; };
    ::System::Void RemoveWaitForSchedule(::RPG::Client::ScheduleTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_REMOVEWAITFORSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_REMOVEWAITFORSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExistedScheduleTask = ::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExistedScheduleTask { static constexpr ::std::uintptr_t rva = 0xF4C7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExistedScheduleTask"; using Fn = Fn_GetExistedScheduleTask; };
    ::RPG::Client::ScheduleTask* GetExistedScheduleTask(::RPG::Client::ScheduleData* a1, ::System::UInt64 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETEXISTEDSCHEDULETASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETEXISTEDSCHEDULETASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetOrCreateScheduleTask = ::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetOrCreateScheduleTask { static constexpr ::std::uintptr_t rva = 0xF4C73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateScheduleTask"; using Fn = Fn_m_GetOrCreateScheduleTask; };
    ::RPG::Client::ScheduleTask* m_GetOrCreateScheduleTask(::RPG::Client::ScheduleData* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETORCREATESCHEDULETASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::RPG::Client::ScheduleData*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETORCREATESCHEDULETASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnScheduleTaskFinish = ::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*);
    struct Hook_m_OnScheduleTaskFinish { static constexpr ::std::uintptr_t rva = 0xF4C8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleTaskFinish"; using Fn = Fn_m_OnScheduleTaskFinish; };
    ::System::Void m_OnScheduleTaskFinish(::RPG::Client::ScheduleTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ONSCHEDULETASKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ONSCHEDULETASKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeScheduleTasks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeScheduleTasks { static constexpr ::std::uintptr_t rva = 0xF4C8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeScheduleTasks"; using Fn = Fn_m_DisposeScheduleTasks; };
    ::System::Void m_DisposeScheduleTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_DISPOSESCHEDULETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_DISPOSESCHEDULETASKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4C83A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4C8470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetScheduleDataByID = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleDataByID { static constexpr ::std::uintptr_t rva = 0xF4C85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleDataByID"; using Fn = Fn_GetScheduleDataByID; };
    ::RPG::Client::ScheduleData* GetScheduleDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScheduleDataByID_2 = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleDataByID_2 { static constexpr ::std::uintptr_t rva = 0xF4C8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleDataByID"; using Fn = Fn_GetScheduleDataByID_2; };
    ::RPG::Client::ScheduleData* GetScheduleDataByID_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_GETSCHEDULEDATABYID_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInSchedule = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF4C8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    ::System::Boolean IsInSchedule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInScheduleByActivityModuleID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInScheduleByActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF4C87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInScheduleByActivityModuleID"; using Fn = Fn_IsInScheduleByActivityModuleID; };
    ::System::Boolean IsInScheduleByActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULEBYACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ISINSCHEDULEBYACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNotStart = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNotStart { static constexpr ::std::uintptr_t rva = 0xF4C8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotStart"; using Fn = Fn_IsNotStart; };
    ::System::Boolean IsNotStart(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ISNOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ISNOTSTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExpired = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsExpired { static constexpr ::std::uintptr_t rva = 0xF4C88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExpired"; using Fn = Fn_IsExpired; };
    ::System::Boolean IsExpired(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCHEDULEMODULE_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCHEDULEMODULE_ISEXPIRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScheduleModule) == 0x38, "ScheduleModule size mismatch");
static_assert(offsetof(ScheduleModule, m_ActivityScheduleDataDict) == 0x10, "ScheduleModule.m_ActivityScheduleDataDict offset mismatch");
static_assert(offsetof(ScheduleModule, m_ScheduleTaskPool) == 0x18, "ScheduleModule.m_ScheduleTaskPool offset mismatch");
static_assert(offsetof(ScheduleModule, m_ExistedScheduleTasks) == 0x20, "ScheduleModule.m_ExistedScheduleTasks offset mismatch");
static_assert(offsetof(ScheduleModule, m_ScheduleDataDict) == 0x28, "ScheduleModule.m_ScheduleDataDict offset mismatch");
static_assert(offsetof(ScheduleModule, IsScheduleDataLoaded) == 0x30, "ScheduleModule.IsScheduleDataLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
