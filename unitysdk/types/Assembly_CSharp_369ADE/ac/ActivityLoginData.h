#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOGINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD710D10)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINID_OFFSET UNITYSDK_OFFSET(0xD710BB0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINID_OFFSET UNITYSDK_OFFSET(0xD710BC0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD710BD0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD710BE0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_ISFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD710BF0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SET_ISFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD710C00)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD710C10)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xD710C60)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDSTATUSES_OFFSET UNITYSDK_OFFSET(0xD710CB0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINDAYS_OFFSET UNITYSDK_OFFSET(0xD710CF0)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINDAYS_OFFSET UNITYSDK_OFFSET(0xD710D00)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xD710E90)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SYNCTAKENDAYS_OFFSET UNITYSDK_OFFSET(0xD710F20)
#define RPG_CLIENT_ACTIVITYLOGINDATA_SYNCLOGINDAYS_OFFSET UNITYSDK_OFFSET(0xD711480)
#define RPG_CLIENT_ACTIVITYLOGINDATA_ISBEFORETODAYREWARDALLTAKEN_OFFSET UNITYSDK_OFFSET(0xD711530)
#define RPG_CLIENT_ACTIVITYLOGINDATA_INITREWARDSTATUSARRAY_OFFSET UNITYSDK_OFFSET(0xD710D70)

