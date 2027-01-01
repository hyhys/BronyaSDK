#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__20_u_AuthToken = 0x68CB0u;
    static constexpr ::std::uint32_t kStatic__30_u_Query = 0x68CB8u;
    static constexpr ::std::uint32_t kStatic__40_u_SetConfig = 0x68CC0u;
    static constexpr ::std::uint32_t kStatic__26_u_RegisterGameOverlayCallback = 0x68CC8u;
    static constexpr ::std::uint32_t kStatic__7_u_SetAnimationEnable = 0x68CD0u;
    static constexpr ::std::uint32_t kStatic__31_u_Logout = 0x68CD8u;
    static constexpr ::std::uint32_t kStatic__45_u_StopKibana = 0x68CE0u;
    static constexpr ::std::uint32_t kStatic__46_u_ReportToKibana = 0x68CE8u;
    static constexpr ::std::uint32_t kStatic__1_u_OnGetResourcePath = 0x68CF0u;
    static constexpr ::std::uint32_t kStatic__15_u_GetGlobalUserAgent = 0x68CF8u;
    static constexpr ::std::uint32_t kStatic__39_u_Init = 0x68D00u;
    static constexpr ::std::uint32_t kStatic__17_u_SetGameVolume = 0x68D08u;
    static constexpr ::std::uint32_t kStatic__0_u_OnGetAsbPath = 0x68D10u;
    static constexpr ::std::uint32_t kStatic__14_u_GetGlobalUserAgent = 0x68D18u;
    static constexpr ::std::uint32_t kStatic__6_u_OnGetWebEvent = 0x68D20u;
    static constexpr ::std::uint32_t kStatic__5_u_SetLoginResult = 0x68D28u;
    static constexpr ::std::uint32_t kStatic__27_u_RegisterAuthStatusChangedCallback = 0x68D30u;
    static constexpr ::std::uint32_t kStatic__9_u_GetDiskType = 0x68D38u;
    static constexpr ::std::uint32_t kStatic__36_u_SDKStartHeartbeat = 0x68D40u;
    static constexpr ::std::uint32_t kStatic__32_u_SDKInit = 0x68D48u;
    static constexpr ::std::uint32_t kStatic__4_u_OnMiHoYoSDKLogNotification = 0x68D50u;
    static constexpr ::std::uint32_t kStatic__43_u_ReportToDataUpload = 0x68D58u;
    static constexpr ::std::uint32_t kStatic__28_u_RegisterLoadedCallback = 0x68D60u;
    static constexpr ::std::uint32_t kStatic__12_u_PreLoad = 0x68D68u;
    static constexpr ::std::uint32_t kStatic__19_u_Login = 0x68D70u;
    static constexpr ::std::uint32_t kStatic__25_u_RegisterMicroTxnCallback = 0x68D78u;
    static constexpr ::std::uint32_t kStatic__8_u_SetJoypadCloseEnable = 0x68D80u;
    static constexpr ::std::uint32_t kStatic__11_u_Init = 0x68D88u;
    static constexpr ::std::uint32_t kStatic__3_u_LoadJsonFile = 0x68D90u;
    static constexpr ::std::uint32_t kStatic__44_u_StartKibana = 0x68D98u;
    static constexpr ::std::uint32_t kStatic__10_u_ClearWhitelistCookies = 0x68DA0u;
    static constexpr ::std::uint32_t kStatic__34_u_SDKLogin = 0x68DA8u;
    static constexpr ::std::uint32_t kStatic__38_u_GetProcessWnd = 0x68DB0u;
    static constexpr ::std::uint32_t kStatic__16_u_SetWebVolume = 0x68DB8u;
    static constexpr ::std::uint32_t kStatic__22_u_Checkout = 0x68DC0u;
    static constexpr ::std::uint32_t kStatic__29_u_RegisterUnloadedCallback = 0x68DC8u;
    static constexpr ::std::uint32_t kStatic__42_u_StopDataUpload = 0x68DD0u;
    static constexpr ::std::uint32_t kStatic__35_u_SDKPay = 0x68DD8u;
    static constexpr ::std::uint32_t kStatic__2_u_IsEditor = 0x68DE0u;
    static constexpr ::std::uint32_t kStatic__41_u_StartDataUpload = 0x68DE8u;
    static constexpr ::std::uint32_t kStatic__13_u_SetGlobalUserAgent = 0x68DF0u;
    static constexpr ::std::uint32_t kStatic__37_u_SDKLogout = 0x68DF8u;
    static constexpr ::std::uint32_t kStatic__24_u_Consume = 0x68E00u;
    static constexpr ::std::uint32_t kStatic__33_u_SDKUnInit = 0x68E08u;
    static constexpr ::std::uint32_t kStatic__23_u_CheckEntitlements = 0x68E10u;
    static constexpr ::std::uint32_t kStatic__21_u_Products = 0x68E18u;
    static constexpr ::std::uint32_t kStatic__18_u_Init = 0x68E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister__u_u_O_TypeDefinitionIndex = 48134u;
