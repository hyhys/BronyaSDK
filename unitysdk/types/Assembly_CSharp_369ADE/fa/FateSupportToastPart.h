#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTTOASTPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E65B0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE2E6FD0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYFUNCUNLOCKHINTID_OFFSET UNITYSDK_OFFSET(0xE2E7030)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTINGSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE2E7070)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_REWARDINGAVATARID_OFFSET UNITYSDK_OFFSET(0xE2E7180)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTFUNCNAME_OFFSET UNITYSDK_OFFSET(0xE2E7290)
#define RPG_CLIENT_FATESUPPORTTOASTPART_GET_ISSEEN_OFFSET UNITYSDK_OFFSET(0xE2E72F0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_INIT_OFFSET UNITYSDK_OFFSET(0xE2E5A20)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE2E6090)
#define RPG_CLIENT_FATESUPPORTTOASTPART_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2E6140)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xE2E7830)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE2E7350)
#define RPG_CLIENT_FATESUPPORTTOASTPART_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE2E77B0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xE2E7890)
#define RPG_CLIENT_FATESUPPORTTOASTPART_TRYSETSEEN_OFFSET UNITYSDK_OFFSET(0xE2E7B30)
#define RPG_CLIENT_FATESUPPORTTOASTPART_TRYGETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE2E7BC0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xE2E7CE0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICEDATAREADY_OFFSET UNITYSDK_OFFSET(0xE2E8130)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_OFFSET UNITYSDK_OFFSET(0xE2E8340)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONGACHAPOOLUPDATE_OFFSET UNITYSDK_OFFSET(0xE2E8770)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONSERVERPREFREFRESH_OFFSET UNITYSDK_OFFSET(0xE2E87E0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_OFFSET UNITYSDK_OFFSET(0xE2E8850)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONTAKENSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE2E8B20)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONUITOASTMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE2E8BF0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xE2E8D40)
#define RPG_CLIENT_FATESUPPORTTOASTPART_DETECTACTIVITYTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE2E7D50)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE2E8E50)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE2E9040)
#define RPG_CLIENT_FATESUPPORTTOASTPART_TRIGGERTRYENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xE2E8C50)
#define RPG_CLIENT_FATESUPPORTTOASTPART_TRYENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xE2E9170)
#define RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_B_29_0_OFFSET UNITYSDK_OFFSET(0xE2E9320)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_B_34_0_OFFSET UNITYSDK_OFFSET(0xE2E93D0)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_B_37_0_OFFSET UNITYSDK_OFFSET(0xE2E9460)
#define RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_B_42_0_OFFSET UNITYSDK_OFFSET(0xE2E94E0)

