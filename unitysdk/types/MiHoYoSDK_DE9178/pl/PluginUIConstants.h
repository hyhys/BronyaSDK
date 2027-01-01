#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUICONSTANTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF55B60)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9300u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF55B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIConstants_TypeDefinitionIndex = 9300u;
#pragma pack(push, 1)
class PluginUIConstants : public ::Il2CppObject {
public:
    using EventName = ::MiHoYo::SDK::PluginUI::PluginUIConstants__EventName;
    using AlertElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AlertElements;
    using ConfirmElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ConfirmElements;
    using PopupDialogElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PopupDialogElements;
    using ToastElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ToastElements;
    using LoadingElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LoadingElements;
    using LoadingToastElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LoadingToastElements;
    using LoginSuccessTipElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LoginSuccessTipElements;
    using LoginSuccessTipAccountIcons = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LoginSuccessTipAccountIcons;
    using ProtocolElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ProtocolElements;
    using ProtocolReConfirmElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ProtocolReConfirmElements;
    using ProtocolReConfirmFields = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ProtocolReConfirmFields;
    using PhoneLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneLoginElements;
    using PhoneLoginActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneLoginActionParam;
    using PhoneLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneLoginElemenetStatus;
    using FlashLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__FlashLoginElements;
    using FlashLoginActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__FlashLoginActionParam;
    using FlashLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__FlashLoginElemenetStatus;
    using MiYouSheLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__MiYouSheLoginElements;
    using MiYouSheLoginActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__MiYouSheLoginActionParam;
    using MiYouSheLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__MiYouSheLoginElemenetStatus;
    using AccountLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountLoginElements;
    using AccountLoginActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountLoginActionParam;
    using AccountLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountLoginElemenetStatus;
    using QRLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__QRLoginElements;
    using QrLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__QrLoginElemenetStatus;
    using ScanConfirmLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ScanConfirmLoginElements;
    using RealNameElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__RealNameElements;
    using RealNameActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__RealNameActionParam;
    using PhoneRegisterElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneRegisterElements;
    using PhoneRegisterActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneRegisterActionParam;
    using PhoneRegisterElemenetStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__PhoneRegisterElemenetStatus;
    using GuestBindElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__GuestBindElements;
    using GuestBindActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__GuestBindActionParam;
    using MHYBindElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__MHYBindElements;
    using MHYBindActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__MHYBindActionParam;
    using ModifyRealNameElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNameElements;
    using ModifyRealNameActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNameActionParam;
    using ModifyRealNamePhoneVerifyElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNamePhoneVerifyElements;
    using ModifyRealNamePhoneVerifyActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNamePhoneVerifyActionParam;
    using ModifyRealNameEmailVerifyElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNameEmailVerifyElements;
    using ModifyRealNameEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ModifyRealNameEmailVerifyActionParam;
    using GrantNewDeviceElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__GrantNewDeviceElements;
    using GrantNewDeviceActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__GrantNewDeviceActionParam;
    using SafePhoneElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__SafePhoneElements;
    using SafePhoneActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__SafePhoneActionParam;
    using SafePhoneVerifyEmailElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__SafePhoneVerifyEmailElements;
    using SafePhoneEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__SafePhoneEmailVerifyActionParam;
    using AccountListLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountListLoginElements;
    using AccountListLoginListItemAttributes = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountListLoginListItemAttributes;
    using AccountListLoginOperateAccountStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountListLoginOperateAccountStatus;
    using AccountListLoginAccountIcons = ::MiHoYo::SDK::PluginUI::PluginUIConstants__AccountListLoginAccountIcons;
    using GeetestViewElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__GeetestViewElements;
    using LogoutConfirmElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LogoutConfirmElements;
    using LogoutConfirmField = ::MiHoYo::SDK::PluginUI::PluginUIConstants__LogoutConfirmField;
    using RealPersonElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__RealPersonElements;
    using OverseaAccountLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountLoginElements;
    using OverseaVerifyPhoneNumberElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaVerifyPhoneNumberElements;
    using OverseaVerifyPhoneNumberActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaVerifyPhoneNumberActionParam;
    using ReactivationElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__ReactivationElements;
    using OverseaDeviceAlertElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaDeviceAlertElements;
    using OverseaNewDeviceEmailVerifyElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaNewDeviceEmailVerifyElements;
    using OverseaNewDeviceEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaNewDeviceEmailVerifyActionParam;
    using OverseaNewDevicePhoneVerifyElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaNewDevicePhoneVerifyElements;
    using OverseaNewDevicePhoneVerifyActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaNewDevicePhoneVerifyActionParam;
    using OverseaBindAccountPopupElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaBindAccountPopupElements;
    using OverseaBindAccountElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaBindAccountElements;
    using OverseaBindAccountActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaBindAccountActionParam;
    using OverseaBindEmailElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaBindEmailElements;
    using OverseaBindEmailActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaBindEmailActionParam;
    using OverseaProtocolElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaProtocolElements;
    using OverseaAccountListLoginElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLoginElements;
    using OverseaAccountListLoginListItemAttributes = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLoginListItemAttributes;
    using OverseaAccountListLoginOperateAccountStatus = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLoginOperateAccountStatus;
    using OverseaAccountListLoginAccountIcons = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLoginAccountIcons;
    using OverseaThirdPartyOAuthElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaThirdPartyOAuthElements;
    using OverseaThirdPartyIconType = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaThirdPartyIconType;
    using OverseaAccountListLogoutConfirm = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLogoutConfirm;
    using OverseaAccountListLogoutConfirmOption = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaAccountListLogoutConfirmOption;
    using OverseaConsentBannerPrivacyElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaConsentBannerPrivacyElements;
    using OverseaConsentBannerManagePreferencesElements = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaConsentBannerManagePreferencesElements;
    using OverseaConsentBannerManagePreferencesActionParam = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaConsentBannerManagePreferencesActionParam;
    using OverseaConsentBannerManagePreferencesElementAttr = ::MiHoYo::SDK::PluginUI::PluginUIConstants__OverseaConsentBannerManagePreferencesElementAttr;
    using WebViewBridge = ::MiHoYo::SDK::PluginUI::PluginUIConstants__WebViewBridge;
    using WebViewBridgeField = ::MiHoYo::SDK::PluginUI::PluginUIConstants__WebViewBridgeField;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF55B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUICONSTANTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUICONSTANTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIConstants) == 0x10, "PluginUIConstants size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
