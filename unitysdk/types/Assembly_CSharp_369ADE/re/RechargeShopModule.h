#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_RECHARGESHOPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2795D0)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEW_OFFSET UNITYSDK_OFFSET(0xF275D10)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNORMAL_OFFSET UNITYSDK_OFFSET(0xF2760D0)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTVISITREWARDINGGIFTPACKS_OFFSET UNITYSDK_OFFSET(0xF276460)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTNEW_OFFSET UNITYSDK_OFFSET(0xF275EE0)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTREWARDING_OFFSET UNITYSDK_OFFSET(0xF276240)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTSETGIFTSEEN_OFFSET UNITYSDK_OFFSET(0xF276730)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEWINSHOP_OFFSET UNITYSDK_OFFSET(0xF276A80)
#define RPG_CLIENT_RECHARGESHOPMODULE_REDDOTCLEARSEENGIFTRECORDS_OFFSET UNITYSDK_OFFSET(0xF276E40)
#define RPG_CLIENT_RECHARGESHOPMODULE_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xF275E80)
#define RPG_CLIENT_RECHARGESHOPMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF276F40)
#define RPG_CLIENT_RECHARGESHOPMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF277040)
#define RPG_CLIENT_RECHARGESHOPMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF277160)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xF2772F0)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF2773F0)
#define RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATA_OFFSET UNITYSDK_OFFSET(0xF277470)
#define RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATABYREWARDID_OFFSET UNITYSDK_OFFSET(0xF277520)
#define RPG_CLIENT_RECHARGESHOPMODULE_GETPRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xF277880)
#define RPG_CLIENT_RECHARGESHOPMODULE_GETDISPLAYPRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xF277940)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF277A30)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_OFFSET UNITYSDK_OFFSET(0xF277340)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET_2 UNITYSDK_OFFSET(0xF277BB0)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTPRODUCTDATA_OFFSET UNITYSDK_OFFSET(0xF278170)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONPRODUCTDATAUPDATED_OFFSET UNITYSDK_OFFSET(0xF278300)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONDAILYREFRESHNOTIFY_OFFSET UNITYSDK_OFFSET(0xF2783F0)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONFEATURESWITCHED_OFFSET UNITYSDK_OFFSET(0xF278440)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATA_OFFSET UNITYSDK_OFFSET(0xF277F00)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONGETRECHARGEGIFTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF2785A0)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONREQUESTDATACOMPLETED_OFFSET UNITYSDK_OFFSET(0xF278820)
#define RPG_CLIENT_RECHARGESHOPMODULE_BUYGIFT_OFFSET UNITYSDK_OFFSET(0xF278AF0)
#define RPG_CLIENT_RECHARGESHOPMODULE_CLAIMGIFTREWARD_OFFSET UNITYSDK_OFFSET(0xF278D10)
#define RPG_CLIENT_RECHARGESHOPMODULE_ONTAKERECHARGEGIFTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF278F70)
#define RPG_CLIENT_RECHARGESHOPMODULE_GETSHOPGIFTSBYSHOPID_OFFSET UNITYSDK_OFFSET(0xF2790F0)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_B_25_0_OFFSET UNITYSDK_OFFSET(0xF279660)
#define RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_B_26_0_OFFSET UNITYSDK_OFFSET(0xF2796A0)