namespace RPG::Client {
namespace offsets {
struct FateSupportToastPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66797u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitForDataReady = 0x10u;
    static constexpr ::std::size_t kField_m_WaitForGachaDataReady = 0x18u;
    static constexpr ::std::size_t kField_m_WaitForServerPrefDataReady = 0x20u;
    static constexpr ::std::size_t kField_m_WaitForFuncUnlockDataReady = 0x28u;
    static constexpr ::std::size_t kField_m_WaitForScheduleOpenTask = 0x30u;
    static constexpr ::std::size_t kField_m_WaitForActivityDataReady = 0x38u;
    static constexpr ::std::size_t kField_m_IsActivityFuncUnlocked = 0x40u;
    static constexpr ::std::size_t kField_m_IsSubMissionToastSuppressed = 0x41u;
    static constexpr ::std::size_t kField_m_IsToasting = 0x42u;
    static constexpr ::std::size_t kField_m_IsExpectingAvatarRewardNotice = 0x43u;
    static constexpr ::std::size_t kField_m_ShouldToast = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E65B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityID = 0xE2E6FD0u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityFuncUnlockHintID = 0xE2E7030u;
    static constexpr ::std::uintptr_t kRva_get_u_ToastingSubMissionID = 0xE2E7070u;
    static constexpr ::std::uintptr_t kRva_get_RewardingAvatarID = 0xE2E7180u;
    static constexpr ::std::uintptr_t kRva_get_u_ToastFuncName = 0xE2E7290u;
    static constexpr ::std::uintptr_t kRva_get_u_IsSeen = 0xE2E72F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE2E5A20u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE2E6090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2E6140u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xE2E7830u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE2E7350u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xE2E77B0u;
    static constexpr ::std::uintptr_t kRva_RequestUnlockData = 0xE2E7890u;
    static constexpr ::std::uintptr_t kRva_TrySetSeen = 0xE2E7B30u;
    static constexpr ::std::uintptr_t kRva_TryGetScheduleData = 0xE2E7BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xE2E7CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnDirectDeliveryNoticeDataReady = 0xE2E8130u;
    static constexpr ::std::uintptr_t kRva_m_OnDirectDeliveryNoticeToastShown = 0xE2E8340u;
    static constexpr ::std::uintptr_t kRva_m_OnGachaPoolUpdate = 0xE2E8770u;
    static constexpr ::std::uintptr_t kRva_m_OnServerPrefRefresh = 0xE2E87E0u;
    static constexpr ::std::uintptr_t kRva_m_OnUINewSystemHintBegin = 0xE2E8850u;
    static constexpr ::std::uintptr_t kRva_m_OnTakenSubMission = 0xE2E8B20u;
    static constexpr ::std::uintptr_t kRva_m_OnUIToastMainPage = 0xE2E8BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xE2E8D40u;
    static constexpr ::std::uintptr_t kRva_m_DetectActivityTimeLimitSchedule = 0xE2E7D50u;
    static constexpr ::std::uintptr_t kRva_m_OnDetectedActivityInTimeLimitSchedule = 0xE2E8E50u;
    static constexpr ::std::uintptr_t kRva_m_IsActivityInTimeLimitSchedule = 0xE2E9040u;
    static constexpr ::std::uintptr_t kRva_m_TriggerTryEnqueueToast = 0xE2E8C50u;
    static constexpr ::std::uintptr_t kRva_m_TryEnqueueToast = 0xE2E9170u;
    static constexpr ::std::uintptr_t kRva_m_RequestUnlockData_b_u_29_0 = 0xE2E9320u;
    static constexpr ::std::uintptr_t kRva_u_u_OnDirectDeliveryNoticeToastShown_b_u_34_0 = 0xE2E93D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUINewSystemHintBegin_b_u_37_0 = 0xE2E9460u;
    static constexpr ::std::uintptr_t kRva_u_u_OnDetectedActivityInTimeLimitSchedule_b_u_42_0 = 0xE2E94E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportToastPart_TypeDefinitionIndex = 66797u;
#pragma pack(push, 1)
class FateSupportToastPart : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::FateSupportToastPart__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::FateSupportToastPart__u_u_c_u_DisplayClass44_0;
    ::RPG::Client::Promises::IPromise* m_WaitForDataReady; // 0x10
    ::RPG::Client::Promises::Promise* m_WaitForGachaDataReady; // 0x18
    ::RPG::Client::Promises::Promise* m_WaitForServerPrefDataReady; // 0x20
    ::RPG::Client::Promises::Promise* m_WaitForFuncUnlockDataReady; // 0x28
    ::RPG::Client::ScheduleTask* m_WaitForScheduleOpenTask; // 0x30
    ::RPG::Client::Promises::Promise* m_WaitForActivityDataReady; // 0x38
    ::System::Boolean m_IsActivityFuncUnlocked; // 0x40
    ::System::Boolean m_IsSubMissionToastSuppressed; // 0x41
    ::System::Boolean m_IsToasting; // 0x42
    ::System::Boolean m_IsExpectingAvatarRewardNotice; // 0x43
    ::System::Boolean m_ShouldToast; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_ActivityID { static constexpr ::std::uintptr_t rva = 0xE2E6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityID"; using Fn = Fn_get_u_ActivityID; };
    static ::System::UInt32 get_u_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ActivityFuncUnlockHintID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_ActivityFuncUnlockHintID { static constexpr ::std::uintptr_t rva = 0xE2E7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityFuncUnlockHintID"; using Fn = Fn_get_u_ActivityFuncUnlockHintID; };
    static ::System::UInt32 get_u_ActivityFuncUnlockHintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYFUNCUNLOCKHINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_ACTIVITYFUNCUNLOCKHINTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ToastingSubMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_ToastingSubMissionID { static constexpr ::std::uintptr_t rva = 0xE2E7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ToastingSubMissionID"; using Fn = Fn_get_u_ToastingSubMissionID; };
    static ::System::UInt32 get_u_ToastingSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTINGSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTINGSUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RewardingAvatarID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_RewardingAvatarID { static constexpr ::std::uintptr_t rva = 0xE2E7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardingAvatarID"; using Fn = Fn_get_RewardingAvatarID; };
    static ::System::UInt32 get_RewardingAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_REWARDINGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_REWARDINGAVATARID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ToastFuncName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_u_ToastFuncName { static constexpr ::std::uintptr_t rva = 0xE2E7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ToastFuncName"; using Fn = Fn_get_u_ToastFuncName; };
    static ::System::String* get_u_ToastFuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTFUNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_TOASTFUNCNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_IsSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsSeen { static constexpr ::std::uintptr_t rva = 0xE2E72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsSeen"; using Fn = Fn_get_u_IsSeen; };
    ::System::Boolean get_u_IsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_GET_ISSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_GET_ISSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE2E5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE2E6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2E6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xE2E7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE2E7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE2E77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestUnlockData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestUnlockData { static constexpr ::std::uintptr_t rva = 0xE2E7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUnlockData"; using Fn = Fn_RequestUnlockData; };
    ::System::Void RequestUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetSeen { static constexpr ::std::uintptr_t rva = 0xE2E7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetSeen"; using Fn = Fn_TrySetSeen; };
    ::System::Void TrySetSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_TRYSETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_TRYSETSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetScheduleData { static constexpr ::std::uintptr_t rva = 0xE2E7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetScheduleData"; using Fn = Fn_TryGetScheduleData; };
    ::RPG::Client::ScheduleData* TryGetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_TRYGETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_TRYGETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xE2E7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDirectDeliveryNoticeDataReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDirectDeliveryNoticeDataReady { static constexpr ::std::uintptr_t rva = 0xE2E8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDirectDeliveryNoticeDataReady"; using Fn = Fn_m_OnDirectDeliveryNoticeDataReady; };
    ::System::Void m_OnDirectDeliveryNoticeDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICEDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICEDATAREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDirectDeliveryNoticeToastShown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDirectDeliveryNoticeToastShown { static constexpr ::std::uintptr_t rva = 0xE2E8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDirectDeliveryNoticeToastShown"; using Fn = Fn_m_OnDirectDeliveryNoticeToastShown; };
    ::System::Void m_OnDirectDeliveryNoticeToastShown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGachaPoolUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGachaPoolUpdate { static constexpr ::std::uintptr_t rva = 0xE2E8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGachaPoolUpdate"; using Fn = Fn_m_OnGachaPoolUpdate; };
    ::System::Void m_OnGachaPoolUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONGACHAPOOLUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONGACHAPOOLUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnServerPrefRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnServerPrefRefresh { static constexpr ::std::uintptr_t rva = 0xE2E87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnServerPrefRefresh"; using Fn = Fn_m_OnServerPrefRefresh; };
    ::System::Void m_OnServerPrefRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONSERVERPREFREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONSERVERPREFREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUINewSystemHintBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUINewSystemHintBegin { static constexpr ::std::uintptr_t rva = 0xE2E8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUINewSystemHintBegin"; using Fn = Fn_m_OnUINewSystemHintBegin; };
    ::System::Void m_OnUINewSystemHintBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTakenSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakenSubMission { static constexpr ::std::uintptr_t rva = 0xE2E8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakenSubMission"; using Fn = Fn_m_OnTakenSubMission; };
    ::System::Void m_OnTakenSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONTAKENSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONTAKENSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIToastMainPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIToastMainPage { static constexpr ::std::uintptr_t rva = 0xE2E8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIToastMainPage"; using Fn = Fn_m_OnUIToastMainPage; };
    ::System::Void m_OnUIToastMainPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONUITOASTMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONUITOASTMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xE2E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectActivityTimeLimitSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DetectActivityTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xE2E7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetectActivityTimeLimitSchedule"; using Fn = Fn_m_DetectActivityTimeLimitSchedule; };
    ::System::Void m_DetectActivityTimeLimitSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_DETECTACTIVITYTIMELIMITSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_DETECTACTIVITYTIMELIMITSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDetectedActivityInTimeLimitSchedule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnDetectedActivityInTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xE2E8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDetectedActivityInTimeLimitSchedule"; using Fn = Fn_m_OnDetectedActivityInTimeLimitSchedule; };
    ::System::Void m_OnDetectedActivityInTimeLimitSchedule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsActivityInTimeLimitSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsActivityInTimeLimitSchedule { static constexpr ::std::uintptr_t rva = 0xE2E9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActivityInTimeLimitSchedule"; using Fn = Fn_m_IsActivityInTimeLimitSchedule; };
    ::System::Boolean m_IsActivityInTimeLimitSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ISACTIVITYINTIMELIMITSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerTryEnqueueToast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TriggerTryEnqueueToast { static constexpr ::std::uintptr_t rva = 0xE2E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerTryEnqueueToast"; using Fn = Fn_m_TriggerTryEnqueueToast; };
    ::System::Void m_TriggerTryEnqueueToast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_TRIGGERTRYENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_TRIGGERTRYENQUEUETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnqueueToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnqueueToast { static constexpr ::std::uintptr_t rva = 0xE2E9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnqueueToast"; using Fn = Fn_m_TryEnqueueToast; };
    ::System::Void m_TryEnqueueToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_TRYENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_TRYENQUEUETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestUnlockData_b_u_29_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestUnlockData_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE2E9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUnlockData>b__29_0"; using Fn = Fn_m_RequestUnlockData_b_u_29_0; };
    ::System::Void m_RequestUnlockData_b_u_29_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_REQUESTUNLOCKDATA_B_29_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnDirectDeliveryNoticeToastShown_b_u_34_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnDirectDeliveryNoticeToastShown_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE2E93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnDirectDeliveryNoticeToastShown>b__34_0"; using Fn = Fn_u_u_OnDirectDeliveryNoticeToastShown_b_u_34_0; };
    ::System::Void u_u_OnDirectDeliveryNoticeToastShown_b_u_34_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONDIRECTDELIVERYNOTICETOASTSHOWN_B_34_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnUINewSystemHintBegin_b_u_37_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnUINewSystemHintBegin_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xE2E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUINewSystemHintBegin>b__37_0"; using Fn = Fn_u_u_OnUINewSystemHintBegin_b_u_37_0; };
    ::System::Void u_u_OnUINewSystemHintBegin_b_u_37_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_B_37_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONUINEWSYSTEMHINTBEGIN_B_37_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnDetectedActivityInTimeLimitSchedule_b_u_42_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnDetectedActivityInTimeLimitSchedule_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xE2E94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnDetectedActivityInTimeLimitSchedule>b__42_0"; using Fn = Fn_u_u_OnDetectedActivityInTimeLimitSchedule_b_u_42_0; };
    ::System::Void u_u_OnDetectedActivityInTimeLimitSchedule_b_u_42_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_B_42_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_ONDETECTEDACTIVITYINTIMELIMITSCHEDULE_B_42_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportToastPart) == 0x48, "FateSupportToastPart size mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForDataReady) == 0x10, "FateSupportToastPart.m_WaitForDataReady offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForGachaDataReady) == 0x18, "FateSupportToastPart.m_WaitForGachaDataReady offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForServerPrefDataReady) == 0x20, "FateSupportToastPart.m_WaitForServerPrefDataReady offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForFuncUnlockDataReady) == 0x28, "FateSupportToastPart.m_WaitForFuncUnlockDataReady offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForScheduleOpenTask) == 0x30, "FateSupportToastPart.m_WaitForScheduleOpenTask offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_WaitForActivityDataReady) == 0x38, "FateSupportToastPart.m_WaitForActivityDataReady offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_IsActivityFuncUnlocked) == 0x40, "FateSupportToastPart.m_IsActivityFuncUnlocked offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_IsSubMissionToastSuppressed) == 0x41, "FateSupportToastPart.m_IsSubMissionToastSuppressed offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_IsToasting) == 0x42, "FateSupportToastPart.m_IsToasting offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_IsExpectingAvatarRewardNotice) == 0x43, "FateSupportToastPart.m_IsExpectingAvatarRewardNotice offset mismatch");
static_assert(offsetof(FateSupportToastPart, m_ShouldToast) == 0x44, "FateSupportToastPart.m_ShouldToast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
