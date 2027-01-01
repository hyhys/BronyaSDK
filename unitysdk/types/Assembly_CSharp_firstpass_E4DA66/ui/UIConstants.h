#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_UICONSTANTS_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CB8A0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct UIConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CB8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIConstants_TypeDefinitionIndex = 48667u;
#pragma pack(push, 1)
class UIConstants : public ::Il2CppObject {
public:
    using EventName = ::MiHoYo::SDK::PluginUI::UIConstants__EventName;
    using AlertElements = ::MiHoYo::SDK::PluginUI::UIConstants__AlertElements;
    using ConfirmElements = ::MiHoYo::SDK::PluginUI::UIConstants__ConfirmElements;
    using PopupDialogElements = ::MiHoYo::SDK::PluginUI::UIConstants__PopupDialogElements;
    using ToastElements = ::MiHoYo::SDK::PluginUI::UIConstants__ToastElements;
    using LoadingElements = ::MiHoYo::SDK::PluginUI::UIConstants__LoadingElements;
    using LoadingToastElements = ::MiHoYo::SDK::PluginUI::UIConstants__LoadingToastElements;
    using LoginSuccessTipElements = ::MiHoYo::SDK::PluginUI::UIConstants__LoginSuccessTipElements;
    using LoginSuccessTipAccountIcons = ::MiHoYo::SDK::PluginUI::UIConstants__LoginSuccessTipAccountIcons;
    using ProtocolElements = ::MiHoYo::SDK::PluginUI::UIConstants__ProtocolElements;
    using ProtocolReConfirmElements = ::MiHoYo::SDK::PluginUI::UIConstants__ProtocolReConfirmElements;
    using PhoneLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneLoginElements;
    using PhoneLoginActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneLoginActionParam;
    using PhoneLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneLoginElemenetStatus;
    using FlashLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__FlashLoginElements;
    using FlashLoginActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__FlashLoginActionParam;
    using FlashLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__FlashLoginElemenetStatus;
    using MiYouSheLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__MiYouSheLoginElements;
    using MiYouSheLoginActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__MiYouSheLoginActionParam;
    using MiYouSheLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__MiYouSheLoginElemenetStatus;
    using AccountLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__AccountLoginElements;
    using AccountLoginActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__AccountLoginActionParam;
    using AccountLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__AccountLoginElemenetStatus;
    using QRLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__QRLoginElements;
    using QrLoginActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__QrLoginActionParam;
    using QrLoginElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__QrLoginElemenetStatus;
    using ScanConfirmLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__ScanConfirmLoginElements;
    using RealNameElements = ::MiHoYo::SDK::PluginUI::UIConstants__RealNameElements;
    using RealNameActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__RealNameActionParam;
    using PhoneRegisterElements = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneRegisterElements;
    using PhoneRegisterActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneRegisterActionParam;
    using PhoneRegisterElemenetStatus = ::MiHoYo::SDK::PluginUI::UIConstants__PhoneRegisterElemenetStatus;
    using GuestBindElements = ::MiHoYo::SDK::PluginUI::UIConstants__GuestBindElements;
    using GuestBindActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__GuestBindActionParam;
    using MHYBindElements = ::MiHoYo::SDK::PluginUI::UIConstants__MHYBindElements;
    using MHYBindActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__MHYBindActionParam;
    using ModifyRealNameElements = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNameElements;
    using ModifyRealNameActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNameActionParam;
    using ModifyRealNamePhoneVerifyElements = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNamePhoneVerifyElements;
    using ModifyRealNamePhoneVerifyActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNamePhoneVerifyActionParam;
    using ModifyRealNameEmailVerifyElements = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNameEmailVerifyElements;
    using ModifyRealNameEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__ModifyRealNameEmailVerifyActionParam;
    using GrantNewDeviceElements = ::MiHoYo::SDK::PluginUI::UIConstants__GrantNewDeviceElements;
    using GrantNewDeviceActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__GrantNewDeviceActionParam;
    using RealPersonElements = ::MiHoYo::SDK::PluginUI::UIConstants__RealPersonElements;
    using SafePhoneElements = ::MiHoYo::SDK::PluginUI::UIConstants__SafePhoneElements;
    using SafePhoneActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__SafePhoneActionParam;
    using SafePhoneVerifyEmailElements = ::MiHoYo::SDK::PluginUI::UIConstants__SafePhoneVerifyEmailElements;
    using SafePhoneEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__SafePhoneEmailVerifyActionParam;
    using AccountListLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__AccountListLoginElements;
    using AccountListLoginListItemAttributes = ::MiHoYo::SDK::PluginUI::UIConstants__AccountListLoginListItemAttributes;
    using AccountListLoginOperateAccountStatus = ::MiHoYo::SDK::PluginUI::UIConstants__AccountListLoginOperateAccountStatus;
    using AccountListLoginAccountIcons = ::MiHoYo::SDK::PluginUI::UIConstants__AccountListLoginAccountIcons;
    using LogoutConfirmElements = ::MiHoYo::SDK::PluginUI::UIConstants__LogoutConfirmElements;
    using LogoutConfirmActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__LogoutConfirmActionParam;
    using OverseaAccountLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountLoginElements;
    using OverseaVerifyPhoneNumberElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaVerifyPhoneNumberElements;
    using OverseaVerifyPhoneNumberActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaVerifyPhoneNumberActionParam;
    using ReactivationElements = ::MiHoYo::SDK::PluginUI::UIConstants__ReactivationElements;
    using OverseaDeviceAlertElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaDeviceAlertElements;
    using OverseaNewDeviceEmailVerifyElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaNewDeviceEmailVerifyElements;
    using OverseaNewDeviceEmailVerifyActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaNewDeviceEmailVerifyActionParam;
    using OverseaNewDevicePhoneVerifyElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaNewDevicePhoneVerifyElements;
    using OverseaNewDevicePhoneVerifyActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaNewDevicePhoneVerifyActionParam;
    using OverseaBindAccountPopupElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaBindAccountPopupElements;
    using OverseaBindAccountElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaBindAccountElements;
    using OverseaBindAccountActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaBindAccountActionParam;
    using OverseaBindEmailElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaBindEmailElements;
    using OverseaBindEmailActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaBindEmailActionParam;
    using OverseaProtocolElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaProtocolElements;
    using OverseaProtocolActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaProtocolActionParam;
    using OverseaAccountListLoginElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLoginElements;
    using OverseaAccountListLoginListItemAttributes = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLoginListItemAttributes;
    using OverseaAccountListLoginOperateAccountStatus = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLoginOperateAccountStatus;
    using OverseaAccountListLoginAccountIcons = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLoginAccountIcons;
    using OverseaThirdPartyOAuthElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaThirdPartyOAuthElements;
    using OverseaThirdPartyIconType = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaThirdPartyIconType;
    using OverseaAccountListLogoutConfirm = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLogoutConfirm;
    using OverseaAccountListLogoutConfirmOption = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaAccountListLogoutConfirmOption;
    using OverseaConsentBannerPrivacyElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaConsentBannerPrivacyElements;
    using OverseaConsentBannerManagePreferencesElements = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaConsentBannerManagePreferencesElements;
    using OverseaConsentBannerManagePreferencesActionParam = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaConsentBannerManagePreferencesActionParam;
    using OverseaConsentBannerManagePreferencesElementAttr = ::MiHoYo::SDK::PluginUI::UIConstants__OverseaConsentBannerManagePreferencesElementAttr;
    using KoreaPermissionsElements = ::MiHoYo::SDK::PluginUI::UIConstants__KoreaPermissionsElements;
    using KoreaPermissionsGroupItemAttributes = ::MiHoYo::SDK::PluginUI::UIConstants__KoreaPermissionsGroupItemAttributes;
    using KoreaPermissionItemAttributes = ::MiHoYo::SDK::PluginUI::UIConstants__KoreaPermissionItemAttributes;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_UICONSTANTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_UICONSTANTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIConstants) == 0x10, "UIConstants size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
