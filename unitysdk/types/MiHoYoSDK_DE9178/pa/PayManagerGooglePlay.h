#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFA4C0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFA500)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET_2 UNITYSDK_OFFSET(0x1DF0B4D0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET UNITYSDK_OFFSET(0x1DF0B740)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DF0B320)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DF0C540)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF0C6D0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFAFE0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET UNITYSDK_OFFSET(0x1DF0C860)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET UNITYSDK_OFFSET(0x1DF0C990)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x1DF0B690)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET UNITYSDK_OFFSET(0x1DF0BBA0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x1DF0B820)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_B_15_0_OFFSET UNITYSDK_OFFSET(0x1DF0CB40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayManagerGooglePlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lane = 0x10u;
    static constexpr ::std::size_t kField__actionPayCallback = 0x18u;
    static constexpr ::std::size_t kField__isPaying = 0x20u;
    static constexpr ::std::size_t kField__isAlertOpened = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFA4C0u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DEFA500u;
    static constexpr ::std::uintptr_t kRva_Pay_2 = 0x1DF0B4D0u;
    static constexpr ::std::uintptr_t kRva_VerifyOrder = 0x1DF0B740u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DF0B320u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DF0C540u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DF0C6D0u;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DEFAFE0u;
    static constexpr ::std::uintptr_t kRva_ProcessEntitlement = 0x1DF0C860u;
    static constexpr ::std::uintptr_t kRva_ConsumeIfRisk = 0x1DF0C990u;
    static constexpr ::std::uintptr_t kRva_GetDefaultBody = 0x1DF0B690u;
    static constexpr ::std::uintptr_t kRva_SDKReportPay = 0x1DF0BBA0u;
    static constexpr ::std::uintptr_t kRva_SDKVerifyReceipt = 0x1DF0B820u;
    static constexpr ::std::uintptr_t kRva_m_ConsumeIfRisk_b_u_15_0 = 0x1DF0CB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerGooglePlay_TypeDefinitionIndex = 8816u;
#pragma pack(push, 1)
class PayManagerGooglePlay : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass8_1 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass8_1;
    using u_u_c_u_DisplayClass8_2 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass8_2;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass9_1;
    using u_u_c = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass13_1 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass13_1;
    using u_u_c_u_DisplayClass13_2 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass13_2;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass14_0;
    ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* _lane; // 0x10
    ::Il2CppObject* _actionPayCallback; // 0x18
    ::System::Boolean _isPaying; // 0x20
    ::System::Boolean _isAlertOpened; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DEFA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pay_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*);
    struct Hook_Pay_2 { static constexpr ::std::uintptr_t rva = 0x1DF0B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay_2; };
    ::System::Void Pay_2(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PAY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VerifyOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VerifyOrder { static constexpr ::std::uintptr_t rva = 0x1DF0B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyOrder"; using Fn = Fn_VerifyOrder; };
    ::System::Void VerifyOrder(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_VERIFYORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DF0B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DF0C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DF0C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DEFAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessEntitlement = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*);
    struct Hook_ProcessEntitlement { static constexpr ::std::uintptr_t rva = 0x1DF0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEntitlement"; using Fn = Fn_ProcessEntitlement; };
    ::System::Void ProcessEntitlement(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_PROCESSENTITLEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConsumeIfRisk = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*);
    struct Hook_ConsumeIfRisk { static constexpr ::std::uintptr_t rva = 0x1DF0C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeIfRisk"; using Fn = Fn_ConsumeIfRisk; };
    ::System::Void ConsumeIfRisk(::System::Int32 a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultBody = ::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultBody { static constexpr ::std::uintptr_t rva = 0x1DF0B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBody"; using Fn = Fn_GetDefaultBody; };
    static ::MiHoYo::SDK::JSONObject* GetDefaultBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_GETDEFAULTBODY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SDKReportPay = ::System::Void (*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_SDKReportPay { static constexpr ::std::uintptr_t rva = 0x1DF0BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReportPay"; using Fn = Fn_SDKReportPay; };
    static ::System::Void SDKReportPay(::MiHoYo::SDK::ReportStage a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::MiHoYo::SDK::NetworkResponseModelEx* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKREPORTPAY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SDKVerifyReceipt = ::System::Void (*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SDKVerifyReceipt { static constexpr ::std::uintptr_t rva = 0x1DF0B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKVerifyReceipt"; using Fn = Fn_SDKVerifyReceipt; };
    static ::System::Void SDKVerifyReceipt(::MiHoYo::SDK::ReportStage a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_SDKVERIFYRECEIPT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ConsumeIfRisk_b_u_15_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*, const ::MethodInfo*);
    struct Hook_m_ConsumeIfRisk_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1DF0CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConsumeIfRisk>b__15_0"; using Fn = Fn_m_ConsumeIfRisk_b_u_15_0; };
    ::System::Void m_ConsumeIfRisk_b_u_15_0(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_CONSUMEIFRISK_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerGooglePlay) == 0x28, "PayManagerGooglePlay size mismatch");
static_assert(offsetof(PayManagerGooglePlay, _lane) == 0x10, "PayManagerGooglePlay._lane offset mismatch");
static_assert(offsetof(PayManagerGooglePlay, _actionPayCallback) == 0x18, "PayManagerGooglePlay._actionPayCallback offset mismatch");
static_assert(offsetof(PayManagerGooglePlay, _isPaying) == 0x20, "PayManagerGooglePlay._isPaying offset mismatch");
static_assert(offsetof(PayManagerGooglePlay, _isAlertOpened) == 0x21, "PayManagerGooglePlay._isAlertOpened offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