#pragma pack(push, 1)
class DelegateRegister__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AuthTokenDelegate** StaticGet__20_u_AuthToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AuthTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__QueryDelegate** StaticGet__30_u_Query() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__QueryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CB8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__SetConfigDelegate** StaticGet__40_u_SetConfig() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__SetConfigDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CC0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterGameOverlayCallbackDelegate** StaticGet__26_u_RegisterGameOverlayCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterGameOverlayCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CC8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebViewAnimationEnable** StaticGet__7_u_SetAnimationEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebViewAnimationEnable**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LogoutDelegate** StaticGet__31_u_Logout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LogoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CD8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StopKibanaDelegate** StaticGet__45_u_StopKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StopKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CE0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__ReportToKibanaDelegate** StaticGet__46_u_ReportToKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__ReportToKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CE8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__ResourcePathDelegate** StaticGet__1_u_OnGetResourcePath() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__ResourcePathDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CF0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GetUserAgentDelegate** StaticGet__15_u_GetGlobalUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GetUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68CF8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__InitDelegate** StaticGet__39_u_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D00u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetGameVolumeDelegate** StaticGet__17_u_SetGameVolume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetGameVolumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D08u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__AsbPathDelegate** StaticGet__0_u_OnGetAsbPath() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__AsbPathDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D10u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GetGlobalUserAgentDelegate** StaticGet__14_u_GetGlobalUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GetGlobalUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D18u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebEventDelegate** StaticGet__6_u_OnGetWebEvent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebEventDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D20u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__SecuritySetLoginResultDelegate** StaticGet__5_u_SetLoginResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__SecuritySetLoginResultDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D28u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate** StaticGet__27_u_RegisterAuthStatusChangedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D30u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDiskTypeDelegate** StaticGet__9_u_GetDiskType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDiskTypeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D38u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKStartHeartbeatDelegate** StaticGet__36_u_SDKStartHeartbeat() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKStartHeartbeatDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKInitDelegate** StaticGet__32_u_SDKInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D48u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LogDelegate** StaticGet__4_u_OnMiHoYoSDKLogNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D50u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__ReportToDataUploadDelegate** StaticGet__43_u_ReportToDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__ReportToDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D58u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate** StaticGet__28_u_RegisterLoadedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D60u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__PreLoadDelegate** StaticGet__12_u_PreLoad() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__PreLoadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D68u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LoginDelegate** StaticGet__19_u_Login() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LoginDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D70u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterMicroTxnCallbackDelegate** StaticGet__25_u_RegisterMicroTxnCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterMicroTxnCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D78u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebViewJoypadCloseEnable** StaticGet__8_u_SetJoypadCloseEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebViewJoypadCloseEnable**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D80u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__InitDelegate** StaticGet__11_u_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D88u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LoadFileDelegate** StaticGet__3_u_LoadJsonFile() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LoadFileDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D90u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StartKibanaDelegate** StaticGet__44_u_StartKibana() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StartKibanaDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68D98u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__10_u_ClearWhitelistCookies() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DA0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKLoginDelegate** StaticGet__34_u_SDKLogin() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKLoginDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DA8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__GetProcessWndDelegate** StaticGet__38_u_GetProcessWnd() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__GetProcessWndDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebVolumeDelegate** StaticGet__16_u_SetWebVolume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebVolumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DB8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckoutDelegate** StaticGet__22_u_Checkout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DC0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate** StaticGet__29_u_RegisterUnloadedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DC8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StopDataUploadDelegate** StaticGet__42_u_StopDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StopDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKPayDelegate** StaticGet__35_u_SDKPay() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKPayDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DD8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__IsEditorDelegate** StaticGet__2_u_IsEditor() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__IsEditorDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DE0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::TelemetryDelegate__StartDataUploadDelegate** StaticGet__41_u_StartDataUpload() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::TelemetryDelegate__StartDataUploadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DE8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetGlobalUserAgentDelegate** StaticGet__13_u_SetGlobalUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetGlobalUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DF0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKLogoutDelegate** StaticGet__37_u_SDKLogout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKLogoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68DF8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ConsumeDelegate** StaticGet__24_u_Consume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ConsumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68E00u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKUnInitDelegate** StaticGet__33_u_SDKUnInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKUnInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68E08u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckEntitlementsDelegate** StaticGet__23_u_CheckEntitlements() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckEntitlementsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68E10u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ProductsDelegate** StaticGet__21_u_Products() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ProductsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68E18u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InitDelegate** StaticGet__18_u_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DelegateRegister__u_u_O_TypeDefinitionIndex, 0x68E20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister__u_u_O) == 0x10, "DelegateRegister__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
