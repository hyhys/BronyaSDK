#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/cn/CNPayDialogType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBFCF0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCBFE10)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DCB45C0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1DCB5690)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCB7B20)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCBA1B0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PRELOADWEB_OFFSET UNITYSDK_OFFSET(0x1DCB5AF0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWWEBDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCB9740)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEWEBDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCB5710)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYERROR_OFFSET UNITYSDK_OFFSET(0x1DCBA350)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCLICKESCAPE_OFFSET UNITYSDK_OFFSET(0x1DCBA480)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYWEBERROR_OFFSET UNITYSDK_OFFSET(0x1DCBA7A0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DCBA7C0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCBA7E0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAYRESULT_OFFSET UNITYSDK_OFFSET(0x1DCBA8C0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWTRACKEVENT_OFFSET UNITYSDK_OFFSET(0x1DCBB8F0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWSHOW_OFFSET UNITYSDK_OFFSET(0x1DCBBF30)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCBC2E0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DCB65A0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DCBC300)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKORDERSTATUS_OFFSET UNITYSDK_OFFSET(0x1DCBD030)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCHECKORDER_OFFSET UNITYSDK_OFFSET(0x1DCBD540)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CHECKOVERDUETIME_OFFSET UNITYSDK_OFFSET(0x1DCBDC50)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETPAYV2HEADER_OFFSET UNITYSDK_OFFSET(0x1DCBD200)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CONVERTTOBASE36_OFFSET UNITYSDK_OFFSET(0x1DCBDC90)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETQRCODEURL_OFFSET UNITYSDK_OFFSET(0x1DCBDE60)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETWEBPAYURL_OFFSET UNITYSDK_OFFSET(0x1DCB7C40)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETREQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0x1DCBE440)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTQRCODETOKEN_OFFSET UNITYSDK_OFFSET(0x1DCBE5B0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_OFFSET UNITYSDK_OFFSET(0x1DCBEEF0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKOUTV2_OFFSET UNITYSDK_OFFSET(0x1DCBF270)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEPAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DCBA760)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYPLATOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DCBF7A0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DCBFAD0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DCB5CD0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DCBB2C0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DCBAE10)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REPORTINFO_OFFSET UNITYSDK_OFFSET(0x1DCAE450)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_TOASTIFNEEDSHOW_OFFSET UNITYSDK_OFFSET(0x1DCB6320)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_0_OFFSET UNITYSDK_OFFSET(0x1DCBFE60)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_1_OFFSET UNITYSDK_OFFSET(0x1DCBFE80)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_2_OFFSET UNITYSDK_OFFSET(0x1DCBFEB0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_0_OFFSET UNITYSDK_OFFSET(0x1DCBFF10)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_1_OFFSET UNITYSDK_OFFSET(0x1DCBFFC0)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_5_OFFSET UNITYSDK_OFFSET(0x1DCC0040)
#define MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_B_64_0_OFFSET UNITYSDK_OFFSET(0x1DCC0080)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9402u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reportCashierType = 0x10u;
    static constexpr ::std::size_t kField_reportH5CBodyString = 0x18u;
    static constexpr ::std::size_t kField_payCallback = 0x20u;
    static constexpr ::std::size_t kField_goodsId = 0x28u;
    static constexpr ::std::size_t kField_checkOrderCoroutine = 0x30u;
    static constexpr ::std::size_t kField_payWebCoroutine = 0x38u;
    static constexpr ::std::size_t kField_payWeb = 0x40u;
    static constexpr ::std::size_t kField_payPlatRequestIdDict = 0x48u;
    static constexpr ::std::size_t kField_curPayPlatInfo = 0x50u;
    static constexpr ::std::size_t kField_payJwtToken = 0x58u;
    static constexpr ::std::size_t kField_payCashierId = 0x60u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x68u;
    static constexpr ::std::size_t kField_orderNumber = 0x70u;
    static constexpr ::std::size_t kField_qrCodeUrl = 0x78u;
    static constexpr ::std::size_t kField_payLifecycleId = 0x80u;
    static constexpr ::std::size_t kField_levelQRCodeAB = 0x88u;
    static constexpr ::std::size_t kField_supportPayPlatList = 0x90u;
    static constexpr ::std::size_t kField_payWebUrl = 0x98u;
    static constexpr ::std::size_t kField_abCashierType = 0xA0u;
    static constexpr ::std::size_t kField_payPlatShortUrl = 0xA8u;
    static constexpr ::std::size_t kField_isFoldOtherAB = 0xB0u;
    static constexpr ::std::size_t kField_isExpandMixedQRcodeServer = 0xB1u;
    static constexpr ::std::size_t kField_isShowFinished = 0xB2u;
    static constexpr ::std::size_t kField_isCashierPreloadAB = 0xB3u;
    static constexpr ::std::size_t kField_isFoldOtherFinal = 0xB4u;
    static constexpr ::std::size_t kField_isExpandMixedQRcodeAB = 0xB5u;
    static constexpr ::std::size_t kField_isExpandMixedQRcodeFinal = 0xB6u;
    static constexpr ::std::size_t kField_qrCodeOverdueTime = 0xB8u;
    static constexpr ::std::size_t kField_reportDuration = 0xC0u;
    static constexpr ::std::size_t kField_checkOrderOverdueTime = 0xC8u;
    static constexpr ::std::size_t kField_payDialogType = 0xD0u;
    static constexpr ::std::size_t kField_isNewUser = 0xD4u;
    static constexpr ::std::size_t kField_isCreateOrderLoading = 0xD5u;
    static constexpr ::std::size_t kField_isFoldOtherServer = 0xD6u;
    static constexpr ::std::size_t kField_isDisableMarketAB = 0xD7u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1AFD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCBFCF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCBFE10u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DCB45C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1DCB5690u;
    static constexpr ::std::uintptr_t kRva_ShowPayDialog = 0x1DCB7B20u;
    static constexpr ::std::uintptr_t kRva_ShowNativeDialog = 0x1DCBA1B0u;
    static constexpr ::std::uintptr_t kRva_PreLoadWeb = 0x1DCB5AF0u;
    static constexpr ::std::uintptr_t kRva_ShowWebDialog = 0x1DCB9740u;
    static constexpr ::std::uintptr_t kRva_HideWebDialog = 0x1DCB5710u;
    static constexpr ::std::uintptr_t kRva_ShowPayError = 0x1DCBA350u;
    static constexpr ::std::uintptr_t kRva_OnClickEscape = 0x1DCBA480u;
    static constexpr ::std::uintptr_t kRva_OnPayWebError = 0x1DCBA7A0u;
    static constexpr ::std::uintptr_t kRva_OnWebViewPageError = 0x1DCBA7C0u;
    static constexpr ::std::uintptr_t kRva_OnUniWebViewMessage = 0x1DCBA7E0u;
    static constexpr ::std::uintptr_t kRva_OnWebViewPayResult = 0x1DCBA8C0u;
    static constexpr ::std::uintptr_t kRva_OnWebViewTrackEvent = 0x1DCBB8F0u;
    static constexpr ::std::uintptr_t kRva_OnWebViewShow = 0x1DCBBF30u;
    static constexpr ::std::uintptr_t kRva_ClosePaySuccessDialog = 0x1DCBC2E0u;
    static constexpr ::std::uintptr_t kRva_RequestCreateOrder = 0x1DCB65A0u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DCBC300u;
    static constexpr ::std::uintptr_t kRva_RequestCheckOrderStatus = 0x1DCBD030u;
    static constexpr ::std::uintptr_t kRva_OnCheckOrder = 0x1DCBD540u;
    static constexpr ::std::uintptr_t kRva_CheckOverdueTime = 0x1DCBDC50u;
    static constexpr ::std::uintptr_t kRva_GetPayV2Header = 0x1DCBD200u;
    static constexpr ::std::uintptr_t kRva_ConvertToBase36 = 0x1DCBDC90u;
    static constexpr ::std::uintptr_t kRva_GetQRCodeUrl = 0x1DCBDE60u;
    static constexpr ::std::uintptr_t kRva_GetWebPayUrl = 0x1DCB7C40u;
    static constexpr ::std::uintptr_t kRva_GetRequestIdList = 0x1DCBE440u;
    static constexpr ::std::uintptr_t kRva_RequestQRCodeToken = 0x1DCBE5B0u;
    static constexpr ::std::uintptr_t kRva_RequestListPayPlatV2 = 0x1DCBEEF0u;
    static constexpr ::std::uintptr_t kRva_RequestCheckoutV2 = 0x1DCBF270u;
    static constexpr ::std::uintptr_t kRva_HidePayDialog = 0x1DCBA760u;
    static constexpr ::std::uintptr_t kRva_ShowPayPlatOverdue = 0x1DCBF7A0u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DCBFAD0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DCB5CD0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DCBB2C0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DCBAE10u;
    static constexpr ::std::uintptr_t kRva_ReportInfo = 0x1DCAE450u;
    static constexpr ::std::uintptr_t kRva_ToastIfNeedShow = 0x1DCB6320u;
    static constexpr ::std::uintptr_t kRva_m_ShowNativeDialog_b_u_40_0 = 0x1DCBFE60u;
    static constexpr ::std::uintptr_t kRva_m_ShowNativeDialog_b_u_40_1 = 0x1DCBFE80u;
    static constexpr ::std::uintptr_t kRva_m_ShowNativeDialog_b_u_40_2 = 0x1DCBFEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_54_0 = 0x1DCBFF10u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_54_1 = 0x1DCBFFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateOrder_b_u_54_5 = 0x1DCC0040u;
    static constexpr ::std::uintptr_t kRva_m_RequestListPayPlatV2_b_u_64_0 = 0x1DCC0080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatManager_TypeDefinitionIndex = 9402u;
