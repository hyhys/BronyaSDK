#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PAYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9E140)
#define RPG_CLIENT_PAYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEE9E1D0)
#define RPG_CLIENT_PAYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE9E2B0)
#define RPG_CLIENT_PAYMODULE_ONCONFIRMRECEIVERECHARGEREWARD_OFFSET UNITYSDK_OFFSET(0xEE9E360)
#define RPG_CLIENT_PAYMODULE_CACHERECHARGEITEM_OFFSET UNITYSDK_OFFSET(0xEE9E490)
#define RPG_CLIENT_PAYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE9E4E0)
#define RPG_CLIENT_PAYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE9E740)
#define RPG_CLIENT_PAYMODULE_ONRECHARGESUCCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE9EA00)
#define RPG_CLIENT_PAYMODULE_ONMONTHCARDREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE9EF70)
#define RPG_CLIENT_PAYMODULE_ONEXCHANGEHCOINSCRSP_OFFSET UNITYSDK_OFFSET(0xEE9F1A0)
#define RPG_CLIENT_PAYMODULE_ONMONTHCARDITEMUSED_OFFSET UNITYSDK_OFFSET(0xEE9F260)
#define RPG_CLIENT_PAYMODULE_ONSTORYMODECHANGED_OFFSET UNITYSDK_OFFSET(0xEE9F330)
#define RPG_CLIENT_PAYMODULE_TRYSHOWMONTHCARDAWARD_OFFSET UNITYSDK_OFFSET(0xEE9F080)
#define RPG_CLIENT_PAYMODULE_DOSHOWMONTHCARDAWARD_OFFSET UNITYSDK_OFFSET(0xEE9F400)
#define RPG_CLIENT_PAYMODULE_TRYSHOWRECHARGEREWARD_OFFSET UNITYSDK_OFFSET(0xEE9EE00)
#define RPG_CLIENT_PAYMODULE_DOSHOWRECHARGEREWARD_OFFSET UNITYSDK_OFFSET(0xEE9F9A0)
#define RPG_CLIENT_PAYMODULE_ONPLAYERLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0xEE9FB50)
#define RPG_CLIENT_PAYMODULE_REQUESTPRODUCTITEMS_OFFSET UNITYSDK_OFFSET(0xEE9FBA0)
#define RPG_CLIENT_PAYMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEE9FC50)
#define RPG_CLIENT_PAYMODULE_CLEARREFRESHITEMS_OFFSET UNITYSDK_OFFSET(0xEE9E320)
#define RPG_CLIENT_PAYMODULE_FINISHREFRESHITEMS_OFFSET UNITYSDK_OFFSET(0xEE9FC90)
#define RPG_CLIENT_PAYMODULE_ONREQUESTTIMEOUT_OFFSET UNITYSDK_OFFSET(0xEE9FD40)
#define RPG_CLIENT_PAYMODULE_ONQUERYPRODUCTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xEE9FD90)
#define RPG_CLIENT_PAYMODULE_REQUESTPRODUCTSDETAILDATA_OFFSET UNITYSDK_OFFSET(0xEEA0520)
#define RPG_CLIENT_PAYMODULE_UPDATEPRODUCTS_OFFSET UNITYSDK_OFFSET(0xEEA0660)
#define RPG_CLIENT_PAYMODULE_ONMAINPAGESHOW_OFFSET UNITYSDK_OFFSET(0xEEA0A40)
#define RPG_CLIENT_PAYMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xEEA0AA0)
#define RPG_CLIENT_PAYMODULE_GETPRODUCTS_OFFSET UNITYSDK_OFFSET(0xEEA0240)
#define RPG_CLIENT_PAYMODULE_CONTAINSPRODUCT_OFFSET UNITYSDK_OFFSET(0xEEA0B70)
#define RPG_CLIENT_PAYMODULE_CONTAINSBATTLEPASSPRODUCT_OFFSET UNITYSDK_OFFSET(0xEEA0C00)
#define RPG_CLIENT_PAYMODULE_TRYGETPRODUCT_OFFSET UNITYSDK_OFFSET(0xEEA0920)
#define RPG_CLIENT_PAYMODULE_TRYGETPRODUCTBYTYPE_OFFSET UNITYSDK_OFFSET(0xEEA0E00)
#define RPG_CLIENT_PAYMODULE_GETPRODUCTSBYTYPE_OFFSET UNITYSDK_OFFSET(0xEEA0FB0)
#define RPG_CLIENT_PAYMODULE_ISPAYOPEN_OFFSET UNITYSDK_OFFSET(0xEEA1140)
#define RPG_CLIENT_PAYMODULE_ISRECHARGEFORBIDDEN_OFFSET UNITYSDK_OFFSET(0xEEA1220)
#define RPG_CLIENT_PAYMODULE_PAY_OFFSET UNITYSDK_OFFSET(0xEEA12F0)
#define RPG_CLIENT_PAYMODULE_PAY_OFFSET_2 UNITYSDK_OFFSET(0xEEA1360)
#define RPG_CLIENT_PAYMODULE_GET_ALLPRODUCTS_OFFSET UNITYSDK_OFFSET(0xEEA0AF0)
#define RPG_CLIENT_PAYMODULE_DOPAY_OFFSET UNITYSDK_OFFSET(0xEEA1750)
#define RPG_CLIENT_PAYMODULE_GET_ALLHCOINPRODUCTS_OFFSET UNITYSDK_OFFSET(0xEEA1BE0)
#define RPG_CLIENT_PAYMODULE_GET_MONTHCARDPRODUCT_OFFSET UNITYSDK_OFFSET(0xEEA1E20)
#define RPG_CLIENT_PAYMODULE_GET_ISPRODUCTDATAREADY_OFFSET UNITYSDK_OFFSET(0xEEA2010)
#define RPG_CLIENT_PAYMODULE_SET_ISPRODUCTDATAREADY_OFFSET UNITYSDK_OFFSET(0xEEA2020)
#define RPG_CLIENT_PAYMODULE_GET_ISPRODUCTREQUEST_OFFSET UNITYSDK_OFFSET(0xEEA2030)
#define RPG_CLIENT_PAYMODULE_SET_ISPRODUCTREQUEST_OFFSET UNITYSDK_OFFSET(0xEEA2040)
#define RPG_CLIENT_PAYMODULE_GET_MONTHCARDREMAINTIME_OFFSET UNITYSDK_OFFSET(0xEE9F5C0)
#define RPG_CLIENT_PAYMODULE_GET_ISMONTHCARDLIMITPURCHASE_OFFSET UNITYSDK_OFFSET(0xEEA2050)
#define RPG_CLIENT_PAYMODULE_GET_ISLASTVERSIONBOUGHTGIFTCOIN_OFFSET UNITYSDK_OFFSET(0xEEA2100)
#define RPG_CLIENT_PAYMODULE_GET_GIFTCOINCURVERSION_OFFSET UNITYSDK_OFFSET(0xEEA2150)
#define RPG_CLIENT_PAYMODULE_SET_GIFTCOINCURVERSION_OFFSET UNITYSDK_OFFSET(0xEEA2160)
#define RPG_CLIENT_PAYMODULE_DOPAYPRODUCT_OFFSET UNITYSDK_OFFSET(0xEEA2170)
#define RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHCONFIRM_OFFSET UNITYSDK_OFFSET(0xEE9E440)
#define RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0xEE9EF20)
#define RPG_CLIENT_PAYMODULE_GET_INANDROIDSUSPENDPAY_OFFSET UNITYSDK_OFFSET(0xEEA25D0)
#define RPG_CLIENT_PAYMODULE_SET_INANDROIDSUSPENDPAY_OFFSET UNITYSDK_OFFSET(0xEEA1B90)

