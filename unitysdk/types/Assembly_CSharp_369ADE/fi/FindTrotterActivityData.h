#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE313C10)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_OFFSET UNITYSDK_OFFSET(0xE313CA0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE3142E0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_DATAPREPARED_OFFSET UNITYSDK_OFFSET(0xE314050)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERMISSION_OFFSET UNITYSDK_OFFSET(0xE314650)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSTARTSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE3147B0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE314910)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALTROTTERDATAS_OFFSET UNITYSDK_OFFSET(0xE3149D0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xE314BE0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE314CF0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xE314DC0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE314510)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xE314F30)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_TAKEFINALREWARD_OFFSET UNITYSDK_OFFSET(0xE314FE0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETLATESTFINDTROTTERDATA_OFFSET UNITYSDK_OFFSET(0xE314C40)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTFINDTROTTERDATA_OFFSET UNITYSDK_OFFSET(0xE3145C0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINDTROTTERDATA_OFFSET UNITYSDK_OFFSET(0xE314B30)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTROTTERSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE315270)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETNEXTUNLOCKSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE315360)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE314000)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE3150B0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERCURRENT_OFFSET UNITYSDK_OFFSET(0xE3151B0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERFINISHED_OFFSET UNITYSDK_OFFSET(0xE314E70)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISALLUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE3153D0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISWAITINGSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE315430)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_FINALQUESTID_OFFSET UNITYSDK_OFFSET(0xE3154C0)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_INFINDING_OFFSET UNITYSDK_OFFSET(0xE315510)
#define RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_B_1_0_OFFSET UNITYSDK_OFFSET(0xE315650)