namespace RPG::Client {
namespace offsets {
struct RechargeShopModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69934u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerGiftData = 0x10u;
    static constexpr ::std::size_t kField_m_IsWaitingForProductData = 0x18u;
    static constexpr ::std::size_t kField_m_IsWaitingForGiftData = 0x20u;
    static constexpr ::std::size_t kField_m_PayModule = 0x28u;
    static constexpr ::std::size_t kField_m_GiftDataOfType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2795D0u;
    static constexpr ::std::uintptr_t kRva_ReddotHasAnythingNew = 0xF275D10u;
    static constexpr ::std::uintptr_t kRva_ReddotHasAnythingNormal = 0xF2760D0u;
    static constexpr ::std::uintptr_t kRva_ReddotVisitRewardingGiftPacks = 0xF276460u;
    static constexpr ::std::uintptr_t kRva_ReddotIsGiftNew = 0xF275EE0u;
    static constexpr ::std::uintptr_t kRva_ReddotIsGiftRewarding = 0xF276240u;
    static constexpr ::std::uintptr_t kRva_ReddotSetGiftSeen = 0xF276730u;
    static constexpr ::std::uintptr_t kRva_ReddotHasAnythingNewInShop = 0xF276A80u;
    static constexpr ::std::uintptr_t kRva_ReddotClearSeenGiftRecords = 0xF276E40u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xF275E80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF276F40u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF277040u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF277160u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xF2772F0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF2773F0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_GetGiftData = 0xF277470u;
    static constexpr ::std::uintptr_t kRva_GetGiftDataByRewardID = 0xF277520u;
    static constexpr ::std::uintptr_t kRva_m_GetProductData = 0xF277880u;
    static constexpr ::std::uintptr_t kRva_m_GetdisplayProductData = 0xF277940u;
    static constexpr ::std::uintptr_t kRva_RequestData = 0xF277A30u;
    static constexpr ::std::uintptr_t kRva_RequestGiftDataOnly = 0xF277340u;
    static constexpr ::std::uintptr_t kRva_m_RequestData = 0xF277BB0u;
    static constexpr ::std::uintptr_t kRva_m_RequestProductData = 0xF278170u;
    static constexpr ::std::uintptr_t kRva_m_OnProductDataUpdated = 0xF278300u;
    static constexpr ::std::uintptr_t kRva_m_OnDailyRefreshNotify = 0xF2783F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFeatureSwitched = 0xF278440u;
    static constexpr ::std::uintptr_t kRva_m_RequestGiftData = 0xF277F00u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRechargeGiftInfoScRsp = 0xF2785A0u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestDataCompleted = 0xF278820u;
    static constexpr ::std::uintptr_t kRva_BuyGift = 0xF278AF0u;
    static constexpr ::std::uintptr_t kRva_ClaimGiftReward = 0xF278D10u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeRechargeGiftRewardScRsp = 0xF278F70u;
    static constexpr ::std::uintptr_t kRva_GetShopGiftsByShopID = 0xF2790F0u;
    static constexpr ::std::uintptr_t kRva_m_RequestGiftDataOnly_b_u_25_0 = 0xF279660u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestData_b_u_26_0 = 0xF2796A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeShopModule_TypeDefinitionIndex = 69934u;
#pragma pack(push, 1)
class RechargeShopModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::RechargeShopModule__u_u_c;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::RechargeShopModule__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass34_1 = ::RPG::Client::RechargeShopModule__u_u_c_u_DisplayClass34_1;
    ::Il2CppDictionary<::System::UInt32, ::JBNGCJJDLHL*>* m_ServerGiftData; // 0x10
    ::Il2CppObject* m_IsWaitingForProductData; // 0x18
    ::Il2CppObject* m_IsWaitingForGiftData; // 0x20
    ::RPG::Client::PayModule* m_PayModule; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftData*>* m_GiftDataOfType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2795D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReddotHasAnythingNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReddotHasAnythingNew { static constexpr ::std::uintptr_t rva = 0xF275D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotHasAnythingNew"; using Fn = Fn_ReddotHasAnythingNew; };
    ::System::Boolean ReddotHasAnythingNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReddotHasAnythingNormal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReddotHasAnythingNormal { static constexpr ::std::uintptr_t rva = 0xF2760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotHasAnythingNormal"; using Fn = Fn_ReddotHasAnythingNormal; };
    ::System::Boolean ReddotHasAnythingNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReddotVisitRewardingGiftPacks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReddotVisitRewardingGiftPacks { static constexpr ::std::uintptr_t rva = 0xF276460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotVisitRewardingGiftPacks"; using Fn = Fn_ReddotVisitRewardingGiftPacks; };
    ::System::Void ReddotVisitRewardingGiftPacks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTVISITREWARDINGGIFTPACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTVISITREWARDINGGIFTPACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReddotIsGiftNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReddotIsGiftNew { static constexpr ::std::uintptr_t rva = 0xF275EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotIsGiftNew"; using Fn = Fn_ReddotIsGiftNew; };
    ::System::Boolean ReddotIsGiftNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReddotIsGiftRewarding = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReddotIsGiftRewarding { static constexpr ::std::uintptr_t rva = 0xF276240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotIsGiftRewarding"; using Fn = Fn_ReddotIsGiftRewarding; };
    ::System::Boolean ReddotIsGiftRewarding(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTREWARDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTISGIFTREWARDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReddotSetGiftSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReddotSetGiftSeen { static constexpr ::std::uintptr_t rva = 0xF276730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotSetGiftSeen"; using Fn = Fn_ReddotSetGiftSeen; };
    ::System::Void ReddotSetGiftSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTSETGIFTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTSETGIFTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReddotHasAnythingNewInShop = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReddotHasAnythingNewInShop { static constexpr ::std::uintptr_t rva = 0xF276A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotHasAnythingNewInShop"; using Fn = Fn_ReddotHasAnythingNewInShop; };
    ::System::Boolean ReddotHasAnythingNewInShop(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEWINSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTHASANYTHINGNEWINSHOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReddotClearSeenGiftRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReddotClearSeenGiftRecords { static constexpr ::std::uintptr_t rva = 0xF276E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReddotClearSeenGiftRecords"; using Fn = Fn_ReddotClearSeenGiftRecords; };
    ::System::Void ReddotClearSeenGiftRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REDDOTCLEARSEENGIFTRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REDDOTCLEARSEENGIFTRECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xF275E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF276F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF277040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF277160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xF2772F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF2773F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetGiftData = ::RPG::Client::RechargeGiftData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGiftData { static constexpr ::std::uintptr_t rva = 0xF277470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGiftData"; using Fn = Fn_GetGiftData; };
    ::RPG::Client::RechargeGiftData* GetGiftData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGiftDataByRewardID = ::RPG::Client::RechargeGiftData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGiftDataByRewardID { static constexpr ::std::uintptr_t rva = 0xF277520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGiftDataByRewardID"; using Fn = Fn_GetGiftDataByRewardID; };
    ::RPG::Client::RechargeGiftData* GetGiftDataByRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATABYREWARDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GETGIFTDATABYREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetProductData = ::RPG::Client::Product* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetProductData { static constexpr ::std::uintptr_t rva = 0xF277880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProductData"; using Fn = Fn_m_GetProductData; };
    ::RPG::Client::Product* m_GetProductData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GETPRODUCTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GETPRODUCTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetdisplayProductData = ::RPG::Client::Product* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetdisplayProductData { static constexpr ::std::uintptr_t rva = 0xF277940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetdisplayProductData"; using Fn = Fn_m_GetdisplayProductData; };
    ::RPG::Client::Product* m_GetdisplayProductData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GETDISPLAYPRODUCTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GETDISPLAYPRODUCTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestData { static constexpr ::std::uintptr_t rva = 0xF277A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestData"; using Fn = Fn_RequestData; };
    ::System::Void RequestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestGiftDataOnly = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestGiftDataOnly { static constexpr ::std::uintptr_t rva = 0xF277340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGiftDataOnly"; using Fn = Fn_RequestGiftDataOnly; };
    ::System::Void RequestGiftDataOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestData { static constexpr ::std::uintptr_t rva = 0xF277BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestData"; using Fn = Fn_m_RequestData; };
    ::Il2CppObject* m_RequestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestProductData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestProductData { static constexpr ::std::uintptr_t rva = 0xF278170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestProductData"; using Fn = Fn_m_RequestProductData; };
    ::Il2CppObject* m_RequestProductData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTPRODUCTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTPRODUCTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnProductDataUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnProductDataUpdated { static constexpr ::std::uintptr_t rva = 0xF278300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnProductDataUpdated"; using Fn = Fn_m_OnProductDataUpdated; };
    ::System::Void m_OnProductDataUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONPRODUCTDATAUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONPRODUCTDATAUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDailyRefreshNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDailyRefreshNotify { static constexpr ::std::uintptr_t rva = 0xF2783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDailyRefreshNotify"; using Fn = Fn_m_OnDailyRefreshNotify; };
    ::System::Void m_OnDailyRefreshNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONDAILYREFRESHNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONDAILYREFRESHNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFeatureSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeatureSwitched { static constexpr ::std::uintptr_t rva = 0xF278440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeatureSwitched"; using Fn = Fn_m_OnFeatureSwitched; };
    ::System::Void m_OnFeatureSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONFEATURESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONFEATURESWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestGiftData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestGiftData { static constexpr ::std::uintptr_t rva = 0xF277F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestGiftData"; using Fn = Fn_m_RequestGiftData; };
    ::Il2CppObject* m_RequestGiftData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetRechargeGiftInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetRechargeGiftInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF2785A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRechargeGiftInfoScRsp"; using Fn = Fn_m_OnGetRechargeGiftInfoScRsp; };
    ::System::Void m_OnGetRechargeGiftInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONGETRECHARGEGIFTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONGETRECHARGEGIFTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRequestDataCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRequestDataCompleted { static constexpr ::std::uintptr_t rva = 0xF278820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequestDataCompleted"; using Fn = Fn_m_OnRequestDataCompleted; };
    ::System::Void m_OnRequestDataCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONREQUESTDATACOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONREQUESTDATACOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuyGift = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuyGift { static constexpr ::std::uintptr_t rva = 0xF278AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyGift"; using Fn = Fn_BuyGift; };
    ::Il2CppObject* BuyGift(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_BUYGIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_BUYGIFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClaimGiftReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClaimGiftReward { static constexpr ::std::uintptr_t rva = 0xF278D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClaimGiftReward"; using Fn = Fn_ClaimGiftReward; };
    ::System::Void ClaimGiftReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_CLAIMGIFTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_CLAIMGIFTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTakeRechargeGiftRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeRechargeGiftRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF278F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeRechargeGiftRewardScRsp"; using Fn = Fn_m_OnTakeRechargeGiftRewardScRsp; };
    ::System::Void m_OnTakeRechargeGiftRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_ONTAKERECHARGEGIFTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_ONTAKERECHARGEGIFTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShopGiftsByShopID = ::Il2CppList<::RPG::Client::RechargeGiftData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopGiftsByShopID { static constexpr ::std::uintptr_t rva = 0xF2790F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopGiftsByShopID"; using Fn = Fn_GetShopGiftsByShopID; };
    ::Il2CppList<::RPG::Client::RechargeGiftData*>* GetShopGiftsByShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_GETSHOPGIFTSBYSHOPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RechargeGiftData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_GETSHOPGIFTSBYSHOPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestGiftDataOnly_b_u_25_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RequestGiftDataOnly_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xF279660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestGiftDataOnly>b__25_0"; using Fn = Fn_m_RequestGiftDataOnly_b_u_25_0; };
    ::System::Void m_RequestGiftDataOnly_b_u_25_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTGIFTDATAONLY_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestData_b_u_26_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RequestData_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xF2796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestData>b__26_0"; using Fn = Fn_u_u_RequestData_b_u_26_0; };
    ::System::Boolean u_u_RequestData_b_u_26_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPMODULE_REQUESTDATA_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeShopModule) == 0x38, "RechargeShopModule size mismatch");
static_assert(offsetof(RechargeShopModule, m_ServerGiftData) == 0x10, "RechargeShopModule.m_ServerGiftData offset mismatch");
static_assert(offsetof(RechargeShopModule, m_IsWaitingForProductData) == 0x18, "RechargeShopModule.m_IsWaitingForProductData offset mismatch");
static_assert(offsetof(RechargeShopModule, m_IsWaitingForGiftData) == 0x20, "RechargeShopModule.m_IsWaitingForGiftData offset mismatch");
static_assert(offsetof(RechargeShopModule, m_PayModule) == 0x28, "RechargeShopModule.m_PayModule offset mismatch");
static_assert(offsetof(RechargeShopModule, m_GiftDataOfType) == 0x30, "RechargeShopModule.m_GiftDataOfType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
