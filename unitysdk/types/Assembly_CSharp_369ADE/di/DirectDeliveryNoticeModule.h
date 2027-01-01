#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCFCF0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDFCDF10)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDFCE0D0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDFCE330)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDFCE4C0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_WAITFORDATAREADY_OFFSET UNITYSDK_OFFSET(0xDFCE550)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASEXPECTINGNOTICE_OFFSET UNITYSDK_OFFSET(0xDFCE590)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET UNITYSDK_OFFSET(0xDFCE5F0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET_2 UNITYSDK_OFFSET(0xDFCE650)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CONFIRMTOASTINQUEUE_OFFSET UNITYSDK_OFFSET(0xDFCE740)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYSETNOTICESEEN_OFFSET UNITYSDK_OFFSET(0xDFCE800)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xDFCEAC0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xDFCEB30)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONUITOASTMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDFCEBA0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xDFCEF80)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONDIRECTDELIVERYSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDFCF050)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONCANCELDIRECTDELIVERYNOTICESCRSP_OFFSET UNITYSDK_OFFSET(0xDFCF330)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INITIALIZEEXPECTINGNOTICES_OFFSET UNITYSDK_OFFSET(0xDFCF520)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYCREATENOTICEDATA_OFFSET UNITYSDK_OFFSET(0xDFCF0F0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_PENDNOTICE_OFFSET UNITYSDK_OFFSET(0xDFCF190)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_DOPENDNOTICE_OFFSET UNITYSDK_OFFSET(0xDFCF900)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRIGGERTRYENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xDFCECE0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYENQUEUETOAST_OFFSET UNITYSDK_OFFSET(0xDFCFBD0)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66199u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToastingNotices = 0x10u;
    static constexpr ::std::size_t kField_m_PendingNotices = 0x18u;
    static constexpr ::std::size_t kField_m_WaitForDataReady = 0x20u;
    static constexpr ::std::size_t kField_m_ExpectingNotices = 0x28u;
    static constexpr ::std::size_t kField_m_WaitForQuestDataReady = 0x30u;
    static constexpr ::std::size_t kField_m_WaitForActivityDataReady = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCFCF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDFCDF10u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDFCE0D0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDFCE330u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDFCE4C0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_WaitForDataReady = 0xDFCE550u;
    static constexpr ::std::uintptr_t kRva_HasExpectingNotice = 0xDFCE590u;
    static constexpr ::std::uintptr_t kRva_HasPendingNotice = 0xDFCE5F0u;
    static constexpr ::std::uintptr_t kRva_HasPendingNotice_2 = 0xDFCE650u;
    static constexpr ::std::uintptr_t kRva_ConfirmToastInQueue = 0xDFCE740u;
    static constexpr ::std::uintptr_t kRva_TrySetNoticeSeen = 0xDFCE800u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xDFCEAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xDFCEB30u;
    static constexpr ::std::uintptr_t kRva_m_OnUIToastMainPage = 0xDFCEBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xDFCEF80u;
    static constexpr ::std::uintptr_t kRva_m_OnDirectDeliveryScNotify = 0xDFCF050u;
    static constexpr ::std::uintptr_t kRva_m_OnCancelDirectDeliveryNoticeScRsp = 0xDFCF330u;
    static constexpr ::std::uintptr_t kRva_m_InitializeExpectingNotices = 0xDFCF520u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateNoticeData = 0xDFCF0F0u;
    static constexpr ::std::uintptr_t kRva_m_PendNotice = 0xDFCF190u;
    static constexpr ::std::uintptr_t kRva_m_DoPendNotice = 0xDFCF900u;
    static constexpr ::std::uintptr_t kRva_m_TriggerTryEnqueueToast = 0xDFCECE0u;
    static constexpr ::std::uintptr_t kRva_m_TryEnqueueToast = 0xDFCFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeModule_TypeDefinitionIndex = 66199u;
