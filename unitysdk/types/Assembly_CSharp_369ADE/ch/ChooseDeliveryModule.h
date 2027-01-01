#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CHOOSEDELIVERYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0F7B0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_SENDGETDATAREQUEST_OFFSET UNITYSDK_OFFSET(0xDE0CF70)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xDE0D050)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_INITEXPECTINGCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xDE0D0A0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE0D3E0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_CLEARWAITOPENSCHEDULETASKS_OFFSET UNITYSDK_OFFSET(0xDE0D680)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE0D810)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE0D860)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYCLOSED_OFFSET UNITYSDK_OFFSET(0xDE0DA40)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE0DB10)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDE0DCA0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xDE0DD30)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONUITOASTMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDE0DE20)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xDE0E2E0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDE0E3B0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYSCRSP_OFFSET UNITYSDK_OFFSET(0xDE0E990)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_DOPENDNOTICE_OFFSET UNITYSDK_OFFSET(0xDE0E7B0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_TRYENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xDE0DFE0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_DOENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xDE0EBB0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_CONFIRMTOASTINQUEUE_OFFSET UNITYSDK_OFFSET(0xDE0F0E0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_MARKTOASTSEEN_OFFSET UNITYSDK_OFFSET(0xDE0F2B0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_CHOOSEDELIVERY_OFFSET UNITYSDK_OFFSET(0xDE0F410)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ISINPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xDE0EEB0)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYSEEN_OFFSET UNITYSDK_OFFSET(0xDE0F640)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_GETENTRY_OFFSET UNITYSDK_OFFSET(0xDE0F230)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_B_9_0_OFFSET UNITYSDK_OFFSET(0xDE0FA00)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66144u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingNoticeList = 0x10u;
    static constexpr ::std::size_t kField_m_ExpectingModuleIDList = 0x18u;
    static constexpr ::std::size_t kField_m_ToastingNoticeList = 0x20u;
    static constexpr ::std::size_t kField_m_ExpectingUnlockIDList = 0x28u;
    static constexpr ::std::size_t kField_m_WaitOpenScheduleTasks = 0x30u;
    static constexpr ::std::size_t kField_m_Repository = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0F7B0u;
    static constexpr ::std::uintptr_t kRva_SendGetDataRequest = 0xDE0CF70u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xDE0D050u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_InitExpectingConditionList = 0xDE0D0A0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWaitForOpenSchedule = 0xDE0D3E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearWaitOpenScheduleTasks = 0xDE0D680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE0D810u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDE0D860u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_IsEntryClosed = 0xDE0DA40u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDE0DB10u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDE0DCA0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinishedMainMission = 0xDE0DD30u;
    static constexpr ::std::uintptr_t kRva_m_OnUIToastMainPage = 0xDE0DE20u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xDE0E2E0u;
    static constexpr ::std::uintptr_t kRva_m_OnChooseDeliveryGetDataScRsp = 0xDE0E3B0u;
    static constexpr ::std::uintptr_t kRva_m_OnChooseDeliveryScRsp = 0xDE0E990u;
    static constexpr ::std::uintptr_t kRva_m_DoPendNotice = 0xDE0E7B0u;
    static constexpr ::std::uintptr_t kRva_m_TryEnqueueToast = 0xDE0DFE0u;
    static constexpr ::std::uintptr_t kRva_m_DoEnqueueToast = 0xDE0EBB0u;
    static constexpr ::std::uintptr_t kRva_ConfirmToastInQueue = 0xDE0F0E0u;
    static constexpr ::std::uintptr_t kRva_MarkToastSeen = 0xDE0F2B0u;
    static constexpr ::std::uintptr_t kRva_ChooseDelivery = 0xDE0F410u;
    static constexpr ::std::uintptr_t kRva_IsInPendingList = 0xDE0EEB0u;
    static constexpr ::std::uintptr_t kRva_IsEntrySeen = 0xDE0F640u;
    static constexpr ::std::uintptr_t kRva_GetEntry = 0xDE0F230u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterWaitForOpenSchedule_b_u_9_0 = 0xDE0FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryModule_TypeDefinitionIndex = 66144u;
