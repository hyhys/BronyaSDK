#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManager__PSProduct.h"

#define MIHOYO_SDK_PS_PAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF44BF0)
#define MIHOYO_SDK_PS_PAYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF44C00)
#define MIHOYO_SDK_PS_PAYMANAGER_REFRESHPRODUCTCACHE_OFFSET UNITYSDK_OFFSET(0x1DF40200)
#define MIHOYO_SDK_PS_PAYMANAGER_CHECKPSPAY_OFFSET UNITYSDK_OFFSET(0x1DF29390)
#define MIHOYO_SDK_PS_PAYMANAGER_REQUESTPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DF2C560)
#define MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DF2C860)
#define MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DF40540)
#define MIHOYO_SDK_PS_PAYMANAGER_TRYGETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DF40830)
#define MIHOYO_SDK_PS_PAYMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DF2CE00)
#define MIHOYO_SDK_PS_PAYMANAGER_LAUNCHPSPAY_OFFSET UNITYSDK_OFFSET(0x1DF40C80)
#define MIHOYO_SDK_PS_PAYMANAGER_CHECKPRICE_OFFSET UNITYSDK_OFFSET(0x1DF40A00)
#define MIHOYO_SDK_PS_PAYMANAGER_GETSAVEPURCHASEAMOUNT_OFFSET UNITYSDK_OFFSET(0x1DF40E70)
#define MIHOYO_SDK_PS_PAYMANAGER_GETPURCHASEJSON_OFFSET UNITYSDK_OFFSET(0x1DF40FE0)
#define MIHOYO_SDK_PS_PAYMANAGER_CHECKPURCHASE_OFFSET UNITYSDK_OFFSET(0x1DF40AD0)
#define MIHOYO_SDK_PS_PAYMANAGER_ONCHECKPAY_OFFSET UNITYSDK_OFFSET(0x1DF427E0)
#define MIHOYO_SDK_PS_PAYMANAGER_SAVEPURCHASE_OFFSET UNITYSDK_OFFSET(0x1DF42B70)
#define MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF43460)
#define MIHOYO_SDK_PS_PAYMANAGER_PREMIUMCHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF43C10)
#define MIHOYO_SDK_PS_PAYMANAGER_PREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DF2EA90)
#define MIHOYO_SDK_PS_PAYMANAGER_DLCCHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF43C40)
#define MIHOYO_SDK_PS_PAYMANAGER_DLCPAY_OFFSET UNITYSDK_OFFSET(0x1DF2EBC0)
#define MIHOYO_SDK_PS_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF43C60)
#define MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF43DB0)
#define MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DF40360)
#define MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DF40920)
#define MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DF43A30)
#define MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF43850)
#define MIHOYO_SDK_PS_PAYMANAGER_ONGETPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DF43FC0)
#define MIHOYO_SDK_PS_PAYMANAGER_ONPRICETIERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF44120)
#define MIHOYO_SDK_PS_PAYMANAGER_DETECTPSPAY_OFFSET UNITYSDK_OFFSET(0x1DF44150)
#define MIHOYO_SDK_PS_PAYMANAGER_REQUESTCHECKPAY_OFFSET UNITYSDK_OFFSET(0x1DF421F0)
#define MIHOYO_SDK_PS_PAYMANAGER_GETCURRENTPSNCONTRYCODE_OFFSET UNITYSDK_OFFSET(0x1DF44940)
#define MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET_2 UNITYSDK_OFFSET(0x1DF44A50)
#define MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_0_OFFSET UNITYSDK_OFFSET(0x1DF44C50)
#define MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_1_OFFSET UNITYSDK_OFFSET(0x1DF44C60)
#define MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_2_OFFSET UNITYSDK_OFFSET(0x1DF44C70)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9029u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamePayInfo = 0x10u;
    static constexpr ::std::size_t kField_cacheProducts = 0x18u;
    static constexpr ::std::size_t kField_deliveryURL = 0x20u;
    static constexpr ::std::size_t kField_priceTierCallback = 0x28u;
    static constexpr ::std::size_t kField_productsCallback = 0x30u;
    static constexpr ::std::size_t kField_payCallback = 0x38u;
    static constexpr ::std::size_t kField_purchasingProduct = 0x40u;
    static constexpr ::std::size_t kField_psnCountryCode = 0x70u;
    static constexpr ::std::size_t kField_isGettingProducts = 0x78u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x9860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF44BF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF44C00u;
    static constexpr ::std::uintptr_t kRva_RefreshProductCache = 0x1DF40200u;
    static constexpr ::std::uintptr_t kRva_CheckPSPay = 0x1DF29390u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTier = 0x1DF2C560u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DF2C860u;
    static constexpr ::std::uintptr_t kRva_GetProducts = 0x1DF40540u;
    static constexpr ::std::uintptr_t kRva_TryGetProducts = 0x1DF40830u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DF2CE00u;
    static constexpr ::std::uintptr_t kRva_LaunchPSPay = 0x1DF40C80u;
    static constexpr ::std::uintptr_t kRva_CheckPrice = 0x1DF40A00u;
    static constexpr ::std::uintptr_t kRva_GetSavePurchaseAmount = 0x1DF40E70u;
    static constexpr ::std::uintptr_t kRva_GetPurchaseJson = 0x1DF40FE0u;
    static constexpr ::std::uintptr_t kRva_CheckPurchase = 0x1DF40AD0u;
    static constexpr ::std::uintptr_t kRva_OnCheckPay = 0x1DF427E0u;
    static constexpr ::std::uintptr_t kRva_SavePurchase = 0x1DF42B70u;
    static constexpr ::std::uintptr_t kRva_CommerceCheckoutCallback = 0x1DF43460u;
    static constexpr ::std::uintptr_t kRva_PremiumCheckoutCallback = 0x1DF43C10u;
    static constexpr ::std::uintptr_t kRva_PremiumPay = 0x1DF2EA90u;
    static constexpr ::std::uintptr_t kRva_DLCCheckoutCallback = 0x1DF43C40u;
    static constexpr ::std::uintptr_t kRva_DLCPay = 0x1DF2EBC0u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DF43C60u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListSuccess = 0x1DF43DB0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DF40360u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DF40920u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DF43A30u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DF43850u;
    static constexpr ::std::uintptr_t kRva_OnGetPriceTier = 0x1DF43FC0u;
    static constexpr ::std::uintptr_t kRva_OnPriceTierCallback = 0x1DF44120u;
    static constexpr ::std::uintptr_t kRva_DetectPSPay = 0x1DF44150u;
    static constexpr ::std::uintptr_t kRva_RequestCheckPay = 0x1DF421F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPSNContryCode = 0x1DF44940u;
    static constexpr ::std::uintptr_t kRva_GetProducts_2 = 0x1DF44A50u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_30_0 = 0x1DF44C50u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_30_1 = 0x1DF44C60u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_30_2 = 0x1DF44C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager_TypeDefinitionIndex = 9029u;
