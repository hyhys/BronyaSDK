#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D3FA0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8D2250)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDGETDATACSREQ_OFFSET UNITYSDK_OFFSET(0xD8D2480)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD8D2690)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDCHOOSEAVATARCSREQ_OFFSET UNITYSDK_OFFSET(0xD8D2840)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONCHOOSEAVATARSCRSP_OFFSET UNITYSDK_OFFSET(0xD8D2A60)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDTAKEREWARDCSREQ_OFFSET UNITYSDK_OFFSET(0xD8D2B60)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONTAKEREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD8D2D70)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTISAVATARNOTSELECTEDYET_OFFSET UNITYSDK_OFFSET(0xD8D1FE0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTHASREWARDNOTTAKENYET_OFFSET UNITYSDK_OFFSET(0xD8D1F40)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8D2E20)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDATAVALID_OFFSET UNITYSDK_OFFSET(0xD8D30A0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD8D3240)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ENDDATETIME_OFFSET UNITYSDK_OFFSET(0xD8D32D0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CANDIDATEDELIVERERS_OFFSET UNITYSDK_OFFSET(0xD8D3370)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CANDIDATEDELIVERERS_OFFSET UNITYSDK_OFFSET(0xD8D3380)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENCANDIDATEINDEX_OFFSET UNITYSDK_OFFSET(0xD8D3390)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CHOSENCANDIDATEINDEX_OFFSET UNITYSDK_OFFSET(0xD8D33A0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENDELIVERER_OFFSET UNITYSDK_OFFSET(0xD8D2E80)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYDATETIME_OFFSET UNITYSDK_OFFSET(0xD8D33B0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_DELIVERYDATETIME_OFFSET UNITYSDK_OFFSET(0xD8D33C0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_SHOULDBEDELIVERED_OFFSET UNITYSDK_OFFSET(0xD8D2EF0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xD8D33D0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDELIVERED_OFFSET UNITYSDK_OFFSET(0xD8D3190)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD8D3710)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD8D3720)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD8D3730)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD8D3740)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD8D3750)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xD8D3830)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xD8D3D60)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITCANDIDATEDELIVERERS_OFFSET UNITYSDK_OFFSET(0xD8D39B0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD8D3C40)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITDELIVERYDATETIME_OFFSET UNITYSDK_OFFSET(0xD8D3CB0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SYNCCHOSENCANDIDATE_OFFSET UNITYSDK_OFFSET(0xD8D27A0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xD8D3DB0)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CHOOSEDELIVERER_OFFSET UNITYSDK_OFFSET(0xD8D3E60)
#define RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xD8D3F10)