#pragma pack(push, 1)
class ChooseDeliveryModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::ChooseDeliveryModule__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::ChooseDeliveryModule__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::ChooseDeliveryModule__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::ChooseDeliveryModule__u_u_c_u_DisplayClass22_0;
    ::Il2CppList<::RPG::Client::IChooseDeliveryEntry*>* m_PendingNoticeList; // 0x10
    ::Il2CppList<::System::UInt32>* m_ExpectingModuleIDList; // 0x18
    ::Il2CppObject* m_ToastingNoticeList; // 0x20
    ::Il2CppList<::System::UInt32>* m_ExpectingUnlockIDList; // 0x28
    ::Il2CppList<::RPG::Client::ScheduleTask*>* m_WaitOpenScheduleTasks; // 0x30
    ::KBMBHCFHHBI* m_Repository; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetDataRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDataRequest { static constexpr ::std::uintptr_t rva = 0xDE0CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDataRequest"; using Fn = Fn_SendGetDataRequest; };
    ::System::Void SendGetDataRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_SENDGETDATAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_SENDGETDATAREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xDE0D050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_InitExpectingConditionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExpectingConditionList { static constexpr ::std::uintptr_t rva = 0xDE0D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExpectingConditionList"; using Fn = Fn_m_InitExpectingConditionList; };
    ::System::Void m_InitExpectingConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_INITEXPECTINGCONDITIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_INITEXPECTINGCONDITIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWaitForOpenSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xDE0D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterWaitForOpenSchedule"; using Fn = Fn_m_RegisterWaitForOpenSchedule; };
    ::System::Void m_RegisterWaitForOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearWaitOpenScheduleTasks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearWaitOpenScheduleTasks { static constexpr ::std::uintptr_t rva = 0xDE0D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearWaitOpenScheduleTasks"; using Fn = Fn_m_ClearWaitOpenScheduleTasks; };
    ::System::Void m_ClearWaitOpenScheduleTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_CLEARWAITOPENSCHEDULETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_CLEARWAITOPENSCHEDULETASKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE0D810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE0D860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsEntryClosed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntryClosed { static constexpr ::std::uintptr_t rva = 0xDE0DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntryClosed"; using Fn = Fn_IsEntryClosed; };
    ::System::Boolean IsEntryClosed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYCLOSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDE0DB10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDE0DCA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xDE0DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishedMainMission"; using Fn = Fn_m_OnFinishedMainMission; };
    ::System::Void m_OnFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIToastMainPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIToastMainPage { static constexpr ::std::uintptr_t rva = 0xDE0DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIToastMainPage"; using Fn = Fn_m_OnUIToastMainPage; };
    ::System::Void m_OnUIToastMainPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONUITOASTMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONUITOASTMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xDE0E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChooseDeliveryGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChooseDeliveryGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDE0E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseDeliveryGetDataScRsp"; using Fn = Fn_m_OnChooseDeliveryGetDataScRsp; };
    ::System::Void m_OnChooseDeliveryGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChooseDeliveryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChooseDeliveryScRsp { static constexpr ::std::uintptr_t rva = 0xDE0E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseDeliveryScRsp"; using Fn = Fn_m_OnChooseDeliveryScRsp; };
    ::System::Void m_OnChooseDeliveryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ONCHOOSEDELIVERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoPendNotice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DoPendNotice { static constexpr ::std::uintptr_t rva = 0xDE0E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPendNotice"; using Fn = Fn_m_DoPendNotice; };
    ::System::Void m_DoPendNotice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_DOPENDNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_DOPENDNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnqueueToast = ::System::Void (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*);
    struct Hook_m_TryEnqueueToast { static constexpr ::std::uintptr_t rva = 0xDE0DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnqueueToast"; using Fn = Fn_m_TryEnqueueToast; };
    ::System::Void m_TryEnqueueToast(::RPG::Client::IChooseDeliveryToastEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_TRYENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_TRYENQUEUETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoEnqueueToast = ::System::Void (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*);
    struct Hook_m_DoEnqueueToast { static constexpr ::std::uintptr_t rva = 0xDE0EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoEnqueueToast"; using Fn = Fn_m_DoEnqueueToast; };
    ::System::Void m_DoEnqueueToast(::RPG::Client::IChooseDeliveryToastEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_DOENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_DOENQUEUETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmToastInQueue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConfirmToastInQueue { static constexpr ::std::uintptr_t rva = 0xDE0F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmToastInQueue"; using Fn = Fn_ConfirmToastInQueue; };
    ::System::Void ConfirmToastInQueue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_CONFIRMTOASTINQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_CONFIRMTOASTINQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkToastSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkToastSeen { static constexpr ::std::uintptr_t rva = 0xDE0F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkToastSeen"; using Fn = Fn_MarkToastSeen; };
    ::System::Void MarkToastSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_MARKTOASTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_MARKTOASTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChooseDelivery = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChooseDelivery { static constexpr ::std::uintptr_t rva = 0xDE0F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChooseDelivery"; using Fn = Fn_ChooseDelivery; };
    ::System::Void ChooseDelivery(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_CHOOSEDELIVERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_CHOOSEDELIVERY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInPendingList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInPendingList { static constexpr ::std::uintptr_t rva = 0xDE0EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPendingList"; using Fn = Fn_IsInPendingList; };
    ::System::Boolean IsInPendingList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ISINPENDINGLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ISINPENDINGLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEntrySeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntrySeen { static constexpr ::std::uintptr_t rva = 0xDE0F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntrySeen"; using Fn = Fn_IsEntrySeen; };
    ::System::Boolean IsEntrySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_ISENTRYSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntry = ::RPG::Client::IChooseDeliveryEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntry { static constexpr ::std::uintptr_t rva = 0xDE0F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntry"; using Fn = Fn_GetEntry; };
    ::RPG::Client::IChooseDeliveryEntry* GetEntry(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_GETENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChooseDeliveryEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_GETENTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterWaitForOpenSchedule_b_u_9_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_RegisterWaitForOpenSchedule_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDE0FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterWaitForOpenSchedule>b__9_0"; using Fn = Fn_u_u_RegisterWaitForOpenSchedule_b_u_9_0; };
    ::System::Void u_u_RegisterWaitForOpenSchedule_b_u_9_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_REGISTERWAITFOROPENSCHEDULE_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryModule) == 0x40, "ChooseDeliveryModule size mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_PendingNoticeList) == 0x10, "ChooseDeliveryModule.m_PendingNoticeList offset mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_ExpectingModuleIDList) == 0x18, "ChooseDeliveryModule.m_ExpectingModuleIDList offset mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_ToastingNoticeList) == 0x20, "ChooseDeliveryModule.m_ToastingNoticeList offset mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_ExpectingUnlockIDList) == 0x28, "ChooseDeliveryModule.m_ExpectingUnlockIDList offset mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_WaitOpenScheduleTasks) == 0x30, "ChooseDeliveryModule.m_WaitOpenScheduleTasks offset mismatch");
static_assert(offsetof(ChooseDeliveryModule, m_Repository) == 0x38, "ChooseDeliveryModule.m_Repository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