#pragma pack(push, 1)
class CNPayPlatManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass37_1 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass37_1;
    using u_u_c_u_DisplayClass54_0 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass54_0;
    using u_u_c_u_DisplayClass54_1 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass54_1;
    using u_u_c = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c;
    using u_u_c_u_DisplayClass63_0 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass63_0;
    using u_u_c_u_DisplayClass65_0 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass65_0;
    using u_u_c_u_DisplayClass67_0 = ::MiHoYo::SDK::Win::CNPayPlatManager__u_u_c_u_DisplayClass67_0;
    ::System::String* reportCashierType; // 0x10
    ::System::String* reportH5CBodyString; // 0x18
    ::Il2CppObject* payCallback; // 0x20
    ::System::String* goodsId; // 0x28
    ::UnityEngine::Coroutine* checkOrderCoroutine; // 0x30
    ::UnityEngine::Coroutine* payWebCoroutine; // 0x38
    ::MiHoYo::SDK::Web* payWeb; // 0x40
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* payPlatRequestIdDict; // 0x48
    ::MiHoYo::SDK::Win::PayPlatInfoModel* curPayPlatInfo; // 0x50
    ::System::String* payJwtToken; // 0x58
    ::System::String* payCashierId; // 0x60
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x68
    ::System::String* orderNumber; // 0x70
    ::System::String* qrCodeUrl; // 0x78
    ::System::String* payLifecycleId; // 0x80
    ::System::String* levelQRCodeAB; // 0x88
    ::Il2CppList<::MiHoYo::SDK::Win::PayPlatInfoModel*>* supportPayPlatList; // 0x90
    ::System::String* payWebUrl; // 0x98
    ::System::String* abCashierType; // 0xA0
    ::System::String* payPlatShortUrl; // 0xA8
    ::System::Boolean isFoldOtherAB; // 0xB0
    ::System::Boolean isExpandMixedQRcodeServer; // 0xB1
    ::System::Boolean isShowFinished; // 0xB2
    ::System::Boolean isCashierPreloadAB; // 0xB3
    ::System::Boolean isFoldOtherFinal; // 0xB4
    ::System::Boolean isExpandMixedQRcodeAB; // 0xB5
    ::System::Boolean isExpandMixedQRcodeFinal; // 0xB6
    ::std::uint8_t _pad_0xB7[0x1];
    ::System::DateTime qrCodeOverdueTime; // 0xB8
    ::System::Int64 reportDuration; // 0xC0
    ::System::DateTime checkOrderOverdueTime; // 0xC8
    ::MiHoYo::SDK::CNPayDialogType payDialogType; // 0xD0
    ::System::Boolean isNewUser; // 0xD4
    ::System::Boolean isCreateOrderLoading; // 0xD5
    ::System::Boolean isFoldOtherServer; // 0xD6
    ::System::Boolean isDisableMarketAB; // 0xD7
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::CNPayPlatManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::CNPayPlatManager**>(::Il2CppClass::GetStaticFieldFromIndex(CNPayPlatManager_TypeDefinitionIndex, 0x1AFD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCBFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCBFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DCB45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1DCB5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayDialog { static constexpr ::std::uintptr_t rva = 0x1DCB7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayDialog"; using Fn = Fn_ShowPayDialog; };
    ::System::Void ShowPayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNativeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNativeDialog { static constexpr ::std::uintptr_t rva = 0x1DCBA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNativeDialog"; using Fn = Fn_ShowNativeDialog; };
    ::System::Void ShowNativeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreLoadWeb = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreLoadWeb { static constexpr ::std::uintptr_t rva = 0x1DCB5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoadWeb"; using Fn = Fn_PreLoadWeb; };
    ::System::Void PreLoadWeb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PRELOADWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_PRELOADWEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowWebDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowWebDialog { static constexpr ::std::uintptr_t rva = 0x1DCB9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWebDialog"; using Fn = Fn_ShowWebDialog; };
    ::System::Void ShowWebDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWWEBDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWWEBDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideWebDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideWebDialog { static constexpr ::std::uintptr_t rva = 0x1DCB5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideWebDialog"; using Fn = Fn_HideWebDialog; };
    ::System::Void HideWebDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEWEBDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEWEBDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayError = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowPayError { static constexpr ::std::uintptr_t rva = 0x1DCBA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayError"; using Fn = Fn_ShowPayError; };
    ::System::Void ShowPayError(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnClickEscape = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEscape { static constexpr ::std::uintptr_t rva = 0x1DCBA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickEscape"; using Fn = Fn_OnClickEscape; };
    ::System::Void OnClickEscape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCLICKESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCLICKESCAPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayWebError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayWebError { static constexpr ::std::uintptr_t rva = 0x1DCBA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayWebError"; using Fn = Fn_OnPayWebError; };
    ::System::Void OnPayWebError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYWEBERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYWEBERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWebViewPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnWebViewPageError { static constexpr ::std::uintptr_t rva = 0x1DCBA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebViewPageError"; using Fn = Fn_OnWebViewPageError; };
    ::System::Void OnWebViewPageError(::MiHoYo::SDK::Web* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DCBA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebViewMessage"; using Fn = Fn_OnUniWebViewMessage; };
    ::System::Void OnUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnWebViewPayResult = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnWebViewPayResult { static constexpr ::std::uintptr_t rva = 0x1DCBA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebViewPayResult"; using Fn = Fn_OnWebViewPayResult; };
    ::System::Void OnWebViewPayResult(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAYRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWPAYRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWebViewTrackEvent = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnWebViewTrackEvent { static constexpr ::std::uintptr_t rva = 0x1DCBB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebViewTrackEvent"; using Fn = Fn_OnWebViewTrackEvent; };
    ::System::Void OnWebViewTrackEvent(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWTRACKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWTRACKEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWebViewShow = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnWebViewShow { static constexpr ::std::uintptr_t rva = 0x1DCBBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWebViewShow"; using Fn = Fn_OnWebViewShow; };
    ::System::Void OnWebViewShow(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONWEBVIEWSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClosePaySuccessDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePaySuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DCBC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePaySuccessDialog"; using Fn = Fn_ClosePaySuccessDialog; };
    ::System::Void ClosePaySuccessDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CLOSEPAYSUCCESSDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_RequestCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DCB65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCreateOrder"; using Fn = Fn_RequestCreateOrder; };
    ::System::Void RequestCreateOrder(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DCBC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::Void OnCreateOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestCheckOrderStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestCheckOrderStatus { static constexpr ::std::uintptr_t rva = 0x1DCBD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheckOrderStatus"; using Fn = Fn_RequestCheckOrderStatus; };
    ::System::Void RequestCheckOrderStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKORDERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKORDERSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckOrder { static constexpr ::std::uintptr_t rva = 0x1DCBD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckOrder"; using Fn = Fn_OnCheckOrder; };
    ::System::Void OnCheckOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCHECKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCHECKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckOverdueTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckOverdueTime { static constexpr ::std::uintptr_t rva = 0x1DCBDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOverdueTime"; using Fn = Fn_CheckOverdueTime; };
    ::System::Boolean CheckOverdueTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CHECKOVERDUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CHECKOVERDUETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPayV2Header = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPayV2Header { static constexpr ::std::uintptr_t rva = 0x1DCBD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPayV2Header"; using Fn = Fn_GetPayV2Header; };
    ::System::String* GetPayV2Header(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETPAYV2HEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETPAYV2HEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertToBase36 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertToBase36 { static constexpr ::std::uintptr_t rva = 0x1DCBDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToBase36"; using Fn = Fn_ConvertToBase36; };
    ::System::String* ConvertToBase36(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CONVERTTOBASE36_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CONVERTTOBASE36_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQRCodeUrl = ::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*);
    struct Hook_GetQRCodeUrl { static constexpr ::std::uintptr_t rva = 0x1DCBDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQRCodeUrl"; using Fn = Fn_GetQRCodeUrl; };
    ::System::String* GetQRCodeUrl(::System::String* a1, ::MiHoYo::SDK::Win::PayPlatInfoModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETQRCODEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETQRCODEURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWebPayUrl = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetWebPayUrl { static constexpr ::std::uintptr_t rva = 0x1DCB7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebPayUrl"; using Fn = Fn_GetWebPayUrl; };
    ::System::String* GetWebPayUrl(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETWEBPAYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETWEBPAYURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequestIdList = ::Il2CppList<::System::String*>* (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*);
    struct Hook_GetRequestIdList { static constexpr ::std::uintptr_t rva = 0x1DCBE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestIdList"; using Fn = Fn_GetRequestIdList; };
    ::Il2CppList<::System::String*>* GetRequestIdList(::MiHoYo::SDK::Win::PayPlatInfoModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETREQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_GETREQUESTIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestQRCodeToken = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*);
    struct Hook_RequestQRCodeToken { static constexpr ::std::uintptr_t rva = 0x1DCBE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQRCodeToken"; using Fn = Fn_RequestQRCodeToken; };
    ::System::Void RequestQRCodeToken(::MiHoYo::SDK::Win::PayPlatInfoModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTQRCODETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTQRCODETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestListPayPlatV2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestListPayPlatV2 { static constexpr ::std::uintptr_t rva = 0x1DCBEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestListPayPlatV2"; using Fn = Fn_RequestListPayPlatV2; };
    ::System::Void RequestListPayPlatV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCheckoutV2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*);
    struct Hook_RequestCheckoutV2 { static constexpr ::std::uintptr_t rva = 0x1DCBF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheckoutV2"; using Fn = Fn_RequestCheckoutV2; };
    ::System::Void RequestCheckoutV2(::MiHoYo::SDK::Win::PayPlatInfoModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKOUTV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTCHECKOUTV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HidePayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePayDialog { static constexpr ::std::uintptr_t rva = 0x1DCBA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePayDialog"; using Fn = Fn_HidePayDialog; };
    ::System::Void HidePayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEPAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_HIDEPAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayPlatOverdue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowPayPlatOverdue { static constexpr ::std::uintptr_t rva = 0x1DCBF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayPlatOverdue"; using Fn = Fn_ShowPayPlatOverdue; };
    ::System::Void ShowPayPlatOverdue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYPLATOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWPAYPLATOVERDUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DCBFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DCB5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DCBB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DCBAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportInfo = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ReportInfo { static constexpr ::std::uintptr_t rva = 0x1DCAE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportInfo"; using Fn = Fn_ReportInfo; };
    ::System::Void ReportInfo(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REPORTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REPORTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToastIfNeedShow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToastIfNeedShow { static constexpr ::std::uintptr_t rva = 0x1DCB6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToastIfNeedShow"; using Fn = Fn_ToastIfNeedShow; };
    ::System::Void ToastIfNeedShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_TOASTIFNEEDSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_TOASTIFNEEDSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowNativeDialog_b_u_40_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNativeDialog_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0x1DCBFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNativeDialog>b__40_0"; using Fn = Fn_m_ShowNativeDialog_b_u_40_0; };
    ::System::Void m_ShowNativeDialog_b_u_40_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNativeDialog_b_u_40_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNativeDialog_b_u_40_1 { static constexpr ::std::uintptr_t rva = 0x1DCBFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNativeDialog>b__40_1"; using Fn = Fn_m_ShowNativeDialog_b_u_40_1; };
    ::System::Void m_ShowNativeDialog_b_u_40_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNativeDialog_b_u_40_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*);
    struct Hook_m_ShowNativeDialog_b_u_40_2 { static constexpr ::std::uintptr_t rva = 0x1DCBFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNativeDialog>b__40_2"; using Fn = Fn_m_ShowNativeDialog_b_u_40_2; };
    ::System::Void m_ShowNativeDialog_b_u_40_2(::MiHoYo::SDK::Win::PayPlatInfoModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayPlatInfoModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_SHOWNATIVEDIALOG_B_40_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_54_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0x1DCBFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__54_0"; using Fn = Fn_m_OnCreateOrder_b_u_54_0; };
    ::System::Void m_OnCreateOrder_b_u_54_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_54_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_54_1 { static constexpr ::std::uintptr_t rva = 0x1DCBFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__54_1"; using Fn = Fn_m_OnCreateOrder_b_u_54_1; };
    ::System::Void m_OnCreateOrder_b_u_54_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCreateOrder_b_u_54_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCreateOrder_b_u_54_5 { static constexpr ::std::uintptr_t rva = 0x1DCC0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCreateOrder>b__54_5"; using Fn = Fn_m_OnCreateOrder_b_u_54_5; };
    ::System::Void m_OnCreateOrder_b_u_54_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_ONCREATEORDER_B_54_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestListPayPlatV2_b_u_64_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestListPayPlatV2_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0x1DCC0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestListPayPlatV2>b__64_0"; using Fn = Fn_m_RequestListPayPlatV2_b_u_64_0; };
    ::System::Void m_RequestListPayPlatV2_b_u_64_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_B_64_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATMANAGER_REQUESTLISTPAYPLATV2_B_64_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatManager) == 0xD8, "CNPayPlatManager size mismatch");
static_assert(offsetof(CNPayPlatManager, reportCashierType) == 0x10, "CNPayPlatManager.reportCashierType offset mismatch");
static_assert(offsetof(CNPayPlatManager, reportH5CBodyString) == 0x18, "CNPayPlatManager.reportH5CBodyString offset mismatch");
static_assert(offsetof(CNPayPlatManager, payCallback) == 0x20, "CNPayPlatManager.payCallback offset mismatch");
static_assert(offsetof(CNPayPlatManager, goodsId) == 0x28, "CNPayPlatManager.goodsId offset mismatch");
static_assert(offsetof(CNPayPlatManager, checkOrderCoroutine) == 0x30, "CNPayPlatManager.checkOrderCoroutine offset mismatch");
static_assert(offsetof(CNPayPlatManager, payWebCoroutine) == 0x38, "CNPayPlatManager.payWebCoroutine offset mismatch");
static_assert(offsetof(CNPayPlatManager, payWeb) == 0x40, "CNPayPlatManager.payWeb offset mismatch");
static_assert(offsetof(CNPayPlatManager, payPlatRequestIdDict) == 0x48, "CNPayPlatManager.payPlatRequestIdDict offset mismatch");
static_assert(offsetof(CNPayPlatManager, curPayPlatInfo) == 0x50, "CNPayPlatManager.curPayPlatInfo offset mismatch");
static_assert(offsetof(CNPayPlatManager, payJwtToken) == 0x58, "CNPayPlatManager.payJwtToken offset mismatch");
static_assert(offsetof(CNPayPlatManager, payCashierId) == 0x60, "CNPayPlatManager.payCashierId offset mismatch");
static_assert(offsetof(CNPayPlatManager, gamePayInfo) == 0x68, "CNPayPlatManager.gamePayInfo offset mismatch");
static_assert(offsetof(CNPayPlatManager, orderNumber) == 0x70, "CNPayPlatManager.orderNumber offset mismatch");
static_assert(offsetof(CNPayPlatManager, qrCodeUrl) == 0x78, "CNPayPlatManager.qrCodeUrl offset mismatch");
static_assert(offsetof(CNPayPlatManager, payLifecycleId) == 0x80, "CNPayPlatManager.payLifecycleId offset mismatch");
static_assert(offsetof(CNPayPlatManager, levelQRCodeAB) == 0x88, "CNPayPlatManager.levelQRCodeAB offset mismatch");
static_assert(offsetof(CNPayPlatManager, supportPayPlatList) == 0x90, "CNPayPlatManager.supportPayPlatList offset mismatch");
static_assert(offsetof(CNPayPlatManager, payWebUrl) == 0x98, "CNPayPlatManager.payWebUrl offset mismatch");
static_assert(offsetof(CNPayPlatManager, abCashierType) == 0xA0, "CNPayPlatManager.abCashierType offset mismatch");
static_assert(offsetof(CNPayPlatManager, payPlatShortUrl) == 0xA8, "CNPayPlatManager.payPlatShortUrl offset mismatch");
static_assert(offsetof(CNPayPlatManager, isFoldOtherAB) == 0xB0, "CNPayPlatManager.isFoldOtherAB offset mismatch");
static_assert(offsetof(CNPayPlatManager, isExpandMixedQRcodeServer) == 0xB1, "CNPayPlatManager.isExpandMixedQRcodeServer offset mismatch");
static_assert(offsetof(CNPayPlatManager, isShowFinished) == 0xB2, "CNPayPlatManager.isShowFinished offset mismatch");
static_assert(offsetof(CNPayPlatManager, isCashierPreloadAB) == 0xB3, "CNPayPlatManager.isCashierPreloadAB offset mismatch");
static_assert(offsetof(CNPayPlatManager, isFoldOtherFinal) == 0xB4, "CNPayPlatManager.isFoldOtherFinal offset mismatch");
static_assert(offsetof(CNPayPlatManager, isExpandMixedQRcodeAB) == 0xB5, "CNPayPlatManager.isExpandMixedQRcodeAB offset mismatch");
static_assert(offsetof(CNPayPlatManager, isExpandMixedQRcodeFinal) == 0xB6, "CNPayPlatManager.isExpandMixedQRcodeFinal offset mismatch");
static_assert(offsetof(CNPayPlatManager, qrCodeOverdueTime) == 0xB8, "CNPayPlatManager.qrCodeOverdueTime offset mismatch");
static_assert(offsetof(CNPayPlatManager, reportDuration) == 0xC0, "CNPayPlatManager.reportDuration offset mismatch");
static_assert(offsetof(CNPayPlatManager, checkOrderOverdueTime) == 0xC8, "CNPayPlatManager.checkOrderOverdueTime offset mismatch");
static_assert(offsetof(CNPayPlatManager, payDialogType) == 0xD0, "CNPayPlatManager.payDialogType offset mismatch");
static_assert(offsetof(CNPayPlatManager, isNewUser) == 0xD4, "CNPayPlatManager.isNewUser offset mismatch");
static_assert(offsetof(CNPayPlatManager, isCreateOrderLoading) == 0xD5, "CNPayPlatManager.isCreateOrderLoading offset mismatch");
static_assert(offsetof(CNPayPlatManager, isFoldOtherServer) == 0xD6, "CNPayPlatManager.isFoldOtherServer offset mismatch");
static_assert(offsetof(CNPayPlatManager, isDisableMarketAB) == 0xD7, "CNPayPlatManager.isDisableMarketAB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
