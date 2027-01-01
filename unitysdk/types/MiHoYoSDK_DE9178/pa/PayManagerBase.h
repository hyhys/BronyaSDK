#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ha/HandheldProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManager__PSProduct.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED0BB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DECD8F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REFRESHPRODUCTSCACHE_OFFSET UNITYSDK_OFFSET(0x1DECDB00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REQUESTPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DECDB10)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DECDD80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DECE9B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET_2 UNITYSDK_OFFSET(0x1DECE580)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PAY_OFFSET UNITYSDK_OFFSET(0x1DECED80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DECFBC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DECFBE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DECFDB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DECE050)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DECF850)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DED0180)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DED0500)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DED0870)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPRICETIERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DED09D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETCURRENTCONTRYCODE_OFFSET UNITYSDK_OFFSET(0x1DED0A00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DECDA60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_JOINQUERYPRODUCTARRAY_OFFSET UNITYSDK_OFFSET(0x1DECEBF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CONVERTTOHANDHELDPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DED0B90)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8871u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_payLifecycleId = 0x10u;
    static constexpr ::std::size_t kField_countryCode = 0x18u;
    static constexpr ::std::size_t kField_cacheProducts = 0x20u;
    static constexpr ::std::size_t kField_deliveryURL = 0x28u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x30u;
    static constexpr ::std::size_t kField_payCallback = 0x38u;
    static constexpr ::std::size_t kField_priceTierCallback = 0x40u;
    static constexpr ::std::size_t kField_productsCallback = 0x48u;
    static constexpr ::std::size_t kField_queryProductArray = 0x50u;
    static constexpr ::std::size_t kField_productId = 0x58u;
    static constexpr ::std::size_t kField_purchasingProduct = 0x60u;
    static constexpr ::std::size_t kField__envType = 0x90u;
    static constexpr ::std::size_t kField_isGettingProducts = 0x94u;
    static constexpr ::std::uint32_t kStatic__instance = 0x51180u;
    static constexpr ::std::uint32_t kStatic_HandheldReportType = 0x122D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED0BB0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DECD8F0u;
    static constexpr ::std::uintptr_t kRva_RefreshProductsCache = 0x1DECDB00u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTier = 0x1DECDB10u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DECDD80u;
    static constexpr ::std::uintptr_t kRva_GetProducts = 0x1DECE9B0u;
    static constexpr ::std::uintptr_t kRva_GetProducts_2 = 0x1DECE580u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DECED80u;
    static constexpr ::std::uintptr_t kRva_PremiumPay = 0x1DECFBC0u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DECFBE0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListSuccess = 0x1DECFDB0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DECE050u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DECF850u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DED0180u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DED0500u;
    static constexpr ::std::uintptr_t kRva_OnGetPriceTier = 0x1DED0870u;
    static constexpr ::std::uintptr_t kRva_OnPriceTierCallback = 0x1DED09D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentContryCode = 0x1DED0A00u;
    static constexpr ::std::uintptr_t kRva_EnvChanged = 0x1DECDA60u;
    static constexpr ::std::uintptr_t kRva_JoinQueryProductArray = 0x1DECEBF0u;
    static constexpr ::std::uintptr_t kRva_ConvertToHandheldProduct = 0x1DED0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerBase_TypeDefinitionIndex = 8871u;