namespace RPG::Client {
namespace offsets {
struct ActivityLoginData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64338u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_OnSyncData = 0x18u;
    static constexpr ::std::size_t kField_OnSyncTakenDays = 0x20u;
    static constexpr ::std::size_t kField_m_RewardStatusArray = 0x28u;
    static constexpr ::std::size_t kField_m_LoginDays_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LoginID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsFullCompleted_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD710D10u;
    static constexpr ::std::uintptr_t kRva_get_LoginID = 0xD710BB0u;
    static constexpr ::std::uintptr_t kRva_set_LoginID = 0xD710BC0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD710BD0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xD710BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFullCompleted = 0xD710BF0u;
    static constexpr ::std::uintptr_t kRva_set_IsFullCompleted = 0xD710C00u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD710C10u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDList = 0xD710C60u;
    static constexpr ::std::uintptr_t kRva_get_RewardStatuses = 0xD710CB0u;
    static constexpr ::std::uintptr_t kRva_get_LoginDays = 0xD710CF0u;
    static constexpr ::std::uintptr_t kRva_set_LoginDays = 0xD710D00u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xD710E90u;
    static constexpr ::std::uintptr_t kRva_SyncTakenDays = 0xD710F20u;
    static constexpr ::std::uintptr_t kRva_SyncLoginDays = 0xD711480u;
    static constexpr ::std::uintptr_t kRva_IsBeforeTodayRewardAllTaken = 0xD711530u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardStatusArray = 0xD710D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLoginData_TypeDefinitionIndex = 64338u;
#pragma pack(push, 1)
class ActivityLoginData : public ::Il2CppObject {
public:
    using RewardStatus = ::RPG::Client::ActivityLoginData__RewardStatus;
    ::RPG::GameCore::ActivityLoginConfigRow* m_Row; // 0x10
    ::System::Action* OnSyncData; // 0x18
    ::System::Action* OnSyncTakenDays; // 0x20
    ::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* m_RewardStatusArray; // 0x28
    ::System::UInt32 m_LoginDays_k_u_BackingField; // 0x30
    ::System::UInt32 m_LoginID_k_u_BackingField; // 0x34
    ::System::Boolean m_IsFullCompleted_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD710D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoginID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginID { static constexpr ::std::uintptr_t rva = 0xD710BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginID"; using Fn = Fn_get_LoginID; };
    ::System::UInt32 get_LoginID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LoginID { static constexpr ::std::uintptr_t rva = 0xD710BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginID"; using Fn = Fn_set_LoginID; };
    ::System::Void set_LoginID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD710BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xD710BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFullCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullCompleted { static constexpr ::std::uintptr_t rva = 0xD710BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullCompleted"; using Fn = Fn_get_IsFullCompleted; };
    ::System::Boolean get_IsFullCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_ISFULLCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_ISFULLCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFullCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFullCompleted { static constexpr ::std::uintptr_t rva = 0xD710C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFullCompleted"; using Fn = Fn_set_IsFullCompleted; };
    ::System::Void set_IsFullCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SET_ISFULLCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SET_ISFULLCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD710C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDList { static constexpr ::std::uintptr_t rva = 0xD710C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDList"; using Fn = Fn_get_RewardIDList; };
    ::Il2CppArray<::System::UInt32>* get_RewardIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardStatuses = ::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardStatuses { static constexpr ::std::uintptr_t rva = 0xD710CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardStatuses"; using Fn = Fn_get_RewardStatuses; };
    ::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* get_RewardStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDSTATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_REWARDSTATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoginDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginDays { static constexpr ::std::uintptr_t rva = 0xD710CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginDays"; using Fn = Fn_get_LoginDays; };
    ::System::UInt32 get_LoginDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_GET_LOGINDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginDays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LoginDays { static constexpr ::std::uintptr_t rva = 0xD710D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginDays"; using Fn = Fn_set_LoginDays; };
    ::System::Void set_LoginDays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SET_LOGINDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::OMNDOECFBEA*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xD710E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::OMNDOECFBEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNDOECFBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTakenDays = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncTakenDays { static constexpr ::std::uintptr_t rva = 0xD710F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTakenDays"; using Fn = Fn_SyncTakenDays; };
    ::System::Void SyncTakenDays(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SYNCTAKENDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SYNCTAKENDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLoginDays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLoginDays { static constexpr ::std::uintptr_t rva = 0xD711480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoginDays"; using Fn = Fn_SyncLoginDays; };
    ::System::Void SyncLoginDays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_SYNCLOGINDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_SYNCLOGINDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBeforeTodayRewardAllTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBeforeTodayRewardAllTaken { static constexpr ::std::uintptr_t rva = 0xD711530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBeforeTodayRewardAllTaken"; using Fn = Fn_IsBeforeTodayRewardAllTaken; };
    ::System::Boolean IsBeforeTodayRewardAllTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_ISBEFORETODAYREWARDALLTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_ISBEFORETODAYREWARDALLTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRewardStatusArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardStatusArray { static constexpr ::std::uintptr_t rva = 0xD710D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardStatusArray"; using Fn = Fn_m_InitRewardStatusArray; };
    ::System::Void m_InitRewardStatusArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOGINDATA_INITREWARDSTATUSARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOGINDATA_INITREWARDSTATUSARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLoginData) == 0x40, "ActivityLoginData size mismatch");
static_assert(offsetof(ActivityLoginData, m_Row) == 0x10, "ActivityLoginData.m_Row offset mismatch");
static_assert(offsetof(ActivityLoginData, OnSyncData) == 0x18, "ActivityLoginData.OnSyncData offset mismatch");
static_assert(offsetof(ActivityLoginData, OnSyncTakenDays) == 0x20, "ActivityLoginData.OnSyncTakenDays offset mismatch");
static_assert(offsetof(ActivityLoginData, m_RewardStatusArray) == 0x28, "ActivityLoginData.m_RewardStatusArray offset mismatch");
static_assert(offsetof(ActivityLoginData, m_LoginDays_k_u_BackingField) == 0x30, "ActivityLoginData.m_LoginDays_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLoginData, m_LoginID_k_u_BackingField) == 0x34, "ActivityLoginData.m_LoginID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLoginData, m_IsFullCompleted_k_u_BackingField) == 0x38, "ActivityLoginData.m_IsFullCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLoginData, m_ActivityID_k_u_BackingField) == 0x3C, "ActivityLoginData.m_ActivityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
