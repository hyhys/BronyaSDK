#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_OS_UIFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE3820)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATELOGINBYACCOUNTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE2F60)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEALERTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE2FF0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATECONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFCD220)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTEXITCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3080)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3110)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATETOAST_OFFSET UNITYSDK_OFFSET(0x1DFE3210)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATETIPSBAR_OFFSET UNITYSDK_OFFSET(0x1DFE32A0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATETHIRDPARTYOAUTHDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3330)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDETAILSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE33C0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYPARENTCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3400)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3440)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTDENYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3480)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYMENTBLOCKEDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE34C0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEASSURANCEREQUIREDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3500)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3540)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3580)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGWELCOMEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE35C0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATECHANNELPROTOCOLDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3600)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CLOSEALL_OFFSET UNITYSDK_OFFSET(0x1DFE3640)
#define MIHOYO_SDK_UI_OS_UIFACTORY_ONSHOWNATIVEUI_OFFSET UNITYSDK_OFFSET(0x1DFE3760)
#define MIHOYO_SDK_UI_OS_UIFACTORY_ONHIDENATIVEUI_OFFSET UNITYSDK_OFFSET(0x1DFE3790)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE37C0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE37D0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE37E0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE37F0)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3800)
#define MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFE3810)

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct UIFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE3820u;
    static constexpr ::std::uintptr_t kRva_CreateLoginByAccountDialog = 0x1DFE2F60u;
    static constexpr ::std::uintptr_t kRva_CreateAlertDialog = 0x1DFE2FF0u;
    static constexpr ::std::uintptr_t kRva_CreateConfirmDialog = 0x1DFCD220u;
    static constexpr ::std::uintptr_t kRva_CreateAccountListExitConfirmDialog = 0x1DFE3080u;
    static constexpr ::std::uintptr_t kRva_CreateAccountListDialog = 0x1DFE3110u;
    static constexpr ::std::uintptr_t kRva_CreateToast = 0x1DFE3210u;
    static constexpr ::std::uintptr_t kRva_CreateTipsBar = 0x1DFE32A0u;
    static constexpr ::std::uintptr_t kRva_CreateThirdPartyOAuthDialog = 0x1DFE3330u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentDetailsDialog = 0x1DFE33C0u;
    static constexpr ::std::uintptr_t kRva_CreatePayParentConsentSentDialog = 0x1DFE3400u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGatePayParentConsentDialog = 0x1DFE3440u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGatePayParentDenyDialog = 0x1DFE3480u;
    static constexpr ::std::uintptr_t kRva_CreatePaymentBlockedDialog = 0x1DFE34C0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeAssuranceRequiredDialog = 0x1DFE3500u;
    static constexpr ::std::uintptr_t kRva_CreateAccountBindingDialog = 0x1DFE3540u;
    static constexpr ::std::uintptr_t kRva_CreateBindingSuccessDialog = 0x1DFE3580u;
    static constexpr ::std::uintptr_t kRva_CreateBindingWelcomeDialog = 0x1DFE35C0u;
    static constexpr ::std::uintptr_t kRva_CreateChannelProtocolDialog = 0x1DFE3600u;
    static constexpr ::std::uintptr_t kRva_CloseAll = 0x1DFE3640u;
    static constexpr ::std::uintptr_t kRva_OnShowNativeUI = 0x1DFE3760u;
    static constexpr ::std::uintptr_t kRva_OnHideNativeUI = 0x1DFE3790u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentDialog = 0x1DFE37C0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentSentDialog = 0x1DFE37D0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentProcessDialog = 0x1DFE37E0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateVerificationDialog = 0x1DFE37F0u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentRequiredDialog = 0x1DFE3800u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateErrorDialog = 0x1DFE3810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFactory_TypeDefinitionIndex = 8545u;