#pragma pack(push, 1)
class DirectDeliveryNoticeModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::DirectDeliveryNoticeModule__u_u_c_u_DisplayClass26_0;
    ::Il2CppObject* m_ToastingNotices; // 0x10
    ::Il2CppList<::RPG::Client::DirectDeliveryNoticeData*>* m_PendingNotices; // 0x18
    ::RPG::Client::Promises::IPromise* m_WaitForDataReady; // 0x20
    ::Il2CppObject* m_ExpectingNotices; // 0x28
    ::RPG::Client::Promises::Promise* m_WaitForQuestDataReady; // 0x30
    ::RPG::Client::Promises::Promise* m_WaitForActivityDataReady; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDFCDF10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDFCE0D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDFCE330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDFCE4C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_WaitForDataReady = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitForDataReady { static constexpr ::std::uintptr_t rva = 0xDFCE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForDataReady"; using Fn = Fn_WaitForDataReady; };
    ::RPG::Client::Promises::IPromise* WaitForDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_WAITFORDATAREADY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_WAITFORDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasExpectingNotice = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasExpectingNotice { static constexpr ::std::uintptr_t rva = 0xDFCE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasExpectingNotice"; using Fn = Fn_HasExpectingNotice; };
    ::System::Boolean HasExpectingNotice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASEXPECTINGNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASEXPECTINGNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPendingNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPendingNotice { static constexpr ::std::uintptr_t rva = 0xDFCE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPendingNotice"; using Fn = Fn_HasPendingNotice; };
    ::System::Boolean HasPendingNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPendingNotice_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPendingNotice_2 { static constexpr ::std::uintptr_t rva = 0xDFCE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPendingNotice"; using Fn = Fn_HasPendingNotice_2; };
    ::System::Boolean HasPendingNotice_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_HASPENDINGNOTICE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmToastInQueue = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*);
    struct Hook_ConfirmToastInQueue { static constexpr ::std::uintptr_t rva = 0xDFCE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmToastInQueue"; using Fn = Fn_ConfirmToastInQueue; };
    ::System::Void ConfirmToastInQueue(::RPG::Client::DirectDeliveryNoticeToastData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CONFIRMTOASTINQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_CONFIRMTOASTINQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetNoticeSeen = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*);
    struct Hook_TrySetNoticeSeen { static constexpr ::std::uintptr_t rva = 0xDFCE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetNoticeSeen"; using Fn = Fn_TrySetNoticeSeen; };
    ::System::Void TrySetNoticeSeen(::RPG::Client::DirectDeliveryNoticeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYSETNOTICESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYSETNOTICESEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xDFCEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xDFCEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIToastMainPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIToastMainPage { static constexpr ::std::uintptr_t rva = 0xDFCEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIToastMainPage"; using Fn = Fn_m_OnUIToastMainPage; };
    ::System::Void m_OnUIToastMainPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONUITOASTMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONUITOASTMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xDFCEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDirectDeliveryScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDirectDeliveryScNotify { static constexpr ::std::uintptr_t rva = 0xDFCF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDirectDeliveryScNotify"; using Fn = Fn_m_OnDirectDeliveryScNotify; };
    ::System::Void m_OnDirectDeliveryScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONDIRECTDELIVERYSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONDIRECTDELIVERYSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCancelDirectDeliveryNoticeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCancelDirectDeliveryNoticeScRsp { static constexpr ::std::uintptr_t rva = 0xDFCF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCancelDirectDeliveryNoticeScRsp"; using Fn = Fn_m_OnCancelDirectDeliveryNoticeScRsp; };
    ::System::Void m_OnCancelDirectDeliveryNoticeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONCANCELDIRECTDELIVERYNOTICESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_ONCANCELDIRECTDELIVERYNOTICESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitializeExpectingNotices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeExpectingNotices { static constexpr ::std::uintptr_t rva = 0xDFCF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeExpectingNotices"; using Fn = Fn_m_InitializeExpectingNotices; };
    ::System::Void m_InitializeExpectingNotices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INITIALIZEEXPECTINGNOTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_INITIALIZEEXPECTINGNOTICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateNoticeData = ::RPG::Client::DirectDeliveryNoticeData* (*)(void*, ::CLIOFILACMC*, const ::MethodInfo*);
    struct Hook_m_TryCreateNoticeData { static constexpr ::std::uintptr_t rva = 0xDFCF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateNoticeData"; using Fn = Fn_m_TryCreateNoticeData; };
    ::RPG::Client::DirectDeliveryNoticeData* m_TryCreateNoticeData(::CLIOFILACMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYCREATENOTICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DirectDeliveryNoticeData* (*)(void*, ::CLIOFILACMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYCREATENOTICEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PendNotice = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*);
    struct Hook_m_PendNotice { static constexpr ::std::uintptr_t rva = 0xDFCF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PendNotice"; using Fn = Fn_m_PendNotice; };
    ::System::Void m_PendNotice(::RPG::Client::DirectDeliveryNoticeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_PENDNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_PENDNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoPendNotice = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*);
    struct Hook_m_DoPendNotice { static constexpr ::std::uintptr_t rva = 0xDFCF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPendNotice"; using Fn = Fn_m_DoPendNotice; };
    ::System::Void m_DoPendNotice(::RPG::Client::DirectDeliveryNoticeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_DOPENDNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_DOPENDNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerTryEnqueueToast = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*);
    struct Hook_m_TriggerTryEnqueueToast { static constexpr ::std::uintptr_t rva = 0xDFCECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerTryEnqueueToast"; using Fn = Fn_m_TriggerTryEnqueueToast; };
    ::System::Void m_TriggerTryEnqueueToast(::RPG::Client::DirectDeliveryNoticeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRIGGERTRYENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRIGGERTRYENQUEUETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnqueueToast = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*);
    struct Hook_m_TryEnqueueToast { static constexpr ::std::uintptr_t rva = 0xDFCFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnqueueToast"; using Fn = Fn_m_TryEnqueueToast; };
    ::System::Void m_TryEnqueueToast(::RPG::Client::DirectDeliveryNoticeToastData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYENQUEUETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEMODULE_TRYENQUEUETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeModule) == 0x40, "DirectDeliveryNoticeModule size mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_ToastingNotices) == 0x10, "DirectDeliveryNoticeModule.m_ToastingNotices offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_PendingNotices) == 0x18, "DirectDeliveryNoticeModule.m_PendingNotices offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_WaitForDataReady) == 0x20, "DirectDeliveryNoticeModule.m_WaitForDataReady offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_ExpectingNotices) == 0x28, "DirectDeliveryNoticeModule.m_ExpectingNotices offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_WaitForQuestDataReady) == 0x30, "DirectDeliveryNoticeModule.m_WaitForQuestDataReady offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeModule, m_WaitForActivityDataReady) == 0x38, "DirectDeliveryNoticeModule.m_WaitForActivityDataReady offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
