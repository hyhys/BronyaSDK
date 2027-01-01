#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ol/OldPayPlat.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayDialogType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD6DE50)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD6DE60)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SAVEPAYVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD61250)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETPAYVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD61350)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTDIC_OFFSET UNITYSDK_OFFSET(0x1DD61400)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DD61570)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DD615C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DD63310)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DD63960)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD64B80)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD39FB0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLICKPAYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD656E0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DD62AE0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DD64D60)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD65F10)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD65C30)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMIT_OFFSET UNITYSDK_OFFSET(0x1DD66350)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITLEGACY_OFFSET UNITYSDK_OFFSET(0x1DD66670)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITNEWFLOW_OFFSET UNITYSDK_OFFSET(0x1DD66490)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_OPENAGELIMITWEBPASSPORT_OFFSET UNITYSDK_OFFSET(0x1DD66A70)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWLOGININVALIDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD66ED0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET UNITYSDK_OFFSET(0x1DD66FA0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYAGELIMITWEBMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD670D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTQUERYORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD67140)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DD676D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAYDIALOGSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD68050)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD68090)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD680C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DD65D50)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DD681B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_LISTPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DD63390)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATORDER_OFFSET UNITYSDK_OFFSET(0x1DD66190)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DD671C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETCREATEORDERMODEL_OFFSET UNITYSDK_OFFSET(0x1DD686C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETOLDPAYURL_OFFSET UNITYSDK_OFFSET(0x1DD6A3B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETADYENPAYURL_OFFSET UNITYSDK_OFFSET(0x1DD6AEE0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENPAY_OFFSET UNITYSDK_OFFSET(0x1DD6C340)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEADYENPAY_OFFSET UNITYSDK_OFFSET(0x1DD652B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DD6CB90)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENERROR_OFFSET UNITYSDK_OFFSET(0x1DD6CCE0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DD6CF00)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD6CF10)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTADYENCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD63000)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_OFFSET UNITYSDK_OFFSET(0x1DD6D700)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONREDIRECTWEBBEFORENAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD6DB60)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEADYENACTION_OFFSET UNITYSDK_OFFSET(0x1DD6DD80)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCLICKESCAPE_OFFSET UNITYSDK_OFFSET(0x1DD6DE00)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_B_48_0_OFFSET UNITYSDK_OFFSET(0x1DD6DEB0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_0_OFFSET UNITYSDK_OFFSET(0x1DD6DF00)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_1_OFFSET UNITYSDK_OFFSET(0x1DD6E2D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9458u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_payWebCoroutine = 0x10u;
    static constexpr ::std::size_t kField_payWeb = 0x18u;
    static constexpr ::std::size_t kField_payLifecycleId = 0x20u;
    static constexpr ::std::size_t kField_adyenJwtToken = 0x28u;
    static constexpr ::std::size_t kField_reportExtra = 0x30u;
    static constexpr ::std::size_t kField_payCallback = 0x38u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x40u;
    static constexpr ::std::size_t kField_payVendors = 0x48u;
    static constexpr ::std::size_t kField_orderNumber = 0x50u;
    static constexpr ::std::size_t kField_adyenPayUrl = 0x58u;
    static constexpr ::std::size_t kField_cluster = 0x60u;
    static constexpr ::std::size_t kField_redirectWeb = 0x68u;
    static constexpr ::std::size_t kField_payDialogType = 0x70u;
    static constexpr ::std::size_t kField_nativePayPlat = 0x74u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1D360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD6DE50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD6DE60u;
    static constexpr ::std::uintptr_t kRva_SavePayVendor = 0x1DD61250u;
    static constexpr ::std::uintptr_t kRva_GetPayVendor = 0x1DD61350u;
    static constexpr ::std::uintptr_t kRva_GetReportDic = 0x1DD61400u;
    static constexpr ::std::uintptr_t kRva_GetReportType = 0x1DD61570u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DD615C0u;
    static constexpr ::std::uintptr_t kRva_RequestPayPlat = 0x1DD63310u;
    static constexpr ::std::uintptr_t kRva_OnGetPayPlat = 0x1DD63960u;
    static constexpr ::std::uintptr_t kRva_ShowPayDialog = 0x1DD64B80u;
    static constexpr ::std::uintptr_t kRva_HidePayDialog = 0x1DD39FB0u;
    static constexpr ::std::uintptr_t kRva_ClickPayButton = 0x1DD656E0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DD62AE0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DD64D60u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DD65F10u;
    static constexpr ::std::uintptr_t kRva_RequestCreateOrder = 0x1DD65C30u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimit = 0x1DD66350u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimitLegacy = 0x1DD66670u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimitNewFlow = 0x1DD66490u;
    static constexpr ::std::uintptr_t kRva_OpenAgeLimitWebPassport = 0x1DD66A70u;
    static constexpr ::std::uintptr_t kRva_ShowLoginInvalidDialog = 0x1DD66ED0u;
    static constexpr ::std::uintptr_t kRva_ShouldClosePayAgeLimitNewFlow = 0x1DD66FA0u;
    static constexpr ::std::uintptr_t kRva_OnPayAgeLimitWebMessage = 0x1DD670D0u;
    static constexpr ::std::uintptr_t kRva_RequestQueryOrderStatus = 0x1DD67140u;
    static constexpr ::std::uintptr_t kRva_OnCheckOrder = 0x1DD676D0u;
    static constexpr ::std::uintptr_t kRva_PayDialogSuccess = 0x1DD68050u;
    static constexpr ::std::uintptr_t kRva_ClosePayDialog = 0x1DD68090u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DD680C0u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DD65D50u;
    static constexpr ::std::uintptr_t kRva_CheckParameters = 0x1DD681B0u;
    static constexpr ::std::uintptr_t kRva_ListPayPlat = 0x1DD63390u;
    static constexpr ::std::uintptr_t kRva_CreatOrder = 0x1DD66190u;
    static constexpr ::std::uintptr_t kRva_CheckOrder = 0x1DD671C0u;
    static constexpr ::std::uintptr_t kRva_GetCreateOrderModel = 0x1DD686C0u;
    static constexpr ::std::uintptr_t kRva_GetOldPayURL = 0x1DD6A3B0u;
    static constexpr ::std::uintptr_t kRva_GetAdyenPayURL = 0x1DD6AEE0u;
    static constexpr ::std::uintptr_t kRva_ShowAdyenPay = 0x1DD6C340u;
    static constexpr ::std::uintptr_t kRva_HideAdyenPay = 0x1DD652B0u;
    static constexpr ::std::uintptr_t kRva_OnAdyenPayTimeout = 0x1DD6CB90u;
    static constexpr ::std::uintptr_t kRva_ShowAdyenError = 0x1DD6CCE0u;
    static constexpr ::std::uintptr_t kRva_OnAdyenPageClose = 0x1DD6CF00u;
    static constexpr ::std::uintptr_t kRva_OnAdyenUniWebViewMessage = 0x1DD6CF10u;
    static constexpr ::std::uintptr_t kRva_RequestAdyenCreateOrder = 0x1DD63000u;
    static constexpr ::std::uintptr_t kRva_ShowAdyenAction = 0x1DD6D700u;
    static constexpr ::std::uintptr_t kRva_OnRedirectWebBeforeNavigationMessage = 0x1DD6DB60u;
    static constexpr ::std::uintptr_t kRva_CloseAdyenAction = 0x1DD6DD80u;
    static constexpr ::std::uintptr_t kRva_OnClickEscape = 0x1DD6DE00u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckOrder_b_u_48_0 = 0x1DD6DEB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAdyenAction_b_u_67_0 = 0x1DD6DF00u;
    static constexpr ::std::uintptr_t kRva_m_ShowAdyenAction_b_u_67_1 = 0x1DD6E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager_TypeDefinitionIndex = 9458u;
