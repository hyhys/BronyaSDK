#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_SILVERWOLFMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4ECD70)
#define RPG_CLIENT_SILVERWOLFMODULE_GETSILVERWOLFGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF4E9760)
#define RPG_CLIENT_SILVERWOLFMODULE_GETSORTEDSILVERWOLFGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xF4E9AD0)
#define RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTIONROWS_OFFSET UNITYSDK_OFFSET(0xF4E9CC0)
#define RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTEDNUM_OFFSET UNITYSDK_OFFSET(0xF4E9EF0)
#define RPG_CLIENT_SILVERWOLFMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4EA070)
#define RPG_CLIENT_SILVERWOLFMODULE_GETNEWGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xF4E7FD0)
#define RPG_CLIENT_SILVERWOLFMODULE_GETNEWTABGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xF4E74D0)
#define RPG_CLIENT_SILVERWOLFMODULE_GETAVAILREWARDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xF4EAAB0)
#define RPG_CLIENT_SILVERWOLFMODULE_SHOWCOMPANIONBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xF4E7D20)
#define RPG_CLIENT_SILVERWOLFMODULE_GETREWARDAVAILGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF4E7B40)
#define RPG_CLIENT_SILVERWOLFMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF4EAF20)
#define RPG_CLIENT_SILVERWOLFMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4EB450)
#define RPG_CLIENT_SILVERWOLFMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4EB530)
#define RPG_CLIENT_SILVERWOLFMODULE_INITUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF4EB050)
#define RPG_CLIENT_SILVERWOLFMODULE_INITPREMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF4EB220)
#define RPG_CLIENT_SILVERWOLFMODULE_PREPARETASKMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF4EB890)
#define RPG_CLIENT_SILVERWOLFMODULE_INITGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF4E9840)
#define RPG_CLIENT_SILVERWOLFMODULE_REFRESHPREMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0xF4EBCE0)
#define RPG_CLIENT_SILVERWOLFMODULE_CHECKDECALUNLOCK_OFFSET UNITYSDK_OFFSET(0xF4EBF20)
#define RPG_CLIENT_SILVERWOLFMODULE_CHECKCOMPANIONMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xF4EC2C0)
#define RPG_CLIENT_SILVERWOLFMODULE_ONTRANSFERFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xF4EC380)
#define RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEREFRESH_OFFSET UNITYSDK_OFFSET(0xF4EC3F0)
#define RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEEND_OFFSET UNITYSDK_OFFSET(0xF4EC530)
#define RPG_CLIENT_SILVERWOLFMODULE_ONNEWDECALDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xF4EC590)
#define RPG_CLIENT_SILVERWOLFMODULE_PREPARECONDITIONMISSION_OFFSET UNITYSDK_OFFSET(0xF4EB9D0)
#define RPG_CLIENT_SILVERWOLFMODULE_GETOPENGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF4EA710)
#define RPG_CLIENT_SILVERWOLFMODULE_ISDECALUNLOCKMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xF4EC800)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_SILVERWOLFGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xF4EC7A0)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_ONLYSHOPSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4ECB40)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_ACTIVITYOPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4E83D0)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_DECALUNLOCKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4EC170)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_ISDECALFUNCUNLOCK_OFFSET UNITYSDK_OFFSET(0xF4ECCC0)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_COMPANIONMISSIONNEWFINISH_OFFSET UNITYSDK_OFFSET(0xF4ECD30)
#define RPG_CLIENT_SILVERWOLFMODULE_GET_DECALFUNCUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF4EC930)

