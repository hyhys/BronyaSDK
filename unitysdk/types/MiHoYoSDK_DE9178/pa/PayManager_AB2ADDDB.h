#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayPlat.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_WIN_PAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD7DCF0)
#define MIHOYO_SDK_WIN_PAYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD7DD20)
#define MIHOYO_SDK_WIN_PAYMANAGER_GETPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DD3B350)
#define MIHOYO_SDK_WIN_PAYMANAGER_CACHETIERCOUNTRIES_OFFSET UNITYSDK_OFFSET(0x1DD77A40)
#define MIHOYO_SDK_WIN_PAYMANAGER_CACHELISTPRICETIEREXTRA_OFFSET UNITYSDK_OFFSET(0x1DD77A50)
#define MIHOYO_SDK_WIN_PAYMANAGER_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DD3BB00)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DD77930)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIERV2_OFFSET UNITYSDK_OFFSET(0x1DD77DD0)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTDEFAULTPRICETIERV2_OFFSET UNITYSDK_OFFSET(0x1DD77ED0)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DD77B90)
#define MIHOYO_SDK_WIN_PAYMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DD781D0)
#define MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD79330)
#define MIHOYO_SDK_WIN_PAYMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD79520)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD79710)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEWEIXINORDER_OFFSET UNITYSDK_OFFSET(0x1DD7B110)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEALIORDER_OFFSET UNITYSDK_OFFSET(0x1DD7C050)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD7B3E0)
#define MIHOYO_SDK_WIN_PAYMANAGER_UPDATEWEIXINQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD7BFA0)
#define MIHOYO_SDK_WIN_PAYMANAGER_UPDATEALIQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD7C320)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYWEIXINORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD7C3D0)
#define MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYALIORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD7C460)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKWEIXINORDER_OFFSET UNITYSDK_OFFSET(0x1DD7C9B0)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKALIORDER_OFFSET UNITYSDK_OFFSET(0x1DD7D360)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DD7C9C0)
#define MIHOYO_SDK_WIN_PAYMANAGER_CHECKQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD7D370)
#define MIHOYO_SDK_WIN_PAYMANAGER_HIDEPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD3A000)
#define MIHOYO_SDK_WIN_PAYMANAGER_SAVEPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DD7D860)
#define MIHOYO_SDK_WIN_PAYMANAGER_GETPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DD79470)
#define MIHOYO_SDK_WIN_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DD7D960)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DD78E00)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DD7D470)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD79540)
#define MIHOYO_SDK_WIN_PAYMANAGER_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD798E0)
#define MIHOYO_SDK_WIN_PAYMANAGER_CHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DD7C4F0)
#define MIHOYO_SDK_WIN_PAYMANAGER_TOASTIFNEEDSHOW_OFFSET UNITYSDK_OFFSET(0x1DD79120)
#define MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DD7DD80)
#define MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_1_OFFSET UNITYSDK_OFFSET(0x1DD7DDA0)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_2_OFFSET UNITYSDK_OFFSET(0x1DD7DEC0)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_3_OFFSET UNITYSDK_OFFSET(0x1DD7DF70)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DD7E010)
#define MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_1_OFFSET UNITYSDK_OFFSET(0x1DD7E050)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9589u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aliUrl = 0x10u;
    static constexpr ::std::size_t kField_suggestCountry = 0x18u;
    static constexpr ::std::size_t kField_suggestCurrency = 0x20u;
    static constexpr ::std::size_t kField_checkOrderCoroutine = 0x28u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x30u;
    static constexpr ::std::size_t kField_payCallback = 0x38u;
    static constexpr ::std::size_t kField_weixinUrl = 0x40u;
    static constexpr ::std::size_t kField_orderNumber = 0x48u;
    static constexpr ::std::size_t kField_currentPayPlat = 0x50u;
    static constexpr ::std::size_t kField_aliUrlDateTime = 0x58u;
    static constexpr ::std::size_t kField_isCreateOrderLoading = 0x60u;
    static constexpr ::std::size_t kField_payLimitTipsAmount = 0x64u;
    static constexpr ::std::size_t kField_weixinUrlDateTime = 0x68u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1D370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD7DCF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD7DD20u;
    static constexpr ::std::uintptr_t kRva_GetPriceTier = 0x1DD3B350u;
    static constexpr ::std::uintptr_t kRva_CacheTierCountries = 0x1DD77A40u;
    static constexpr ::std::uintptr_t kRva_CacheListPriceTierExtra = 0x1DD77A50u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DD3BB00u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTier = 0x1DD77930u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTierV2 = 0x1DD77DD0u;
    static constexpr ::std::uintptr_t kRva_RequestDefaultPriceTierV2 = 0x1DD77ED0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DD77B90u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DD781D0u;
    static constexpr ::std::uintptr_t kRva_ShowPayDialog = 0x1DD79330u;
    static constexpr ::std::uintptr_t kRva_ClosePaySuccessDialog = 0x1DD79520u;
    static constexpr ::std::uintptr_t kRva_RequestCreateOrder = 0x1DD79710u;
    static constexpr ::std::uintptr_t kRva_OnCreateWeixinOrder = 0x1DD7B110u;
    static constexpr ::std::uintptr_t kRva_OnCreateAliOrder = 0x1DD7C050u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DD7B3E0u;
    static constexpr ::std::uintptr_t kRva_UpdateWeixinQRCode = 0x1DD7BFA0u;
    static constexpr ::std::uintptr_t kRva_UpdateAliQRCode = 0x1DD7C320u;
    static constexpr ::std::uintptr_t kRva_RequestQueryWeixinOrderStatus = 0x1DD7C3D0u;
    static constexpr ::std::uintptr_t kRva_RequestQueryAliOrderStatus = 0x1DD7C460u;
    static constexpr ::std::uintptr_t kRva_OnCheckWeixinOrder = 0x1DD7C9B0u;
    static constexpr ::std::uintptr_t kRva_OnCheckAliOrder = 0x1DD7D360u;
    static constexpr ::std::uintptr_t kRva_OnCheckOrder = 0x1DD7C9C0u;
    static constexpr ::std::uintptr_t kRva_CheckQRCode = 0x1DD7D370u;
    static constexpr ::std::uintptr_t kRva_HidePayDialog = 0x1DD3A000u;
    static constexpr ::std::uintptr_t kRva_SavePayPlat = 0x1DD7D860u;
    static constexpr ::std::uintptr_t kRva_GetPayPlat = 0x1DD79470u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DD7D960u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DD78E00u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DD7D470u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DD79540u;
    static constexpr ::std::uintptr_t kRva_CreateOrder = 0x1DD798E0u;
    static constexpr ::std::uintptr_t kRva_CheckOrder = 0x1DD7C4F0u;
    static constexpr ::std::uintptr_t kRva_ToastIfNeedShow = 0x1DD79120u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayDialog_b_u_26_0 = 0x1DD7DD80u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayDialog_b_u_26_1 = 0x1DD7DDA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_31_2 = 0x1DD7DEC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_31_3 = 0x1DD7DF70u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_31_0 = 0x1DD7E010u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_31_1 = 0x1DD7E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager_TypeDefinitionIndex = 9589u;
