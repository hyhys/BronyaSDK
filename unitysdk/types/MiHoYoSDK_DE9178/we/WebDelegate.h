#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEBDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC84DA0)

namespace MiHoYo::SDK {
namespace offsets {
struct WebDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_SetAdjustDPIEnable = 0x7460u;
    static constexpr ::std::uint32_t kStatic_Init = 0x7468u;
    static constexpr ::std::uint32_t kStatic_OnInputEnableStatus = 0x7470u;
    static constexpr ::std::uint32_t kStatic_Hide = 0x7478u;
    static constexpr ::std::uint32_t kStatic_PreLoad = 0x7480u;
    static constexpr ::std::uint32_t kStatic_SetWebCookies = 0x7488u;
    static constexpr ::std::uint32_t kStatic_Load = 0x7490u;
    static constexpr ::std::uint32_t kStatic_OnNativeReady = 0x7498u;
    static constexpr ::std::uint32_t kStatic_ShowDevTools = 0x74A0u;
    static constexpr ::std::uint32_t kStatic_OnPageClose = 0x74A8u;
    static constexpr ::std::uint32_t kStatic_SetNewWindowType = 0x74B0u;
    static constexpr ::std::uint32_t kStatic_HideNavigationBar = 0x74B8u;
    static constexpr ::std::uint32_t kStatic_QueryIsOffScreenRendering = 0x74C0u;
    static constexpr ::std::uint32_t kStatic_SetZoomEnabled = 0x74C8u;
    static constexpr ::std::uint32_t kStatic_ClearBGImg = 0x74D0u;
    static constexpr ::std::uint32_t kStatic_RegisterGeetestView = 0x74D8u;
    static constexpr ::std::uint32_t kStatic_SetWebVolume = 0x74E0u;
    static constexpr ::std::uint32_t kStatic_SetUserAgent = 0x74E8u;
    static constexpr ::std::uint32_t kStatic_OnPageFinish = 0x74F0u;
    static constexpr ::std::uint32_t kStatic_GetUserAgent = 0x74F8u;
    static constexpr ::std::uint32_t kStatic_OnUniWebViewMessage = 0x7500u;
    static constexpr ::std::uint32_t kStatic_SetFrame = 0x7508u;
    static constexpr ::std::uint32_t kStatic_SetCurrentWebviewAnimationEnable = 0x7510u;
    static constexpr ::std::uint32_t kStatic_UpdateJoypadControl = 0x7518u;
    static constexpr ::std::uint32_t kStatic_ClearCookies = 0x7520u;
    static constexpr ::std::uint32_t kStatic_GetWebCookies = 0x7528u;
    static constexpr ::std::uint32_t kStatic_SetWebFeature = 0x7530u;
    static constexpr ::std::uint32_t kStatic_SetBouncesEnabled = 0x7538u;
    static constexpr ::std::uint32_t kStatic_SetGlobalUserAgent = 0x7540u;
    static constexpr ::std::uint32_t kStatic_RequestClearLoginCookies = 0x7548u;
    static constexpr ::std::uint32_t kStatic_GeetestLoadURL = 0x7550u;
    static constexpr ::std::uint32_t kStatic_SetWebAnimationEnable = 0x7558u;
    static constexpr ::std::uint32_t kStatic_RegisterJSPostMessage = 0x7560u;
    static constexpr ::std::uint32_t kStatic_SetCookies = 0x7568u;
    static constexpr ::std::uint32_t kStatic_OnPageBeforeHide = 0x7570u;
    static constexpr ::std::uint32_t kStatic_SetWebUrlQuery = 0x7578u;
    static constexpr ::std::uint32_t kStatic_OnPageError = 0x7580u;
    static constexpr ::std::uint32_t kStatic_ShowGeetestV4Web = 0x7588u;
    static constexpr ::std::uint32_t kStatic_CallJSPublishFunction = 0x7590u;
    static constexpr ::std::uint32_t kStatic_CallJSFunction = 0x7598u;
    static constexpr ::std::uint32_t kStatic_HideBG = 0x75A0u;
    static constexpr ::std::uint32_t kStatic_OnPopupBrowserCreate = 0x75A8u;
    static constexpr ::std::uint32_t kStatic_SetBackButtonEnabled = 0x75B0u;
    static constexpr ::std::uint32_t kStatic_SetWebLinear = 0x75B8u;
    static constexpr ::std::uint32_t kStatic_Close = 0x75C0u;
    static constexpr ::std::uint32_t kStatic_OnBeforeNavigationMessage = 0x75C8u;
    static constexpr ::std::uint32_t kStatic_GetGlobalUserAgent = 0x75D0u;
    static constexpr ::std::uint32_t kStatic_SetForwardButtonEnabled = 0x75D8u;
    static constexpr ::std::uint32_t kStatic_Show = 0x75E0u;
    static constexpr ::std::uint32_t kStatic_SetGameVolume = 0x75E8u;
    static constexpr ::std::uint32_t kStatic_SetBackButtonAction = 0x75F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC84DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebDelegate_TypeDefinitionIndex = 7862u;
#pragma pack(push, 1)
class WebDelegate : public ::Il2CppObject {
public:
    using WebViewAnimationOptions = ::MiHoYo::SDK::WebDelegate__WebViewAnimationOptions;
    using InitDelegate = ::MiHoYo::SDK::WebDelegate__InitDelegate;
    using PreLoadDelegate = ::MiHoYo::SDK::WebDelegate__PreLoadDelegate;
    using OnUniWebViewMessageDelegate = ::MiHoYo::SDK::WebDelegate__OnUniWebViewMessageDelegate;
    using OnWebViewNativeReady = ::MiHoYo::SDK::WebDelegate__OnWebViewNativeReady;
    using OnWebViewInputEnableStatus = ::MiHoYo::SDK::WebDelegate__OnWebViewInputEnableStatus;
    using OnWebViewPageFinish = ::MiHoYo::SDK::WebDelegate__OnWebViewPageFinish;
    using OnWebViewPageError = ::MiHoYo::SDK::WebDelegate__OnWebViewPageError;
    using OnWebViewPageClose = ::MiHoYo::SDK::WebDelegate__OnWebViewPageClose;
    using OnWebViewBeforePageHide = ::MiHoYo::SDK::WebDelegate__OnWebViewBeforePageHide;
    using OnWebViewBeforeNavigationMessageDelegate = ::MiHoYo::SDK::WebDelegate__OnWebViewBeforeNavigationMessageDelegate;
    using OnWebViewPopupBrowserCreate = ::MiHoYo::SDK::WebDelegate__OnWebViewPopupBrowserCreate;
    using LoadDelegate = ::MiHoYo::SDK::WebDelegate__LoadDelegate;
    using ShowDelegate = ::MiHoYo::SDK::WebDelegate__ShowDelegate;
    using HideDelegate = ::MiHoYo::SDK::WebDelegate__HideDelegate;
    using CloseDelegate = ::MiHoYo::SDK::WebDelegate__CloseDelegate;
    using SetZoomEnabledDelegate = ::MiHoYo::SDK::WebDelegate__SetZoomEnabledDelegate;
    using SetBouncesEnabledDelegate = ::MiHoYo::SDK::WebDelegate__SetBouncesEnabledDelegate;
    using HideNavigationBarDelegate = ::MiHoYo::SDK::WebDelegate__HideNavigationBarDelegate;
    using SetBackButtonEnabledDelegate = ::MiHoYo::SDK::WebDelegate__SetBackButtonEnabledDelegate;
    using SetForwardButtonEnabledDelegate = ::MiHoYo::SDK::WebDelegate__SetForwardButtonEnabledDelegate;
    using SetBackButtonActionDelegate = ::MiHoYo::SDK::WebDelegate__SetBackButtonActionDelegate;
    using SetCurrentWebviewAnimationEnableDelegate = ::MiHoYo::SDK::WebDelegate__SetCurrentWebviewAnimationEnableDelegate;
    using SetFrameDelegate = ::MiHoYo::SDK::WebDelegate__SetFrameDelegate;
    using GetUserAgentDelegate = ::MiHoYo::SDK::WebDelegate__GetUserAgentDelegate;
    using SetUserAgentDelegate = ::MiHoYo::SDK::WebDelegate__SetUserAgentDelegate;
    using GetGlobalUserAgentDelegate = ::MiHoYo::SDK::WebDelegate__GetGlobalUserAgentDelegate;
    using SetGlobalUserAgentDelegate = ::MiHoYo::SDK::WebDelegate__SetGlobalUserAgentDelegate;
    using SetNewWindowTypeDelegate = ::MiHoYo::SDK::WebDelegate__SetNewWindowTypeDelegate;
    using ShowDevToolsDelegate = ::MiHoYo::SDK::WebDelegate__ShowDevToolsDelegate;
    using ClearCookiesDelegate = ::MiHoYo::SDK::WebDelegate__ClearCookiesDelegate;
    using RegisterGeetestViewDelegate = ::MiHoYo::SDK::WebDelegate__RegisterGeetestViewDelegate;
    using GeetestLoadURLDelegate = ::MiHoYo::SDK::WebDelegate__GeetestLoadURLDelegate;
    using HideBGDelegate = ::MiHoYo::SDK::WebDelegate__HideBGDelegate;
    using CallJSFunctionDelegate = ::MiHoYo::SDK::WebDelegate__CallJSFunctionDelegate;
    using CallJSPublishFunctionDelegate = ::MiHoYo::SDK::WebDelegate__CallJSPublishFunctionDelegate;
    using ClearBGImgDelegate = ::MiHoYo::SDK::WebDelegate__ClearBGImgDelegate;
    using SetCookiesDelegate = ::MiHoYo::SDK::WebDelegate__SetCookiesDelegate;
    using SetWebVolumeDelegate = ::MiHoYo::SDK::WebDelegate__SetWebVolumeDelegate;
    using SetGameVolumeDelegate = ::MiHoYo::SDK::WebDelegate__SetGameVolumeDelegate;
    using SetWebLinearDelegate = ::MiHoYo::SDK::WebDelegate__SetWebLinearDelegate;
    using UpdateJoypadControlDelegate = ::MiHoYo::SDK::WebDelegate__UpdateJoypadControlDelegate;
    using SetAdjustDPIEnableDelegate = ::MiHoYo::SDK::WebDelegate__SetAdjustDPIEnableDelegate;
    using RegisterJSPostMessageDelegate = ::MiHoYo::SDK::WebDelegate__RegisterJSPostMessageDelegate;
    using SetWebFeatureDelegate = ::MiHoYo::SDK::WebDelegate__SetWebFeatureDelegate;
    using SetWebAnimationEnableDelegate = ::MiHoYo::SDK::WebDelegate__SetWebAnimationEnableDelegate;
    using QueryIsOffScreenRenderingDelegate = ::MiHoYo::SDK::WebDelegate__QueryIsOffScreenRenderingDelegate;
    using SetUrlQueryDelegate = ::MiHoYo::SDK::WebDelegate__SetUrlQueryDelegate;
    using SetWebCookiesDelegate = ::MiHoYo::SDK::WebDelegate__SetWebCookiesDelegate;
    using GetWebCookiesDelegate = ::MiHoYo::SDK::WebDelegate__GetWebCookiesDelegate;
    using ShowGeetestV4WebDelegate = ::MiHoYo::SDK::WebDelegate__ShowGeetestV4WebDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetAdjustDPIEnableDelegate** StaticGet_SetAdjustDPIEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetAdjustDPIEnableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7460u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__InitDelegate** StaticGet_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7468u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewInputEnableStatus** StaticGet_OnInputEnableStatus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewInputEnableStatus**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7470u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__HideDelegate** StaticGet_Hide() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__HideDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7478u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__PreLoadDelegate** StaticGet_PreLoad() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__PreLoadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7480u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebCookiesDelegate** StaticGet_SetWebCookies() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebCookiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7488u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__LoadDelegate** StaticGet_Load() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__LoadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7490u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewNativeReady** StaticGet_OnNativeReady() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewNativeReady**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7498u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__ShowDevToolsDelegate** StaticGet_ShowDevTools() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__ShowDevToolsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewPageClose** StaticGet_OnPageClose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewPageClose**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetNewWindowTypeDelegate** StaticGet_SetNewWindowType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetNewWindowTypeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__HideNavigationBarDelegate** StaticGet_HideNavigationBar() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__HideNavigationBarDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__QueryIsOffScreenRenderingDelegate** StaticGet_QueryIsOffScreenRendering() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__QueryIsOffScreenRenderingDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetZoomEnabledDelegate** StaticGet_SetZoomEnabled() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetZoomEnabledDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__ClearBGImgDelegate** StaticGet_ClearBGImg() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__ClearBGImgDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__RegisterGeetestViewDelegate** StaticGet_RegisterGeetestView() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__RegisterGeetestViewDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebVolumeDelegate** StaticGet_SetWebVolume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebVolumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetUserAgentDelegate** StaticGet_SetUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewPageFinish** StaticGet_OnPageFinish() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewPageFinish**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GetUserAgentDelegate** StaticGet_GetUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GetUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x74F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnUniWebViewMessageDelegate** StaticGet_OnUniWebViewMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnUniWebViewMessageDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7500u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetFrameDelegate** StaticGet_SetFrame() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetFrameDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7508u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetCurrentWebviewAnimationEnableDelegate** StaticGet_SetCurrentWebviewAnimationEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetCurrentWebviewAnimationEnableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7510u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__UpdateJoypadControlDelegate** StaticGet_UpdateJoypadControl() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__UpdateJoypadControlDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7518u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__ClearCookiesDelegate** StaticGet_ClearCookies() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__ClearCookiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7520u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GetWebCookiesDelegate** StaticGet_GetWebCookies() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GetWebCookiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7528u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebFeatureDelegate** StaticGet_SetWebFeature() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebFeatureDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7530u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetBouncesEnabledDelegate** StaticGet_SetBouncesEnabled() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetBouncesEnabledDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7538u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetGlobalUserAgentDelegate** StaticGet_SetGlobalUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetGlobalUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7540u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_RequestClearLoginCookies() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7548u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GeetestLoadURLDelegate** StaticGet_GeetestLoadURL() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GeetestLoadURLDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7550u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebAnimationEnableDelegate** StaticGet_SetWebAnimationEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebAnimationEnableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7558u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__RegisterJSPostMessageDelegate** StaticGet_RegisterJSPostMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__RegisterJSPostMessageDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7560u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetCookiesDelegate** StaticGet_SetCookies() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetCookiesDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7568u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewBeforePageHide** StaticGet_OnPageBeforeHide() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewBeforePageHide**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7570u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetUrlQueryDelegate** StaticGet_SetWebUrlQuery() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetUrlQueryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7578u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewPageError** StaticGet_OnPageError() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewPageError**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7580u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__ShowGeetestV4WebDelegate** StaticGet_ShowGeetestV4Web() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__ShowGeetestV4WebDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7588u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__CallJSPublishFunctionDelegate** StaticGet_CallJSPublishFunction() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__CallJSPublishFunctionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7590u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__CallJSFunctionDelegate** StaticGet_CallJSFunction() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__CallJSFunctionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x7598u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__HideBGDelegate** StaticGet_HideBG() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__HideBGDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewPopupBrowserCreate** StaticGet_OnPopupBrowserCreate() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewPopupBrowserCreate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetBackButtonEnabledDelegate** StaticGet_SetBackButtonEnabled() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetBackButtonEnabledDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetWebLinearDelegate** StaticGet_SetWebLinear() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetWebLinearDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__CloseDelegate** StaticGet_Close() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__CloseDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__OnWebViewBeforeNavigationMessageDelegate** StaticGet_OnBeforeNavigationMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__OnWebViewBeforeNavigationMessageDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__GetGlobalUserAgentDelegate** StaticGet_GetGlobalUserAgent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__GetGlobalUserAgentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetForwardButtonEnabledDelegate** StaticGet_SetForwardButtonEnabled() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetForwardButtonEnabledDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__ShowDelegate** StaticGet_Show() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__ShowDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetGameVolumeDelegate** StaticGet_SetGameVolume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetGameVolumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WebDelegate__SetBackButtonActionDelegate** StaticGet_SetBackButtonAction() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WebDelegate__SetBackButtonActionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WebDelegate_TypeDefinitionIndex, 0x75F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC84DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebDelegate) == 0x10, "WebDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