namespace RPG::Client {
namespace offsets {
struct AnniversaryAvatarDeliverModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x18u;
    static constexpr ::std::size_t kField_m_CandidateDeliverers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DeliveryDateTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChosenCandidateIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsRewardTaken_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D3FA0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD8D2250u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_SendGetDataCsReq = 0xD8D2480u;
    static constexpr ::std::uintptr_t kRva_m_OnGetDataScRsp = 0xD8D2690u;
    static constexpr ::std::uintptr_t kRva_m_SendChooseAvatarCsReq = 0xD8D2840u;
    static constexpr ::std::uintptr_t kRva_m_OnChooseAvatarScRsp = 0xD8D2A60u;
    static constexpr ::std::uintptr_t kRva_m_SendTakeRewardCsReq = 0xD8D2B60u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeRewardScRsp = 0xD8D2D70u;
    static constexpr ::std::uintptr_t kRva_ReddotIsAvatarNotSelectedYet = 0xD8D1FE0u;
    static constexpr ::std::uintptr_t kRva_ReddotHasRewardNotTakenYet = 0xD8D1F40u;
    static constexpr ::std::uintptr_t kRva_get_u_IsInSchedule = 0xD8D2E20u;
    static constexpr ::std::uintptr_t kRva_get_u_IsDataValid = 0xD8D30A0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xD8D3240u;
    static constexpr ::std::uintptr_t kRva_get_EndDateTime = 0xD8D32D0u;
    static constexpr ::std::uintptr_t kRva_get_CandidateDeliverers = 0xD8D3370u;
    static constexpr ::std::uintptr_t kRva_set_CandidateDeliverers = 0xD8D3380u;
    static constexpr ::std::uintptr_t kRva_get_ChosenCandidateIndex = 0xD8D3390u;
    static constexpr ::std::uintptr_t kRva_set_ChosenCandidateIndex = 0xD8D33A0u;
    static constexpr ::std::uintptr_t kRva_get_ChosenDeliverer = 0xD8D2E80u;
    static constexpr ::std::uintptr_t kRva_get_DeliveryDateTime = 0xD8D33B0u;
    static constexpr ::std::uintptr_t kRva_set_DeliveryDateTime = 0xD8D33C0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldBeDelivered = 0xD8D2EF0u;
    static constexpr ::std::uintptr_t kRva_get_DeliveryRemainSeconds = 0xD8D33D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDelivered = 0xD8D3190u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xD8D3710u;
    static constexpr ::std::uintptr_t kRva_set_IsRewardTaken = 0xD8D3720u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xD8D3730u;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0xD8D3740u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8D3750u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xD8D3830u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xD8D3D60u;
    static constexpr ::std::uintptr_t kRva_m_InitCandidateDeliverers = 0xD8D39B0u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardItems = 0xD8D3C40u;
    static constexpr ::std::uintptr_t kRva_m_InitDeliveryDateTime = 0xD8D3CB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncChosenCandidate = 0xD8D27A0u;
    static constexpr ::std::uintptr_t kRva_RefreshData = 0xD8D3DB0u;
    static constexpr ::std::uintptr_t kRva_ChooseDeliverer = 0xD8D3E60u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xD8D3F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryAvatarDeliverModule_TypeDefinitionIndex = 64977u;
#pragma pack(push, 1)
class AnniversaryAvatarDeliverModule : public ::RPG::Client::BaseModule {
public:
    using DelivererData = ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData;
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems_k_u_BackingField; // 0x10
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x18
    ::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>* m_CandidateDeliverers_k_u_BackingField; // 0x20
    ::RPG::Client::DateTimePro m_DeliveryDateTime_k_u_BackingField; // 0x28
    ::System::Int32 m_ChosenCandidateIndex_k_u_BackingField; // 0x30
    ::System::Boolean m_IsRewardTaken_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD8D2250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SendGetDataCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetDataCsReq { static constexpr ::std::uintptr_t rva = 0xD8D2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetDataCsReq"; using Fn = Fn_m_SendGetDataCsReq; };
    ::System::Void m_SendGetDataCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDGETDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDGETDATACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xD8D2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDataScRsp"; using Fn = Fn_m_OnGetDataScRsp; };
    ::System::Void m_OnGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendChooseAvatarCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendChooseAvatarCsReq { static constexpr ::std::uintptr_t rva = 0xD8D2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendChooseAvatarCsReq"; using Fn = Fn_m_SendChooseAvatarCsReq; };
    ::System::Void m_SendChooseAvatarCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDCHOOSEAVATARCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDCHOOSEAVATARCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChooseAvatarScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChooseAvatarScRsp { static constexpr ::std::uintptr_t rva = 0xD8D2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseAvatarScRsp"; using Fn = Fn_m_OnChooseAvatarScRsp; };
    ::System::Void m_OnChooseAvatarScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONCHOOSEAVATARSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONCHOOSEAVATARSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendTakeRewardCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendTakeRewardCsReq { static constexpr ::std::uintptr_t rva = 0xD8D2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendTakeRewardCsReq"; using Fn = Fn_m_SendTakeRewardCsReq; };
    ::System::Void m_SendTakeRewardCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDTAKEREWARDCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SENDTAKEREWARDCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTakeRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD8D2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeRewardScRsp"; using Fn = Fn_m_OnTakeRewardScRsp; };
    ::System::Void m_OnTakeRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONTAKEREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONTAKEREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReddotIsAvatarNotSelectedYet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReddotIsAvatarNotSelectedYet { static constexpr ::std::uintptr_t rva = 0xD8D1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotIsAvatarNotSelectedYet"; using Fn = Fn_ReddotIsAvatarNotSelectedYet; };
    ::System::Boolean ReddotIsAvatarNotSelectedYet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTISAVATARNOTSELECTEDYET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTISAVATARNOTSELECTEDYET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReddotHasRewardNotTakenYet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReddotHasRewardNotTakenYet { static constexpr ::std::uintptr_t rva = 0xD8D1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotHasRewardNotTakenYet"; using Fn = Fn_ReddotHasRewardNotTakenYet; };
    ::System::Boolean ReddotHasRewardNotTakenYet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTHASREWARDNOTTAKENYET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REDDOTHASREWARDNOTTAKENYET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD8D2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsInSchedule"; using Fn = Fn_get_u_IsInSchedule; };
    ::System::Boolean get_u_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsDataValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsDataValid { static constexpr ::std::uintptr_t rva = 0xD8D30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsDataValid"; using Fn = Fn_get_u_IsDataValid; };
    ::System::Boolean get_u_IsDataValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDATAVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDATAVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xD8D3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDateTime { static constexpr ::std::uintptr_t rva = 0xD8D32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDateTime"; using Fn = Fn_get_EndDateTime; };
    ::RPG::Client::DateTimePro get_EndDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ENDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ENDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CandidateDeliverers = ::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateDeliverers { static constexpr ::std::uintptr_t rva = 0xD8D3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateDeliverers"; using Fn = Fn_get_CandidateDeliverers; };
    ::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>* get_CandidateDeliverers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CANDIDATEDELIVERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CANDIDATEDELIVERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CandidateDeliverers = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>*, const ::MethodInfo*);
    struct Hook_set_CandidateDeliverers { static constexpr ::std::uintptr_t rva = 0xD8D3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CandidateDeliverers"; using Fn = Fn_set_CandidateDeliverers; };
    ::System::Void set_CandidateDeliverers(::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CANDIDATEDELIVERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CANDIDATEDELIVERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChosenCandidateIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChosenCandidateIndex { static constexpr ::std::uintptr_t rva = 0xD8D3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChosenCandidateIndex"; using Fn = Fn_get_ChosenCandidateIndex; };
    ::System::Int32 get_ChosenCandidateIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENCANDIDATEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENCANDIDATEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChosenCandidateIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChosenCandidateIndex { static constexpr ::std::uintptr_t rva = 0xD8D33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChosenCandidateIndex"; using Fn = Fn_set_ChosenCandidateIndex; };
    ::System::Void set_ChosenCandidateIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CHOSENCANDIDATEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_CHOSENCANDIDATEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChosenDeliverer = ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChosenDeliverer { static constexpr ::std::uintptr_t rva = 0xD8D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChosenDeliverer"; using Fn = Fn_get_ChosenDeliverer; };
    ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* get_ChosenDeliverer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENDELIVERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_CHOSENDELIVERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeliveryDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeliveryDateTime { static constexpr ::std::uintptr_t rva = 0xD8D33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeliveryDateTime"; using Fn = Fn_get_DeliveryDateTime; };
    ::RPG::Client::DateTimePro get_DeliveryDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeliveryDateTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_DeliveryDateTime { static constexpr ::std::uintptr_t rva = 0xD8D33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeliveryDateTime"; using Fn = Fn_set_DeliveryDateTime; };
    ::System::Void set_DeliveryDateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_DELIVERYDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_DELIVERYDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldBeDelivered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldBeDelivered { static constexpr ::std::uintptr_t rva = 0xD8D2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldBeDelivered"; using Fn = Fn_get_ShouldBeDelivered; };
    ::System::Boolean get_ShouldBeDelivered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_SHOULDBEDELIVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_SHOULDBEDELIVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeliveryRemainSeconds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeliveryRemainSeconds { static constexpr ::std::uintptr_t rva = 0xD8D33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeliveryRemainSeconds"; using Fn = Fn_get_DeliveryRemainSeconds; };
    ::System::UInt32 get_DeliveryRemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYREMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_DELIVERYREMAINSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDelivered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelivered { static constexpr ::std::uintptr_t rva = 0xD8D3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelivered"; using Fn = Fn_get_IsDelivered; };
    ::System::Boolean get_IsDelivered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDELIVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISDELIVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xD8D3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xD8D3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRewardTaken"; using Fn = Fn_set_IsRewardTaken; };
    ::System::Void set_IsRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_ISREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_ISREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xD8D3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0xD8D3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8D3750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xD8D3830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xD8D3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCandidateDeliverers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCandidateDeliverers { static constexpr ::std::uintptr_t rva = 0xD8D39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCandidateDeliverers"; using Fn = Fn_m_InitCandidateDeliverers; };
    ::System::Void m_InitCandidateDeliverers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITCANDIDATEDELIVERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITCANDIDATEDELIVERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRewardItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardItems { static constexpr ::std::uintptr_t rva = 0xD8D3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardItems"; using Fn = Fn_m_InitRewardItems; };
    ::System::Void m_InitRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITREWARDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDeliveryDateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDeliveryDateTime { static constexpr ::std::uintptr_t rva = 0xD8D3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDeliveryDateTime"; using Fn = Fn_m_InitDeliveryDateTime; };
    ::System::Void m_InitDeliveryDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITDELIVERYDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_INITDELIVERYDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncChosenCandidate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncChosenCandidate { static constexpr ::std::uintptr_t rva = 0xD8D27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncChosenCandidate"; using Fn = Fn_m_SyncChosenCandidate; };
    ::System::Void m_SyncChosenCandidate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SYNCCHOSENCANDIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_SYNCCHOSENCANDIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshData { static constexpr ::std::uintptr_t rva = 0xD8D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshData"; using Fn = Fn_RefreshData; };
    ::System::Void RefreshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_REFRESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChooseDeliverer = ::System::Void (*)(void*, ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*, const ::MethodInfo*);
    struct Hook_ChooseDeliverer { static constexpr ::std::uintptr_t rva = 0xD8D3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChooseDeliverer"; using Fn = Fn_ChooseDeliverer; };
    ::System::Void ChooseDeliverer(::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CHOOSEDELIVERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnniversaryAvatarDeliverModule__DelivererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_CHOOSEDELIVERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xD8D3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYAVATARDELIVERMODULE_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryAvatarDeliverModule) == 0x38, "AnniversaryAvatarDeliverModule size mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_RewardItems_k_u_BackingField) == 0x10, "AnniversaryAvatarDeliverModule.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_ScheduleData) == 0x18, "AnniversaryAvatarDeliverModule.m_ScheduleData offset mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_CandidateDeliverers_k_u_BackingField) == 0x20, "AnniversaryAvatarDeliverModule.m_CandidateDeliverers_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_DeliveryDateTime_k_u_BackingField) == 0x28, "AnniversaryAvatarDeliverModule.m_DeliveryDateTime_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_ChosenCandidateIndex_k_u_BackingField) == 0x30, "AnniversaryAvatarDeliverModule.m_ChosenCandidateIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryAvatarDeliverModule, m_IsRewardTaken_k_u_BackingField) == 0x34, "AnniversaryAvatarDeliverModule.m_IsRewardTaken_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