#pragma pack(push, 1)
class PayManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::Win::PayManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::Win::PayManager__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::PayManager__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::Win::PayManager__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::PayManager__u_u_c_u_DisplayClass25_0;
    using u_u_c = ::MiHoYo::SDK::Win::PayManager__u_u_c;
    ::System::String* aliUrl; // 0x10
    ::System::String* suggestCountry; // 0x18
    ::System::String* suggestCurrency; // 0x20
    ::UnityEngine::Coroutine* checkOrderCoroutine; // 0x28
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x30
    ::Il2CppObject* payCallback; // 0x38
    ::System::String* weixinUrl; // 0x40
    ::System::String* orderNumber; // 0x48
    ::MiHoYo::SDK::PayPlat currentPayPlat; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::DateTime aliUrlDateTime; // 0x58
    ::System::Boolean isCreateOrderLoading; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 payLimitTipsAmount; // 0x64
    ::System::DateTime weixinUrlDateTime; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::PayManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::PayManager**>(::Il2CppClass::GetStaticFieldFromIndex(PayManager_TypeDefinitionIndex, 0x1D370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD7DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD7DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPriceTier = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPriceTier { static constexpr ::std::uintptr_t rva = 0x1DD3B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPriceTier"; using Fn = Fn_GetPriceTier; };
    ::System::Void GetPriceTier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_GETPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_GETPRICETIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheTierCountries = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CacheTierCountries { static constexpr ::std::uintptr_t rva = 0x1DD77A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheTierCountries"; using Fn = Fn_CacheTierCountries; };
    ::System::Void CacheTierCountries(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CACHETIERCOUNTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CACHETIERCOUNTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheListPriceTierExtra = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CacheListPriceTierExtra { static constexpr ::std::uintptr_t rva = 0x1DD77A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheListPriceTierExtra"; using Fn = Fn_CacheListPriceTierExtra; };
    ::System::Void CacheListPriceTierExtra(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CACHELISTPRICETIEREXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CACHELISTPRICETIEREXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DD3BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestPriceTier = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestPriceTier { static constexpr ::std::uintptr_t rva = 0x1DD77930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTier"; using Fn = Fn_RequestPriceTier; };
    ::System::Void RequestPriceTier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestPriceTierV2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestPriceTierV2 { static constexpr ::std::uintptr_t rva = 0x1DD77DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTierV2"; using Fn = Fn_RequestPriceTierV2; };
    ::System::Void RequestPriceTierV2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIERV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTPRICETIERV2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestDefaultPriceTierV2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestDefaultPriceTierV2 { static constexpr ::std::uintptr_t rva = 0x1DD77ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDefaultPriceTierV2"; using Fn = Fn_RequestDefaultPriceTierV2; };
    ::System::Void RequestDefaultPriceTierV2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTDEFAULTPRICETIERV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTDEFAULTPRICETIERV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DD77B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DD781D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowPayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayDialog { static constexpr ::std::uintptr_t rva = 0x1DD79330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayDialog"; using Fn = Fn_ShowPayDialog; };
    ::System::Void ShowPayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClosePaySuccessDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePaySuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DD79520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePaySuccessDialog"; using Fn = Fn_ClosePaySuccessDialog; };
    ::System::Void ClosePaySuccessDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_RequestCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD79710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCreateOrder"; using Fn = Fn_RequestCreateOrder; };
    ::System::Void RequestCreateOrder(::MiHoYo::SDK::PayPlat a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTCREATEORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCreateWeixinOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateWeixinOrder { static constexpr ::std::uintptr_t rva = 0x1DD7B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateWeixinOrder"; using Fn = Fn_OnCreateWeixinOrder; };
    ::System::Void OnCreateWeixinOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEWEIXINORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEWEIXINORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateAliOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateAliOrder { static constexpr ::std::uintptr_t rva = 0x1DD7C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateAliOrder"; using Fn = Fn_OnCreateAliOrder; };
    ::System::Void OnCreateAliOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEALIORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEALIORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::String* (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD7B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::String* OnCreateOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWeixinQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWeixinQRCode { static constexpr ::std::uintptr_t rva = 0x1DD7BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWeixinQRCode"; using Fn = Fn_UpdateWeixinQRCode; };
    ::System::Void UpdateWeixinQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_UPDATEWEIXINQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_UPDATEWEIXINQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAliQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAliQRCode { static constexpr ::std::uintptr_t rva = 0x1DD7C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAliQRCode"; using Fn = Fn_UpdateAliQRCode; };
    ::System::Void UpdateAliQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_UPDATEALIQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_UPDATEALIQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestQueryWeixinOrderStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestQueryWeixinOrderStatus { static constexpr ::std::uintptr_t rva = 0x1DD7C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQueryWeixinOrderStatus"; using Fn = Fn_RequestQueryWeixinOrderStatus; };
    ::System::Void RequestQueryWeixinOrderStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYWEIXINORDERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYWEIXINORDERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestQueryAliOrderStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestQueryAliOrderStatus { static constexpr ::std::uintptr_t rva = 0x1DD7C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQueryAliOrderStatus"; using Fn = Fn_RequestQueryAliOrderStatus; };
    ::System::Void RequestQueryAliOrderStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYALIORDERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_REQUESTQUERYALIORDERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckWeixinOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckWeixinOrder { static constexpr ::std::uintptr_t rva = 0x1DD7C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckWeixinOrder"; using Fn = Fn_OnCheckWeixinOrder; };
    ::System::Void OnCheckWeixinOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKWEIXINORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKWEIXINORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCheckAliOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckAliOrder { static constexpr ::std::uintptr_t rva = 0x1DD7D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckAliOrder"; using Fn = Fn_OnCheckAliOrder; };
    ::System::Void OnCheckAliOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKALIORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKALIORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCheckOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckOrder { static constexpr ::std::uintptr_t rva = 0x1DD7C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckOrder"; using Fn = Fn_OnCheckOrder; };
    ::System::Void OnCheckOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCHECKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckQRCode = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckQRCode { static constexpr ::std::uintptr_t rva = 0x1DD7D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckQRCode"; using Fn = Fn_CheckQRCode; };
    ::System::Boolean CheckQRCode(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CHECKQRCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CHECKQRCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HidePayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePayDialog { static constexpr ::std::uintptr_t rva = 0x1DD3A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePayDialog"; using Fn = Fn_HidePayDialog; };
    ::System::Void HidePayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_HIDEPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_HIDEPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SavePayPlat = ::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*);
    struct Hook_SavePayPlat { static constexpr ::std::uintptr_t rva = 0x1DD7D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePayPlat"; using Fn = Fn_SavePayPlat; };
    ::System::Void SavePayPlat(::MiHoYo::SDK::PayPlat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_SAVEPAYPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_SAVEPAYPLAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPayPlat = ::MiHoYo::SDK::PayPlat (*)(void*, const ::MethodInfo*);
    struct Hook_GetPayPlat { static constexpr ::std::uintptr_t rva = 0x1DD79470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPayPlat"; using Fn = Fn_GetPayPlat; };
    ::MiHoYo::SDK::PayPlat GetPayPlat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_GETPAYPLAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PayPlat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_GETPAYPLAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DD7D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DD78E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DD7D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DD79540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD798E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrder"; using Fn = Fn_CreateOrder; };
    ::System::Void CreateOrder(::MiHoYo::SDK::PayPlat a1, ::MiHoYo::SDK::JSONNode* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CREATEORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckOrder = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckOrder { static constexpr ::std::uintptr_t rva = 0x1DD7C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOrder"; using Fn = Fn_CheckOrder; };
    ::System::Void CheckOrder(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_CHECKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_CHECKORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToastIfNeedShow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToastIfNeedShow { static constexpr ::std::uintptr_t rva = 0x1DD79120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToastIfNeedShow"; using Fn = Fn_ToastIfNeedShow; };
    ::System::Void ToastIfNeedShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_TOASTIFNEEDSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_TOASTIFNEEDSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowPayDialog_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPayDialog_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DD7DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayDialog>b__26_0"; using Fn = Fn_m_ShowPayDialog_b_u_26_0; };
    ::System::Void m_ShowPayDialog_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPayDialog_b_u_26_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*);
    struct Hook_m_ShowPayDialog_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x1DD7DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayDialog>b__26_1"; using Fn = Fn_m_ShowPayDialog_b_u_26_1; };
    ::System::Void m_ShowPayDialog_b_u_26_1(::MiHoYo::SDK::PayPlat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_SHOWPAYDIALOG_B_26_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_31_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_31_2 { static constexpr ::std::uintptr_t rva = 0x1DD7DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__31_2"; using Fn = Fn_m_OnCreateOrder_b_u_31_2; };
    ::System::Void m_OnCreateOrder_b_u_31_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_31_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_31_3 { static constexpr ::std::uintptr_t rva = 0x1DD7DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__31_3"; using Fn = Fn_m_OnCreateOrder_b_u_31_3; };
    ::System::Void m_OnCreateOrder_b_u_31_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_31_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::AlertCompliance__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DD7E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__31_0"; using Fn = Fn_m_OnCreateOrder_b_u_31_0; };
    ::System::Void m_OnCreateOrder_b_u_31_0(::MiHoYo::SDK::AlertCompliance__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AlertCompliance__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_31_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0x1DD7E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__31_1"; using Fn = Fn_m_OnCreateOrder_b_u_31_1; };
    ::System::Void m_OnCreateOrder_b_u_31_1(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYMANAGER_ONCREATEORDER_B_31_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager) == 0x70, "PayManager size mismatch");
static_assert(offsetof(PayManager, aliUrl) == 0x10, "PayManager.aliUrl offset mismatch");
static_assert(offsetof(PayManager, suggestCountry) == 0x18, "PayManager.suggestCountry offset mismatch");
static_assert(offsetof(PayManager, suggestCurrency) == 0x20, "PayManager.suggestCurrency offset mismatch");
static_assert(offsetof(PayManager, checkOrderCoroutine) == 0x28, "PayManager.checkOrderCoroutine offset mismatch");
static_assert(offsetof(PayManager, gamePayInfo) == 0x30, "PayManager.gamePayInfo offset mismatch");
static_assert(offsetof(PayManager, payCallback) == 0x38, "PayManager.payCallback offset mismatch");
static_assert(offsetof(PayManager, weixinUrl) == 0x40, "PayManager.weixinUrl offset mismatch");
static_assert(offsetof(PayManager, orderNumber) == 0x48, "PayManager.orderNumber offset mismatch");
static_assert(offsetof(PayManager, currentPayPlat) == 0x50, "PayManager.currentPayPlat offset mismatch");
static_assert(offsetof(PayManager, aliUrlDateTime) == 0x58, "PayManager.aliUrlDateTime offset mismatch");
static_assert(offsetof(PayManager, isCreateOrderLoading) == 0x60, "PayManager.isCreateOrderLoading offset mismatch");
static_assert(offsetof(PayManager, payLimitTipsAmount) == 0x64, "PayManager.payLimitTipsAmount offset mismatch");
static_assert(offsetof(PayManager, weixinUrlDateTime) == 0x68, "PayManager.weixinUrlDateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