namespace RPG::Client {
namespace offsets {
struct FindTrotterActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64203u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentFindTrotterData = 0xA0u;
    static constexpr ::std::size_t kField_m_LastestFindTrotterData = 0xA8u;
    static constexpr ::std::size_t kField_m_LastFinishedFindTrotterData = 0xB0u;
    static constexpr ::std::size_t kField_m_FinalQuestID = 0xB8u;
    static constexpr ::std::size_t kField_m_HasPrepared = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE313C10u;
    static constexpr ::std::uintptr_t kRva_RequestData = 0xE313CA0u;
    static constexpr int kSlot_RequestData = 23;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE3142E0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_DataPrepared = 0xE314050u;
    static constexpr ::std::uintptr_t kRva_IsFindTrotterMission = 0xE314650u;
    static constexpr ::std::uintptr_t kRva_IsStartSubMission = 0xE3147B0u;
    static constexpr ::std::uintptr_t kRva_GetTotalCount = 0xE314910u;
    static constexpr ::std::uintptr_t kRva_GetTotalTrotterDatas = 0xE3149D0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableCount = 0xE314BE0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentCount = 0xE314CF0u;
    static constexpr ::std::uintptr_t kRva_GetFinishedCount = 0xE314DC0u;
    static constexpr ::std::uintptr_t kRva_IsFinalRewardAvailable = 0xE314510u;
    static constexpr ::std::uintptr_t kRva_IsFinalRewardTaken = 0xE314F30u;
    static constexpr ::std::uintptr_t kRva_TakeFinalReward = 0xE314FE0u;
    static constexpr ::std::uintptr_t kRva_GetLatestFindTrotterData = 0xE314C40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFindTrotterData = 0xE3145C0u;
    static constexpr ::std::uintptr_t kRva_GetFindTrotterData = 0xE314B30u;
    static constexpr ::std::uintptr_t kRva_GetTrotterScheduleData = 0xE315270u;
    static constexpr ::std::uintptr_t kRva_GetNextUnlockScheduleData = 0xE315360u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityID = 0xE314000u;
    static constexpr ::std::uintptr_t kRva_m_IsFindTrotterInSchedule = 0xE3150B0u;
    static constexpr ::std::uintptr_t kRva_m_IsFindTrotterCurrent = 0xE3151B0u;
    static constexpr ::std::uintptr_t kRva_m_IsFindTrotterFinished = 0xE314E70u;
    static constexpr ::std::uintptr_t kRva_get_IsAllUnlocked = 0xE3153D0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingSchedule = 0xE315430u;
    static constexpr ::std::uintptr_t kRva_get_FinalQuestID = 0xE3154C0u;
    static constexpr ::std::uintptr_t kRva_get_InFinding = 0xE315510u;
    static constexpr ::std::uintptr_t kRva_m_RequestData_b_u_1_0 = 0xE315650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindTrotterActivityData_TypeDefinitionIndex = 64203u;
#pragma pack(push, 1)
class FindTrotterActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::ActivityFindTrotterConfigRow* m_CurrentFindTrotterData; // 0xA0
    ::RPG::GameCore::ActivityFindTrotterConfigRow* m_LastestFindTrotterData; // 0xA8
    ::RPG::GameCore::ActivityFindTrotterConfigRow* m_LastFinishedFindTrotterData; // 0xB0
    ::System::UInt32 m_FinalQuestID; // 0xB8
    ::System::Boolean m_HasPrepared; // 0xBC
    ::std::uint8_t _tail_pad_0xBD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE313C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestData { static constexpr ::std::uintptr_t rva = 0xE313CA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RequestData"; using Fn = Fn_RequestData; };
    ::System::Void RequestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE3142E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_DataPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DataPrepared { static constexpr ::std::uintptr_t rva = 0xE314050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataPrepared"; using Fn = Fn_DataPrepared; };
    ::RPG::Client::Promises::IPromise* DataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_DATAPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_DATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFindTrotterMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFindTrotterMission { static constexpr ::std::uintptr_t rva = 0xE314650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFindTrotterMission"; using Fn = Fn_IsFindTrotterMission; };
    ::System::Boolean IsFindTrotterMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStartSubMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStartSubMission { static constexpr ::std::uintptr_t rva = 0xE3147B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartSubMission"; using Fn = Fn_IsStartSubMission; };
    ::System::Boolean IsStartSubMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSTARTSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISSTARTSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalCount { static constexpr ::std::uintptr_t rva = 0xE314910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalCount"; using Fn = Fn_GetTotalCount; };
    ::System::Int32 GetTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalTrotterDatas = ::Il2CppList<::RPG::GameCore::ActivityFindTrotterConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalTrotterDatas { static constexpr ::std::uintptr_t rva = 0xE3149D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalTrotterDatas"; using Fn = Fn_GetTotalTrotterDatas; };
    ::Il2CppList<::RPG::GameCore::ActivityFindTrotterConfigRow*>* GetTotalTrotterDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALTROTTERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ActivityFindTrotterConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTOTALTROTTERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableCount { static constexpr ::std::uintptr_t rva = 0xE314BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableCount"; using Fn = Fn_GetAvailableCount; };
    ::System::Int32 GetAvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETAVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETAVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentCount { static constexpr ::std::uintptr_t rva = 0xE314CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentCount"; using Fn = Fn_GetCurrentCount; };
    ::System::Int32 GetCurrentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedCount { static constexpr ::std::uintptr_t rva = 0xE314DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedCount"; using Fn = Fn_GetFinishedCount; };
    ::System::Int32 GetFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinalRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalRewardAvailable { static constexpr ::std::uintptr_t rva = 0xE314510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalRewardAvailable"; using Fn = Fn_IsFinalRewardAvailable; };
    ::System::Boolean IsFinalRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinalRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalRewardTaken { static constexpr ::std::uintptr_t rva = 0xE314F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalRewardTaken"; using Fn = Fn_IsFinalRewardTaken; };
    ::System::Boolean IsFinalRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINALREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeFinalReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeFinalReward { static constexpr ::std::uintptr_t rva = 0xE314FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeFinalReward"; using Fn = Fn_TakeFinalReward; };
    ::System::Void TakeFinalReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_TAKEFINALREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_TAKEFINALREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestFindTrotterData = ::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestFindTrotterData { static constexpr ::std::uintptr_t rva = 0xE314C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestFindTrotterData"; using Fn = Fn_GetLatestFindTrotterData; };
    ::RPG::GameCore::ActivityFindTrotterConfigRow* GetLatestFindTrotterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETLATESTFINDTROTTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETLATESTFINDTROTTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentFindTrotterData = ::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentFindTrotterData { static constexpr ::std::uintptr_t rva = 0xE3145C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFindTrotterData"; using Fn = Fn_GetCurrentFindTrotterData; };
    ::RPG::GameCore::ActivityFindTrotterConfigRow* GetCurrentFindTrotterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTFINDTROTTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETCURRENTFINDTROTTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFindTrotterData = ::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFindTrotterData { static constexpr ::std::uintptr_t rva = 0xE314B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFindTrotterData"; using Fn = Fn_GetFindTrotterData; };
    ::RPG::GameCore::ActivityFindTrotterConfigRow* GetFindTrotterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINDTROTTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityFindTrotterConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETFINDTROTTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrotterScheduleData = ::RPG::Client::ScheduleData* (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*);
    struct Hook_GetTrotterScheduleData { static constexpr ::std::uintptr_t rva = 0xE315270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrotterScheduleData"; using Fn = Fn_GetTrotterScheduleData; };
    ::RPG::Client::ScheduleData* GetTrotterScheduleData(::RPG::GameCore::ActivityFindTrotterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTROTTERSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETTROTTERSCHEDULEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextUnlockScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextUnlockScheduleData { static constexpr ::std::uintptr_t rva = 0xE315360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextUnlockScheduleData"; using Fn = Fn_GetNextUnlockScheduleData; };
    ::RPG::Client::ScheduleData* GetNextUnlockScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETNEXTUNLOCKSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETNEXTUNLOCKSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActivityID { static constexpr ::std::uintptr_t rva = 0xE314000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityID"; using Fn = Fn_m_GetActivityID; };
    ::System::UInt32 m_GetActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GETACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFindTrotterInSchedule = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsFindTrotterInSchedule { static constexpr ::std::uintptr_t rva = 0xE3150B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFindTrotterInSchedule"; using Fn = Fn_m_IsFindTrotterInSchedule; };
    ::System::Boolean m_IsFindTrotterInSchedule(::RPG::GameCore::ActivityFindTrotterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERINSCHEDULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFindTrotterCurrent = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsFindTrotterCurrent { static constexpr ::std::uintptr_t rva = 0xE3151B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFindTrotterCurrent"; using Fn = Fn_m_IsFindTrotterCurrent; };
    ::System::Boolean m_IsFindTrotterCurrent(::RPG::GameCore::ActivityFindTrotterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERCURRENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFindTrotterFinished = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsFindTrotterFinished { static constexpr ::std::uintptr_t rva = 0xE314E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFindTrotterFinished"; using Fn = Fn_m_IsFindTrotterFinished; };
    ::System::Boolean m_IsFindTrotterFinished(::RPG::GameCore::ActivityFindTrotterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFindTrotterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_ISFINDTROTTERFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllUnlocked { static constexpr ::std::uintptr_t rva = 0xE3153D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllUnlocked"; using Fn = Fn_get_IsAllUnlocked; };
    ::System::Boolean get_IsAllUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISALLUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISALLUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingSchedule { static constexpr ::std::uintptr_t rva = 0xE315430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingSchedule"; using Fn = Fn_get_IsWaitingSchedule; };
    ::System::Boolean get_IsWaitingSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISWAITINGSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_ISWAITINGSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalQuestID { static constexpr ::std::uintptr_t rva = 0xE3154C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalQuestID"; using Fn = Fn_get_FinalQuestID; };
    ::System::UInt32 get_FinalQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_FINALQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_FINALQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InFinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InFinding { static constexpr ::std::uintptr_t rva = 0xE315510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InFinding"; using Fn = Fn_get_InFinding; };
    ::System::Boolean get_InFinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_INFINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_GET_INFINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestData_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestData_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE315650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestData>b__1_0"; using Fn = Fn_m_RequestData_b_u_1_0; };
    ::System::Void m_RequestData_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDTROTTERACTIVITYDATA_REQUESTDATA_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindTrotterActivityData) == 0xC0, "FindTrotterActivityData size mismatch");
static_assert(offsetof(FindTrotterActivityData, m_CurrentFindTrotterData) == 0xA0, "FindTrotterActivityData.m_CurrentFindTrotterData offset mismatch");
static_assert(offsetof(FindTrotterActivityData, m_LastestFindTrotterData) == 0xA8, "FindTrotterActivityData.m_LastestFindTrotterData offset mismatch");
static_assert(offsetof(FindTrotterActivityData, m_LastFinishedFindTrotterData) == 0xB0, "FindTrotterActivityData.m_LastFinishedFindTrotterData offset mismatch");
static_assert(offsetof(FindTrotterActivityData, m_FinalQuestID) == 0xB8, "FindTrotterActivityData.m_FinalQuestID offset mismatch");
static_assert(offsetof(FindTrotterActivityData, m_HasPrepared) == 0xBC, "FindTrotterActivityData.m_HasPrepared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
