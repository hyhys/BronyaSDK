#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD02A90)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCFDF80)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_START_OFFSET UNITYSDK_OFFSET(0x1DD01DF0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DD01E20)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD00AA0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATEBOTTOMCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD00600)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD01FE0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD020E0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD02150)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKQRCODEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD02170)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKREGISTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD02190)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKFORGETPASSWORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD021B0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERAGREEMENTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD021D0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERPRIVACYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD02230)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD02290)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD022B0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKGUESTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD025A0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPHONELOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD02690)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTAPTAPBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD026B0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKSAVERECORDTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD027B0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETOGGLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DD027D0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_DISABLEREGISTER_OFFSET UNITYSDK_OFFSET(0x1DD01E40)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATESAVERECORDTIPS_OFFSET UNITYSDK_OFFSET(0x1DD01890)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDSHOWBTN_OFFSET UNITYSDK_OFFSET(0x1DD02800)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDCLEARBTN_OFFSET UNITYSDK_OFFSET(0x1DD02910)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONPASSWORDVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1DD02940)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD02A20)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETACCOUNTINPUTFIED_OFFSET UNITYSDK_OFFSET(0x1DD02A70)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETPASSWORDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DD02A80)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByAccountSpecial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9663u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_testFlagObject = 0x60u;
    static constexpr ::std::size_t kField_qrCodeObject = 0x68u;
    static constexpr ::std::size_t kField_qrCodeButton = 0x70u;
    static constexpr ::std::size_t kField_bubbleObject = 0x78u;
    static constexpr ::std::size_t kField_accountInput = 0x80u;
    static constexpr ::std::size_t kField_passwordInput = 0x88u;
    static constexpr ::std::size_t kField_pwdInputShowBtn = 0x90u;
    static constexpr ::std::size_t kField_pwdInputShowBtnObject = 0x98u;
    static constexpr ::std::size_t kField_pwdInputHideBtn = 0xA0u;
    static constexpr ::std::size_t kField_pwdInputHideBtnObject = 0xA8u;
    static constexpr ::std::size_t kField_pwdInputClearBtnObject = 0xB0u;
    static constexpr ::std::size_t kField_pwdInputClearBtn = 0xB8u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0xC0u;
    static constexpr ::std::size_t kField_loginButton = 0xC8u;
    static constexpr ::std::size_t kField_guestButton = 0xD0u;
    static constexpr ::std::size_t kField_phoneLoginButton = 0xD8u;
    static constexpr ::std::size_t kField_taptapButton = 0xE0u;
    static constexpr ::std::size_t kField_guestButtonObject = 0xE8u;
    static constexpr ::std::size_t kField_phoneLoginButtonObject = 0xF0u;
    static constexpr ::std::size_t kField_taptapButtonObject = 0xF8u;
    static constexpr ::std::size_t kField_agreeAllToggle = 0x100u;
    static constexpr ::std::size_t kField_userAgreementButton = 0x108u;
    static constexpr ::std::size_t kField_privacyButton = 0x110u;
    static constexpr ::std::size_t kField_saveRecordToggle = 0x118u;
    static constexpr ::std::size_t kField_saveRecordText = 0x120u;
    static constexpr ::std::size_t kField_OnClose = 0x128u;
    static constexpr ::std::size_t kField_OnQRCodeLogin = 0x130u;
    static constexpr ::std::size_t kField_OnRegister = 0x138u;
    static constexpr ::std::size_t kField_OnForgetPwd = 0x140u;
    static constexpr ::std::size_t kField_OnLogin = 0x148u;
    static constexpr ::std::size_t kField_OnGuest = 0x150u;
    static constexpr ::std::size_t kField_OnPhoneLogin = 0x158u;
    static constexpr ::std::size_t kField_OnTapTapLogin = 0x160u;
    static constexpr ::std::size_t kField_OnUserAgreement = 0x168u;
    static constexpr ::std::size_t kField_OnUserPrivacy = 0x170u;
    static constexpr ::std::size_t kField_OnToggleClicked = 0x178u;
    static constexpr ::std::size_t kField_OnSaveRecordToggleClicked = 0x180u;
    static constexpr ::std::size_t kField_OnNotifyClose = 0x188u;
    static constexpr ::std::size_t kField_account = 0x190u;
    static constexpr ::std::size_t kField_isPasswordShow = 0x198u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD02A90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCFDF80u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD01DF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DD01E20u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD00AA0u;
    static constexpr ::std::uintptr_t kRva_UpdateBottomContent = 0x1DD00600u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD01FE0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD020E0u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0x1DD02150u;
    static constexpr ::std::uintptr_t kRva_ClickQRCodeButton = 0x1DD02170u;
    static constexpr ::std::uintptr_t kRva_ClickRegisterButton = 0x1DD02190u;
    static constexpr ::std::uintptr_t kRva_ClickForgetPasswordButton = 0x1DD021B0u;
    static constexpr ::std::uintptr_t kRva_ClickUserAgreementButton = 0x1DD021D0u;
    static constexpr ::std::uintptr_t kRva_ClickUserPrivacyButton = 0x1DD02230u;
    static constexpr ::std::uintptr_t kRva_ClickToggle = 0x1DD02290u;
    static constexpr ::std::uintptr_t kRva_ClickLoginButton = 0x1DD022B0u;
    static constexpr ::std::uintptr_t kRva_ClickGuestButton = 0x1DD025A0u;
    static constexpr ::std::uintptr_t kRva_ClickPhoneLoginButton = 0x1DD02690u;
    static constexpr ::std::uintptr_t kRva_ClickTapTapButton = 0x1DD026B0u;
    static constexpr ::std::uintptr_t kRva_ClickSaveRecordToggle = 0x1DD027B0u;
    static constexpr ::std::uintptr_t kRva_UpdateToggleStatus = 0x1DD027D0u;
    static constexpr ::std::uintptr_t kRva_DisableRegister = 0x1DD01E40u;
    static constexpr ::std::uintptr_t kRva_UpdateSaveRecordTips = 0x1DD01890u;
    static constexpr ::std::uintptr_t kRva_ClickPasswordShowBtn = 0x1DD02800u;
    static constexpr ::std::uintptr_t kRva_ClickPasswordClearBtn = 0x1DD02910u;
    static constexpr ::std::uintptr_t kRva_OnPasswordValueChange = 0x1DD02940u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD02A20u;
    static constexpr ::std::uintptr_t kRva_GetAccountInputFied = 0x1DD02A70u;
    static constexpr ::std::uintptr_t kRva_GetPasswordInputField = 0x1DD02A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByAccountSpecial_TypeDefinitionIndex = 9663u;
