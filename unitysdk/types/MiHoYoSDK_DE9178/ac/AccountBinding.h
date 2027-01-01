#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_ACCOUNTBINDING_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBD630)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DFB8370)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DFB8460)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DFB8670)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFB86F0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_STOPCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFB8AC0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SETINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFB8C80)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFB8CD0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DFB8E60)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFB8F70)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFB91B0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFB95E0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_BACK_OFFSET UNITYSDK_OFFSET(0x1DFBCD90)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFBCDB0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_REQUESTCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DFBCDD0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFBCFA0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_CAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFB8A70)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACOUNTDOWNENDS_OFFSET UNITYSDK_OFFSET(0x1DFBD070)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_ONMAILINPUTFIELDVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DFBD0E0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACODEINPUTFIELDVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DFBD1B0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD330)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SETSENDCAPTCHABUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DFB8970)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_BINDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFBD3E0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DFBD440)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DFBD4F0)
#define MIHOYO_SDK_UI_ACCOUNTBINDING_REFRESHQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DFBD5D0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AccountBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8441u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0x58u;
    static constexpr ::std::size_t kField_descText = 0x60u;
    static constexpr ::std::size_t kField_manualBindTitleText = 0x68u;
    static constexpr ::std::size_t kField_sendCaptchaButtonText = 0x70u;
    static constexpr ::std::size_t kField_viewUserAgreementLabelText = 0x78u;
    static constexpr ::std::size_t kField_viewPrivacyProtocolLabelText = 0x80u;
    static constexpr ::std::size_t kField_agreementCheckboxText = 0x88u;
    static constexpr ::std::size_t kField_bindBtnText = 0x90u;
    static constexpr ::std::size_t kField_qrBindTitleText = 0x98u;
    static constexpr ::std::size_t kField_scanInstructionText = 0xA0u;
    static constexpr ::std::size_t kField_backBtn = 0xA8u;
    static constexpr ::std::size_t kField_closeBtn = 0xB0u;
    static constexpr ::std::size_t kField_mailInputClearAllBtn = 0xB8u;
    static constexpr ::std::size_t kField_captchaInputClearAllBtn = 0xC0u;
    static constexpr ::std::size_t kField_viewUserAgreementBtn = 0xC8u;
    static constexpr ::std::size_t kField_viewPrivacyProtocolBtn = 0xD0u;
    static constexpr ::std::size_t kField_sendCaptchaBtn = 0xD8u;
    static constexpr ::std::size_t kField_bindBtn = 0xE0u;
    static constexpr ::std::size_t kField_qrRefreshBtn = 0xE8u;
    static constexpr ::std::size_t kField_agreementCheckboxObj = 0xF0u;
    static constexpr ::std::size_t kField_showUserAgreementObj = 0xF8u;
    static constexpr ::std::size_t kField_showPrivacyProtocolObj = 0x100u;
    static constexpr ::std::size_t kField_mailInput = 0x108u;
    static constexpr ::std::size_t kField_captchaInput = 0x110u;
    static constexpr ::std::size_t kField_qrImageObj = 0x118u;
    static constexpr ::std::size_t kField_qrCodeComponent = 0x120u;
    static constexpr ::std::size_t kField_qrLoadingPanelObj = 0x128u;
    static constexpr ::std::size_t kField_qrExpiredPanelObj = 0x130u;
    static constexpr ::std::size_t kField_qrStatusTipsTextObj = 0x138u;
    static constexpr ::std::size_t kField_resendCaptchaCountdownSeconds = 0x140u;
    static constexpr ::std::size_t kField_CaptchaCountdownCoroutine = 0x148u;
    static constexpr ::std::size_t kField_gamertag = 0x150u;
    static constexpr ::std::size_t kField_showAgreement = 0x158u;
    static constexpr ::std::size_t kField_OnBackBtnClicked = 0x160u;
    static constexpr ::std::size_t kField_OnCloseBtnClicked = 0x168u;
    static constexpr ::std::size_t kField_OnGetCaptchaBtnClicked = 0x170u;
    static constexpr ::std::size_t kField_OnShowUserAgreementClicked = 0x178u;
    static constexpr ::std::size_t kField_OnShowPrivacyProtocolClicked = 0x180u;
    static constexpr ::std::size_t kField_OnBindBtnClicked = 0x188u;
    static constexpr ::std::size_t kField_OnQRRefreshBtnClicked = 0x190u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x12440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFBD630u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DFB8370u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DFB8460u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DFB8670u;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DFB86F0u;
    static constexpr ::std::uintptr_t kRva_StopCaptchaCountdown = 0x1DFB8AC0u;
    static constexpr ::std::uintptr_t kRva_SetInputAccount = 0x1DFB8C80u;
    static constexpr ::std::uintptr_t kRva_ClearInputAccount = 0x1DFB8CD0u;
    static constexpr ::std::uintptr_t kRva_ClearCaptchaCode = 0x1DFB8E60u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFB8F70u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFB91B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFB95E0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DFBCD90u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFBCDB0u;
    static constexpr ::std::uintptr_t kRva_RequestCaptchaCode = 0x1DFBCDD0u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptchaResendCountdown = 0x1DFBCFA0u;
    static constexpr ::std::uintptr_t kRva_CaptchaResendCountdown = 0x1DFB8A70u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaCountdownEnds = 0x1DFBD070u;
    static constexpr ::std::uintptr_t kRva_OnMailInputFieldValueChanged = 0x1DFBD0E0u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaCodeInputFieldValueChanged = 0x1DFBD1B0u;
    static constexpr ::std::uintptr_t kRva_OnAgreementCheckboxToggleClicked = 0x1DFBD330u;
    static constexpr ::std::uintptr_t kRva_SetSendCaptchaButtonStatus = 0x1DFB8970u;
    static constexpr ::std::uintptr_t kRva_BindAccount = 0x1DFBD3E0u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0x1DFBD440u;
    static constexpr ::std::uintptr_t kRva_ShowPrivacyProtocol = 0x1DFBD4F0u;
    static constexpr ::std::uintptr_t kRva_RefreshQRImage = 0x1DFBD5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountBinding_TypeDefinitionIndex = 8441u;