namespace RPG::Client {
namespace offsets {
struct SilverWolfModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71112u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnlyShopSchedule = 0x10u;
    static constexpr ::std::size_t kField_TutorialKeyAfterTrans = 0x18u;
    static constexpr ::std::size_t kField_m_DecalCollectionRows = 0x20u;
    static constexpr ::std::size_t kField_UnlockMissionList = 0x28u;
    static constexpr ::std::size_t kField_m_WaitCloseTask = 0x30u;
    static constexpr ::std::size_t kField_m_SilverWolfGroupDatas = 0x38u;
    static constexpr ::std::size_t kField_m_DecalUnlockSchedule = 0x40u;
    static constexpr ::std::size_t kField_m_DecalFuncUnlockMissionList = 0x48u;
    static constexpr ::std::size_t kField_PremissionList = 0x50u;
    static constexpr ::std::size_t kField_m_ActivityOpenSchedule = 0x58u;
    static constexpr ::std::size_t kField_m_CompanionMissionNewFinish = 0x60u;
    static constexpr ::std::size_t kField_m_CompanionMissionID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4ECD70u;
    static constexpr ::std::uintptr_t kRva_GetSilverWolfGroupData = 0xF4E9760u;
    static constexpr ::std::uintptr_t kRva_GetSortedSilverWolfGroupDatas = 0xF4E9AD0u;
    static constexpr ::std::uintptr_t kRva_GetDecalCollectionRows = 0xF4E9CC0u;
    static constexpr ::std::uintptr_t kRva_GetDecalCollectedNum = 0xF4E9EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSyncScNotify = 0xF4EA070u;
    static constexpr ::std::uintptr_t kRva_GetNewGroupIDList = 0xF4E7FD0u;
    static constexpr ::std::uintptr_t kRva_GetNewTabGroupIDList = 0xF4E74D0u;
    static constexpr ::std::uintptr_t kRva_GetAvailRewardQuestIDList = 0xF4EAAB0u;
    static constexpr ::std::uintptr_t kRva_ShowCompanionBtnReddot = 0xF4E7D20u;
    static constexpr ::std::uintptr_t kRva_GetRewardAvailGroupData = 0xF4E7B40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4EAF20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF4EB450u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF4EB530u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockMissionList = 0xF4EB050u;
    static constexpr ::std::uintptr_t kRva_m_InitPremissionList = 0xF4EB220u;
    static constexpr ::std::uintptr_t kRva_m_PrepareTaskMainMissionData = 0xF4EB890u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupData = 0xF4E9840u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPremissionState = 0xF4EBCE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckDecalUnlock = 0xF4EBF20u;
    static constexpr ::std::uintptr_t kRva_m_CheckCompanionMissionFinish = 0xF4EC2C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTransferFinishedEvent = 0xF4EC380u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleRefresh = 0xF4EC3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleEnd = 0xF4EC530u;
    static constexpr ::std::uintptr_t kRva_m_OnNewDecalDialogExit = 0xF4EC590u;
    static constexpr ::std::uintptr_t kRva_m_PrepareConditionMission = 0xF4EB9D0u;
    static constexpr ::std::uintptr_t kRva_m_GetOpenGroupData = 0xF4EA710u;
    static constexpr ::std::uintptr_t kRva_m_IsDecalUnlockMissionFinish = 0xF4EC800u;
    static constexpr ::std::uintptr_t kRva_get_SilverWolfGroupDatas = 0xF4EC7A0u;
    static constexpr ::std::uintptr_t kRva_get_OnlyShopSchedule = 0xF4ECB40u;
    static constexpr ::std::uintptr_t kRva_get_ActivityOpenSchedule = 0xF4E83D0u;
    static constexpr ::std::uintptr_t kRva_get_DecalUnlockSchedule = 0xF4EC170u;
    static constexpr ::std::uintptr_t kRva_get_IsDecalFuncUnlock = 0xF4ECCC0u;
    static constexpr ::std::uintptr_t kRva_get_CompanionMissionNewFinish = 0xF4ECD30u;
    static constexpr ::std::uintptr_t kRva_get_DecalFuncUnlockMissionList = 0xF4EC930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfModule_TypeDefinitionIndex = 71112u;
#pragma pack(push, 1)
class SilverWolfModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::SilverWolfModule__u_u_c;
    ::RPG::Client::ScheduleData* m_OnlyShopSchedule; // 0x10
    ::System::String* TutorialKeyAfterTrans; // 0x18
    ::Il2CppList<::RPG::GameCore::SilverWolfCollectionRow*>* m_DecalCollectionRows; // 0x20
    ::Il2CppList<::System::UInt32>* UnlockMissionList; // 0x28
    ::RPG::Client::ScheduleTask* m_WaitCloseTask; // 0x30
    ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* m_SilverWolfGroupDatas; // 0x38
    ::RPG::Client::ScheduleData* m_DecalUnlockSchedule; // 0x40
    ::Il2CppList<::System::UInt32>* m_DecalFuncUnlockMissionList; // 0x48
    ::Il2CppList<::System::UInt32>* PremissionList; // 0x50
    ::RPG::Client::ScheduleData* m_ActivityOpenSchedule; // 0x58
    ::System::Boolean m_CompanionMissionNewFinish; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 m_CompanionMissionID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4ECD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSilverWolfGroupData = ::RPG::Client::SilverWolfGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSilverWolfGroupData { static constexpr ::std::uintptr_t rva = 0xF4E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSilverWolfGroupData"; using Fn = Fn_GetSilverWolfGroupData; };
    ::RPG::Client::SilverWolfGroupData* GetSilverWolfGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETSILVERWOLFGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SilverWolfGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETSILVERWOLFGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedSilverWolfGroupDatas = ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedSilverWolfGroupDatas { static constexpr ::std::uintptr_t rva = 0xF4E9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedSilverWolfGroupDatas"; using Fn = Fn_GetSortedSilverWolfGroupDatas; };
    ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* GetSortedSilverWolfGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETSORTEDSILVERWOLFGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETSORTEDSILVERWOLFGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecalCollectionRows = ::Il2CppList<::RPG::GameCore::SilverWolfCollectionRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecalCollectionRows { static constexpr ::std::uintptr_t rva = 0xF4E9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecalCollectionRows"; using Fn = Fn_GetDecalCollectionRows; };
    ::Il2CppList<::RPG::GameCore::SilverWolfCollectionRow*>* GetDecalCollectionRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTIONROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::SilverWolfCollectionRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTIONROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecalCollectedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecalCollectedNum { static constexpr ::std::uintptr_t rva = 0xF4E9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecalCollectedNum"; using Fn = Fn_GetDecalCollectedNum; };
    ::System::UInt32 GetDecalCollectedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETDECALCOLLECTEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xF4EA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSyncScNotify"; using Fn = Fn_m_OnCmdPlayerSyncScNotify; };
    ::System::Void m_OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNewGroupIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewGroupIDList { static constexpr ::std::uintptr_t rva = 0xF4E7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewGroupIDList"; using Fn = Fn_GetNewGroupIDList; };
    ::Il2CppList<::System::UInt32>* GetNewGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETNEWGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETNEWGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewTabGroupIDList = ::Il2CppArray<::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewTabGroupIDList { static constexpr ::std::uintptr_t rva = 0xF4E74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewTabGroupIDList"; using Fn = Fn_GetNewTabGroupIDList; };
    ::Il2CppArray<::Il2CppList<::System::UInt32>*>* GetNewTabGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETNEWTABGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETNEWTABGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailRewardQuestIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailRewardQuestIDList { static constexpr ::std::uintptr_t rva = 0xF4EAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailRewardQuestIDList"; using Fn = Fn_GetAvailRewardQuestIDList; };
    ::Il2CppList<::System::UInt32>* GetAvailRewardQuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETAVAILREWARDQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETAVAILREWARDQUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCompanionBtnReddot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCompanionBtnReddot { static constexpr ::std::uintptr_t rva = 0xF4E7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCompanionBtnReddot"; using Fn = Fn_ShowCompanionBtnReddot; };
    ::System::Boolean ShowCompanionBtnReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_SHOWCOMPANIONBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_SHOWCOMPANIONBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardAvailGroupData = ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardAvailGroupData { static constexpr ::std::uintptr_t rva = 0xF4E7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardAvailGroupData"; using Fn = Fn_GetRewardAvailGroupData; };
    ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* GetRewardAvailGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETREWARDAVAILGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETREWARDAVAILGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4EAF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF4EB450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF4EB530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_InitUnlockMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xF4EB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockMissionList"; using Fn = Fn_m_InitUnlockMissionList; };
    ::System::Void m_InitUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_INITUNLOCKMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_INITUNLOCKMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPremissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPremissionList { static constexpr ::std::uintptr_t rva = 0xF4EB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPremissionList"; using Fn = Fn_m_InitPremissionList; };
    ::System::Void m_InitPremissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_INITPREMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_INITPREMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareTaskMainMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareTaskMainMissionData { static constexpr ::std::uintptr_t rva = 0xF4EB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareTaskMainMissionData"; using Fn = Fn_m_PrepareTaskMainMissionData; };
    ::System::Void m_PrepareTaskMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_PREPARETASKMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_PREPARETASKMAINMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupData { static constexpr ::std::uintptr_t rva = 0xF4E9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupData"; using Fn = Fn_m_InitGroupData; };
    ::System::Void m_InitGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_INITGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_INITGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPremissionState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshPremissionState { static constexpr ::std::uintptr_t rva = 0xF4EBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPremissionState"; using Fn = Fn_m_RefreshPremissionState; };
    ::System::Void m_RefreshPremissionState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_REFRESHPREMISSIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_REFRESHPREMISSIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckDecalUnlock = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckDecalUnlock { static constexpr ::std::uintptr_t rva = 0xF4EBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckDecalUnlock"; using Fn = Fn_m_CheckDecalUnlock; };
    ::System::Void m_CheckDecalUnlock(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_CHECKDECALUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_CHECKDECALUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCompanionMissionFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckCompanionMissionFinish { static constexpr ::std::uintptr_t rva = 0xF4EC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCompanionMissionFinish"; using Fn = Fn_m_CheckCompanionMissionFinish; };
    ::System::Void m_CheckCompanionMissionFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_CHECKCOMPANIONMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_CHECKCOMPANIONMISSIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTransferFinishedEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTransferFinishedEvent { static constexpr ::std::uintptr_t rva = 0xF4EC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTransferFinishedEvent"; using Fn = Fn_m_OnTransferFinishedEvent; };
    ::System::Void m_OnTransferFinishedEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ONTRANSFERFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ONTRANSFERFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleRefresh { static constexpr ::std::uintptr_t rva = 0xF4EC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleRefresh"; using Fn = Fn_m_OnScheduleRefresh; };
    ::System::Void m_OnScheduleRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleEnd { static constexpr ::std::uintptr_t rva = 0xF4EC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleEnd"; using Fn = Fn_m_OnScheduleEnd; };
    ::System::Void m_OnScheduleEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ONSCHEDULEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNewDecalDialogExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNewDecalDialogExit { static constexpr ::std::uintptr_t rva = 0xF4EC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewDecalDialogExit"; using Fn = Fn_m_OnNewDecalDialogExit; };
    ::System::Void m_OnNewDecalDialogExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ONNEWDECALDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ONNEWDECALDIALOGEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareConditionMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareConditionMission { static constexpr ::std::uintptr_t rva = 0xF4EB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareConditionMission"; using Fn = Fn_m_PrepareConditionMission; };
    ::System::Void m_PrepareConditionMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_PREPARECONDITIONMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_PREPARECONDITIONMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOpenGroupData = ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOpenGroupData { static constexpr ::std::uintptr_t rva = 0xF4EA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOpenGroupData"; using Fn = Fn_m_GetOpenGroupData; };
    ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* m_GetOpenGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GETOPENGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GETOPENGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDecalUnlockMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDecalUnlockMissionFinish { static constexpr ::std::uintptr_t rva = 0xF4EC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDecalUnlockMissionFinish"; using Fn = Fn_m_IsDecalUnlockMissionFinish; };
    ::System::Boolean m_IsDecalUnlockMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_ISDECALUNLOCKMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_ISDECALUNLOCKMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SilverWolfGroupDatas = ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SilverWolfGroupDatas { static constexpr ::std::uintptr_t rva = 0xF4EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SilverWolfGroupDatas"; using Fn = Fn_get_SilverWolfGroupDatas; };
    ::Il2CppList<::RPG::Client::SilverWolfGroupData*>* get_SilverWolfGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_SILVERWOLFGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SilverWolfGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_SILVERWOLFGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnlyShopSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlyShopSchedule { static constexpr ::std::uintptr_t rva = 0xF4ECB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlyShopSchedule"; using Fn = Fn_get_OnlyShopSchedule; };
    ::RPG::Client::ScheduleData* get_OnlyShopSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_ONLYSHOPSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_ONLYSHOPSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityOpenSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityOpenSchedule { static constexpr ::std::uintptr_t rva = 0xF4E83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityOpenSchedule"; using Fn = Fn_get_ActivityOpenSchedule; };
    ::RPG::Client::ScheduleData* get_ActivityOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_ACTIVITYOPENSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_ACTIVITYOPENSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecalUnlockSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecalUnlockSchedule { static constexpr ::std::uintptr_t rva = 0xF4EC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecalUnlockSchedule"; using Fn = Fn_get_DecalUnlockSchedule; };
    ::RPG::Client::ScheduleData* get_DecalUnlockSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_DECALUNLOCKSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_DECALUNLOCKSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDecalFuncUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDecalFuncUnlock { static constexpr ::std::uintptr_t rva = 0xF4ECCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDecalFuncUnlock"; using Fn = Fn_get_IsDecalFuncUnlock; };
    ::System::Boolean get_IsDecalFuncUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_ISDECALFUNCUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_ISDECALFUNCUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompanionMissionNewFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompanionMissionNewFinish { static constexpr ::std::uintptr_t rva = 0xF4ECD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompanionMissionNewFinish"; using Fn = Fn_get_CompanionMissionNewFinish; };
    ::System::Boolean get_CompanionMissionNewFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_COMPANIONMISSIONNEWFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_COMPANIONMISSIONNEWFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecalFuncUnlockMissionList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecalFuncUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xF4EC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecalFuncUnlockMissionList"; using Fn = Fn_get_DecalFuncUnlockMissionList; };
    ::Il2CppList<::System::UInt32>* get_DecalFuncUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFMODULE_GET_DECALFUNCUNLOCKMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFMODULE_GET_DECALFUNCUNLOCKMISSIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfModule) == 0x68, "SilverWolfModule size mismatch");
static_assert(offsetof(SilverWolfModule, m_OnlyShopSchedule) == 0x10, "SilverWolfModule.m_OnlyShopSchedule offset mismatch");
static_assert(offsetof(SilverWolfModule, TutorialKeyAfterTrans) == 0x18, "SilverWolfModule.TutorialKeyAfterTrans offset mismatch");
static_assert(offsetof(SilverWolfModule, m_DecalCollectionRows) == 0x20, "SilverWolfModule.m_DecalCollectionRows offset mismatch");
static_assert(offsetof(SilverWolfModule, UnlockMissionList) == 0x28, "SilverWolfModule.UnlockMissionList offset mismatch");
static_assert(offsetof(SilverWolfModule, m_WaitCloseTask) == 0x30, "SilverWolfModule.m_WaitCloseTask offset mismatch");
static_assert(offsetof(SilverWolfModule, m_SilverWolfGroupDatas) == 0x38, "SilverWolfModule.m_SilverWolfGroupDatas offset mismatch");
static_assert(offsetof(SilverWolfModule, m_DecalUnlockSchedule) == 0x40, "SilverWolfModule.m_DecalUnlockSchedule offset mismatch");
static_assert(offsetof(SilverWolfModule, m_DecalFuncUnlockMissionList) == 0x48, "SilverWolfModule.m_DecalFuncUnlockMissionList offset mismatch");
static_assert(offsetof(SilverWolfModule, PremissionList) == 0x50, "SilverWolfModule.PremissionList offset mismatch");
static_assert(offsetof(SilverWolfModule, m_ActivityOpenSchedule) == 0x58, "SilverWolfModule.m_ActivityOpenSchedule offset mismatch");
static_assert(offsetof(SilverWolfModule, m_CompanionMissionNewFinish) == 0x60, "SilverWolfModule.m_CompanionMissionNewFinish offset mismatch");
static_assert(offsetof(SilverWolfModule, m_CompanionMissionID) == 0x64, "SilverWolfModule.m_CompanionMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
