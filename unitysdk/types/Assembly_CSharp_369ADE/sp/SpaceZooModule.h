#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_SPACEZOOMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5179A0)
#define RPG_CLIENT_SPACEZOOMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF517B40)
#define RPG_CLIENT_SPACEZOOMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF517CB0)
#define RPG_CLIENT_SPACEZOOMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF5181C0)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODATASCRSP_OFFSET UNITYSDK_OFFSET(0xF518320)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOBORNSCRSP_OFFSET UNITYSDK_OFFSET(0xF5183E0)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOMUTATESCRSP_OFFSET UNITYSDK_OFFSET(0xF518CB0)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOOPCATTERYSCRSP_OFFSET UNITYSDK_OFFSET(0xF518F30)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODELETECATSCRSP_OFFSET UNITYSDK_OFFSET(0xF518FC0)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOEXCHANGEITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xF519110)
#define RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOTAKESCRSP_OFFSET UNITYSDK_OFFSET(0xF519170)
#define RPG_CLIENT_SPACEZOOMODULE_ONSPACEZOOCATUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xF5193E0)
#define RPG_CLIENT_SPACEZOOMODULE_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xF51A060)
#define RPG_CLIENT_SPACEZOOMODULE_ONTRYNOTIFYNEWCATHINT_OFFSET UNITYSDK_OFFSET(0xF51A4B0)
#define RPG_CLIENT_SPACEZOOMODULE_ISCATNEEDHINT_OFFSET UNITYSDK_OFFSET(0xF519F50)
#define RPG_CLIENT_SPACEZOOMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xF51A5E0)
#define RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF51A7C0)
#define RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKSUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF51A9A0)
#define RPG_CLIENT_SPACEZOOMODULE_GETSPACEZOOINFO_OFFSET UNITYSDK_OFFSET(0xF51AB80)
#define RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDTABINDEX_OFFSET UNITYSDK_OFFSET(0xF51AC90)
#define RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xF510800)
#define RPG_CLIENT_SPACEZOOMODULE_GETNEWCATS_OFFSET UNITYSDK_OFFSET(0xF51AF20)
#define RPG_CLIENT_SPACEZOOMODULE_GETNEWSPECIALCATS_OFFSET UNITYSDK_OFFSET(0xF51B3E0)
#define RPG_CLIENT_SPACEZOOMODULE_ISSPACEZOOGOTOEVERYDATACTIVE_OFFSET UNITYSDK_OFFSET(0xF510D00)
#define RPG_CLIENT_SPACEZOOMODULE_INITUNLOCKMISSION_OFFSET UNITYSDK_OFFSET(0xF517C40)
#define RPG_CLIENT_SPACEZOOMODULE_INITFUNCTIONUNLOCKMISSION_OFFSET UNITYSDK_OFFSET(0xF51B8A0)
#define RPG_CLIENT_SPACEZOOMODULE_INITPHASESUBMISSION_OFFSET UNITYSDK_OFFSET(0xF51BE70)
#define RPG_CLIENT_SPACEZOOMODULE_INITMATERIALUNLOCKMISSION_OFFSET UNITYSDK_OFFSET(0xF51BA90)
#define RPG_CLIENT_SPACEZOOMODULE_INITSPACEZOOSPECIALEVENTTIPMISSION_OFFSET UNITYSDK_OFFSET(0xF51BC10)
#define RPG_CLIENT_SPACEZOOMODULE_INITPHASEMISSION_OFFSET UNITYSDK_OFFSET(0xF51BDB0)
#define RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF51BFE0)
#define RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKSUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF51C040)
#define RPG_CLIENT_SPACEZOOMODULE_REFRESHUNLOCKFEATUREPREF_OFFSET UNITYSDK_OFFSET(0xF518880)
#define RPG_CLIENT_SPACEZOOMODULE_GET_SPACEZOODATA_OFFSET UNITYSDK_OFFSET(0xF51C0A0)
#define RPG_CLIENT_SPACEZOOMODULE_SET_SPACEZOODATA_OFFSET UNITYSDK_OFFSET(0xF51C0B0)
#define RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMID_OFFSET UNITYSDK_OFFSET(0xF51C0C0)
#define RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMID_OFFSET UNITYSDK_OFFSET(0xF51C0D0)
#define RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMCOST_OFFSET UNITYSDK_OFFSET(0xF51C0E0)
#define RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMCOST_OFFSET UNITYSDK_OFFSET(0xF51C0F0)
#define RPG_CLIENT_SPACEZOOMODULE_GET_ISSPECIALEVENTUNLOCK_OFFSET UNITYSDK_OFFSET(0xF51C100)
#define RPG_CLIENT_SPACEZOOMODULE_GET_ISRAIDUNLOCK_OFFSET UNITYSDK_OFFSET(0xF51C250)

