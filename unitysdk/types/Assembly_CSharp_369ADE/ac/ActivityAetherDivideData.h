#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD5602C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD560250)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xD5602D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SETSEEN_OFFSET UNITYSDK_OFFSET(0xD560670)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD5609F0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISHAVINGCANTAKEREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xD560A50)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKISLOCKED_OFFSET UNITYSDK_OFFSET(0xD560C70)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKUNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xD560D40)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD560DD0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATECOMPLETEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD560320)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATEISNEW_OFFSET UNITYSDK_OFFSET(0xD5604E0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD5609B0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD5611A0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xD560C10)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD561250)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD5612F0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD561300)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_COMPLETEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD561310)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_COMPLETEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD561320)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD561330)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD561040)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TYPEGOURPID_OFFSET UNITYSDK_OFFSET(0xD5613C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD561420)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD561430)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD5610A0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD561120)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD560940)

namespace RPG::Client {
namespace offsets {
struct ActivityAetherDivideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63947u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScheduleData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp = 0x24u;
    static constexpr ::std::size_t kField_m_ID = 0x28u;
    static constexpr ::std::size_t kField_m_EndTimeStamp = 0x2Cu;
    static constexpr ::std::size_t kField_m_CompletedProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5602C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD560250u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD5602D0u;
    static constexpr ::std::uintptr_t kRva_SetSeen = 0xD560670u;
    static constexpr ::std::uintptr_t kRva_UpdateTimeStamp = 0xD5609F0u;
    static constexpr ::std::uintptr_t kRva_IsHavingCanTakeRewardQuest = 0xD560A50u;
    static constexpr ::std::uintptr_t kRva_CheckIsLocked = 0xD560C70u;
    static constexpr ::std::uintptr_t kRva_CheckUnlockCondition = 0xD560D40u;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xD560DD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCompletedProgress = 0xD560320u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIsNew = 0xD5604E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD5609B0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD5611A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestIDList = 0xD560C10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD561250u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xD5612F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xD561300u;
    static constexpr ::std::uintptr_t kRva_get_CompletedProgress = 0xD561310u;
    static constexpr ::std::uintptr_t kRva_set_CompletedProgress = 0xD561320u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD561330u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD561040u;
    static constexpr ::std::uintptr_t kRva_get_TypeGourpID = 0xD5613C0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD561420u;
    static constexpr ::std::uintptr_t kRva_set_ScheduleData = 0xD561430u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD5610A0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD561120u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD560940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAetherDivideData_TypeDefinitionIndex = 63947u;
#pragma pack(push, 1)
class ActivityAetherDivideData : public ::Il2CppObject {
public:
    ::RPG::Client::ScheduleData* m_ScheduleData_k_u_BackingField; // 0x10
    ::RPG::GameCore::AetherDivideActivityQuestRow* m_Row; // 0x18
    ::System::UInt32 UnlockID; // 0x20
    ::System::UInt32 m_BeginTimeStamp; // 0x24
    ::System::UInt32 m_ID; // 0x28
    ::System::UInt32 m_EndTimeStamp; // 0x2C
    ::System::UInt32 m_CompletedProgress_k_u_BackingField; // 0x30
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5602C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityAetherDivideData* (*)(::System::UInt32, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD560250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityAetherDivideData* Create(::System::UInt32 a1, ::RPG::Client::ScheduleData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAetherDivideData* (*)(::System::UInt32, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD5602D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeen { static constexpr ::std::uintptr_t rva = 0xD560670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeen"; using Fn = Fn_SetSeen; };
    ::System::Void SetSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SETSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTimeStamp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTimeStamp { static constexpr ::std::uintptr_t rva = 0xD5609F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimeStamp"; using Fn = Fn_UpdateTimeStamp; };
    ::System::Void UpdateTimeStamp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsHavingCanTakeRewardQuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHavingCanTakeRewardQuest { static constexpr ::std::uintptr_t rva = 0xD560A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHavingCanTakeRewardQuest"; using Fn = Fn_IsHavingCanTakeRewardQuest; };
    ::System::Boolean IsHavingCanTakeRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISHAVINGCANTAKEREWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISHAVINGCANTAKEREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsLocked { static constexpr ::std::uintptr_t rva = 0xD560C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsLocked"; using Fn = Fn_CheckIsLocked; };
    ::System::Boolean CheckIsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckUnlockCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckUnlockCondition { static constexpr ::std::uintptr_t rva = 0xD560D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUnlockCondition"; using Fn = Fn_CheckUnlockCondition; };
    ::System::Boolean CheckUnlockCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKUNLOCKCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_CHECKUNLOCKCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD560DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    ::System::Boolean IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCompletedProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCompletedProgress { static constexpr ::std::uintptr_t rva = 0xD560320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCompletedProgress"; using Fn = Fn_m_UpdateCompletedProgress; };
    ::System::Void m_UpdateCompletedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATECOMPLETEDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATECOMPLETEDPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateIsNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateIsNew { static constexpr ::std::uintptr_t rva = 0xD5604E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIsNew"; using Fn = Fn_m_UpdateIsNew; };
    ::System::Void m_UpdateIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATEISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_UPDATEISNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD5609B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AetherDivideActivityQuestRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD5611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AetherDivideActivityQuestRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideActivityQuestRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestIDList { static constexpr ::std::uintptr_t rva = 0xD560C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestIDList"; using Fn = Fn_get_QuestIDList; };
    ::Il2CppArray<::System::UInt32>* get_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD561250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xD5612F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xD561300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedProgress { static constexpr ::std::uintptr_t rva = 0xD561310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedProgress"; using Fn = Fn_get_CompletedProgress; };
    ::System::UInt32 get_CompletedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_COMPLETEDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_COMPLETEDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletedProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompletedProgress { static constexpr ::std::uintptr_t rva = 0xD561320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedProgress"; using Fn = Fn_set_CompletedProgress; };
    ::System::Void set_CompletedProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_COMPLETEDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_COMPLETEDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD561330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD561040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeGourpID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeGourpID { static constexpr ::std::uintptr_t rva = 0xD5613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeGourpID"; using Fn = Fn_get_TypeGourpID; };
    ::System::UInt32 get_TypeGourpID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TYPEGOURPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_TYPEGOURPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD561420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScheduleData = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_set_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD561430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScheduleData"; using Fn = Fn_set_ScheduleData; };
    ::System::Void set_ScheduleData(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_SCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_SET_SCHEDULEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD5610A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD561120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::ActivityAetherDivideDataStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD560940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::ActivityAetherDivideDataStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAetherDivideDataStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAetherDivideData) == 0x38, "ActivityAetherDivideData size mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_ScheduleData_k_u_BackingField) == 0x10, "ActivityAetherDivideData.m_ScheduleData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_Row) == 0x18, "ActivityAetherDivideData.m_Row offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, UnlockID) == 0x20, "ActivityAetherDivideData.UnlockID offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_BeginTimeStamp) == 0x24, "ActivityAetherDivideData.m_BeginTimeStamp offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_ID) == 0x28, "ActivityAetherDivideData.m_ID offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_EndTimeStamp) == 0x2C, "ActivityAetherDivideData.m_EndTimeStamp offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_CompletedProgress_k_u_BackingField) == 0x30, "ActivityAetherDivideData.m_CompletedProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideData, m_IsNew_k_u_BackingField) == 0x34, "ActivityAetherDivideData.m_IsNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
