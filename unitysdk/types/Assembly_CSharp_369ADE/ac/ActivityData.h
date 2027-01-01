#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD601630)
#define RPG_CLIENT_ACTIVITYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6014F0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD601640)
#define RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD601650)
#define RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYPANELID_OFFSET UNITYSDK_OFFSET(0xD601660)
#define RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYPANELID_OFFSET UNITYSDK_OFFSET(0xD601670)
#define RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTMODULELIST_OFFSET UNITYSDK_OFFSET(0xD601680)
#define RPG_CLIENT_ACTIVITYDATA_SET_RESIDENTMODULELIST_OFFSET UNITYSDK_OFFSET(0xD601690)
#define RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEIDLIST_OFFSET UNITYSDK_OFFSET(0xD6016A0)
#define RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYMODULEIDLIST_OFFSET UNITYSDK_OFFSET(0xD6016B0)
#define RPG_CLIENT_ACTIVITYDATA_GET_EARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xD6016C0)
#define RPG_CLIENT_ACTIVITYDATA_SET_EARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xD6016D0)
#define RPG_CLIENT_ACTIVITYDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xD6016E0)
#define RPG_CLIENT_ACTIVITYDATA_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0xD6016F0)
#define RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD601700)
#define RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD601820)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD601980)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULENOTSTART_OFFSET UNITYSDK_OFFSET(0xD601A40)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULEEXPIRED_OFFSET UNITYSDK_OFFSET(0xD601BD0)
#define RPG_CLIENT_ACTIVITYDATA_GET_HASRESIDENT_OFFSET UNITYSDK_OFFSET(0xD601D70)
#define RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD601770)
#define RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD601DD0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISINRESIDENTSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD601EB0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULENOTSTART_OFFSET UNITYSDK_OFFSET(0xD601F80)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULEEXPIRED_OFFSET UNITYSDK_OFFSET(0xD602160)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD602350)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISNOTSTART_OFFSET UNITYSDK_OFFSET(0xD6023B0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD602450)
#define RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD6024F0)
#define RPG_CLIENT_ACTIVITYDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD6025D0)
#define RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD6026B0)
#define RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD602730)
#define RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD6027D0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD602850)
#define RPG_CLIENT_ACTIVITYDATA_GET_PANELDATA_OFFSET UNITYSDK_OFFSET(0xD6028F0)
#define RPG_CLIENT_ACTIVITYDATA_GET_HASPANEL_OFFSET UNITYSDK_OFFSET(0xD602990)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6029F0)
#define RPG_CLIENT_ACTIVITYDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xD602B70)
#define RPG_CLIENT_ACTIVITYDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD602C60)