namespace RPG::Client {
namespace offsets {
struct SpaceZooModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71121u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotRewardList = 0x10u;
    static constexpr ::std::size_t kField_m_WaitHintCats = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockMissionDataPromise = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockSubMissionDataPromise = 0x28u;
    static constexpr ::std::size_t kField_m_GetSpaceZooInfoPromise = 0x30u;
    static constexpr ::std::size_t kField_m_RedDotNewSpecialCats = 0x38u;
    static constexpr ::std::size_t kField_m_SpaceZooData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockSubMissionIDs = 0x48u;
    static constexpr ::std::size_t kField_m_UnlockMissionIDs = 0x50u;
    static constexpr ::std::size_t kField_m_RedDotNewCats = 0x58u;
    static constexpr ::std::size_t kField_m_SpaceZooFinishMissionID = 0x60u;
    static constexpr ::std::size_t kField_m_RaidUnlockMissionID = 0x64u;
    static constexpr ::std::size_t kField_m_BreedItemID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_BreedItemCost_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_SpecialEventUnlockSubMissionID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5179A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF517B40u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF517CB0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF5181C0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooDataScRsp = 0xF518320u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooBornScRsp = 0xF5183E0u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooMutateScRsp = 0xF518CB0u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooOpCatteryScRsp = 0xF518F30u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooDeleteCatScRsp = 0xF518FC0u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooExchangeItemScRsp = 0xF519110u;
    static constexpr ::std::uintptr_t kRva_m_CmdSpaceZooTakeScRsp = 0xF519170u;
    static constexpr ::std::uintptr_t kRva_m_OnSpaceZooCatUpdateNotify = 0xF5193E0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xF51A060u;
    static constexpr ::std::uintptr_t kRva_m_OnTryNotifyNewCatHint = 0xF51A4B0u;
    static constexpr ::std::uintptr_t kRva_m_IsCatNeedHint = 0xF519F50u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xF51A5E0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllUnlockMissionData = 0xF51A7C0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllUnlockSubMissionData = 0xF51A9A0u;
    static constexpr ::std::uintptr_t kRva_GetSpaceZooInfo = 0xF51AB80u;
    static constexpr ::std::uintptr_t kRva_GetAvailActivityRewardTabIndex = 0xF51AC90u;
    static constexpr ::std::uintptr_t kRva_GetAvailActivityRewardQuestIDList = 0xF510800u;
    static constexpr ::std::uintptr_t kRva_GetNewCats = 0xF51AF20u;
    static constexpr ::std::uintptr_t kRva_GetNewSpecialCats = 0xF51B3E0u;
    static constexpr ::std::uintptr_t kRva_IsSpaceZooGoToEveryDatActive = 0xF510D00u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockMission = 0xF517C40u;
    static constexpr ::std::uintptr_t kRva_m_InitFunctionUnlockMission = 0xF51B8A0u;
    static constexpr ::std::uintptr_t kRva_m_InitPhaseSubMission = 0xF51BE70u;
    static constexpr ::std::uintptr_t kRva_m_InitMaterialUnlockMission = 0xF51BA90u;
    static constexpr ::std::uintptr_t kRva_m_InitSpaceZooSpecialEventTipMission = 0xF51BC10u;
    static constexpr ::std::uintptr_t kRva_m_InitPhaseMission = 0xF51BDB0u;
    static constexpr ::std::uintptr_t kRva_m_OnReceiveUnlockMissionData = 0xF51BFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnReceiveUnlockSubMissionData = 0xF51C040u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockFeaturePref = 0xF518880u;
    static constexpr ::std::uintptr_t kRva_get_SpaceZooData = 0xF51C0A0u;
    static constexpr ::std::uintptr_t kRva_set_SpaceZooData = 0xF51C0B0u;
    static constexpr ::std::uintptr_t kRva_get_BreedItemID = 0xF51C0C0u;
    static constexpr ::std::uintptr_t kRva_set_BreedItemID = 0xF51C0D0u;
    static constexpr ::std::uintptr_t kRva_get_BreedItemCost = 0xF51C0E0u;
    static constexpr ::std::uintptr_t kRva_set_BreedItemCost = 0xF51C0F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialEventUnlock = 0xF51C100u;
    static constexpr ::std::uintptr_t kRva_get_IsRaidUnlock = 0xF51C250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooModule_TypeDefinitionIndex = 71121u;
#pragma pack(push, 1)
class SpaceZooModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* m_RedDotRewardList; // 0x10
    ::Il2CppList<::RPG::Client::SpaceZooCatData*>* m_WaitHintCats; // 0x18
    ::RPG::Client::Promises::Promise* m_UnlockMissionDataPromise; // 0x20
    ::RPG::Client::Promises::Promise* m_UnlockSubMissionDataPromise; // 0x28
    ::RPG::Client::Promises::Promise* m_GetSpaceZooInfoPromise; // 0x30
    ::Il2CppList<::System::UInt32>* m_RedDotNewSpecialCats; // 0x38
    ::RPG::Client::SpaceZooData* m_SpaceZooData_k_u_BackingField; // 0x40
    ::Il2CppObject* m_UnlockSubMissionIDs; // 0x48
    ::Il2CppObject* m_UnlockMissionIDs; // 0x50
    ::Il2CppList<::System::UInt32>* m_RedDotNewCats; // 0x58
    ::System::UInt32 m_SpaceZooFinishMissionID; // 0x60
    ::System::UInt32 m_RaidUnlockMissionID; // 0x64
    ::System::UInt32 m_BreedItemID_k_u_BackingField; // 0x68
    ::System::UInt32 m_BreedItemCost_k_u_BackingField; // 0x6C
    ::System::UInt32 m_SpecialEventUnlockSubMissionID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5179A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF517B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF517CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF5181C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CmdSpaceZooDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooDataScRsp { static constexpr ::std::uintptr_t rva = 0xF518320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooDataScRsp"; using Fn = Fn_m_CmdSpaceZooDataScRsp; };
    ::System::Void m_CmdSpaceZooDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooBornScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooBornScRsp { static constexpr ::std::uintptr_t rva = 0xF5183E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooBornScRsp"; using Fn = Fn_m_CmdSpaceZooBornScRsp; };
    ::System::Void m_CmdSpaceZooBornScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOBORNSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOBORNSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooMutateScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooMutateScRsp { static constexpr ::std::uintptr_t rva = 0xF518CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooMutateScRsp"; using Fn = Fn_m_CmdSpaceZooMutateScRsp; };
    ::System::Void m_CmdSpaceZooMutateScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOMUTATESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOMUTATESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooOpCatteryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooOpCatteryScRsp { static constexpr ::std::uintptr_t rva = 0xF518F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooOpCatteryScRsp"; using Fn = Fn_m_CmdSpaceZooOpCatteryScRsp; };
    ::System::Void m_CmdSpaceZooOpCatteryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOOPCATTERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOOPCATTERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooDeleteCatScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooDeleteCatScRsp { static constexpr ::std::uintptr_t rva = 0xF518FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooDeleteCatScRsp"; using Fn = Fn_m_CmdSpaceZooDeleteCatScRsp; };
    ::System::Void m_CmdSpaceZooDeleteCatScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODELETECATSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOODELETECATSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooExchangeItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooExchangeItemScRsp { static constexpr ::std::uintptr_t rva = 0xF519110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooExchangeItemScRsp"; using Fn = Fn_m_CmdSpaceZooExchangeItemScRsp; };
    ::System::Void m_CmdSpaceZooExchangeItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOEXCHANGEITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOEXCHANGEITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdSpaceZooTakeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdSpaceZooTakeScRsp { static constexpr ::std::uintptr_t rva = 0xF519170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdSpaceZooTakeScRsp"; using Fn = Fn_m_CmdSpaceZooTakeScRsp; };
    ::System::Void m_CmdSpaceZooTakeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOTAKESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_CMDSPACEZOOTAKESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSpaceZooCatUpdateNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSpaceZooCatUpdateNotify { static constexpr ::std::uintptr_t rva = 0xF5193E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpaceZooCatUpdateNotify"; using Fn = Fn_m_OnSpaceZooCatUpdateNotify; };
    ::System::Void m_OnSpaceZooCatUpdateNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ONSPACEZOOCATUPDATENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ONSPACEZOOCATUPDATENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xF51A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTryNotifyNewCatHint = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTryNotifyNewCatHint { static constexpr ::std::uintptr_t rva = 0xF51A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTryNotifyNewCatHint"; using Fn = Fn_m_OnTryNotifyNewCatHint; };
    ::System::Void m_OnTryNotifyNewCatHint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ONTRYNOTIFYNEWCATHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ONTRYNOTIFYNEWCATHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCatNeedHint = ::System::Boolean (*)(void*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*);
    struct Hook_m_IsCatNeedHint { static constexpr ::std::uintptr_t rva = 0xF519F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCatNeedHint"; using Fn = Fn_m_IsCatNeedHint; };
    ::System::Boolean m_IsCatNeedHint(::RPG::Client::SpaceZooCatData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ISCATNEEDHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ISCATNEEDHINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xF51A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllUnlockMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xF51A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllUnlockMissionData"; using Fn = Fn_RefreshAllUnlockMissionData; };
    ::RPG::Client::Promises::Promise* RefreshAllUnlockMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllUnlockSubMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllUnlockSubMissionData { static constexpr ::std::uintptr_t rva = 0xF51A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllUnlockSubMissionData"; using Fn = Fn_RefreshAllUnlockSubMissionData; };
    ::RPG::Client::Promises::Promise* RefreshAllUnlockSubMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKSUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_REFRESHALLUNLOCKSUBMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpaceZooInfo = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpaceZooInfo { static constexpr ::std::uintptr_t rva = 0xF51AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpaceZooInfo"; using Fn = Fn_GetSpaceZooInfo; };
    ::RPG::Client::Promises::IPromise* GetSpaceZooInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GETSPACEZOOINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GETSPACEZOOINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailActivityRewardTabIndex = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailActivityRewardTabIndex { static constexpr ::std::uintptr_t rva = 0xF51AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailActivityRewardTabIndex"; using Fn = Fn_GetAvailActivityRewardTabIndex; };
    ::Il2CppList<::System::UInt32>* GetAvailActivityRewardTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDTABINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailActivityRewardQuestIDList = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::SpaceZooQuestType, const ::MethodInfo*);
    struct Hook_GetAvailActivityRewardQuestIDList { static constexpr ::std::uintptr_t rva = 0xF510800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailActivityRewardQuestIDList"; using Fn = Fn_GetAvailActivityRewardQuestIDList; };
    ::Il2CppList<::System::UInt32>* GetAvailActivityRewardQuestIDList(::RPG::GameCore::SpaceZooQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::SpaceZooQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GETAVAILACTIVITYREWARDQUESTIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewCats = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewCats { static constexpr ::std::uintptr_t rva = 0xF51AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewCats"; using Fn = Fn_GetNewCats; };
    ::Il2CppList<::System::UInt32>* GetNewCats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GETNEWCATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GETNEWCATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewSpecialCats = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewSpecialCats { static constexpr ::std::uintptr_t rva = 0xF51B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewSpecialCats"; using Fn = Fn_GetNewSpecialCats; };
    ::Il2CppList<::System::UInt32>* GetNewSpecialCats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GETNEWSPECIALCATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GETNEWSPECIALCATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSpaceZooGoToEveryDatActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpaceZooGoToEveryDatActive { static constexpr ::std::uintptr_t rva = 0xF510D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpaceZooGoToEveryDatActive"; using Fn = Fn_IsSpaceZooGoToEveryDatActive; };
    ::System::Boolean IsSpaceZooGoToEveryDatActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ISSPACEZOOGOTOEVERYDATACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ISSPACEZOOGOTOEVERYDATACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnlockMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockMission { static constexpr ::std::uintptr_t rva = 0xF517C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockMission"; using Fn = Fn_m_InitUnlockMission; };
    ::System::Void m_InitUnlockMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITUNLOCKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITUNLOCKMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFunctionUnlockMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFunctionUnlockMission { static constexpr ::std::uintptr_t rva = 0xF51B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFunctionUnlockMission"; using Fn = Fn_m_InitFunctionUnlockMission; };
    ::System::Void m_InitFunctionUnlockMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITFUNCTIONUNLOCKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITFUNCTIONUNLOCKMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPhaseSubMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPhaseSubMission { static constexpr ::std::uintptr_t rva = 0xF51BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPhaseSubMission"; using Fn = Fn_m_InitPhaseSubMission; };
    ::System::Void m_InitPhaseSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITPHASESUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITPHASESUBMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMaterialUnlockMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMaterialUnlockMission { static constexpr ::std::uintptr_t rva = 0xF51BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMaterialUnlockMission"; using Fn = Fn_m_InitMaterialUnlockMission; };
    ::System::Void m_InitMaterialUnlockMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITMATERIALUNLOCKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITMATERIALUNLOCKMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpaceZooSpecialEventTipMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpaceZooSpecialEventTipMission { static constexpr ::std::uintptr_t rva = 0xF51BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpaceZooSpecialEventTipMission"; using Fn = Fn_m_InitSpaceZooSpecialEventTipMission; };
    ::System::Void m_InitSpaceZooSpecialEventTipMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITSPACEZOOSPECIALEVENTTIPMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITSPACEZOOSPECIALEVENTTIPMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPhaseMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPhaseMission { static constexpr ::std::uintptr_t rva = 0xF51BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPhaseMission"; using Fn = Fn_m_InitPhaseMission; };
    ::System::Void m_InitPhaseMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_INITPHASEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_INITPHASEMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReceiveUnlockMissionData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_OnReceiveUnlockMissionData { static constexpr ::std::uintptr_t rva = 0xF51BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceiveUnlockMissionData"; using Fn = Fn_m_OnReceiveUnlockMissionData; };
    ::System::Void m_OnReceiveUnlockMissionData(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKMISSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReceiveUnlockSubMissionData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubMissionData*>*, const ::MethodInfo*);
    struct Hook_m_OnReceiveUnlockSubMissionData { static constexpr ::std::uintptr_t rva = 0xF51C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceiveUnlockSubMissionData"; using Fn = Fn_m_OnReceiveUnlockSubMissionData; };
    ::System::Void m_OnReceiveUnlockSubMissionData(::Il2CppList<::RPG::Client::SubMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKSUBMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_ONRECEIVEUNLOCKSUBMISSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUnlockFeaturePref = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockFeaturePref { static constexpr ::std::uintptr_t rva = 0xF518880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockFeaturePref"; using Fn = Fn_m_RefreshUnlockFeaturePref; };
    ::System::Void m_RefreshUnlockFeaturePref(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_REFRESHUNLOCKFEATUREPREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_REFRESHUNLOCKFEATUREPREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpaceZooData = ::RPG::Client::SpaceZooData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpaceZooData { static constexpr ::std::uintptr_t rva = 0xF51C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpaceZooData"; using Fn = Fn_get_SpaceZooData; };
    ::RPG::Client::SpaceZooData* get_SpaceZooData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GET_SPACEZOODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GET_SPACEZOODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpaceZooData = ::System::Void (*)(void*, ::RPG::Client::SpaceZooData*, const ::MethodInfo*);
    struct Hook_set_SpaceZooData { static constexpr ::std::uintptr_t rva = 0xF51C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpaceZooData"; using Fn = Fn_set_SpaceZooData; };
    ::System::Void set_SpaceZooData(::RPG::Client::SpaceZooData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_SET_SPACEZOODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SpaceZooData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_SET_SPACEZOODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreedItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreedItemID { static constexpr ::std::uintptr_t rva = 0xF51C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreedItemID"; using Fn = Fn_get_BreedItemID; };
    ::System::UInt32 get_BreedItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreedItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BreedItemID { static constexpr ::std::uintptr_t rva = 0xF51C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreedItemID"; using Fn = Fn_set_BreedItemID; };
    ::System::Void set_BreedItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreedItemCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreedItemCost { static constexpr ::std::uintptr_t rva = 0xF51C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreedItemCost"; using Fn = Fn_get_BreedItemCost; };
    ::System::UInt32 get_BreedItemCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GET_BREEDITEMCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreedItemCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BreedItemCost { static constexpr ::std::uintptr_t rva = 0xF51C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreedItemCost"; using Fn = Fn_set_BreedItemCost; };
    ::System::Void set_BreedItemCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_SET_BREEDITEMCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialEventUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialEventUnlock { static constexpr ::std::uintptr_t rva = 0xF51C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialEventUnlock"; using Fn = Fn_get_IsSpecialEventUnlock; };
    ::System::Boolean get_IsSpecialEventUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GET_ISSPECIALEVENTUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GET_ISSPECIALEVENTUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRaidUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRaidUnlock { static constexpr ::std::uintptr_t rva = 0xF51C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRaidUnlock"; using Fn = Fn_get_IsRaidUnlock; };
    ::System::Boolean get_IsRaidUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOMODULE_GET_ISRAIDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOMODULE_GET_ISRAIDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooModule) == 0x78, "SpaceZooModule size mismatch");
static_assert(offsetof(SpaceZooModule, m_RedDotRewardList) == 0x10, "SpaceZooModule.m_RedDotRewardList offset mismatch");
static_assert(offsetof(SpaceZooModule, m_WaitHintCats) == 0x18, "SpaceZooModule.m_WaitHintCats offset mismatch");
static_assert(offsetof(SpaceZooModule, m_UnlockMissionDataPromise) == 0x20, "SpaceZooModule.m_UnlockMissionDataPromise offset mismatch");
static_assert(offsetof(SpaceZooModule, m_UnlockSubMissionDataPromise) == 0x28, "SpaceZooModule.m_UnlockSubMissionDataPromise offset mismatch");
static_assert(offsetof(SpaceZooModule, m_GetSpaceZooInfoPromise) == 0x30, "SpaceZooModule.m_GetSpaceZooInfoPromise offset mismatch");
static_assert(offsetof(SpaceZooModule, m_RedDotNewSpecialCats) == 0x38, "SpaceZooModule.m_RedDotNewSpecialCats offset mismatch");
static_assert(offsetof(SpaceZooModule, m_SpaceZooData_k_u_BackingField) == 0x40, "SpaceZooModule.m_SpaceZooData_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooModule, m_UnlockSubMissionIDs) == 0x48, "SpaceZooModule.m_UnlockSubMissionIDs offset mismatch");
static_assert(offsetof(SpaceZooModule, m_UnlockMissionIDs) == 0x50, "SpaceZooModule.m_UnlockMissionIDs offset mismatch");
static_assert(offsetof(SpaceZooModule, m_RedDotNewCats) == 0x58, "SpaceZooModule.m_RedDotNewCats offset mismatch");
static_assert(offsetof(SpaceZooModule, m_SpaceZooFinishMissionID) == 0x60, "SpaceZooModule.m_SpaceZooFinishMissionID offset mismatch");
static_assert(offsetof(SpaceZooModule, m_RaidUnlockMissionID) == 0x64, "SpaceZooModule.m_RaidUnlockMissionID offset mismatch");
static_assert(offsetof(SpaceZooModule, m_BreedItemID_k_u_BackingField) == 0x68, "SpaceZooModule.m_BreedItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooModule, m_BreedItemCost_k_u_BackingField) == 0x6C, "SpaceZooModule.m_BreedItemCost_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooModule, m_SpecialEventUnlockSubMissionID) == 0x70, "SpaceZooModule.m_SpecialEventUnlockSubMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
