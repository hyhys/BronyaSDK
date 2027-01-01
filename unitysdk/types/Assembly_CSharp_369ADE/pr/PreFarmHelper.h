#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREFARMHELPER_ISPREFARM_OFFSET UNITYSDK_OFFSET(0xF05A4F0)
#define RPG_CLIENT_PREFARMHELPER_ISRESTRICTEDRELICSET_OFFSET UNITYSDK_OFFSET(0xF05A590)
#define RPG_CLIENT_PREFARMHELPER_GETDAILYQUESTID_OFFSET UNITYSDK_OFFSET(0xF05A2C0)
#define RPG_CLIENT_PREFARMHELPER_ISFARMINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF05A690)
#define RPG_CLIENT_PREFARMHELPER_REGISTERNEARESTFARMSCHEDULECHANGE_OFFSET UNITYSDK_OFFSET(0xF05A730)
#define RPG_CLIENT_PREFARMHELPER_REGISTERFARMSCHEDULECLOSE_OFFSET UNITYSDK_OFFSET(0xF05A7D0)
#define RPG_CLIENT_PREFARMHELPER_REMOVEFARMSCHEDULETASK_OFFSET UNITYSDK_OFFSET(0xF05A880)

namespace RPG::Client {
namespace offsets {
struct PreFarmHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsPreFarm = 0xF05A4F0u;
    static constexpr ::std::uintptr_t kRva_IsRestrictedRelicSet = 0xF05A590u;
    static constexpr ::std::uintptr_t kRva_GetDailyQuestID = 0xF05A2C0u;
    static constexpr ::std::uintptr_t kRva_IsFarmInSchedule = 0xF05A690u;
    static constexpr ::std::uintptr_t kRva_RegisterNearestFarmScheduleChange = 0xF05A730u;
    static constexpr ::std::uintptr_t kRva_RegisterFarmScheduleClose = 0xF05A7D0u;
    static constexpr ::std::uintptr_t kRva_RemoveFarmScheduleTask = 0xF05A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreFarmHelper_TypeDefinitionIndex = 69838u;
#pragma pack(push, 1)
class PreFarmHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsPreFarm = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPreFarm { static constexpr ::std::uintptr_t rva = 0xF05A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreFarm"; using Fn = Fn_IsPreFarm; };
    static ::System::Boolean IsPreFarm(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_ISPREFARM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_ISPREFARM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRestrictedRelicSet = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRestrictedRelicSet { static constexpr ::std::uintptr_t rva = 0xF05A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRestrictedRelicSet"; using Fn = Fn_IsRestrictedRelicSet; };
    static ::System::Boolean IsRestrictedRelicSet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_ISRESTRICTEDRELICSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_ISRESTRICTEDRELICSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDailyQuestID = ::GHNELMLMMDK* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDailyQuestID { static constexpr ::std::uintptr_t rva = 0xF05A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDailyQuestID"; using Fn = Fn_GetDailyQuestID; };
    static ::GHNELMLMMDK* GetDailyQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_GETDAILYQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHNELMLMMDK* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_GETDAILYQUESTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFarmInSchedule = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmInSchedule { static constexpr ::std::uintptr_t rva = 0xF05A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmInSchedule"; using Fn = Fn_IsFarmInSchedule; };
    static ::System::Boolean IsFarmInSchedule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_ISFARMINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_ISFARMINSCHEDULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterNearestFarmScheduleChange = ::RPG::Client::ScheduleTask* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterNearestFarmScheduleChange { static constexpr ::std::uintptr_t rva = 0xF05A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNearestFarmScheduleChange"; using Fn = Fn_RegisterNearestFarmScheduleChange; };
    static ::RPG::Client::ScheduleTask* RegisterNearestFarmScheduleChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_REGISTERNEARESTFARMSCHEDULECHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_REGISTERNEARESTFARMSCHEDULECHANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterFarmScheduleClose = ::RPG::Client::ScheduleTask* (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterFarmScheduleClose { static constexpr ::std::uintptr_t rva = 0xF05A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFarmScheduleClose"; using Fn = Fn_RegisterFarmScheduleClose; };
    static ::RPG::Client::ScheduleTask* RegisterFarmScheduleClose(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_REGISTERFARMSCHEDULECLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_REGISTERFARMSCHEDULECLOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveFarmScheduleTask = ::System::Void (*)(::RPG::Client::ScheduleTask*, const ::MethodInfo*);
    struct Hook_RemoveFarmScheduleTask { static constexpr ::std::uintptr_t rva = 0xF05A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFarmScheduleTask"; using Fn = Fn_RemoveFarmScheduleTask; };
    static ::System::Void RemoveFarmScheduleTask(::RPG::Client::ScheduleTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFARMHELPER_REMOVEFARMSCHEDULETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ScheduleTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFARMHELPER_REMOVEFARMSCHEDULETASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreFarmHelper) == 0x10, "PreFarmHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
