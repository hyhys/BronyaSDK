#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BOXMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE1330)
#define MIHOYO_SDK_BOXMODEL_CHECKDIVISORENABLE_OFFSET UNITYSDK_OFFSET(0x1DBE4B90)

namespace MiHoYo::SDK {
namespace offsets {
struct BoxModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7981u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emailBindRemindInterval = 0x10u;
    static constexpr ::std::size_t kField_emailBindRemind = 0x14u;
    static constexpr ::std::size_t kField_disableEmailBindSkip = 0x15u;
    static constexpr ::std::size_t kField_noticePreloadDisable = 0x16u;
    static constexpr ::std::size_t kField_kcpEnable = 0x17u;
    static constexpr ::std::size_t kField_modifyRealNameOtherVerify = 0x18u;
    static constexpr ::std::size_t kField_pay_payco_centered_host = 0x20u;
    static constexpr ::std::size_t kField_network_report_config = 0x28u;
    static constexpr ::std::size_t kField_kibana_pc_config = 0x30u;
    static constexpr ::std::size_t kField_h5log_filter_config = 0x38u;
    static constexpr ::std::size_t kField_webviewTrackEnable = 0x40u;
    static constexpr ::std::size_t kField_enablelistPriceTierV2 = 0x41u;
    static constexpr ::std::size_t kField_defaultOSPayDialogType = 0x48u;
    static constexpr ::std::size_t kField_payment_cn_config = 0x50u;
    static constexpr ::std::size_t kField_telemetry_config = 0x58u;
    static constexpr ::std::size_t kField_enable_web_dpi = 0x60u;
    static constexpr ::std::size_t kField_httpdns_config = 0x68u;
    static constexpr ::std::size_t kField_httpdns_plus_config = 0x70u;
    static constexpr ::std::size_t kField_hoyoplay_auth_login_ignore = 0x78u;
    static constexpr ::std::size_t kField_webview_apm_config = 0x80u;
    static constexpr ::std::size_t kField_webview_report_config = 0x88u;
    static constexpr ::std::size_t kField_list_goods_work_mode = 0x90u;
    static constexpr ::std::size_t kField_google_product_info_retry_count = 0x94u;
    static constexpr ::std::size_t kField_kibana_ps_log_method = 0x98u;
    static constexpr ::std::size_t kField_webview_rendermethod_config = 0xA0u;
    static constexpr ::std::size_t kField_webview_async_init = 0xA8u;
    static constexpr ::std::size_t kField_enable_webview_joypad = 0xB0u;
    static constexpr ::std::size_t kField_login_flow_notification = 0xB8u;
    static constexpr ::std::size_t kField_enable_register_autologin = 0xC0u;
    static constexpr ::std::size_t kField_enable_logout_ann_redpoint = 0xC1u;
    static constexpr ::std::size_t kField_login_record_config = 0xC8u;
    static constexpr ::std::size_t kField_launch_user_agreement_timeout = 0xD0u;
    static constexpr ::std::size_t kField_console_collectionsid_timeout = 0xD4u;
    static constexpr ::std::size_t kField_block_unsupported_region = 0xD8u;
    static constexpr ::std::size_t kField_apm_ftc_switch_type = 0xE0u;
    static constexpr ::std::size_t kField_webview_module_fallback = 0xE4u;
    static constexpr ::std::size_t kField_enable_spint_prodqa_realname = 0xE5u;
    static constexpr ::std::size_t kField_webview_enable_delegate_esc = 0xE6u;
    static constexpr ::std::size_t kField_ps4_bind_mobile_config = 0xE8u;
    static constexpr ::std::size_t kField_domain_region_enable = 0xF0u;
    static constexpr ::std::size_t kField_notice_native_task_config = 0xF8u;
    static constexpr ::std::size_t kField_protocol_native_task_config = 0x100u;
    static constexpr ::std::size_t kField_enable_separate_render_method = 0x108u;
    static constexpr ::std::size_t kField_vox_asr_config = 0x110u;
    static constexpr ::std::size_t kField_translate_config = 0x118u;
    static constexpr ::std::size_t kField_disable_device_limit = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE1330u;
    static constexpr ::std::uintptr_t kRva_CheckDivisorEnable = 0x1DBE4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxModel_TypeDefinitionIndex = 7981u;
#pragma pack(push, 1)
class BoxModel : public ::Il2CppObject {
public:
    ::System::Int32 emailBindRemindInterval; // 0x10
    ::System::Boolean emailBindRemind; // 0x14
    ::System::Boolean disableEmailBindSkip; // 0x15
    ::System::Boolean noticePreloadDisable; // 0x16
    ::System::Boolean kcpEnable; // 0x17
    ::System::Boolean modifyRealNameOtherVerify; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* pay_payco_centered_host; // 0x20
    ::MiHoYo::SDK::KibanaNetBoxConfig* network_report_config; // 0x28
    ::MiHoYo::SDK::KibanaPCBoxConfig* kibana_pc_config; // 0x30
    ::MiHoYo::SDK::H5logFilterConfig* h5log_filter_config; // 0x38
    ::System::Boolean webviewTrackEnable; // 0x40
    ::System::Boolean enablelistPriceTierV2; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::String* defaultOSPayDialogType; // 0x48
    ::MiHoYo::SDK::PaymentCNBoxConfig* payment_cn_config; // 0x50
    ::MiHoYo::SDK::TelemetryBoxConfig* telemetry_config; // 0x58
    ::System::Boolean enable_web_dpi; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::MiHoYo::SDK::HttpDnsBoxConfig* httpdns_config; // 0x68
    ::MiHoYo::SDK::HttpDnsPlusBoxConfig* httpdns_plus_config; // 0x70
    ::System::String* hoyoplay_auth_login_ignore; // 0x78
    ::MiHoYo::SDK::WebViewAPMBoxConfig* webview_apm_config; // 0x80
    ::MiHoYo::SDK::WebViewReportBoxConfig* webview_report_config; // 0x88
    ::System::Int32 list_goods_work_mode; // 0x90
    ::System::Int32 google_product_info_retry_count; // 0x94
    ::System::Int32 kibana_ps_log_method; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::MiHoYo::SDK::WebViewRenderMethodBoxConfig* webview_rendermethod_config; // 0xA0
    ::System::String* webview_async_init; // 0xA8
    ::System::Boolean enable_webview_joypad; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::MiHoYo::SDK::LoginFlowNotificationBoxConfig* login_flow_notification; // 0xB8
    ::System::Boolean enable_register_autologin; // 0xC0
    ::System::Boolean enable_logout_ann_redpoint; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::MiHoYo::SDK::LoginRecordBoxConfig* login_record_config; // 0xC8
    ::System::Int32 launch_user_agreement_timeout; // 0xD0
    ::System::Int32 console_collectionsid_timeout; // 0xD4
    ::System::String* block_unsupported_region; // 0xD8
    ::System::Int32 apm_ftc_switch_type; // 0xE0
    ::System::Boolean webview_module_fallback; // 0xE4
    ::System::Boolean enable_spint_prodqa_realname; // 0xE5
    ::System::Boolean webview_enable_delegate_esc; // 0xE6
    ::std::uint8_t _pad_0xE7[0x1];
    ::MiHoYo::SDK::PS4BindMobileConfig* ps4_bind_mobile_config; // 0xE8
    ::System::Boolean domain_region_enable; // 0xF0
    ::std::uint8_t _pad_0xF1[0x7];
    ::MiHoYo::SDK::NoticeNativeTaskConfig* notice_native_task_config; // 0xF8
    ::MiHoYo::SDK::ProtocolNativeTaskConfig* protocol_native_task_config; // 0x100
    ::System::Boolean enable_separate_render_method; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::System::String* vox_asr_config; // 0x110
    ::System::String* translate_config; // 0x118
    ::System::Boolean disable_device_limit; // 0x120
    ::std::uint8_t _tail_pad_0x121[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BOXMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BOXMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckDivisorEnable = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CheckDivisorEnable { static constexpr ::std::uintptr_t rva = 0x1DBE4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDivisorEnable"; using Fn = Fn_CheckDivisorEnable; };
    static ::System::Boolean CheckDivisorEnable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BOXMODEL_CHECKDIVISORENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BOXMODEL_CHECKDIVISORENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxModel) == 0x128, "BoxModel size mismatch");
static_assert(offsetof(BoxModel, emailBindRemindInterval) == 0x10, "BoxModel.emailBindRemindInterval offset mismatch");
static_assert(offsetof(BoxModel, emailBindRemind) == 0x14, "BoxModel.emailBindRemind offset mismatch");
static_assert(offsetof(BoxModel, disableEmailBindSkip) == 0x15, "BoxModel.disableEmailBindSkip offset mismatch");
static_assert(offsetof(BoxModel, noticePreloadDisable) == 0x16, "BoxModel.noticePreloadDisable offset mismatch");
static_assert(offsetof(BoxModel, kcpEnable) == 0x17, "BoxModel.kcpEnable offset mismatch");
static_assert(offsetof(BoxModel, modifyRealNameOtherVerify) == 0x18, "BoxModel.modifyRealNameOtherVerify offset mismatch");
static_assert(offsetof(BoxModel, pay_payco_centered_host) == 0x20, "BoxModel.pay_payco_centered_host offset mismatch");
static_assert(offsetof(BoxModel, network_report_config) == 0x28, "BoxModel.network_report_config offset mismatch");
static_assert(offsetof(BoxModel, kibana_pc_config) == 0x30, "BoxModel.kibana_pc_config offset mismatch");
static_assert(offsetof(BoxModel, h5log_filter_config) == 0x38, "BoxModel.h5log_filter_config offset mismatch");
static_assert(offsetof(BoxModel, webviewTrackEnable) == 0x40, "BoxModel.webviewTrackEnable offset mismatch");
static_assert(offsetof(BoxModel, enablelistPriceTierV2) == 0x41, "BoxModel.enablelistPriceTierV2 offset mismatch");
static_assert(offsetof(BoxModel, defaultOSPayDialogType) == 0x48, "BoxModel.defaultOSPayDialogType offset mismatch");
static_assert(offsetof(BoxModel, payment_cn_config) == 0x50, "BoxModel.payment_cn_config offset mismatch");
static_assert(offsetof(BoxModel, telemetry_config) == 0x58, "BoxModel.telemetry_config offset mismatch");
static_assert(offsetof(BoxModel, enable_web_dpi) == 0x60, "BoxModel.enable_web_dpi offset mismatch");
static_assert(offsetof(BoxModel, httpdns_config) == 0x68, "BoxModel.httpdns_config offset mismatch");
static_assert(offsetof(BoxModel, httpdns_plus_config) == 0x70, "BoxModel.httpdns_plus_config offset mismatch");
static_assert(offsetof(BoxModel, hoyoplay_auth_login_ignore) == 0x78, "BoxModel.hoyoplay_auth_login_ignore offset mismatch");
static_assert(offsetof(BoxModel, webview_apm_config) == 0x80, "BoxModel.webview_apm_config offset mismatch");
static_assert(offsetof(BoxModel, webview_report_config) == 0x88, "BoxModel.webview_report_config offset mismatch");
static_assert(offsetof(BoxModel, list_goods_work_mode) == 0x90, "BoxModel.list_goods_work_mode offset mismatch");
static_assert(offsetof(BoxModel, google_product_info_retry_count) == 0x94, "BoxModel.google_product_info_retry_count offset mismatch");
static_assert(offsetof(BoxModel, kibana_ps_log_method) == 0x98, "BoxModel.kibana_ps_log_method offset mismatch");
static_assert(offsetof(BoxModel, webview_rendermethod_config) == 0xA0, "BoxModel.webview_rendermethod_config offset mismatch");
static_assert(offsetof(BoxModel, webview_async_init) == 0xA8, "BoxModel.webview_async_init offset mismatch");
static_assert(offsetof(BoxModel, enable_webview_joypad) == 0xB0, "BoxModel.enable_webview_joypad offset mismatch");
static_assert(offsetof(BoxModel, login_flow_notification) == 0xB8, "BoxModel.login_flow_notification offset mismatch");
static_assert(offsetof(BoxModel, enable_register_autologin) == 0xC0, "BoxModel.enable_register_autologin offset mismatch");
static_assert(offsetof(BoxModel, enable_logout_ann_redpoint) == 0xC1, "BoxModel.enable_logout_ann_redpoint offset mismatch");
static_assert(offsetof(BoxModel, login_record_config) == 0xC8, "BoxModel.login_record_config offset mismatch");
static_assert(offsetof(BoxModel, launch_user_agreement_timeout) == 0xD0, "BoxModel.launch_user_agreement_timeout offset mismatch");
static_assert(offsetof(BoxModel, console_collectionsid_timeout) == 0xD4, "BoxModel.console_collectionsid_timeout offset mismatch");
static_assert(offsetof(BoxModel, block_unsupported_region) == 0xD8, "BoxModel.block_unsupported_region offset mismatch");
static_assert(offsetof(BoxModel, apm_ftc_switch_type) == 0xE0, "BoxModel.apm_ftc_switch_type offset mismatch");
static_assert(offsetof(BoxModel, webview_module_fallback) == 0xE4, "BoxModel.webview_module_fallback offset mismatch");
static_assert(offsetof(BoxModel, enable_spint_prodqa_realname) == 0xE5, "BoxModel.enable_spint_prodqa_realname offset mismatch");
static_assert(offsetof(BoxModel, webview_enable_delegate_esc) == 0xE6, "BoxModel.webview_enable_delegate_esc offset mismatch");
static_assert(offsetof(BoxModel, ps4_bind_mobile_config) == 0xE8, "BoxModel.ps4_bind_mobile_config offset mismatch");
static_assert(offsetof(BoxModel, domain_region_enable) == 0xF0, "BoxModel.domain_region_enable offset mismatch");
static_assert(offsetof(BoxModel, notice_native_task_config) == 0xF8, "BoxModel.notice_native_task_config offset mismatch");
static_assert(offsetof(BoxModel, protocol_native_task_config) == 0x100, "BoxModel.protocol_native_task_config offset mismatch");
static_assert(offsetof(BoxModel, enable_separate_render_method) == 0x108, "BoxModel.enable_separate_render_method offset mismatch");
static_assert(offsetof(BoxModel, vox_asr_config) == 0x110, "BoxModel.vox_asr_config offset mismatch");
static_assert(offsetof(BoxModel, translate_config) == 0x118, "BoxModel.translate_config offset mismatch");
static_assert(offsetof(BoxModel, disable_device_limit) == 0x120, "BoxModel.disable_device_limit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
