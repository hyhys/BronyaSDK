#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C5E00)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE9C5A80)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULEID_OFFSET UNITYSDK_OFFSET(0xE9C5B00)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE9C5B80)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ENTRANCEUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE9C5C60)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xE9C5D70)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xE9C5D80)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULESCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE9C5D90)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_PVPMODULESCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE9C5DA0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET_2 UNITYSDK_OFFSET(0xE9C5DB0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xE9C60F0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE9C63B0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_COLLECTREQUIREDSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE9C6230)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE9C65E0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9C6640)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISENTRANCEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9C6750)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GETSUBMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0xE9C66A0)
#define RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_B_22_0_OFFSET UNITYSDK_OFFSET(0xE9C67B0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ActivityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69117u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelUnlockSubmissionIDs = 0x18u;
    static constexpr ::std::size_t kField_m_PvpModuleScheduleData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsMissionDataReady = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C5E00u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xE9C5A80u;
    static constexpr ::std::uintptr_t kRva_get_PvpModuleID = 0xE9C5B00u;
    static constexpr ::std::uintptr_t kRva_get_u_PvpUnlockSubmissionID = 0xE9C5B80u;
    static constexpr ::std::uintptr_t kRva_get_u_EntranceUnlockSubmissionID = 0xE9C5C60u;
    static constexpr ::std::uintptr_t kRva_get_ActivityData = 0xE9C5D70u;
    static constexpr ::std::uintptr_t kRva_set_ActivityData = 0xE9C5D80u;
    static constexpr ::std::uintptr_t kRva_get_PvpModuleScheduleData = 0xE9C5D90u;
    static constexpr ::std::uintptr_t kRva_set_PvpModuleScheduleData = 0xE9C5DA0u;
    static constexpr ::std::uintptr_t kRva_get_PvpUnlockSubmissionID = 0xE9C5DB0u;
    static constexpr ::std::uintptr_t kRva_InitOnModuleInitReq = 0xE9C60F0u;
    static constexpr ::std::uintptr_t kRva_InitOnLoginFinish = 0xE9C63B0u;
    static constexpr ::std::uintptr_t kRva_m_CollectRequiredSubMissionIDs = 0xE9C6230u;
    static constexpr ::std::uintptr_t kRva_IsPvpInSchedule = 0xE9C65E0u;
    static constexpr ::std::uintptr_t kRva_IsPvpUnlocked = 0xE9C6640u;
    static constexpr ::std::uintptr_t kRva_IsEntranceUnlocked = 0xE9C6750u;
    static constexpr ::std::uintptr_t kRva_m_GetSubmissionState = 0xE9C66A0u;
    static constexpr ::std::uintptr_t kRva_m_InitOnModuleInitReq_b_u_22_0 = 0xE9C67B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ActivityInfo_TypeDefinitionIndex = 69117u;
