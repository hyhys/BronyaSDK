#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREBATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD78F930)
#define RPG_CLIENT_ACTIVITYREBATEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD78F780)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD78F940)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GETREWARDSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD78FF10)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD78FFE0)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD78FFF0)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD790000)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD790010)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_TRIGGERLIST_OFFSET UNITYSDK_OFFSET(0xD790020)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SET_TRIGGERLIST_OFFSET UNITYSDK_OFFSET(0xD790030)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD790040)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD790050)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_AVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xD790060)
#define RPG_CLIENT_ACTIVITYREBATEDATA_SET_AVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xD790070)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_ISINREWARDSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD790080)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD7900E0)
#define RPG_CLIENT_ACTIVITYREBATEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD790160)

namespace RPG::Client {
namespace offsets {
struct ActivityRebateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvailableCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78F930u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD78F780u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD78F940u;
    static constexpr ::std::uintptr_t kRva_GetRewardScheduleData = 0xD78FF10u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD78FFE0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD78FFF0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD790000u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0xD790010u;
    static constexpr ::std::uintptr_t kRva_get_TriggerList = 0xD790020u;
    static constexpr ::std::uintptr_t kRva_set_TriggerList = 0xD790030u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD790040u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xD790050u;
    static constexpr ::std::uintptr_t kRva_get_AvailableCount = 0xD790060u;
    static constexpr ::std::uintptr_t kRva_set_AvailableCount = 0xD790070u;
    static constexpr ::std::uintptr_t kRva_get_IsInRewardSchedule = 0xD790080u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD7900E0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD790160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRebateData_TypeDefinitionIndex = 64489u;
#pragma pack(push, 1)
class ActivityRebateData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityRebateData__u_u_O;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityRebateData__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>* m_TriggerList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::UInt32 m_AvailableCount_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x20
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityRebateData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD78F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityRebateData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRebateData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD78F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FOEPMKFEJMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEPMKFEJMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardScheduleData { static constexpr ::std::uintptr_t rva = 0xD78FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardScheduleData"; using Fn = Fn_GetRewardScheduleData; };
    ::RPG::Client::ScheduleData* GetRewardScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GETREWARDSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GETREWARDSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD78FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD78FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD790000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD790010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerList = ::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerList { static constexpr ::std::uintptr_t rva = 0xD790020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerList"; using Fn = Fn_get_TriggerList; };
    ::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>* get_TriggerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_TRIGGERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_TRIGGERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>*, const ::MethodInfo*);
    struct Hook_set_TriggerList { static constexpr ::std::uintptr_t rva = 0xD790030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerList"; using Fn = Fn_set_TriggerList; };
    ::System::Void set_TriggerList(::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SET_TRIGGERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityRebateTriggerData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SET_TRIGGERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD790040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xD790050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableCount { static constexpr ::std::uintptr_t rva = 0xD790060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableCount"; using Fn = Fn_get_AvailableCount; };
    ::System::UInt32 get_AvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_AVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_AVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableCount { static constexpr ::std::uintptr_t rva = 0xD790070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableCount"; using Fn = Fn_set_AvailableCount; };
    ::System::Void set_AvailableCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_SET_AVAILABLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_SET_AVAILABLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInRewardSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInRewardSchedule { static constexpr ::std::uintptr_t rva = 0xD790080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInRewardSchedule"; using Fn = Fn_get_IsInRewardSchedule; };
    ::System::Boolean get_IsInRewardSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_ISINREWARDSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_ISINREWARDSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD7900E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD790160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRebateData) == 0x28, "ActivityRebateData size mismatch");
static_assert(offsetof(ActivityRebateData, m_TriggerList_k_u_BackingField) == 0x10, "ActivityRebateData.m_TriggerList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateData, m_ID_k_u_BackingField) == 0x18, "ActivityRebateData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateData, m_AvailableCount_k_u_BackingField) == 0x1C, "ActivityRebateData.m_AvailableCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateData, m_RewardID_k_u_BackingField) == 0x20, "ActivityRebateData.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateData, m_ActivityModuleID_k_u_BackingField) == 0x24, "ActivityRebateData.m_ActivityModuleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