namespace RPG::Client {
namespace offsets {
struct ActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64270u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResidentModuleList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActivityModuleIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardCountProxy = 0x20u;
    static constexpr ::std::size_t kField_m_ActivityPanelID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EarlyAccessContentID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WorldID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD601630u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6014F0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD601640u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xD601650u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelID = 0xD601660u;
    static constexpr ::std::uintptr_t kRva_set_ActivityPanelID = 0xD601670u;
    static constexpr ::std::uintptr_t kRva_get_ResidentModuleList = 0xD601680u;
    static constexpr ::std::uintptr_t kRva_set_ResidentModuleList = 0xD601690u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleIDList = 0xD6016A0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleIDList = 0xD6016B0u;
    static constexpr ::std::uintptr_t kRva_get_EarlyAccessContentID = 0xD6016C0u;
    static constexpr ::std::uintptr_t kRva_set_EarlyAccessContentID = 0xD6016D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xD6016E0u;
    static constexpr ::std::uintptr_t kRva_set_WorldID = 0xD6016F0u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitActivityModuleID = 0xD601700u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitScheduleData = 0xD601820u;
    static constexpr ::std::uintptr_t kRva_get_IsInTimeLimitSchedule = 0xD601980u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeLimitScheduleNotStart = 0xD601A40u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeLimitScheduleExpired = 0xD601BD0u;
    static constexpr ::std::uintptr_t kRva_get_HasResident = 0xD601D70u;
    static constexpr ::std::uintptr_t kRva_get_ResidentActivityModuleID = 0xD601770u;
    static constexpr ::std::uintptr_t kRva_get_ResidentScheduleData = 0xD601DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsInResidentSchedule = 0xD601EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsResidentScheduleNotStart = 0xD601F80u;
    static constexpr ::std::uintptr_t kRva_get_IsResidentScheduleExpired = 0xD602160u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD602350u;
    static constexpr ::std::uintptr_t kRva_get_IsNotStart = 0xD6023B0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xD602450u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD6024F0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD6025D0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD6026B0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0xD602730u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD6027D0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeDate = 0xD602850u;
    static constexpr ::std::uintptr_t kRva_get_PanelData = 0xD6028F0u;
    static constexpr ::std::uintptr_t kRva_get_HasPanel = 0xD602990u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessCanUnlock = 0xD6029F0u;
    static constexpr ::std::uintptr_t kRva_get_IsWorldEarlyAccessCanUnlock = 0xD602B70u;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xD602C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityData_TypeDefinitionIndex = 64270u;
#pragma pack(push, 1)
class ActivityData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_ResidentModuleList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_ActivityModuleIDList_k_u_BackingField; // 0x18
    ::JEDNHJILJKL* m_RewardCountProxy; // 0x20
    ::System::UInt32 m_ActivityPanelID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_EarlyAccessContentID_k_u_BackingField; // 0x30
    ::System::UInt32 m_WorldID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD601630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityData* (*)(::RPG::GameCore::ActivityConfigRow*, ::AKPCNJCFFCI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6014F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityData* Create(::RPG::GameCore::ActivityConfigRow* a1, ::AKPCNJCFFCI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(::RPG::GameCore::ActivityConfigRow*, ::AKPCNJCFFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD601640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xD601650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityPanelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelID { static constexpr ::std::uintptr_t rva = 0xD601660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelID"; using Fn = Fn_get_ActivityPanelID; };
    ::System::UInt32 get_ActivityPanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYPANELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYPANELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityPanelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityPanelID { static constexpr ::std::uintptr_t rva = 0xD601670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityPanelID"; using Fn = Fn_set_ActivityPanelID; };
    ::System::Void set_ActivityPanelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYPANELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYPANELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResidentModuleList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentModuleList { static constexpr ::std::uintptr_t rva = 0xD601680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentModuleList"; using Fn = Fn_get_ResidentModuleList; };
    ::Il2CppArray<::System::UInt32>* get_ResidentModuleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTMODULELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTMODULELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResidentModuleList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ResidentModuleList { static constexpr ::std::uintptr_t rva = 0xD601690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResidentModuleList"; using Fn = Fn_set_ResidentModuleList; };
    ::System::Void set_ResidentModuleList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_RESIDENTMODULELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_RESIDENTMODULELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleIDList { static constexpr ::std::uintptr_t rva = 0xD6016A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleIDList"; using Fn = Fn_get_ActivityModuleIDList; };
    ::Il2CppArray<::System::UInt32>* get_ActivityModuleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ActivityModuleIDList { static constexpr ::std::uintptr_t rva = 0xD6016B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleIDList"; using Fn = Fn_set_ActivityModuleIDList; };
    ::System::Void set_ActivityModuleIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYMODULEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_ACTIVITYMODULEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarlyAccessContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xD6016C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyAccessContentID"; using Fn = Fn_get_EarlyAccessContentID; };
    ::System::UInt32 get_EarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_EARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_EARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EarlyAccessContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xD6016D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EarlyAccessContentID"; using Fn = Fn_set_EarlyAccessContentID; };
    ::System::Void set_EarlyAccessContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_EARLYACCESSCONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_EARLYACCESSCONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xD6016E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldID { static constexpr ::std::uintptr_t rva = 0xD6016F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldID"; using Fn = Fn_set_WorldID; };
    ::System::Void set_WorldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_SET_WORLDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_SET_WORLDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeLimitActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD601700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitActivityModuleID"; using Fn = Fn_get_TimeLimitActivityModuleID; };
    ::System::UInt32 get_TimeLimitActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeLimitScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitScheduleData { static constexpr ::std::uintptr_t rva = 0xD601820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitScheduleData"; using Fn = Fn_get_TimeLimitScheduleData; };
    ::RPG::Client::ScheduleData* get_TimeLimitScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_TIMELIMITSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTimeLimitSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xD601980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTimeLimitSchedule"; using Fn = Fn_get_IsInTimeLimitSchedule; };
    ::System::Boolean get_IsInTimeLimitSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISINTIMELIMITSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISINTIMELIMITSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTimeLimitScheduleNotStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeLimitScheduleNotStart { static constexpr ::std::uintptr_t rva = 0xD601A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeLimitScheduleNotStart"; using Fn = Fn_get_IsTimeLimitScheduleNotStart; };
    ::System::Boolean get_IsTimeLimitScheduleNotStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULENOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULENOTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTimeLimitScheduleExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeLimitScheduleExpired { static constexpr ::std::uintptr_t rva = 0xD601BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeLimitScheduleExpired"; using Fn = Fn_get_IsTimeLimitScheduleExpired; };
    ::System::Boolean get_IsTimeLimitScheduleExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISTIMELIMITSCHEDULEEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasResident = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasResident { static constexpr ::std::uintptr_t rva = 0xD601D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasResident"; using Fn = Fn_get_HasResident; };
    ::System::Boolean get_HasResident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_HASRESIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_HASRESIDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD601770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentActivityModuleID"; using Fn = Fn_get_ResidentActivityModuleID; };
    ::System::UInt32 get_ResidentActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentScheduleData { static constexpr ::std::uintptr_t rva = 0xD601DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentScheduleData"; using Fn = Fn_get_ResidentScheduleData; };
    ::RPG::Client::ScheduleData* get_ResidentScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_RESIDENTSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInResidentSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInResidentSchedule { static constexpr ::std::uintptr_t rva = 0xD601EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInResidentSchedule"; using Fn = Fn_get_IsInResidentSchedule; };
    ::System::Boolean get_IsInResidentSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISINRESIDENTSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISINRESIDENTSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsResidentScheduleNotStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResidentScheduleNotStart { static constexpr ::std::uintptr_t rva = 0xD601F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResidentScheduleNotStart"; using Fn = Fn_get_IsResidentScheduleNotStart; };
    ::System::Boolean get_IsResidentScheduleNotStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULENOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULENOTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsResidentScheduleExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResidentScheduleExpired { static constexpr ::std::uintptr_t rva = 0xD602160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResidentScheduleExpired"; using Fn = Fn_get_IsResidentScheduleExpired; };
    ::System::Boolean get_IsResidentScheduleExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISRESIDENTSCHEDULEEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD602350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNotStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotStart { static constexpr ::std::uintptr_t rva = 0xD6023B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotStart"; using Fn = Fn_get_IsNotStart; };
    ::System::Boolean get_IsNotStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISNOTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISNOTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xD602450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD6024F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD6025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD6026B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xD602730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD6027D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xD602850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeDate"; using Fn = Fn_get_EndTimeDate; };
    ::RPG::Client::DateTimePro get_EndTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ENDTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelData { static constexpr ::std::uintptr_t rva = 0xD6028F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelData"; using Fn = Fn_get_PanelData; };
    ::RPG::Client::ActivityPanelData* get_PanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_PANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_PANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPanel { static constexpr ::std::uintptr_t rva = 0xD602990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPanel"; using Fn = Fn_get_HasPanel; };
    ::System::Boolean get_HasPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_HASPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_HASPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyAccessCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xD6029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccessCanUnlock"; using Fn = Fn_get_IsEarlyAccessCanUnlock; };
    ::System::Boolean get_IsEarlyAccessCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWorldEarlyAccessCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWorldEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xD602B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWorldEarlyAccessCanUnlock"; using Fn = Fn_get_IsWorldEarlyAccessCanUnlock; };
    ::System::Boolean get_IsWorldEarlyAccessCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardCount = ::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xD602C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::RPG::Client::ActivityRewardCountData* get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYDATA_GET_REWARDCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYDATA_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityData) == 0x38, "ActivityData size mismatch");
static_assert(offsetof(ActivityData, m_ResidentModuleList_k_u_BackingField) == 0x10, "ActivityData.m_ResidentModuleList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityData, m_ActivityModuleIDList_k_u_BackingField) == 0x18, "ActivityData.m_ActivityModuleIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityData, m_RewardCountProxy) == 0x20, "ActivityData.m_RewardCountProxy offset mismatch");
static_assert(offsetof(ActivityData, m_ActivityPanelID_k_u_BackingField) == 0x28, "ActivityData.m_ActivityPanelID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityData, m_ActivityID_k_u_BackingField) == 0x2C, "ActivityData.m_ActivityID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityData, m_EarlyAccessContentID_k_u_BackingField) == 0x30, "ActivityData.m_EarlyAccessContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityData, m_WorldID_k_u_BackingField) == 0x34, "ActivityData.m_WorldID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