#pragma pack(push, 1)
class PayManagerBase : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase__u_u_c_u_DisplayClass26_0;
    ::System::String* payLifecycleId; // 0x10
    ::System::String* countryCode; // 0x18
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct>* cacheProducts; // 0x20
    ::System::String* deliveryURL; // 0x28
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x30
    ::Il2CppObject* payCallback; // 0x38
    ::Il2CppObject* priceTierCallback; // 0x40
    ::Il2CppObject* productsCallback; // 0x48
    ::Il2CppArray<::System::String*>* queryProductArray; // 0x50
    ::System::String* productId; // 0x58
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct purchasingProduct; // 0x60
    ::MiHoYo::SDK::EnvType _envType; // 0x90
    ::System::Boolean isGettingProducts; // 0x94
    ::std::uint8_t _tail_pad_0x95[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase**>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerBase_TypeDefinitionIndex, 0x51180u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ReportType* StaticGet_HandheldReportType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ReportType*>(::Il2CppClass::GetStaticFieldFromIndex(PayManagerBase_TypeDefinitionIndex, 0x122D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DECD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RefreshProductsCache = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct>*, const ::MethodInfo*);
    struct Hook_RefreshProductsCache { static constexpr ::std::uintptr_t rva = 0x1DECDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProductsCache"; using Fn = Fn_RefreshProductsCache; };
    ::System::Void RefreshProductsCache(::Il2CppArray<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REFRESHPRODUCTSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REFRESHPRODUCTSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPriceTier = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestPriceTier { static constexpr ::std::uintptr_t rva = 0x1DECDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTier"; using Fn = Fn_RequestPriceTier; };
    ::System::Void RequestPriceTier(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REQUESTPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_REQUESTPRICETIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DECDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProducts { static constexpr ::std::uintptr_t rva = 0x1DECE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProducts"; using Fn = Fn_GetProducts; };
    ::System::Void GetProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProducts_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_GetProducts_2 { static constexpr ::std::uintptr_t rva = 0x1DECE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProducts"; using Fn = Fn_GetProducts_2; };
    ::System::Void GetProducts_2(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETPRODUCTS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DECED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PremiumPay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PremiumPay { static constexpr ::std::uintptr_t rva = 0x1DECFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PremiumPay"; using Fn = Fn_PremiumPay; };
    ::System::Void PremiumPay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_PREMIUMPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DECFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListSuccess = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_OnGetProductListSuccess { static constexpr ::std::uintptr_t rva = 0x1DECFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListSuccess"; using Fn = Fn_OnGetProductListSuccess; };
    ::System::Void OnGetProductListSuccess(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DECE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DECF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DED0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DED0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPriceTier = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPriceTier { static constexpr ::std::uintptr_t rva = 0x1DED0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPriceTier"; using Fn = Fn_OnGetPriceTier; };
    ::System::Void OnGetPriceTier(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONGETPRICETIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPriceTierCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPriceTierCallback { static constexpr ::std::uintptr_t rva = 0x1DED09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPriceTierCallback"; using Fn = Fn_OnPriceTierCallback; };
    ::System::Void OnPriceTierCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPRICETIERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ONPRICETIERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentContryCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentContryCode { static constexpr ::std::uintptr_t rva = 0x1DED0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentContryCode"; using Fn = Fn_GetCurrentContryCode; };
    ::System::String* GetCurrentContryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETCURRENTCONTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_GETCURRENTCONTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnvChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnvChanged { static constexpr ::std::uintptr_t rva = 0x1DECDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvChanged"; using Fn = Fn_EnvChanged; };
    ::System::Boolean EnvChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ENVCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_ENVCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JoinQueryProductArray = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JoinQueryProductArray { static constexpr ::std::uintptr_t rva = 0x1DECEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinQueryProductArray"; using Fn = Fn_JoinQueryProductArray; };
    ::System::String* JoinQueryProductArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_JOINQUERYPRODUCTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_JOINQUERYPRODUCTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertToHandheldProduct = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*);
    struct Hook_ConvertToHandheldProduct { static constexpr ::std::uintptr_t rva = 0x1DED0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToHandheldProduct"; using Fn = Fn_ConvertToHandheldProduct; };
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct ConvertToHandheldProduct(::MiHoYo::SDK::PS::PayManager__PSProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CONVERTTOHANDHELDPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct (*)(void*, ::MiHoYo::SDK::PS::PayManager__PSProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERBASE_CONVERTTOHANDHELDPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerBase) == 0x98, "PayManagerBase size mismatch");
static_assert(offsetof(PayManagerBase, payLifecycleId) == 0x10, "PayManagerBase.payLifecycleId offset mismatch");
static_assert(offsetof(PayManagerBase, countryCode) == 0x18, "PayManagerBase.countryCode offset mismatch");
static_assert(offsetof(PayManagerBase, cacheProducts) == 0x20, "PayManagerBase.cacheProducts offset mismatch");
static_assert(offsetof(PayManagerBase, deliveryURL) == 0x28, "PayManagerBase.deliveryURL offset mismatch");
static_assert(offsetof(PayManagerBase, gamePayInfo) == 0x30, "PayManagerBase.gamePayInfo offset mismatch");
static_assert(offsetof(PayManagerBase, payCallback) == 0x38, "PayManagerBase.payCallback offset mismatch");
static_assert(offsetof(PayManagerBase, priceTierCallback) == 0x40, "PayManagerBase.priceTierCallback offset mismatch");
static_assert(offsetof(PayManagerBase, productsCallback) == 0x48, "PayManagerBase.productsCallback offset mismatch");
static_assert(offsetof(PayManagerBase, queryProductArray) == 0x50, "PayManagerBase.queryProductArray offset mismatch");
static_assert(offsetof(PayManagerBase, productId) == 0x58, "PayManagerBase.productId offset mismatch");
static_assert(offsetof(PayManagerBase, purchasingProduct) == 0x60, "PayManagerBase.purchasingProduct offset mismatch");
static_assert(offsetof(PayManagerBase, _envType) == 0x90, "PayManagerBase._envType offset mismatch");
static_assert(offsetof(PayManagerBase, isGettingProducts) == 0x94, "PayManagerBase.isGettingProducts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