#pragma pack(push, 1)
class MatchThreeV2ActivityInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityData* m_ActivityData_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_LevelUnlockSubmissionIDs; // 0x18
    ::RPG::Client::ScheduleData* m_PvpModuleScheduleData_k_u_BackingField; // 0x20
    ::System::Boolean m_IsMissionDataReady; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MatchThreeV2LevelInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2LevelInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xE9C5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PvpModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpModuleID { static constexpr ::std::uintptr_t rva = 0xE9C5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpModuleID"; using Fn = Fn_get_PvpModuleID; };
    ::System::UInt32 get_PvpModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PvpUnlockSubmissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PvpUnlockSubmissionID { static constexpr ::std::uintptr_t rva = 0xE9C5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PvpUnlockSubmissionID"; using Fn = Fn_get_u_PvpUnlockSubmissionID; };
    ::System::UInt32 get_u_PvpUnlockSubmissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EntranceUnlockSubmissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EntranceUnlockSubmissionID { static constexpr ::std::uintptr_t rva = 0xE9C5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EntranceUnlockSubmissionID"; using Fn = Fn_get_u_EntranceUnlockSubmissionID; };
    ::System::UInt32 get_u_EntranceUnlockSubmissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ENTRANCEUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ENTRANCEUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityData { static constexpr ::std::uintptr_t rva = 0xE9C5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityData"; using Fn = Fn_get_ActivityData; };
    ::RPG::Client::ActivityData* get_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityData = ::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*);
    struct Hook_set_ActivityData { static constexpr ::std::uintptr_t rva = 0xE9C5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityData"; using Fn = Fn_set_ActivityData; };
    ::System::Void set_ActivityData(::RPG::Client::ActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_ACTIVITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_ACTIVITYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PvpModuleScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpModuleScheduleData { static constexpr ::std::uintptr_t rva = 0xE9C5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpModuleScheduleData"; using Fn = Fn_get_PvpModuleScheduleData; };
    ::RPG::Client::ScheduleData* get_PvpModuleScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULESCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPMODULESCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PvpModuleScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_set_PvpModuleScheduleData { static constexpr ::std::uintptr_t rva = 0xE9C5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PvpModuleScheduleData"; using Fn = Fn_set_PvpModuleScheduleData; };
    ::System::Void set_PvpModuleScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_PVPMODULESCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_SET_PVPMODULESCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PvpUnlockSubmissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpUnlockSubmissionID { static constexpr ::std::uintptr_t rva = 0xE9C5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpUnlockSubmissionID"; using Fn = Fn_get_PvpUnlockSubmissionID; };
    ::System::UInt32 get_PvpUnlockSubmissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GET_PVPUNLOCKSUBMISSIONID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitOnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xE9C60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOnModuleInitReq"; using Fn = Fn_InitOnModuleInitReq; };
    ::System::Void InitOnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitOnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE9C63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOnLoginFinish"; using Fn = Fn_InitOnLoginFinish; };
    ::System::Void InitOnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectRequiredSubMissionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectRequiredSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE9C6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectRequiredSubMissionIDs"; using Fn = Fn_m_CollectRequiredSubMissionIDs; };
    ::Il2CppArray<::System::UInt32>* m_CollectRequiredSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_COLLECTREQUIREDSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_COLLECTREQUIREDSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPvpInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPvpInSchedule { static constexpr ::std::uintptr_t rva = 0xE9C65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPvpInSchedule"; using Fn = Fn_IsPvpInSchedule; };
    ::System::Boolean IsPvpInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPvpUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPvpUnlocked { static constexpr ::std::uintptr_t rva = 0xE9C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPvpUnlocked"; using Fn = Fn_IsPvpUnlocked; };
    ::System::Boolean IsPvpUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISPVPUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEntranceUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEntranceUnlocked { static constexpr ::std::uintptr_t rva = 0xE9C6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntranceUnlocked"; using Fn = Fn_IsEntranceUnlocked; };
    ::System::Boolean IsEntranceUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISENTRANCEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_ISENTRANCEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSubmissionState = ::RPG::GameCore::SubMissionState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSubmissionState { static constexpr ::std::uintptr_t rva = 0xE9C66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubmissionState"; using Fn = Fn_m_GetSubmissionState; };
    ::RPG::GameCore::SubMissionState m_GetSubmissionState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GETSUBMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_GETSUBMISSIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitOnModuleInitReq_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOnModuleInitReq_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xE9C67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitOnModuleInitReq>b__22_0"; using Fn = Fn_m_InitOnModuleInitReq_b_u_22_0; };
    ::System::Void m_InitOnModuleInitReq_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2ACTIVITYINFO_INITONMODULEINITREQ_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ActivityInfo) == 0x30, "MatchThreeV2ActivityInfo size mismatch");
static_assert(offsetof(MatchThreeV2ActivityInfo, m_ActivityData_k_u_BackingField) == 0x10, "MatchThreeV2ActivityInfo.m_ActivityData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2ActivityInfo, m_LevelUnlockSubmissionIDs) == 0x18, "MatchThreeV2ActivityInfo.m_LevelUnlockSubmissionIDs offset mismatch");
static_assert(offsetof(MatchThreeV2ActivityInfo, m_PvpModuleScheduleData_k_u_BackingField) == 0x20, "MatchThreeV2ActivityInfo.m_PvpModuleScheduleData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2ActivityInfo, m_IsMissionDataReady) == 0x28, "MatchThreeV2ActivityInfo.m_IsMissionDataReady offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
