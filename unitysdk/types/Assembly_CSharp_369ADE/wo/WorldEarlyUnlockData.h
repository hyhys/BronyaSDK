#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF936340)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF936290)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISWORLDEARLYUNLOCKFUNCTIONENABLED_OFFSET UNITYSDK_OFFSET(0xF936350)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xF936470)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF9364C0)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERDIALOGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF936500)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERINITIALMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF936540)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERBANNEDSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xF936580)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_SHOULDSHOWREMINDER_OFFSET UNITYSDK_OFFSET(0xF936660)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKDOING_OFFSET UNITYSDK_OFFSET(0xF936740)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF936920)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDUNLOCKDATAREADY_OFFSET UNITYSDK_OFFSET(0xF936B30)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_CANEARLYUNLOCK_OFFSET UNITYSDK_OFFSET(0xF936B70)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKDOINGMISSIONID_OFFSET UNITYSDK_OFFSET(0xF936790)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xF936E10)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTMISSIONSFROMEARLYUNLOCKPRECONDITION_OFFSET UNITYSDK_OFFSET(0xF937020)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTCONTENTIDSFROMEARLYUNLOCKPRECONDITION_OFFSET UNITYSDK_OFFSET(0xF937080)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKPRECONDITIONMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xF937570)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF937860)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_REQUESTEARLYUNLOCK_OFFSET UNITYSDK_OFFSET(0xF937B50)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_HAVESHOWMAP_OFFSET UNITYSDK_OFFSET(0xF936C70)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISEARLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF936970)
#define RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_B_27_0_OFFSET UNITYSDK_OFFSET(0xF937CD0)