#pragma pack(push, 1)
class LoginByAccountSpecial : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass81_0 = ::MiHoYo::SDK::Win::LoginByAccountSpecial__u_u_c_u_DisplayClass81_0;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::GameObject* testFlagObject; // 0x60
    ::UnityEngine::GameObject* qrCodeObject; // 0x68
    ::UnityEngine::UI::Button* qrCodeButton; // 0x70
    ::UnityEngine::GameObject* bubbleObject; // 0x78
    ::UnityEngine::UI::InputField* accountInput; // 0x80
    ::UnityEngine::UI::InputField* passwordInput; // 0x88
    ::UnityEngine::UI::Button* pwdInputShowBtn; // 0x90
    ::UnityEngine::GameObject* pwdInputShowBtnObject; // 0x98
    ::UnityEngine::UI::Button* pwdInputHideBtn; // 0xA0
    ::UnityEngine::GameObject* pwdInputHideBtnObject; // 0xA8
    ::UnityEngine::GameObject* pwdInputClearBtnObject; // 0xB0
    ::UnityEngine::UI::Button* pwdInputClearBtn; // 0xB8
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0xC0
    ::UnityEngine::UI::Button* loginButton; // 0xC8
    ::UnityEngine::UI::Button* guestButton; // 0xD0
    ::UnityEngine::UI::Button* phoneLoginButton; // 0xD8
    ::UnityEngine::UI::Button* taptapButton; // 0xE0
    ::UnityEngine::GameObject* guestButtonObject; // 0xE8
    ::UnityEngine::GameObject* phoneLoginButtonObject; // 0xF0
    ::UnityEngine::GameObject* taptapButtonObject; // 0xF8
    ::UnityEngine::UI::Toggle* agreeAllToggle; // 0x100
    ::UnityEngine::UI::Button* userAgreementButton; // 0x108
    ::UnityEngine::UI::Button* privacyButton; // 0x110
    ::UnityEngine::UI::Toggle* saveRecordToggle; // 0x118
    ::UnityEngine::UI::Text* saveRecordText; // 0x120
    ::System::Action* OnClose; // 0x128
    ::System::Action* OnQRCodeLogin; // 0x130
    ::System::Action* OnRegister; // 0x138
    ::System::Action* OnForgetPwd; // 0x140
    ::Il2CppObject* OnLogin; // 0x148
    ::System::Action* OnGuest; // 0x150
    ::System::Action* OnPhoneLogin; // 0x158
    ::System::Action* OnTapTapLogin; // 0x160
    ::System::Action* OnUserAgreement; // 0x168
    ::System::Action* OnUserPrivacy; // 0x170
    ::Il2CppObject* OnToggleClicked; // 0x178
    ::Il2CppObject* OnSaveRecordToggleClicked; // 0x180
    ::System::Action* OnNotifyClose; // 0x188
    ::MiHoYo::SDK::AccountModel* account; // 0x190
    ::System::Boolean isPasswordShow; // 0x198
    ::std::uint8_t _tail_pad_0x199[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginByAccountSpecial** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginByAccountSpecial**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByAccountSpecial_TypeDefinitionIndex, 0x7050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD02A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD01DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DD01E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD00AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBottomContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBottomContent { static constexpr ::std::uintptr_t rva = 0x1DD00600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBottomContent"; using Fn = Fn_UpdateBottomContent; };
    ::System::Void UpdateBottomContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATEBOTTOMCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATEBOTTOMCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD01FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD020E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0x1DD02150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickQRCodeButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickQRCodeButton { static constexpr ::std::uintptr_t rva = 0x1DD02170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickQRCodeButton"; using Fn = Fn_ClickQRCodeButton; };
    ::System::Void ClickQRCodeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKQRCODEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKQRCODEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRegisterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRegisterButton { static constexpr ::std::uintptr_t rva = 0x1DD02190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRegisterButton"; using Fn = Fn_ClickRegisterButton; };
    ::System::Void ClickRegisterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKREGISTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKREGISTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickForgetPasswordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickForgetPasswordButton { static constexpr ::std::uintptr_t rva = 0x1DD021B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickForgetPasswordButton"; using Fn = Fn_ClickForgetPasswordButton; };
    ::System::Void ClickForgetPasswordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKFORGETPASSWORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKFORGETPASSWORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserAgreementButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserAgreementButton { static constexpr ::std::uintptr_t rva = 0x1DD021D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserAgreementButton"; using Fn = Fn_ClickUserAgreementButton; };
    ::System::Void ClickUserAgreementButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERAGREEMENTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERAGREEMENTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserPrivacyButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserPrivacyButton { static constexpr ::std::uintptr_t rva = 0x1DD02230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserPrivacyButton"; using Fn = Fn_ClickUserPrivacyButton; };
    ::System::Void ClickUserPrivacyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERPRIVACYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKUSERPRIVACYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickToggle { static constexpr ::std::uintptr_t rva = 0x1DD02290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickToggle"; using Fn = Fn_ClickToggle; };
    ::System::Void ClickToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLoginButton { static constexpr ::std::uintptr_t rva = 0x1DD022B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLoginButton"; using Fn = Fn_ClickLoginButton; };
    ::System::Void ClickLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickGuestButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickGuestButton { static constexpr ::std::uintptr_t rva = 0x1DD025A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickGuestButton"; using Fn = Fn_ClickGuestButton; };
    ::System::Void ClickGuestButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKGUESTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKGUESTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPhoneLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPhoneLoginButton { static constexpr ::std::uintptr_t rva = 0x1DD02690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPhoneLoginButton"; using Fn = Fn_ClickPhoneLoginButton; };
    ::System::Void ClickPhoneLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPHONELOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPHONELOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickTapTapButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickTapTapButton { static constexpr ::std::uintptr_t rva = 0x1DD026B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickTapTapButton"; using Fn = Fn_ClickTapTapButton; };
    ::System::Void ClickTapTapButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTAPTAPBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKTAPTAPBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickSaveRecordToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickSaveRecordToggle { static constexpr ::std::uintptr_t rva = 0x1DD027B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickSaveRecordToggle"; using Fn = Fn_ClickSaveRecordToggle; };
    ::System::Void ClickSaveRecordToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKSAVERECORDTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKSAVERECORDTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateToggleStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateToggleStatus { static constexpr ::std::uintptr_t rva = 0x1DD027D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateToggleStatus"; using Fn = Fn_UpdateToggleStatus; };
    ::System::Void UpdateToggleStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETOGGLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATETOGGLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableRegister { static constexpr ::std::uintptr_t rva = 0x1DD01E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableRegister"; using Fn = Fn_DisableRegister; };
    ::System::Void DisableRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_DISABLEREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_DISABLEREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSaveRecordTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSaveRecordTips { static constexpr ::std::uintptr_t rva = 0x1DD01890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSaveRecordTips"; using Fn = Fn_UpdateSaveRecordTips; };
    ::System::Void UpdateSaveRecordTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATESAVERECORDTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_UPDATESAVERECORDTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPasswordShowBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPasswordShowBtn { static constexpr ::std::uintptr_t rva = 0x1DD02800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPasswordShowBtn"; using Fn = Fn_ClickPasswordShowBtn; };
    ::System::Void ClickPasswordShowBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDSHOWBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDSHOWBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPasswordClearBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPasswordClearBtn { static constexpr ::std::uintptr_t rva = 0x1DD02910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPasswordClearBtn"; using Fn = Fn_ClickPasswordClearBtn; };
    ::System::Void ClickPasswordClearBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDCLEARBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_CLICKPASSWORDCLEARBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPasswordValueChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPasswordValueChange { static constexpr ::std::uintptr_t rva = 0x1DD02940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPasswordValueChange"; using Fn = Fn_OnPasswordValueChange; };
    ::System::Void OnPasswordValueChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONPASSWORDVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONPASSWORDVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD02A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountInputFied = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountInputFied { static constexpr ::std::uintptr_t rva = 0x1DD02A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountInputFied"; using Fn = Fn_GetAccountInputFied; };
    ::UnityEngine::UI::InputField* GetAccountInputFied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETACCOUNTINPUTFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETACCOUNTINPUTFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPasswordInputField = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPasswordInputField { static constexpr ::std::uintptr_t rva = 0x1DD02A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPasswordInputField"; using Fn = Fn_GetPasswordInputField; };
    ::UnityEngine::UI::InputField* GetPasswordInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETPASSWORDINPUTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTSPECIAL_GETPASSWORDINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByAccountSpecial) == 0x1A0, "LoginByAccountSpecial size mismatch");
static_assert(offsetof(LoginByAccountSpecial, closeButton) == 0x58, "LoginByAccountSpecial.closeButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, testFlagObject) == 0x60, "LoginByAccountSpecial.testFlagObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, qrCodeObject) == 0x68, "LoginByAccountSpecial.qrCodeObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, qrCodeButton) == 0x70, "LoginByAccountSpecial.qrCodeButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, bubbleObject) == 0x78, "LoginByAccountSpecial.bubbleObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, accountInput) == 0x80, "LoginByAccountSpecial.accountInput offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, passwordInput) == 0x88, "LoginByAccountSpecial.passwordInput offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputShowBtn) == 0x90, "LoginByAccountSpecial.pwdInputShowBtn offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputShowBtnObject) == 0x98, "LoginByAccountSpecial.pwdInputShowBtnObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputHideBtn) == 0xA0, "LoginByAccountSpecial.pwdInputHideBtn offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputHideBtnObject) == 0xA8, "LoginByAccountSpecial.pwdInputHideBtnObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputClearBtnObject) == 0xB0, "LoginByAccountSpecial.pwdInputClearBtnObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, pwdInputClearBtn) == 0xB8, "LoginByAccountSpecial.pwdInputClearBtn offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, forgetPasswordButton) == 0xC0, "LoginByAccountSpecial.forgetPasswordButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, loginButton) == 0xC8, "LoginByAccountSpecial.loginButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, guestButton) == 0xD0, "LoginByAccountSpecial.guestButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, phoneLoginButton) == 0xD8, "LoginByAccountSpecial.phoneLoginButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, taptapButton) == 0xE0, "LoginByAccountSpecial.taptapButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, guestButtonObject) == 0xE8, "LoginByAccountSpecial.guestButtonObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, phoneLoginButtonObject) == 0xF0, "LoginByAccountSpecial.phoneLoginButtonObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, taptapButtonObject) == 0xF8, "LoginByAccountSpecial.taptapButtonObject offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, agreeAllToggle) == 0x100, "LoginByAccountSpecial.agreeAllToggle offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, userAgreementButton) == 0x108, "LoginByAccountSpecial.userAgreementButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, privacyButton) == 0x110, "LoginByAccountSpecial.privacyButton offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, saveRecordToggle) == 0x118, "LoginByAccountSpecial.saveRecordToggle offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, saveRecordText) == 0x120, "LoginByAccountSpecial.saveRecordText offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnClose) == 0x128, "LoginByAccountSpecial.OnClose offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnQRCodeLogin) == 0x130, "LoginByAccountSpecial.OnQRCodeLogin offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnRegister) == 0x138, "LoginByAccountSpecial.OnRegister offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnForgetPwd) == 0x140, "LoginByAccountSpecial.OnForgetPwd offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnLogin) == 0x148, "LoginByAccountSpecial.OnLogin offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnGuest) == 0x150, "LoginByAccountSpecial.OnGuest offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnPhoneLogin) == 0x158, "LoginByAccountSpecial.OnPhoneLogin offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnTapTapLogin) == 0x160, "LoginByAccountSpecial.OnTapTapLogin offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnUserAgreement) == 0x168, "LoginByAccountSpecial.OnUserAgreement offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnUserPrivacy) == 0x170, "LoginByAccountSpecial.OnUserPrivacy offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnToggleClicked) == 0x178, "LoginByAccountSpecial.OnToggleClicked offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnSaveRecordToggleClicked) == 0x180, "LoginByAccountSpecial.OnSaveRecordToggleClicked offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, OnNotifyClose) == 0x188, "LoginByAccountSpecial.OnNotifyClose offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, account) == 0x190, "LoginByAccountSpecial.account offset mismatch");
static_assert(offsetof(LoginByAccountSpecial, isPasswordShow) == 0x198, "LoginByAccountSpecial.isPasswordShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