#pragma pack(push, 1)
class PayManager : public ::Il2CppObject {
public:
    using PSProduct = ::MiHoYo::SDK::PS::PayManager__PSProduct;
    using u_u_c = ::MiHoYo::SDK::PS::PayManager__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::PS::PayManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::PS::PayManager__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass46_0 = ::MiHoYo::SDK::PS::PayManager__u_u_c_u_DisplayClass46_0;
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x10
    ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>* cacheProducts; // 0x18
    ::System::String* deliveryURL; // 0x20
    ::Il2CppObject* priceTierCallback; // 0x28
    ::Il2CppObject* productsCallback; // 0x30
    ::Il2CppObject* payCallback; // 0x38
    ::MiHoYo::SDK::PS::PayManager__PSProduct purchasingProduct; // 0x40
    ::System::String* psnCountryCode; // 0x70
    ::System::Boolean isGettingProducts; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PayManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PayManager**>(::Il2CppClass::GetStaticFieldFromIndex(PayManager_TypeDefinitionIndex, 0x9860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF44BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF44C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RefreshProductCache = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*);
    struct Hook_RefreshProductCache { static constexpr ::std::uintptr_t rva = 0x1DF40200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProductCache"; using Fn = Fn_RefreshProductCache; };
    ::System::Void RefreshProductCache(::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_REFRESHPRODUCTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PS::PayManager__PSProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_REFRESHPRODUCTCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPSPay = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPSPay { static constexpr ::std::uintptr_t rva = 0x1DF29390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPSPay"; using Fn = Fn_CheckPSPay; };
    ::System::Boolean CheckPSPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CHECKPSPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CHECKPSPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPriceTier = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestPriceTier { static constexpr ::std::uintptr_t rva = 0x1DF2C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTier"; using Fn = Fn_RequestPriceTier; };
    ::System::Void RequestPriceTier(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_REQUESTPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_REQUESTPRICETIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DF2C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProducts = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_GetProducts { static constexpr ::std::uintptr_t rva = 0x1DF40540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProducts"; using Fn = Fn_GetProducts; };
    ::System::Void GetProducts(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_TryGetProducts { static constexpr ::std::uintptr_t rva = 0x1DF40830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProducts"; using Fn = Fn_TryGetProducts; };
    ::System::Void TryGetProducts(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_TRYGETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_TRYGETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DF2CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LaunchPSPay = ::System::Void (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*);
    struct Hook_LaunchPSPay { static constexpr ::std::uintptr_t rva = 0x1DF40C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchPSPay"; using Fn = Fn_LaunchPSPay; };
    ::System::Void LaunchPSPay(::MiHoYo::SDK::PS::PayManager__PSProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_LAUNCHPSPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_LAUNCHPSPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPrice = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPrice { static constexpr ::std::uintptr_t rva = 0x1DF40A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrice"; using Fn = Fn_CheckPrice; };
    ::System::Boolean CheckPrice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CHECKPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CHECKPRICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSavePurchaseAmount = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSavePurchaseAmount { static constexpr ::std::uintptr_t rva = 0x1DF40E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavePurchaseAmount"; using Fn = Fn_GetSavePurchaseAmount; };
    ::MiHoYo::SDK::JSONNode* GetSavePurchaseAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETSAVEPURCHASEAMOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETSAVEPURCHASEAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPurchaseJson = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPurchaseJson { static constexpr ::std::uintptr_t rva = 0x1DF40FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPurchaseJson"; using Fn = Fn_GetPurchaseJson; };
    ::MiHoYo::SDK::JSONNode* GetPurchaseJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETPURCHASEJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETPURCHASEJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPurchase { static constexpr ::std::uintptr_t rva = 0x1DF40AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPurchase"; using Fn = Fn_CheckPurchase; };
    ::System::Void CheckPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CHECKPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CHECKPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckPay = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckPay { static constexpr ::std::uintptr_t rva = 0x1DF427E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckPay"; using Fn = Fn_OnCheckPay; };
    ::System::Void OnCheckPay(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONCHECKPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONCHECKPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SavePurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePurchase { static constexpr ::std::uintptr_t rva = 0x1DF42B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePurchase"; using Fn = Fn_SavePurchase; };
    ::System::Void SavePurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_SAVEPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_SAVEPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CommerceCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommerceCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DF43460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommerceCheckoutCallback"; using Fn = Fn_CommerceCheckoutCallback; };
    ::System::Void CommerceCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PremiumCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_PremiumCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DF43C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PremiumCheckoutCallback"; using Fn = Fn_PremiumCheckoutCallback; };
    ::System::Void PremiumCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_PREMIUMCHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_PREMIUMCHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PremiumPay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PremiumPay { static constexpr ::std::uintptr_t rva = 0x1DF2EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PremiumPay"; using Fn = Fn_PremiumPay; };
    ::System::Void PremiumPay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_PREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_PREMIUMPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLCCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLCCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DF43C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCCheckoutCallback"; using Fn = Fn_DLCCheckoutCallback; };
    ::System::Void DLCCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_DLCCHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_DLCCHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLCPay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLCPay { static constexpr ::std::uintptr_t rva = 0x1DF2EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCPay"; using Fn = Fn_DLCPay; };
    ::System::Void DLCPay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_DLCPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_DLCPAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DF43C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListSuccess = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_OnGetProductListSuccess { static constexpr ::std::uintptr_t rva = 0x1DF43DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListSuccess"; using Fn = Fn_OnGetProductListSuccess; };
    ::System::Void OnGetProductListSuccess(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DF40360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DF40920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DF43A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DF43850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPriceTier = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPriceTier { static constexpr ::std::uintptr_t rva = 0x1DF43FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPriceTier"; using Fn = Fn_OnGetPriceTier; };
    ::System::Void OnGetPriceTier(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONGETPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONGETPRICETIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPriceTierCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPriceTierCallback { static constexpr ::std::uintptr_t rva = 0x1DF44120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPriceTierCallback"; using Fn = Fn_OnPriceTierCallback; };
    ::System::Void OnPriceTierCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_ONPRICETIERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_ONPRICETIERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetectPSPay = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectPSPay { static constexpr ::std::uintptr_t rva = 0x1DF44150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectPSPay"; using Fn = Fn_DetectPSPay; };
    ::System::Void DetectPSPay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, ::System::Int32 a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_DETECTPSPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_DETECTPSPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_RequestCheckPay = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestCheckPay { static constexpr ::std::uintptr_t rva = 0x1DF421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheckPay"; using Fn = Fn_RequestCheckPay; };
    ::System::Void RequestCheckPay(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_REQUESTCHECKPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_REQUESTCHECKPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCurrentPSNContryCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPSNContryCode { static constexpr ::std::uintptr_t rva = 0x1DF44940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPSNContryCode"; using Fn = Fn_GetCurrentPSNContryCode; };
    ::System::String* GetCurrentPSNContryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETCURRENTPSNCONTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETCURRENTPSNCONTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProducts_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProducts_2 { static constexpr ::std::uintptr_t rva = 0x1DF44A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProducts"; using Fn = Fn_GetProducts_2; };
    ::System::Void GetProducts_2(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_GETPRODUCTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1DF44C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__30_0"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_30_0; };
    ::System::Void m_CommerceCheckoutCallback_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_30_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0x1DF44C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__30_1"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_30_1; };
    ::System::Void m_CommerceCheckoutCallback_b_u_30_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_30_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_30_2 { static constexpr ::std::uintptr_t rva = 0x1DF44C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__30_2"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_30_2; };
    ::System::Void m_CommerceCheckoutCallback_b_u_30_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_COMMERCECHECKOUTCALLBACK_B_30_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager) == 0x80, "PayManager size mismatch");
static_assert(offsetof(PayManager, gamePayInfo) == 0x10, "PayManager.gamePayInfo offset mismatch");
static_assert(offsetof(PayManager, cacheProducts) == 0x18, "PayManager.cacheProducts offset mismatch");
static_assert(offsetof(PayManager, deliveryURL) == 0x20, "PayManager.deliveryURL offset mismatch");
static_assert(offsetof(PayManager, priceTierCallback) == 0x28, "PayManager.priceTierCallback offset mismatch");
static_assert(offsetof(PayManager, productsCallback) == 0x30, "PayManager.productsCallback offset mismatch");
static_assert(offsetof(PayManager, payCallback) == 0x38, "PayManager.payCallback offset mismatch");
static_assert(offsetof(PayManager, purchasingProduct) == 0x40, "PayManager.purchasingProduct offset mismatch");
static_assert(offsetof(PayManager, psnCountryCode) == 0x70, "PayManager.psnCountryCode offset mismatch");
static_assert(offsetof(PayManager, isGettingProducts) == 0x78, "PayManager.isGettingProducts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