namespace RPG::Client {
namespace offsets {
struct WorldEarlyUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66280u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EarlyUnlockPreCondition = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockRow = 0x18u;
    static constexpr ::std::size_t kField_m_ReminderDialogPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_m_ReminderActivityID = 0x28u;
    static constexpr ::std::size_t kField_m_WorldUnlockDataReady = 0x2Cu;
    static constexpr ::std::size_t kField_m_ReminderInitialMainMissionID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF936340u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF936290u;
    static constexpr ::std::uintptr_t kRva_IsWorldEarlyUnlockFunctionEnabled = 0xF936350u;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xF936470u;
    static constexpr ::std::uintptr_t kRva_get_ReminderActivityID = 0xF9364C0u;
    static constexpr ::std::uintptr_t kRva_get_ReminderDialogPrefabPath = 0xF936500u;
    static constexpr ::std::uintptr_t kRva_get_ReminderInitialMainMissionID = 0xF936540u;
    static constexpr ::std::uintptr_t kRva_get_ReminderBannedSubMissionID = 0xF936580u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowReminder = 0xF936660u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyUnlockDoing = 0xF936740u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyUnlocked = 0xF936920u;
    static constexpr ::std::uintptr_t kRva_get_WorldUnlockDataReady = 0xF936B30u;
    static constexpr ::std::uintptr_t kRva_get_CanEarlyUnlock = 0xF936B70u;
    static constexpr ::std::uintptr_t kRva_GetEarlyUnlockDoingMissionID = 0xF936790u;
    static constexpr ::std::uintptr_t kRva_GetEarlyUnlockMissionIDs = 0xF936E10u;
    static constexpr ::std::uintptr_t kRva_CollectMissionsFromEarlyUnlockPreCondition = 0xF937020u;
    static constexpr ::std::uintptr_t kRva_CollectContentIDsFromEarlyUnlockPreCondition = 0xF937080u;
    static constexpr ::std::uintptr_t kRva_GetEarlyUnlockPreConditionMissionIDs = 0xF937570u;
    static constexpr ::std::uintptr_t kRva_PrepareUnlockInAdvanceMainMissionData = 0xF937860u;
    static constexpr ::std::uintptr_t kRva_RequestEarlyUnlock = 0xF937B50u;
    static constexpr ::std::uintptr_t kRva_m_HaveShowMap = 0xF936C70u;
    static constexpr ::std::uintptr_t kRva_m_IsEarlyUnlocked = 0xF936970u;
    static constexpr ::std::uintptr_t kRva_m_PrepareUnlockInAdvanceMainMissionData_b_u_27_0 = 0xF937CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldEarlyUnlockData_TypeDefinitionIndex = 66280u;
#pragma pack(push, 1)
class WorldEarlyUnlockData : public ::Il2CppObject {
public:
    ::RPG::Client::ConditionChecker* m_EarlyUnlockPreCondition; // 0x10
    ::RPG::GameCore::WorldUnlockConfigRow* m_UnlockRow; // 0x18
    ::System::String* m_ReminderDialogPrefabPath; // 0x20
    ::System::UInt32 m_ReminderActivityID; // 0x28
    ::System::Boolean m_WorldUnlockDataReady; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_ReminderInitialMainMissionID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF936340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::WorldEarlyUnlockData* (*)(::RPG::GameCore::WorldUnlockConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF936290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::WorldEarlyUnlockData* Create(::RPG::GameCore::WorldUnlockConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorldEarlyUnlockData* (*)(::RPG::GameCore::WorldUnlockConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWorldEarlyUnlockFunctionEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsWorldEarlyUnlockFunctionEnabled { static constexpr ::std::uintptr_t rva = 0xF936350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWorldEarlyUnlockFunctionEnabled"; using Fn = Fn_IsWorldEarlyUnlockFunctionEnabled; };
    static ::System::Boolean IsWorldEarlyUnlockFunctionEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISWORLDEARLYUNLOCKFUNCTIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISWORLDEARLYUNLOCKFUNCTIONENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xF936470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReminderActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReminderActivityID { static constexpr ::std::uintptr_t rva = 0xF9364C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReminderActivityID"; using Fn = Fn_get_ReminderActivityID; };
    ::System::UInt32 get_ReminderActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReminderDialogPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReminderDialogPrefabPath { static constexpr ::std::uintptr_t rva = 0xF936500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReminderDialogPrefabPath"; using Fn = Fn_get_ReminderDialogPrefabPath; };
    ::System::String* get_ReminderDialogPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERDIALOGPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERDIALOGPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReminderInitialMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReminderInitialMainMissionID { static constexpr ::std::uintptr_t rva = 0xF936540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReminderInitialMainMissionID"; using Fn = Fn_get_ReminderInitialMainMissionID; };
    ::System::UInt32 get_ReminderInitialMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERINITIALMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERINITIALMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReminderBannedSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReminderBannedSubMissionID { static constexpr ::std::uintptr_t rva = 0xF936580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReminderBannedSubMissionID"; using Fn = Fn_get_ReminderBannedSubMissionID; };
    ::System::UInt32 get_ReminderBannedSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERBANNEDSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_REMINDERBANNEDSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldShowReminder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowReminder { static constexpr ::std::uintptr_t rva = 0xF936660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowReminder"; using Fn = Fn_get_ShouldShowReminder; };
    ::System::Boolean get_ShouldShowReminder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_SHOULDSHOWREMINDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_SHOULDSHOWREMINDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyUnlockDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyUnlockDoing { static constexpr ::std::uintptr_t rva = 0xF936740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyUnlockDoing"; using Fn = Fn_get_IsEarlyUnlockDoing; };
    ::System::Boolean get_IsEarlyUnlockDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyUnlocked { static constexpr ::std::uintptr_t rva = 0xF936920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyUnlocked"; using Fn = Fn_get_IsEarlyUnlocked; };
    ::System::Boolean get_IsEarlyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_ISEARLYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldUnlockDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldUnlockDataReady { static constexpr ::std::uintptr_t rva = 0xF936B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldUnlockDataReady"; using Fn = Fn_get_WorldUnlockDataReady; };
    ::System::Boolean get_WorldUnlockDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDUNLOCKDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_WORLDUNLOCKDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEarlyUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEarlyUnlock { static constexpr ::std::uintptr_t rva = 0xF936B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEarlyUnlock"; using Fn = Fn_get_CanEarlyUnlock; };
    ::System::Boolean get_CanEarlyUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_CANEARLYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GET_CANEARLYUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEarlyUnlockDoingMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEarlyUnlockDoingMissionID { static constexpr ::std::uintptr_t rva = 0xF936790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEarlyUnlockDoingMissionID"; using Fn = Fn_GetEarlyUnlockDoingMissionID; };
    ::System::UInt32 GetEarlyUnlockDoingMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKDOINGMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKDOINGMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEarlyUnlockMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEarlyUnlockMissionIDs { static constexpr ::std::uintptr_t rva = 0xF936E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEarlyUnlockMissionIDs"; using Fn = Fn_GetEarlyUnlockMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetEarlyUnlockMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectMissionsFromEarlyUnlockPreCondition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectMissionsFromEarlyUnlockPreCondition { static constexpr ::std::uintptr_t rva = 0xF937020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectMissionsFromEarlyUnlockPreCondition"; using Fn = Fn_CollectMissionsFromEarlyUnlockPreCondition; };
    ::System::Void CollectMissionsFromEarlyUnlockPreCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTMISSIONSFROMEARLYUNLOCKPRECONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTMISSIONSFROMEARLYUNLOCKPRECONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectContentIDsFromEarlyUnlockPreCondition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectContentIDsFromEarlyUnlockPreCondition { static constexpr ::std::uintptr_t rva = 0xF937080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectContentIDsFromEarlyUnlockPreCondition"; using Fn = Fn_CollectContentIDsFromEarlyUnlockPreCondition; };
    ::System::Void CollectContentIDsFromEarlyUnlockPreCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTCONTENTIDSFROMEARLYUNLOCKPRECONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_COLLECTCONTENTIDSFROMEARLYUNLOCKPRECONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEarlyUnlockPreConditionMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEarlyUnlockPreConditionMissionIDs { static constexpr ::std::uintptr_t rva = 0xF937570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEarlyUnlockPreConditionMissionIDs"; using Fn = Fn_GetEarlyUnlockPreConditionMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetEarlyUnlockPreConditionMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKPRECONDITIONMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_GETEARLYUNLOCKPRECONDITIONMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareUnlockInAdvanceMainMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareUnlockInAdvanceMainMissionData { static constexpr ::std::uintptr_t rva = 0xF937860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareUnlockInAdvanceMainMissionData"; using Fn = Fn_PrepareUnlockInAdvanceMainMissionData; };
    ::System::Void PrepareUnlockInAdvanceMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestEarlyUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestEarlyUnlock { static constexpr ::std::uintptr_t rva = 0xF937B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestEarlyUnlock"; using Fn = Fn_RequestEarlyUnlock; };
    ::System::Void RequestEarlyUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_REQUESTEARLYUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_REQUESTEARLYUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HaveShowMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HaveShowMap { static constexpr ::std::uintptr_t rva = 0xF936C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveShowMap"; using Fn = Fn_m_HaveShowMap; };
    ::System::Boolean m_HaveShowMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_HAVESHOWMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_HAVESHOWMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEarlyUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEarlyUnlocked { static constexpr ::std::uintptr_t rva = 0xF936970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEarlyUnlocked"; using Fn = Fn_m_IsEarlyUnlocked; };
    ::System::Boolean m_IsEarlyUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISEARLYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_ISEARLYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareUnlockInAdvanceMainMissionData_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareUnlockInAdvanceMainMissionData_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xF937CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareUnlockInAdvanceMainMissionData>b__27_0"; using Fn = Fn_m_PrepareUnlockInAdvanceMainMissionData_b_u_27_0; };
    ::System::Void m_PrepareUnlockInAdvanceMainMissionData_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDEARLYUNLOCKDATA_PREPAREUNLOCKINADVANCEMAINMISSIONDATA_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldEarlyUnlockData) == 0x38, "WorldEarlyUnlockData size mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_EarlyUnlockPreCondition) == 0x10, "WorldEarlyUnlockData.m_EarlyUnlockPreCondition offset mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_UnlockRow) == 0x18, "WorldEarlyUnlockData.m_UnlockRow offset mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_ReminderDialogPrefabPath) == 0x20, "WorldEarlyUnlockData.m_ReminderDialogPrefabPath offset mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_ReminderActivityID) == 0x28, "WorldEarlyUnlockData.m_ReminderActivityID offset mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_WorldUnlockDataReady) == 0x2C, "WorldEarlyUnlockData.m_WorldUnlockDataReady offset mismatch");
static_assert(offsetof(WorldEarlyUnlockData, m_ReminderInitialMainMissionID) == 0x30, "WorldEarlyUnlockData.m_ReminderInitialMainMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