#pragma pack(push, 1)
class UIFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLoginByAccountDialog = ::MiHoYo::SDK::UI::OS::ILoginByAccountDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateLoginByAccountDialog { static constexpr ::std::uintptr_t rva = 0x1DFE2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLoginByAccountDialog"; using Fn = Fn_CreateLoginByAccountDialog; };
    static ::MiHoYo::SDK::UI::OS::ILoginByAccountDialog* CreateLoginByAccountDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATELOGINBYACCOUNTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::ILoginByAccountDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATELOGINBYACCOUNTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAlertDialog = ::MiHoYo::SDK::UI::OS::IAlertDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAlertDialog { static constexpr ::std::uintptr_t rva = 0x1DFE2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAlertDialog"; using Fn = Fn_CreateAlertDialog; };
    static ::MiHoYo::SDK::UI::OS::IAlertDialog* CreateAlertDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEALERTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAlertDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEALERTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateConfirmDialog = ::MiHoYo::SDK::UI::OS::IConfirmDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DFCD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConfirmDialog"; using Fn = Fn_CreateConfirmDialog; };
    static ::MiHoYo::SDK::UI::OS::IConfirmDialog* CreateConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATECONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IConfirmDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATECONFIRMDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAccountListExitConfirmDialog = ::MiHoYo::SDK::UI::OS::IAccountListLogoutConfirmDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAccountListExitConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccountListExitConfirmDialog"; using Fn = Fn_CreateAccountListExitConfirmDialog; };
    static ::MiHoYo::SDK::UI::OS::IAccountListLogoutConfirmDialog* CreateAccountListExitConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTEXITCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAccountListLogoutConfirmDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTEXITCONFIRMDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAccountListDialog = ::MiHoYo::SDK::UI::OS::IAccountListDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAccountListDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccountListDialog"; using Fn = Fn_CreateAccountListDialog; };
    static ::MiHoYo::SDK::UI::OS::IAccountListDialog* CreateAccountListDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAccountListDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTLISTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateToast = ::MiHoYo::SDK::UI::OS::IToast* (*)(const ::MethodInfo*);
    struct Hook_CreateToast { static constexpr ::std::uintptr_t rva = 0x1DFE3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateToast"; using Fn = Fn_CreateToast; };
    static ::MiHoYo::SDK::UI::OS::IToast* CreateToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATETOAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IToast* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATETOAST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateTipsBar = ::MiHoYo::SDK::UI::OS::ITipsBar* (*)(const ::MethodInfo*);
    struct Hook_CreateTipsBar { static constexpr ::std::uintptr_t rva = 0x1DFE32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTipsBar"; using Fn = Fn_CreateTipsBar; };
    static ::MiHoYo::SDK::UI::OS::ITipsBar* CreateTipsBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATETIPSBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::ITipsBar* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATETIPSBAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateThirdPartyOAuthDialog = ::MiHoYo::SDK::UI::OS::IThirdPartyOAuthDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateThirdPartyOAuthDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThirdPartyOAuthDialog"; using Fn = Fn_CreateThirdPartyOAuthDialog; };
    static ::MiHoYo::SDK::UI::OS::IThirdPartyOAuthDialog* CreateThirdPartyOAuthDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATETHIRDPARTYOAUTHDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IThirdPartyOAuthDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATETHIRDPARTYOAUTHDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentDetailsDialog = ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDetailsDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentDetailsDialog { static constexpr ::std::uintptr_t rva = 0x1DFE33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentDetailsDialog"; using Fn = Fn_CreateAgeGateParentalConsentDetailsDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDetailsDialog* CreateAgeGateParentalConsentDetailsDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDETAILSDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDetailsDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDETAILSDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePayParentConsentSentDialog = ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* (*)(const ::MethodInfo*);
    struct Hook_CreatePayParentConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePayParentConsentSentDialog"; using Fn = Fn_CreatePayParentConsentSentDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* CreatePayParentConsentSentDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYPARENTCONSENTSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYPARENTCONSENTSENTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGatePayParentConsentDialog = ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGatePayParentConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGatePayParentConsentDialog"; using Fn = Fn_CreateAgeGatePayParentConsentDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* CreateAgeGatePayParentConsentDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTCONSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTCONSENTDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGatePayParentDenyDialog = ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGatePayParentDenyDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGatePayParentDenyDialog"; using Fn = Fn_CreateAgeGatePayParentDenyDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* CreateAgeGatePayParentDenyDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTDENYDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPAYPARENTDENYDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePaymentBlockedDialog = ::MiHoYo::SDK::UI::OS::IWinPaymentBlockedDialog* (*)(const ::MethodInfo*);
    struct Hook_CreatePaymentBlockedDialog { static constexpr ::std::uintptr_t rva = 0x1DFE34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePaymentBlockedDialog"; using Fn = Fn_CreatePaymentBlockedDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinPaymentBlockedDialog* CreatePaymentBlockedDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYMENTBLOCKEDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinPaymentBlockedDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEPAYMENTBLOCKEDDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeAssuranceRequiredDialog = ::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeAssuranceRequiredDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeAssuranceRequiredDialog"; using Fn = Fn_CreateAgeAssuranceRequiredDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* CreateAgeAssuranceRequiredDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEASSURANCEREQUIREDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEASSURANCEREQUIREDDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAccountBindingDialog = ::MiHoYo::SDK::UI::OS::IWinAccountBindingDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAccountBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccountBindingDialog"; using Fn = Fn_CreateAccountBindingDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAccountBindingDialog* CreateAccountBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTBINDINGDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAccountBindingDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEACCOUNTBINDINGDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBindingSuccessDialog = ::MiHoYo::SDK::UI::OS::IWinBindingSuccessDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateBindingSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBindingSuccessDialog"; using Fn = Fn_CreateBindingSuccessDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinBindingSuccessDialog* CreateBindingSuccessDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGSUCCESSDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinBindingSuccessDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGSUCCESSDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBindingWelcomeDialog = ::MiHoYo::SDK::UI::OS::IWinBindingWelcomeDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateBindingWelcomeDialog { static constexpr ::std::uintptr_t rva = 0x1DFE35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBindingWelcomeDialog"; using Fn = Fn_CreateBindingWelcomeDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinBindingWelcomeDialog* CreateBindingWelcomeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGWELCOMEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinBindingWelcomeDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEBINDINGWELCOMEDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateChannelProtocolDialog = ::MiHoYo::SDK::UI::OS::IWinChannelProtocolDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateChannelProtocolDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChannelProtocolDialog"; using Fn = Fn_CreateChannelProtocolDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinChannelProtocolDialog* CreateChannelProtocolDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATECHANNELPROTOCOLDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinChannelProtocolDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATECHANNELPROTOCOLDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CloseAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseAll { static constexpr ::std::uintptr_t rva = 0x1DFE3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAll"; using Fn = Fn_CloseAll; };
    static ::System::Void CloseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CLOSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CLOSEALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnShowNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowNativeUI { static constexpr ::std::uintptr_t rva = 0x1DFE3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowNativeUI"; using Fn = Fn_OnShowNativeUI; };
    ::System::Void OnShowNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_ONSHOWNATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_ONSHOWNATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHideNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHideNativeUI { static constexpr ::std::uintptr_t rva = 0x1DFE3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideNativeUI"; using Fn = Fn_OnHideNativeUI; };
    ::System::Void OnHideNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_ONHIDENATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_ONHIDENATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DFE37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentDialog"; using Fn = Fn_CreateAgeGateParentalConsentDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* CreateAgeGateParentalConsentDialog(::MiHoYo::SDK::AgeGateFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentSentDialog = ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DFE37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentSentDialog"; using Fn = Fn_CreateAgeGateParentalConsentSentDialog; };
    static ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* CreateAgeGateParentalConsentSentDialog(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AgeGateFlowType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentSentDialog* (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentProcessDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentProcessDialog { static constexpr ::std::uintptr_t rva = 0x1DFE37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentProcessDialog"; using Fn = Fn_CreateAgeGateParentalConsentProcessDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* CreateAgeGateParentalConsentProcessDialog(::MiHoYo::SDK::AgeGateFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentProcessDialog* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateVerificationDialog = ::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* (*)(const ::MethodInfo*);
    struct Hook_CreateAgeGateVerificationDialog { static constexpr ::std::uintptr_t rva = 0x1DFE37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateVerificationDialog"; using Fn = Fn_CreateAgeGateVerificationDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* CreateAgeGateVerificationDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateVerificationDialog* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEVERIFICATIONDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentRequiredDialog = ::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentRequiredDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentRequiredDialog"; using Fn = Fn_CreateAgeGateParentalConsentRequiredDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* CreateAgeGateParentalConsentRequiredDialog(::System::String* a1, ::MiHoYo::SDK::AgeGateFlowType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateParentalPermissionDialog* (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAgeGateErrorDialog = ::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGateErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DFE3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAgeGateErrorDialog"; using Fn = Fn_CreateAgeGateErrorDialog; };
    static ::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* CreateAgeGateErrorDialog(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UI::OS::IAgeGateErrorDialog* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_OS_UIFACTORY_CREATEAGEGATEERRORDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFactory) == 0x10, "UIFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::OS