namespace RPG::Client {
namespace offsets {
struct PayModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69563u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheMonthCardAward = 0x10u;
    static constexpr ::std::size_t kField_m_CacheRechargeItem = 0x18u;
    static constexpr ::std::size_t kField_m_Products = 0x20u;
    static constexpr ::std::size_t kField_inAndroidSuspendPay = 0x28u;
    static constexpr ::std::size_t kField_m_IsProductRequest_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_ShouldNotifyMonthCardAward = 0x2Au;
    static constexpr ::std::size_t kField_m_MonthCardMaximumHoldingDays = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsProductDataReady_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShouldWaitRechargeSuccNotify = 0x31u;
    static constexpr ::std::size_t kField_m_GiftCoinCurVersion_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_FullBlockID = 0x38u;
    static constexpr ::std::size_t kField_m_MonthCardOutDateTime = 0x3Cu;
    static constexpr ::std::size_t kField_m_GiftCoinBoughtHistoryVersion = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9E140u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE9E1D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE9E2B0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnConfirmReceiveRechargeReward = 0xEE9E360u;
    static constexpr ::std::uintptr_t kRva_CacheReChargeItem = 0xEE9E490u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEE9E4E0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE9E740u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnRechargeSuccNotify = 0xEE9EA00u;
    static constexpr ::std::uintptr_t kRva_m_OnMonthCardRewardNotify = 0xEE9EF70u;
    static constexpr ::std::uintptr_t kRva_m_OnExchangeHcoinScRsp = 0xEE9F1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnMonthCardItemUsed = 0xEE9F260u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChanged = 0xEE9F330u;
    static constexpr ::std::uintptr_t kRva_m_TryShowMonthCardAward = 0xEE9F080u;
    static constexpr ::std::uintptr_t kRva_m_DoShowMonthCardAward = 0xEE9F400u;
    static constexpr ::std::uintptr_t kRva_m_TryShowRechargeReward = 0xEE9EE00u;
    static constexpr ::std::uintptr_t kRva_m_DoShowRechargeReward = 0xEE9F9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerLoginSuccess = 0xEE9FB50u;
    static constexpr ::std::uintptr_t kRva_RequestProductItems = 0xEE9FBA0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEE9FC50u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_ClearRefreshItems = 0xEE9E320u;
    static constexpr ::std::uintptr_t kRva_FinishRefreshItems = 0xEE9FC90u;
    static constexpr ::std::uintptr_t kRva__onRequestTimeOut = 0xEE9FD40u;
    static constexpr ::std::uintptr_t kRva_m_OnQueryProductInfoScRsp = 0xEE9FD90u;
    static constexpr ::std::uintptr_t kRva_m_RequestProductsDetailData = 0xEEA0520u;
    static constexpr ::std::uintptr_t kRva_UpdateProducts = 0xEEA0660u;
    static constexpr ::std::uintptr_t kRva_m_OnMainPageShow = 0xEEA0A40u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xEEA0AA0u;
    static constexpr ::std::uintptr_t kRva_GetProducts = 0xEEA0240u;
    static constexpr ::std::uintptr_t kRva_ContainsProduct = 0xEEA0B70u;
    static constexpr ::std::uintptr_t kRva_ContainsBattlePassProduct = 0xEEA0C00u;
    static constexpr ::std::uintptr_t kRva_TryGetProduct = 0xEEA0920u;
    static constexpr ::std::uintptr_t kRva_TryGetProductByType = 0xEEA0E00u;
    static constexpr ::std::uintptr_t kRva_GetProductsByType = 0xEEA0FB0u;
    static constexpr ::std::uintptr_t kRva_IsPayOpen = 0xEEA1140u;
    static constexpr ::std::uintptr_t kRva_IsRechargeForbidden = 0xEEA1220u;
    static constexpr ::std::uintptr_t kRva_Pay = 0xEEA12F0u;
    static constexpr ::std::uintptr_t kRva_Pay_2 = 0xEEA1360u;
    static constexpr ::std::uintptr_t kRva_get_AllProducts = 0xEEA0AF0u;
    static constexpr ::std::uintptr_t kRva_m_DoPay = 0xEEA1750u;
    static constexpr ::std::uintptr_t kRva_get_AllHcoinProducts = 0xEEA1BE0u;
    static constexpr ::std::uintptr_t kRva_get_MonthCardProduct = 0xEEA1E20u;
    static constexpr ::std::uintptr_t kRva_get_IsProductDataReady = 0xEEA2010u;
    static constexpr ::std::uintptr_t kRva_set_IsProductDataReady = 0xEEA2020u;
    static constexpr ::std::uintptr_t kRva_get_IsProductRequest = 0xEEA2030u;
    static constexpr ::std::uintptr_t kRva_set_IsProductRequest = 0xEEA2040u;
    static constexpr ::std::uintptr_t kRva_get_MonthCardRemainTime = 0xEE9F5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsMonthCardLimitPurchase = 0xEEA2050u;
    static constexpr ::std::uintptr_t kRva_get_IsLastVersionBoughtGiftCoin = 0xEEA2100u;
    static constexpr ::std::uintptr_t kRva_get_GiftCoinCurVersion = 0xEEA2150u;
    static constexpr ::std::uintptr_t kRva_set_GiftCoinCurVersion = 0xEEA2160u;
    static constexpr ::std::uintptr_t kRva_m_DoPayProduct = 0xEEA2170u;
    static constexpr ::std::uintptr_t kRva_m_EventTrackingPayWithConfirm = 0xEE9E440u;
    static constexpr ::std::uintptr_t kRva_m_EventTrackingPayWithoutConfirm = 0xEE9EF20u;
    static constexpr ::std::uintptr_t kRva_get_InAndroidSuspendPay = 0xEEA25D0u;
    static constexpr ::std::uintptr_t kRva_set_InAndroidSuspendPay = 0xEEA1B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayModule_TypeDefinitionIndex = 69563u;
#pragma pack(push, 1)
class PayModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::PayModule__u_u_c;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::PayModule__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::PayModule__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::PayModule__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::PayModule__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass63_0 = ::RPG::Client::PayModule__u_u_c_u_DisplayClass63_0;
    ::RPG::Client::ItemDisplayData* m_CacheMonthCardAward; // 0x10
    ::RPG::Client::RechargeItem* m_CacheRechargeItem; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::Product*>* m_Products; // 0x20
    ::System::Boolean inAndroidSuspendPay; // 0x28
    ::System::Boolean m_IsProductRequest_k_u_BackingField; // 0x29
    ::System::Boolean m_ShouldNotifyMonthCardAward; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_MonthCardMaximumHoldingDays; // 0x2C
    ::System::Boolean m_IsProductDataReady_k_u_BackingField; // 0x30
    ::System::Boolean m_ShouldWaitRechargeSuccNotify; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_GiftCoinCurVersion_k_u_BackingField; // 0x34
    ::System::UInt32 FullBlockID; // 0x38
    ::System::UInt32 m_MonthCardOutDateTime; // 0x3C
    ::System::UInt32 m_GiftCoinBoughtHistoryVersion; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE9E1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE9E2B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnConfirmReceiveRechargeReward = ::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*);
    struct Hook_OnConfirmReceiveRechargeReward { static constexpr ::std::uintptr_t rva = 0xEE9E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmReceiveRechargeReward"; using Fn = Fn_OnConfirmReceiveRechargeReward; };
    ::System::Void OnConfirmReceiveRechargeReward(::RPG::Client::RechargeItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONCONFIRMRECEIVERECHARGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONCONFIRMRECEIVERECHARGEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheReChargeItem = ::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*);
    struct Hook_CacheReChargeItem { static constexpr ::std::uintptr_t rva = 0xEE9E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheReChargeItem"; using Fn = Fn_CacheReChargeItem; };
    ::System::Void CacheReChargeItem(::RPG::Client::RechargeItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_CACHERECHARGEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_CACHERECHARGEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE9E4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE9E740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnRechargeSuccNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRechargeSuccNotify { static constexpr ::std::uintptr_t rva = 0xEE9EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRechargeSuccNotify"; using Fn = Fn_m_OnRechargeSuccNotify; };
    ::System::Void m_OnRechargeSuccNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONRECHARGESUCCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONRECHARGESUCCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMonthCardRewardNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonthCardRewardNotify { static constexpr ::std::uintptr_t rva = 0xEE9EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonthCardRewardNotify"; using Fn = Fn_m_OnMonthCardRewardNotify; };
    ::System::Void m_OnMonthCardRewardNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONMONTHCARDREWARDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONMONTHCARDREWARDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnExchangeHcoinScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExchangeHcoinScRsp { static constexpr ::std::uintptr_t rva = 0xEE9F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExchangeHcoinScRsp"; using Fn = Fn_m_OnExchangeHcoinScRsp; };
    ::System::Void m_OnExchangeHcoinScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONEXCHANGEHCOINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONEXCHANGEHCOINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMonthCardItemUsed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMonthCardItemUsed { static constexpr ::std::uintptr_t rva = 0xEE9F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonthCardItemUsed"; using Fn = Fn_m_OnMonthCardItemUsed; };
    ::System::Void m_OnMonthCardItemUsed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONMONTHCARDITEMUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONMONTHCARDITEMUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChanged { static constexpr ::std::uintptr_t rva = 0xEE9F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChanged"; using Fn = Fn_m_OnStoryModeChanged; };
    ::System::Void m_OnStoryModeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONSTORYMODECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONSTORYMODECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowMonthCardAward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowMonthCardAward { static constexpr ::std::uintptr_t rva = 0xEE9F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowMonthCardAward"; using Fn = Fn_m_TryShowMonthCardAward; };
    ::System::Void m_TryShowMonthCardAward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_TRYSHOWMONTHCARDAWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_TRYSHOWMONTHCARDAWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoShowMonthCardAward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoShowMonthCardAward { static constexpr ::std::uintptr_t rva = 0xEE9F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoShowMonthCardAward"; using Fn = Fn_m_DoShowMonthCardAward; };
    ::System::Void m_DoShowMonthCardAward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_DOSHOWMONTHCARDAWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_DOSHOWMONTHCARDAWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowRechargeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowRechargeReward { static constexpr ::std::uintptr_t rva = 0xEE9EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowRechargeReward"; using Fn = Fn_m_TryShowRechargeReward; };
    ::System::Void m_TryShowRechargeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_TRYSHOWRECHARGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_TRYSHOWRECHARGEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoShowRechargeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoShowRechargeReward { static constexpr ::std::uintptr_t rva = 0xEE9F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoShowRechargeReward"; using Fn = Fn_m_DoShowRechargeReward; };
    ::System::Void m_DoShowRechargeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_DOSHOWRECHARGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_DOSHOWRECHARGEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlayerLoginSuccess = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerLoginSuccess { static constexpr ::std::uintptr_t rva = 0xEE9FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerLoginSuccess"; using Fn = Fn_m_OnPlayerLoginSuccess; };
    ::System::Void m_OnPlayerLoginSuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONPLAYERLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONPLAYERLOGINSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestProductItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestProductItems { static constexpr ::std::uintptr_t rva = 0xEE9FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestProductItems"; using Fn = Fn_RequestProductItems; };
    ::System::Void RequestProductItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_REQUESTPRODUCTITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_REQUESTPRODUCTITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEE9FC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ClearRefreshItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRefreshItems { static constexpr ::std::uintptr_t rva = 0xEE9E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRefreshItems"; using Fn = Fn_ClearRefreshItems; };
    ::System::Void ClearRefreshItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_CLEARREFRESHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_CLEARREFRESHITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRefreshItems = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FinishRefreshItems { static constexpr ::std::uintptr_t rva = 0xEE9FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishRefreshItems"; using Fn = Fn_FinishRefreshItems; };
    ::System::Void FinishRefreshItems(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_FINISHREFRESHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_FINISHREFRESHITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__onRequestTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__onRequestTimeOut { static constexpr ::std::uintptr_t rva = 0xEE9FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_onRequestTimeOut"; using Fn = Fn__onRequestTimeOut; };
    ::System::Void _onRequestTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONREQUESTTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONREQUESTTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQueryProductInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQueryProductInfoScRsp { static constexpr ::std::uintptr_t rva = 0xEE9FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQueryProductInfoScRsp"; using Fn = Fn_m_OnQueryProductInfoScRsp; };
    ::System::Void m_OnQueryProductInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONQUERYPRODUCTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONQUERYPRODUCTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RequestProductsDetailData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RequestProductsDetailData { static constexpr ::std::uintptr_t rva = 0xEEA0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestProductsDetailData"; using Fn = Fn_m_RequestProductsDetailData; };
    ::System::Void m_RequestProductsDetailData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_REQUESTPRODUCTSDETAILDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_REQUESTPRODUCTSDETAILDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateProducts = ::System::Void (*)(void*, ::HoudiniEngineUnity::JSONArray*, const ::MethodInfo*);
    struct Hook_UpdateProducts { static constexpr ::std::uintptr_t rva = 0xEEA0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProducts"; using Fn = Fn_UpdateProducts; };
    ::System::Void UpdateProducts(::HoudiniEngineUnity::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_UPDATEPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_UPDATEPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMainPageShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainPageShow { static constexpr ::std::uintptr_t rva = 0xEEA0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainPageShow"; using Fn = Fn_m_OnMainPageShow; };
    ::System::Void m_OnMainPageShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONMAINPAGESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONMAINPAGESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xEEA0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProducts = ::Il2CppList<::RPG::Client::Product*>* (*)(void*, ::Il2CppList<::RPG::Client::Product*>*, const ::MethodInfo*);
    struct Hook_GetProducts { static constexpr ::std::uintptr_t rva = 0xEEA0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProducts"; using Fn = Fn_GetProducts; };
    ::Il2CppList<::RPG::Client::Product*>* GetProducts(::Il2CppList<::RPG::Client::Product*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GETPRODUCTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Product*>* (*)(void*, ::Il2CppList<::RPG::Client::Product*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GETPRODUCTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsProduct = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ContainsProduct { static constexpr ::std::uintptr_t rva = 0xEEA0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsProduct"; using Fn = Fn_ContainsProduct; };
    ::System::Boolean ContainsProduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_CONTAINSPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_CONTAINSPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsBattlePassProduct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContainsBattlePassProduct { static constexpr ::std::uintptr_t rva = 0xEEA0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBattlePassProduct"; using Fn = Fn_ContainsBattlePassProduct; };
    ::System::Boolean ContainsBattlePassProduct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_CONTAINSBATTLEPASSPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_CONTAINSBATTLEPASSPRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetProduct = ::RPG::Client::Product* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetProduct { static constexpr ::std::uintptr_t rva = 0xEEA0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProduct"; using Fn = Fn_TryGetProduct; };
    ::RPG::Client::Product* TryGetProduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_TRYGETPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_TRYGETPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetProductByType = ::RPG::Client::Product* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*);
    struct Hook_TryGetProductByType { static constexpr ::std::uintptr_t rva = 0xEEA0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProductByType"; using Fn = Fn_TryGetProductByType; };
    ::RPG::Client::Product* TryGetProductByType(::IMBPFFMCJDF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_TRYGETPRODUCTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_TRYGETPRODUCTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductsByType = ::Il2CppArray<::RPG::Client::Product*>* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*);
    struct Hook_GetProductsByType { static constexpr ::std::uintptr_t rva = 0xEEA0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductsByType"; using Fn = Fn_GetProductsByType; };
    ::Il2CppArray<::RPG::Client::Product*>* GetProductsByType(::IMBPFFMCJDF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GETPRODUCTSBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Product*>* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GETPRODUCTSBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPayOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPayOpen { static constexpr ::std::uintptr_t rva = 0xEEA1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPayOpen"; using Fn = Fn_IsPayOpen; };
    ::System::Boolean IsPayOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ISPAYOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ISPAYOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRechargeForbidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRechargeForbidden { static constexpr ::std::uintptr_t rva = 0xEEA1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRechargeForbidden"; using Fn = Fn_IsRechargeForbidden; };
    ::System::Boolean IsRechargeForbidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_ISRECHARGEFORBIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_ISRECHARGEFORBIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0xEEA12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::RPG::Client::Product* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pay_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay_2 { static constexpr ::std::uintptr_t rva = 0xEEA1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay_2; };
    ::System::Void Pay_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_PAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_PAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AllProducts = ::Il2CppDictionary<::System::String*, ::RPG::Client::Product*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllProducts { static constexpr ::std::uintptr_t rva = 0xEEA0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllProducts"; using Fn = Fn_get_AllProducts; };
    ::Il2CppDictionary<::System::String*, ::RPG::Client::Product*>* get_AllProducts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ALLPRODUCTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::Product*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ALLPRODUCTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoPay = ::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoPay { static constexpr ::std::uintptr_t rva = 0xEEA1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPay"; using Fn = Fn_m_DoPay; };
    ::System::Void m_DoPay(::RPG::Client::Product* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_DOPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_DOPAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AllHcoinProducts = ::Il2CppArray<::RPG::Client::Product*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllHcoinProducts { static constexpr ::std::uintptr_t rva = 0xEEA1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllHcoinProducts"; using Fn = Fn_get_AllHcoinProducts; };
    ::Il2CppArray<::RPG::Client::Product*>* get_AllHcoinProducts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ALLHCOINPRODUCTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Product*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ALLHCOINPRODUCTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonthCardProduct = ::RPG::Client::Product* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonthCardProduct { static constexpr ::std::uintptr_t rva = 0xEEA1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonthCardProduct"; using Fn = Fn_get_MonthCardProduct; };
    ::RPG::Client::Product* get_MonthCardProduct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_MONTHCARDPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_MONTHCARDPRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProductDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProductDataReady { static constexpr ::std::uintptr_t rva = 0xEEA2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProductDataReady"; using Fn = Fn_get_IsProductDataReady; };
    ::System::Boolean get_IsProductDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ISPRODUCTDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ISPRODUCTDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProductDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProductDataReady { static constexpr ::std::uintptr_t rva = 0xEEA2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProductDataReady"; using Fn = Fn_set_IsProductDataReady; };
    ::System::Void set_IsProductDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_SET_ISPRODUCTDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_SET_ISPRODUCTDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProductRequest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProductRequest { static constexpr ::std::uintptr_t rva = 0xEEA2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProductRequest"; using Fn = Fn_get_IsProductRequest; };
    ::System::Boolean get_IsProductRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ISPRODUCTREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ISPRODUCTREQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProductRequest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProductRequest { static constexpr ::std::uintptr_t rva = 0xEEA2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProductRequest"; using Fn = Fn_set_IsProductRequest; };
    ::System::Void set_IsProductRequest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_SET_ISPRODUCTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_SET_ISPRODUCTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonthCardRemainTime = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonthCardRemainTime { static constexpr ::std::uintptr_t rva = 0xEE9F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonthCardRemainTime"; using Fn = Fn_get_MonthCardRemainTime; };
    ::Il2CppObject* get_MonthCardRemainTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_MONTHCARDREMAINTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_MONTHCARDREMAINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMonthCardLimitPurchase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMonthCardLimitPurchase { static constexpr ::std::uintptr_t rva = 0xEEA2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMonthCardLimitPurchase"; using Fn = Fn_get_IsMonthCardLimitPurchase; };
    ::System::Boolean get_IsMonthCardLimitPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ISMONTHCARDLIMITPURCHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ISMONTHCARDLIMITPURCHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastVersionBoughtGiftCoin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastVersionBoughtGiftCoin { static constexpr ::std::uintptr_t rva = 0xEEA2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastVersionBoughtGiftCoin"; using Fn = Fn_get_IsLastVersionBoughtGiftCoin; };
    ::System::Boolean get_IsLastVersionBoughtGiftCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_ISLASTVERSIONBOUGHTGIFTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_ISLASTVERSIONBOUGHTGIFTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftCoinCurVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftCoinCurVersion { static constexpr ::std::uintptr_t rva = 0xEEA2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftCoinCurVersion"; using Fn = Fn_get_GiftCoinCurVersion; };
    ::System::UInt32 get_GiftCoinCurVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_GIFTCOINCURVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_GIFTCOINCURVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiftCoinCurVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GiftCoinCurVersion { static constexpr ::std::uintptr_t rva = 0xEEA2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftCoinCurVersion"; using Fn = Fn_set_GiftCoinCurVersion; };
    ::System::Void set_GiftCoinCurVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_SET_GIFTCOINCURVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_SET_GIFTCOINCURVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoPayProduct = ::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoPayProduct { static constexpr ::std::uintptr_t rva = 0xEEA2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPayProduct"; using Fn = Fn_m_DoPayProduct; };
    ::System::Void m_DoPayProduct(::RPG::Client::Product* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_DOPAYPRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Product*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_DOPAYPRODUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EventTrackingPayWithConfirm = ::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*);
    struct Hook_m_EventTrackingPayWithConfirm { static constexpr ::std::uintptr_t rva = 0xEE9E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EventTrackingPayWithConfirm"; using Fn = Fn_m_EventTrackingPayWithConfirm; };
    ::System::Void m_EventTrackingPayWithConfirm(::RPG::Client::RechargeItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RechargeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EventTrackingPayWithoutConfirm = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_EventTrackingPayWithoutConfirm { static constexpr ::std::uintptr_t rva = 0xEE9EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EventTrackingPayWithoutConfirm"; using Fn = Fn_m_EventTrackingPayWithoutConfirm; };
    ::System::Void m_EventTrackingPayWithoutConfirm(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_EVENTTRACKINGPAYWITHOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InAndroidSuspendPay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAndroidSuspendPay { static constexpr ::std::uintptr_t rva = 0xEEA25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAndroidSuspendPay"; using Fn = Fn_get_InAndroidSuspendPay; };
    ::System::Boolean get_InAndroidSuspendPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_GET_INANDROIDSUSPENDPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_GET_INANDROIDSUSPENDPAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InAndroidSuspendPay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InAndroidSuspendPay { static constexpr ::std::uintptr_t rva = 0xEEA1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InAndroidSuspendPay"; using Fn = Fn_set_InAndroidSuspendPay; };
    ::System::Void set_InAndroidSuspendPay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAYMODULE_SET_INANDROIDSUSPENDPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAYMODULE_SET_INANDROIDSUSPENDPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayModule) == 0x48, "PayModule size mismatch");
static_assert(offsetof(PayModule, m_CacheMonthCardAward) == 0x10, "PayModule.m_CacheMonthCardAward offset mismatch");
static_assert(offsetof(PayModule, m_CacheRechargeItem) == 0x18, "PayModule.m_CacheRechargeItem offset mismatch");
static_assert(offsetof(PayModule, m_Products) == 0x20, "PayModule.m_Products offset mismatch");
static_assert(offsetof(PayModule, inAndroidSuspendPay) == 0x28, "PayModule.inAndroidSuspendPay offset mismatch");
static_assert(offsetof(PayModule, m_IsProductRequest_k_u_BackingField) == 0x29, "PayModule.m_IsProductRequest_k_u_BackingField offset mismatch");
static_assert(offsetof(PayModule, m_ShouldNotifyMonthCardAward) == 0x2A, "PayModule.m_ShouldNotifyMonthCardAward offset mismatch");
static_assert(offsetof(PayModule, m_MonthCardMaximumHoldingDays) == 0x2C, "PayModule.m_MonthCardMaximumHoldingDays offset mismatch");
static_assert(offsetof(PayModule, m_IsProductDataReady_k_u_BackingField) == 0x30, "PayModule.m_IsProductDataReady_k_u_BackingField offset mismatch");
static_assert(offsetof(PayModule, m_ShouldWaitRechargeSuccNotify) == 0x31, "PayModule.m_ShouldWaitRechargeSuccNotify offset mismatch");
static_assert(offsetof(PayModule, m_GiftCoinCurVersion_k_u_BackingField) == 0x34, "PayModule.m_GiftCoinCurVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(PayModule, FullBlockID) == 0x38, "PayModule.FullBlockID offset mismatch");
static_assert(offsetof(PayModule, m_MonthCardOutDateTime) == 0x3C, "PayModule.m_MonthCardOutDateTime offset mismatch");
static_assert(offsetof(PayModule, m_GiftCoinBoughtHistoryVersion) == 0x40, "PayModule.m_GiftCoinBoughtHistoryVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