#pragma pack(push, 1)
class AccountBinding : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass79_0 = ::MiHoYo::SDK::UI::AccountBinding__u_u_c_u_DisplayClass79_0;
    using m_CaptchaResendCountdown_d_u_86 = ::MiHoYo::SDK::UI::AccountBinding__m_CaptchaResendCountdown_d_u_86;
    ::UnityEngine::UI::Text* titleText; // 0x58
    ::UnityEngine::UI::Text* descText; // 0x60
    ::UnityEngine::UI::Text* manualBindTitleText; // 0x68
    ::UnityEngine::UI::Text* sendCaptchaButtonText; // 0x70
    ::UnityEngine::UI::Text* viewUserAgreementLabelText; // 0x78
    ::UnityEngine::UI::Text* viewPrivacyProtocolLabelText; // 0x80
    ::UnityEngine::UI::Text* agreementCheckboxText; // 0x88
    ::UnityEngine::UI::Text* bindBtnText; // 0x90
    ::UnityEngine::UI::Text* qrBindTitleText; // 0x98
    ::UnityEngine::UI::Text* scanInstructionText; // 0xA0
    ::UnityEngine::UI::Button* backBtn; // 0xA8
    ::UnityEngine::UI::Button* closeBtn; // 0xB0
    ::UnityEngine::UI::Button* mailInputClearAllBtn; // 0xB8
    ::UnityEngine::UI::Button* captchaInputClearAllBtn; // 0xC0
    ::UnityEngine::UI::Button* viewUserAgreementBtn; // 0xC8
    ::UnityEngine::UI::Button* viewPrivacyProtocolBtn; // 0xD0
    ::UnityEngine::UI::Button* sendCaptchaBtn; // 0xD8
    ::UnityEngine::UI::Button* bindBtn; // 0xE0
    ::UnityEngine::UI::Button* qrRefreshBtn; // 0xE8
    ::UnityEngine::GameObject* agreementCheckboxObj; // 0xF0
    ::UnityEngine::GameObject* showUserAgreementObj; // 0xF8
    ::UnityEngine::GameObject* showPrivacyProtocolObj; // 0x100
    ::UnityEngine::UI::InputField* mailInput; // 0x108
    ::UnityEngine::UI::InputField* captchaInput; // 0x110
    ::UnityEngine::GameObject* qrImageObj; // 0x118
    ::MiHoYo::SDK::Win::QRCode* qrCodeComponent; // 0x120
    ::UnityEngine::GameObject* qrLoadingPanelObj; // 0x128
    ::UnityEngine::GameObject* qrExpiredPanelObj; // 0x130
    ::UnityEngine::GameObject* qrStatusTipsTextObj; // 0x138
    ::System::Single resendCaptchaCountdownSeconds; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::UnityEngine::Coroutine* CaptchaCountdownCoroutine; // 0x148
    ::System::String* gamertag; // 0x150
    ::System::Boolean showAgreement; // 0x158
    ::std::uint8_t _pad_0x159[0x7];
    ::System::Action* OnBackBtnClicked; // 0x160
    ::System::Action* OnCloseBtnClicked; // 0x168
    ::Il2CppObject* OnGetCaptchaBtnClicked; // 0x170
    ::System::Action* OnShowUserAgreementClicked; // 0x178
    ::System::Action* OnShowPrivacyProtocolClicked; // 0x180
    ::Il2CppObject* OnBindBtnClicked; // 0x188
    ::System::Action* OnQRRefreshBtnClicked; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::AccountBinding** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AccountBinding**>(::Il2CppClass::GetStaticFieldFromIndex(AccountBinding_TypeDefinitionIndex, 0x12440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFBD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DFB8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SETQRIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DFB8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_INVALIDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DFB8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_LOADINGQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DFB86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    ::System::Void StartCaptchaCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopCaptchaCountdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DFB8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCaptchaCountdown"; using Fn = Fn_StopCaptchaCountdown; };
    ::System::Void StopCaptchaCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_STOPCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_STOPCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetInputAccount { static constexpr ::std::uintptr_t rva = 0x1DFB8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputAccount"; using Fn = Fn_SetInputAccount; };
    ::System::Void SetInputAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SETINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SETINPUTACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInputAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputAccount { static constexpr ::std::uintptr_t rva = 0x1DFB8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputAccount"; using Fn = Fn_ClearInputAccount; };
    ::System::Void ClearInputAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARINPUTACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DFB8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCaptchaCode"; using Fn = Fn_ClearCaptchaCode; };
    ::System::Void ClearCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_CLEARCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFB8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFB91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFB95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DFBCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFBCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DFBCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCaptchaCode"; using Fn = Fn_RequestCaptchaCode; };
    ::System::Void RequestCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_REQUESTCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_REQUESTCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaptchaResendCountdown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DFBCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptchaResendCountdown"; using Fn = Fn_UpdateCaptchaResendCountdown; };
    ::System::Void UpdateCaptchaResendCountdown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaResendCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DFB8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaResendCountdown"; using Fn = Fn_CaptchaResendCountdown; };
    ::System::Collections::IEnumerator* CaptchaResendCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_CAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_CAPTCHARESENDCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCaptchaCountdownEnds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCaptchaCountdownEnds { static constexpr ::std::uintptr_t rva = 0x1DFBD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaCountdownEnds"; using Fn = Fn_OnCaptchaCountdownEnds; };
    ::System::Void OnCaptchaCountdownEnds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACOUNTDOWNENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACOUNTDOWNENDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMailInputFieldValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnMailInputFieldValueChanged { static constexpr ::std::uintptr_t rva = 0x1DFBD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMailInputFieldValueChanged"; using Fn = Fn_OnMailInputFieldValueChanged; };
    ::System::Void OnMailInputFieldValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_ONMAILINPUTFIELDVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_ONMAILINPUTFIELDVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCaptchaCodeInputFieldValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCaptchaCodeInputFieldValueChanged { static constexpr ::std::uintptr_t rva = 0x1DFBD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaCodeInputFieldValueChanged"; using Fn = Fn_OnCaptchaCodeInputFieldValueChanged; };
    ::System::Void OnCaptchaCodeInputFieldValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACODEINPUTFIELDVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_ONCAPTCHACODEINPUTFIELDVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAgreementCheckboxToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAgreementCheckboxToggleClicked { static constexpr ::std::uintptr_t rva = 0x1DFBD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAgreementCheckboxToggleClicked"; using Fn = Fn_OnAgreementCheckboxToggleClicked; };
    ::System::Void OnAgreementCheckboxToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSendCaptchaButtonStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendCaptchaButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DFB8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendCaptchaButtonStatus"; using Fn = Fn_SetSendCaptchaButtonStatus; };
    ::System::Void SetSendCaptchaButtonStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SETSENDCAPTCHABUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SETSENDCAPTCHABUTTONSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindAccount { static constexpr ::std::uintptr_t rva = 0x1DFBD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindAccount"; using Fn = Fn_BindAccount; };
    ::System::Void BindAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_BINDACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_BINDACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DFBD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::System::Void ShowUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DFBD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPrivacyProtocol"; using Fn = Fn_ShowPrivacyProtocol; };
    ::System::Void ShowPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_SHOWPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshQRImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshQRImage { static constexpr ::std::uintptr_t rva = 0x1DFBD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshQRImage"; using Fn = Fn_RefreshQRImage; };
    ::System::Void RefreshQRImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ACCOUNTBINDING_REFRESHQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ACCOUNTBINDING_REFRESHQRIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountBinding) == 0x198, "AccountBinding size mismatch");
static_assert(offsetof(AccountBinding, titleText) == 0x58, "AccountBinding.titleText offset mismatch");
static_assert(offsetof(AccountBinding, descText) == 0x60, "AccountBinding.descText offset mismatch");
static_assert(offsetof(AccountBinding, manualBindTitleText) == 0x68, "AccountBinding.manualBindTitleText offset mismatch");
static_assert(offsetof(AccountBinding, sendCaptchaButtonText) == 0x70, "AccountBinding.sendCaptchaButtonText offset mismatch");
static_assert(offsetof(AccountBinding, viewUserAgreementLabelText) == 0x78, "AccountBinding.viewUserAgreementLabelText offset mismatch");
static_assert(offsetof(AccountBinding, viewPrivacyProtocolLabelText) == 0x80, "AccountBinding.viewPrivacyProtocolLabelText offset mismatch");
static_assert(offsetof(AccountBinding, agreementCheckboxText) == 0x88, "AccountBinding.agreementCheckboxText offset mismatch");
static_assert(offsetof(AccountBinding, bindBtnText) == 0x90, "AccountBinding.bindBtnText offset mismatch");
static_assert(offsetof(AccountBinding, qrBindTitleText) == 0x98, "AccountBinding.qrBindTitleText offset mismatch");
static_assert(offsetof(AccountBinding, scanInstructionText) == 0xA0, "AccountBinding.scanInstructionText offset mismatch");
static_assert(offsetof(AccountBinding, backBtn) == 0xA8, "AccountBinding.backBtn offset mismatch");
static_assert(offsetof(AccountBinding, closeBtn) == 0xB0, "AccountBinding.closeBtn offset mismatch");
static_assert(offsetof(AccountBinding, mailInputClearAllBtn) == 0xB8, "AccountBinding.mailInputClearAllBtn offset mismatch");
static_assert(offsetof(AccountBinding, captchaInputClearAllBtn) == 0xC0, "AccountBinding.captchaInputClearAllBtn offset mismatch");
static_assert(offsetof(AccountBinding, viewUserAgreementBtn) == 0xC8, "AccountBinding.viewUserAgreementBtn offset mismatch");
static_assert(offsetof(AccountBinding, viewPrivacyProtocolBtn) == 0xD0, "AccountBinding.viewPrivacyProtocolBtn offset mismatch");
static_assert(offsetof(AccountBinding, sendCaptchaBtn) == 0xD8, "AccountBinding.sendCaptchaBtn offset mismatch");
static_assert(offsetof(AccountBinding, bindBtn) == 0xE0, "AccountBinding.bindBtn offset mismatch");
static_assert(offsetof(AccountBinding, qrRefreshBtn) == 0xE8, "AccountBinding.qrRefreshBtn offset mismatch");
static_assert(offsetof(AccountBinding, agreementCheckboxObj) == 0xF0, "AccountBinding.agreementCheckboxObj offset mismatch");
static_assert(offsetof(AccountBinding, showUserAgreementObj) == 0xF8, "AccountBinding.showUserAgreementObj offset mismatch");
static_assert(offsetof(AccountBinding, showPrivacyProtocolObj) == 0x100, "AccountBinding.showPrivacyProtocolObj offset mismatch");
static_assert(offsetof(AccountBinding, mailInput) == 0x108, "AccountBinding.mailInput offset mismatch");
static_assert(offsetof(AccountBinding, captchaInput) == 0x110, "AccountBinding.captchaInput offset mismatch");
static_assert(offsetof(AccountBinding, qrImageObj) == 0x118, "AccountBinding.qrImageObj offset mismatch");
static_assert(offsetof(AccountBinding, qrCodeComponent) == 0x120, "AccountBinding.qrCodeComponent offset mismatch");
static_assert(offsetof(AccountBinding, qrLoadingPanelObj) == 0x128, "AccountBinding.qrLoadingPanelObj offset mismatch");
static_assert(offsetof(AccountBinding, qrExpiredPanelObj) == 0x130, "AccountBinding.qrExpiredPanelObj offset mismatch");
static_assert(offsetof(AccountBinding, qrStatusTipsTextObj) == 0x138, "AccountBinding.qrStatusTipsTextObj offset mismatch");
static_assert(offsetof(AccountBinding, resendCaptchaCountdownSeconds) == 0x140, "AccountBinding.resendCaptchaCountdownSeconds offset mismatch");
static_assert(offsetof(AccountBinding, CaptchaCountdownCoroutine) == 0x148, "AccountBinding.CaptchaCountdownCoroutine offset mismatch");
static_assert(offsetof(AccountBinding, gamertag) == 0x150, "AccountBinding.gamertag offset mismatch");
static_assert(offsetof(AccountBinding, showAgreement) == 0x158, "AccountBinding.showAgreement offset mismatch");
static_assert(offsetof(AccountBinding, OnBackBtnClicked) == 0x160, "AccountBinding.OnBackBtnClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnCloseBtnClicked) == 0x168, "AccountBinding.OnCloseBtnClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnGetCaptchaBtnClicked) == 0x170, "AccountBinding.OnGetCaptchaBtnClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnShowUserAgreementClicked) == 0x178, "AccountBinding.OnShowUserAgreementClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnShowPrivacyProtocolClicked) == 0x180, "AccountBinding.OnShowPrivacyProtocolClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnBindBtnClicked) == 0x188, "AccountBinding.OnBindBtnClicked offset mismatch");
static_assert(offsetof(AccountBinding, OnQRRefreshBtnClicked) == 0x190, "AccountBinding.OnQRRefreshBtnClicked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