#pragma pack(push, 1)
class OverseaPayManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass39_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass42_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass42_1 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass42_1;
    using u_u_c_u_DisplayClass43_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass66_0 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass66_0;
    using u_u_c_u_DisplayClass66_1 = ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass66_1;
    ::UnityEngine::Coroutine* payWebCoroutine; // 0x10
    ::MiHoYo::SDK::Web* payWeb; // 0x18
    ::System::String* payLifecycleId; // 0x20
    ::System::String* adyenJwtToken; // 0x28
    ::MiHoYo::SDK::JSONObject* reportExtra; // 0x30
    ::Il2CppObject* payCallback; // 0x38
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x40
    ::MiHoYo::SDK::JSONObject* payVendors; // 0x48
    ::System::String* orderNumber; // 0x50
    ::System::String* adyenPayUrl; // 0x58
    ::System::String* cluster; // 0x60
    ::MiHoYo::SDK::Web* redirectWeb; // 0x68
    ::MiHoYo::SDK::PayDialogType payDialogType; // 0x70
    ::MiHoYo::SDK::OldPayPlat nativePayPlat; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaPayManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaPayManager**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaPayManager_TypeDefinitionIndex, 0x1D360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD6DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD6DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SavePayVendor = ::System::Void (*)(void*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*);
    struct Hook_SavePayVendor { static constexpr ::std::uintptr_t rva = 0x1DD61250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePayVendor"; using Fn = Fn_SavePayVendor; };
    ::System::Void SavePayVendor(::MiHoYo::SDK::PayVendor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SAVEPAYVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SAVEPAYVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPayVendor = ::MiHoYo::SDK::PayVendor (*)(void*, const ::MethodInfo*);
    struct Hook_GetPayVendor { static constexpr ::std::uintptr_t rva = 0x1DD61350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPayVendor"; using Fn = Fn_GetPayVendor; };
    ::MiHoYo::SDK::PayVendor GetPayVendor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETPAYVENDOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PayVendor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETPAYVENDOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReportDic = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportDic { static constexpr ::std::uintptr_t rva = 0x1DD61400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportDic"; using Fn = Fn_GetReportDic; };
    ::MiHoYo::SDK::JSONObject* GetReportDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTDIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportType { static constexpr ::std::uintptr_t rva = 0x1DD61570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportType"; using Fn = Fn_GetReportType; };
    ::MiHoYo::SDK::ReportType GetReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DD615C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestPayPlat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPayPlat { static constexpr ::std::uintptr_t rva = 0x1DD63310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPayPlat"; using Fn = Fn_RequestPayPlat; };
    ::System::Void RequestPayPlat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTPAYPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTPAYPLAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPayPlat = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPayPlat { static constexpr ::std::uintptr_t rva = 0x1DD63960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPayPlat"; using Fn = Fn_OnGetPayPlat; };
    ::System::Void OnGetPayPlat(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETPAYPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETPAYPLAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPayDialog = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_ShowPayDialog { static constexpr ::std::uintptr_t rva = 0x1DD64B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayDialog"; using Fn = Fn_ShowPayDialog; };
    ::System::Void ShowPayDialog(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HidePayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePayDialog { static constexpr ::std::uintptr_t rva = 0x1DD39FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePayDialog"; using Fn = Fn_HidePayDialog; };
    ::System::Void HidePayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPayButton = ::System::Void (*)(void*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*);
    struct Hook_ClickPayButton { static constexpr ::std::uintptr_t rva = 0x1DD656E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPayButton"; using Fn = Fn_ClickPayButton; };
    ::System::Void ClickPayButton(::MiHoYo::SDK::PayVendor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLICKPAYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLICKPAYBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DD62AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DD64D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DD65F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_RequestCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD65C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCreateOrder"; using Fn = Fn_RequestCreateOrder; };
    ::System::Void RequestCreateOrder(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTCREATEORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowPayAgeLimit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimit { static constexpr ::std::uintptr_t rva = 0x1DD66350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimit"; using Fn = Fn_ShowPayAgeLimit; };
    ::System::Void ShowPayAgeLimit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPayAgeLimitLegacy = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimitLegacy { static constexpr ::std::uintptr_t rva = 0x1DD66670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimitLegacy"; using Fn = Fn_ShowPayAgeLimitLegacy; };
    ::System::Void ShowPayAgeLimitLegacy(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITLEGACY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPayAgeLimitNewFlow = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimitNewFlow { static constexpr ::std::uintptr_t rva = 0x1DD66490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimitNewFlow"; using Fn = Fn_ShowPayAgeLimitNewFlow; };
    ::System::Void ShowPayAgeLimitNewFlow(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITNEWFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWPAYAGELIMITNEWFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenAgeLimitWebPassport = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OpenAgeLimitWebPassport { static constexpr ::std::uintptr_t rva = 0x1DD66A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgeLimitWebPassport"; using Fn = Fn_OpenAgeLimitWebPassport; };
    ::System::Void OpenAgeLimitWebPassport(::System::String* a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_OPENAGELIMITWEBPASSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_OPENAGELIMITWEBPASSPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLoginInvalidDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginInvalidDialog { static constexpr ::std::uintptr_t rva = 0x1DD66ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginInvalidDialog"; using Fn = Fn_ShowLoginInvalidDialog; };
    ::System::Void ShowLoginInvalidDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWLOGININVALIDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWLOGININVALIDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldClosePayAgeLimitNewFlow = ::System::Boolean (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_ShouldClosePayAgeLimitNewFlow { static constexpr ::std::uintptr_t rva = 0x1DD66FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldClosePayAgeLimitNewFlow"; using Fn = Fn_ShouldClosePayAgeLimitNewFlow; };
    ::System::Boolean ShouldClosePayAgeLimitNewFlow(::MiHoYo::SDK::UniWebViewMessage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayAgeLimitWebMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnPayAgeLimitWebMessage { static constexpr ::std::uintptr_t rva = 0x1DD670D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayAgeLimitWebMessage"; using Fn = Fn_OnPayAgeLimitWebMessage; };
    ::System::Void OnPayAgeLimitWebMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYAGELIMITWEBMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONPAYAGELIMITWEBMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestQueryOrderStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestQueryOrderStatus { static constexpr ::std::uintptr_t rva = 0x1DD67140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQueryOrderStatus"; using Fn = Fn_RequestQueryOrderStatus; };
    ::System::Void RequestQueryOrderStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTQUERYORDERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTQUERYORDERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckOrder { static constexpr ::std::uintptr_t rva = 0x1DD676D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckOrder"; using Fn = Fn_OnCheckOrder; };
    ::System::Void OnCheckOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PayDialogSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PayDialogSuccess { static constexpr ::std::uintptr_t rva = 0x1DD68050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayDialogSuccess"; using Fn = Fn_PayDialogSuccess; };
    ::System::Void PayDialogSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAYDIALOGSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_PAYDIALOGSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClosePayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePayDialog { static constexpr ::std::uintptr_t rva = 0x1DD68090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePayDialog"; using Fn = Fn_ClosePayDialog; };
    ::System::Void ClosePayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DD680C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DD65D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckParameters = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckParameters { static constexpr ::std::uintptr_t rva = 0x1DD681B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckParameters"; using Fn = Fn_CheckParameters; };
    ::System::Boolean CheckParameters(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ListPayPlat = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ListPayPlat { static constexpr ::std::uintptr_t rva = 0x1DD63390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListPayPlat"; using Fn = Fn_ListPayPlat; };
    ::System::Void ListPayPlat(::MiHoYo::SDK::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_LISTPAYPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_LISTPAYPLAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CreatOrder { static constexpr ::std::uintptr_t rva = 0x1DD66190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatOrder"; using Fn = Fn_CreatOrder; };
    ::System::Void CreatOrder(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, ::Il2CppObject* a3, ::MiHoYo::SDK::JSONNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CREATORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckOrder = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckOrder { static constexpr ::std::uintptr_t rva = 0x1DD671C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOrder"; using Fn = Fn_CheckOrder; };
    ::System::Void CheckOrder(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CHECKORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCreateOrderModel = ::MiHoYo::SDK::JSONObject* (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetCreateOrderModel { static constexpr ::std::uintptr_t rva = 0x1DD686C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCreateOrderModel"; using Fn = Fn_GetCreateOrderModel; };
    ::MiHoYo::SDK::JSONObject* GetCreateOrderModel(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETCREATEORDERMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETCREATEORDERMODEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOldPayURL = ::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetOldPayURL { static constexpr ::std::uintptr_t rva = 0x1DD6A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOldPayURL"; using Fn = Fn_GetOldPayURL; };
    ::System::String* GetOldPayURL(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETOLDPAYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETOLDPAYURL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdyenPayURL = ::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAdyenPayURL { static constexpr ::std::uintptr_t rva = 0x1DD6AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdyenPayURL"; using Fn = Fn_GetAdyenPayURL; };
    ::System::String* GetAdyenPayURL(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETADYENPAYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_GETADYENPAYURL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAdyenPay = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAdyenPay { static constexpr ::std::uintptr_t rva = 0x1DD6C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAdyenPay"; using Fn = Fn_ShowAdyenPay; };
    ::System::Void ShowAdyenPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAdyenPay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAdyenPay { static constexpr ::std::uintptr_t rva = 0x1DD652B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAdyenPay"; using Fn = Fn_HideAdyenPay; };
    ::System::Void HideAdyenPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEADYENPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_HIDEADYENPAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAdyenPayTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAdyenPayTimeout { static constexpr ::std::uintptr_t rva = 0x1DD6CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdyenPayTimeout"; using Fn = Fn_OnAdyenPayTimeout; };
    ::System::Void OnAdyenPayTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAYTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAYTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAdyenError = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAdyenError { static constexpr ::std::uintptr_t rva = 0x1DD6CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAdyenError"; using Fn = Fn_ShowAdyenError; };
    ::System::Void ShowAdyenError(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnAdyenPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnAdyenPageClose { static constexpr ::std::uintptr_t rva = 0x1DD6CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdyenPageClose"; using Fn = Fn_OnAdyenPageClose; };
    ::System::Void OnAdyenPageClose(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAdyenUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnAdyenUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DD6CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdyenUniWebViewMessage"; using Fn = Fn_OnAdyenUniWebViewMessage; };
    ::System::Void OnAdyenUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONADYENUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestAdyenCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestAdyenCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD63000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAdyenCreateOrder"; using Fn = Fn_RequestAdyenCreateOrder; };
    ::System::Void RequestAdyenCreateOrder(::MiHoYo::SDK::JSONNode* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTADYENCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_REQUESTADYENCREATEORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowAdyenAction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowAdyenAction { static constexpr ::std::uintptr_t rva = 0x1DD6D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAdyenAction"; using Fn = Fn_ShowAdyenAction; };
    ::System::Void ShowAdyenAction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRedirectWebBeforeNavigationMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnRedirectWebBeforeNavigationMessage { static constexpr ::std::uintptr_t rva = 0x1DD6DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRedirectWebBeforeNavigationMessage"; using Fn = Fn_OnRedirectWebBeforeNavigationMessage; };
    ::System::Void OnRedirectWebBeforeNavigationMessage(::MiHoYo::SDK::Web* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONREDIRECTWEBBEFORENAVIGATIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONREDIRECTWEBBEFORENAVIGATIONMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseAdyenAction = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_CloseAdyenAction { static constexpr ::std::uintptr_t rva = 0x1DD6DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAdyenAction"; using Fn = Fn_CloseAdyenAction; };
    ::System::Void CloseAdyenAction(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEADYENACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_CLOSEADYENACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClickEscape = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEscape { static constexpr ::std::uintptr_t rva = 0x1DD6DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickEscape"; using Fn = Fn_OnClickEscape; };
    ::System::Void OnClickEscape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCLICKESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCLICKESCAPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckOrder_b_u_48_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckOrder_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1DD6DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckOrder>b__48_0"; using Fn = Fn_m_OnCheckOrder_b_u_48_0; };
    ::System::Void m_OnCheckOrder_b_u_48_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_ONCHECKORDER_B_48_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAdyenAction_b_u_67_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_ShowAdyenAction_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0x1DD6DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAdyenAction>b__67_0"; using Fn = Fn_m_ShowAdyenAction_b_u_67_0; };
    ::System::Void m_ShowAdyenAction_b_u_67_0(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAdyenAction_b_u_67_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_ShowAdyenAction_b_u_67_1 { static constexpr ::std::uintptr_t rva = 0x1DD6E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAdyenAction>b__67_1"; using Fn = Fn_m_ShowAdyenAction_b_u_67_1; };
    ::System::Void m_ShowAdyenAction_b_u_67_1(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::Web* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_SHOWADYENACTION_B_67_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager) == 0x78, "OverseaPayManager size mismatch");
static_assert(offsetof(OverseaPayManager, payWebCoroutine) == 0x10, "OverseaPayManager.payWebCoroutine offset mismatch");
static_assert(offsetof(OverseaPayManager, payWeb) == 0x18, "OverseaPayManager.payWeb offset mismatch");
static_assert(offsetof(OverseaPayManager, payLifecycleId) == 0x20, "OverseaPayManager.payLifecycleId offset mismatch");
static_assert(offsetof(OverseaPayManager, adyenJwtToken) == 0x28, "OverseaPayManager.adyenJwtToken offset mismatch");
static_assert(offsetof(OverseaPayManager, reportExtra) == 0x30, "OverseaPayManager.reportExtra offset mismatch");
static_assert(offsetof(OverseaPayManager, payCallback) == 0x38, "OverseaPayManager.payCallback offset mismatch");
static_assert(offsetof(OverseaPayManager, gamePayInfo) == 0x40, "OverseaPayManager.gamePayInfo offset mismatch");
static_assert(offsetof(OverseaPayManager, payVendors) == 0x48, "OverseaPayManager.payVendors offset mismatch");
static_assert(offsetof(OverseaPayManager, orderNumber) == 0x50, "OverseaPayManager.orderNumber offset mismatch");
static_assert(offsetof(OverseaPayManager, adyenPayUrl) == 0x58, "OverseaPayManager.adyenPayUrl offset mismatch");
static_assert(offsetof(OverseaPayManager, cluster) == 0x60, "OverseaPayManager.cluster offset mismatch");
static_assert(offsetof(OverseaPayManager, redirectWeb) == 0x68, "OverseaPayManager.redirectWeb offset mismatch");
static_assert(offsetof(OverseaPayManager, payDialogType) == 0x70, "OverseaPayManager.payDialogType offset mismatch");
static_assert(offsetof(OverseaPayManager, nativePayPlat) == 0x74, "OverseaPayManager.nativePayPlat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
