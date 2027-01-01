#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCFA1A0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCF6170)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_START_OFFSET UNITYSDK_OFFSET(0x1DCF9900)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCF83F0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCF9930)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCF9A30)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKBACKBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9AA0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9AC0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9AE0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9B00)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERAGREEMENTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9B20)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERPRIVACYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9B80)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DCF9BE0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCF9C00)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKSAVERECORDTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DCF9ED0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETOGGLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DCF9EF0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET UNITYSDK_OFFSET(0x1DCF94D0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATESAVERECORDTIPS_OFFSET UNITYSDK_OFFSET(0x1DCF8E00)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDSHOWBTN_OFFSET UNITYSDK_OFFSET(0x1DCF9F20)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDCLEARBTN_OFFSET UNITYSDK_OFFSET(0x1DCFA020)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONPASSWORDVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1DCFA050)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCFA130)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETACCOUNTINPUTFIED_OFFSET UNITYSDK_OFFSET(0x1DCFA180)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETPASSWORDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DCFA190)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByAccount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9658u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_closeButton = 0x60u;
    static constexpr ::std::size_t kField_testFlagObject = 0x68u;
    static constexpr ::std::size_t kField_accountInput = 0x70u;
    static constexpr ::std::size_t kField_passwordInput = 0x78u;
    static constexpr ::std::size_t kField_pwdInputShowBtn = 0x80u;
    static constexpr ::std::size_t kField_pwdInputShowBtnObject = 0x88u;
    static constexpr ::std::size_t kField_pwdInputHideBtn = 0x90u;
    static constexpr ::std::size_t kField_pwdInputHideBtnObject = 0x98u;
    static constexpr ::std::size_t kField_pwdInputClearBtn = 0xA0u;
    static constexpr ::std::size_t kField_pwdInputClearBtnObject = 0xA8u;
    static constexpr ::std::size_t kField_loginButton = 0xB0u;
    static constexpr ::std::size_t kField_registerButton = 0xB8u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0xC0u;
    static constexpr ::std::size_t kField_agreeAllToggle = 0xC8u;
    static constexpr ::std::size_t kField_userAgreementButton = 0xD0u;
    static constexpr ::std::size_t kField_privacyButton = 0xD8u;
    static constexpr ::std::size_t kField_saveRecordToggle = 0xE0u;
    static constexpr ::std::size_t kField_saveRecordText = 0xE8u;
    static constexpr ::std::size_t kField_OnBack = 0xF0u;
    static constexpr ::std::size_t kField_OnClose = 0xF8u;
    static constexpr ::std::size_t kField_OnRegister = 0x100u;
    static constexpr ::std::size_t kField_OnForgetPwd = 0x108u;
    static constexpr ::std::size_t kField_OnLogin = 0x110u;
    static constexpr ::std::size_t kField_OnUserAgreement = 0x118u;
    static constexpr ::std::size_t kField_OnUserPrivacy = 0x120u;
    static constexpr ::std::size_t kField_OnToggleClicked = 0x128u;
    static constexpr ::std::size_t kField_OnSaveRecordToggleClicked = 0x130u;
    static constexpr ::std::size_t kField_OnNotifyClose = 0x138u;
    static constexpr ::std::size_t kField_account = 0x140u;
    static constexpr ::std::size_t kField_isPasswordShow = 0x148u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCFA1A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCF6170u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCF9900u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCF83F0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCF9930u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCF9A30u;
    static constexpr ::std::uintptr_t kRva_ClickBackButton = 0x1DCF9AA0u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0x1DCF9AC0u;
    static constexpr ::std::uintptr_t kRva_ClickRegisterButton = 0x1DCF9AE0u;
    static constexpr ::std::uintptr_t kRva_ClickForgetPasswordButton = 0x1DCF9B00u;
    static constexpr ::std::uintptr_t kRva_ClickUserAgreementButton = 0x1DCF9B20u;
    static constexpr ::std::uintptr_t kRva_ClickUserPrivacyButton = 0x1DCF9B80u;
    static constexpr ::std::uintptr_t kRva_ClickToggle = 0x1DCF9BE0u;
    static constexpr ::std::uintptr_t kRva_ClickLoginButton = 0x1DCF9C00u;
    static constexpr ::std::uintptr_t kRva_ClickSaveRecordToggle = 0x1DCF9ED0u;
    static constexpr ::std::uintptr_t kRva_UpdateToggleStatus = 0x1DCF9EF0u;
    static constexpr ::std::uintptr_t kRva_DisableRegister = 0x1DCF94D0u;
    static constexpr ::std::uintptr_t kRva_UpdateSaveRecordTips = 0x1DCF8E00u;
    static constexpr ::std::uintptr_t kRva_ClickPasswordShowBtn = 0x1DCF9F20u;
    static constexpr ::std::uintptr_t kRva_ClickPasswordClearBtn = 0x1DCFA020u;
    static constexpr ::std::uintptr_t kRva_OnPasswordValueChange = 0x1DCFA050u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCFA130u;
    static constexpr ::std::uintptr_t kRva_GetAccountInputFied = 0x1DCFA180u;
    static constexpr ::std::uintptr_t kRva_GetPasswordInputField = 0x1DCFA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByAccount_TypeDefinitionIndex = 9658u;
#pragma pack(push, 1)
class LoginByAccount : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass59_0 = ::MiHoYo::SDK::Win::LoginByAccount__u_u_c_u_DisplayClass59_0;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Button* closeButton; // 0x60
    ::UnityEngine::GameObject* testFlagObject; // 0x68
    ::UnityEngine::UI::InputField* accountInput; // 0x70
    ::UnityEngine::UI::InputField* passwordInput; // 0x78
    ::UnityEngine::UI::Button* pwdInputShowBtn; // 0x80
    ::UnityEngine::GameObject* pwdInputShowBtnObject; // 0x88
    ::UnityEngine::UI::Button* pwdInputHideBtn; // 0x90
    ::UnityEngine::GameObject* pwdInputHideBtnObject; // 0x98
    ::UnityEngine::UI::Button* pwdInputClearBtn; // 0xA0
    ::UnityEngine::GameObject* pwdInputClearBtnObject; // 0xA8
    ::UnityEngine::UI::Button* loginButton; // 0xB0
    ::UnityEngine::UI::Button* registerButton; // 0xB8
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0xC0
    ::UnityEngine::UI::Toggle* agreeAllToggle; // 0xC8
    ::UnityEngine::UI::Button* userAgreementButton; // 0xD0
    ::UnityEngine::UI::Button* privacyButton; // 0xD8
    ::UnityEngine::UI::Toggle* saveRecordToggle; // 0xE0
    ::UnityEngine::UI::Text* saveRecordText; // 0xE8
    ::System::Action* OnBack; // 0xF0
    ::System::Action* OnClose; // 0xF8
    ::System::Action* OnRegister; // 0x100
    ::System::Action* OnForgetPwd; // 0x108
    ::Il2CppObject* OnLogin; // 0x110
    ::System::Action* OnUserAgreement; // 0x118
    ::System::Action* OnUserPrivacy; // 0x120
    ::Il2CppObject* OnToggleClicked; // 0x128
    ::Il2CppObject* OnSaveRecordToggleClicked; // 0x130
    ::System::Action* OnNotifyClose; // 0x138
    ::MiHoYo::SDK::AccountModel* account; // 0x140
    ::System::Boolean isPasswordShow; // 0x148
    ::std::uint8_t _tail_pad_0x149[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginByAccount** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginByAccount**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByAccount_TypeDefinitionIndex, 0x7060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCFA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCF6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCF9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCF83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCF9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCF9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClickBackButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickBackButton { static constexpr ::std::uintptr_t rva = 0x1DCF9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickBackButton"; using Fn = Fn_ClickBackButton; };
    ::System::Void ClickBackButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKBACKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKBACKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0x1DCF9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRegisterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRegisterButton { static constexpr ::std::uintptr_t rva = 0x1DCF9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRegisterButton"; using Fn = Fn_ClickRegisterButton; };
    ::System::Void ClickRegisterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickForgetPasswordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickForgetPasswordButton { static constexpr ::std::uintptr_t rva = 0x1DCF9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickForgetPasswordButton"; using Fn = Fn_ClickForgetPasswordButton; };
    ::System::Void ClickForgetPasswordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserAgreementButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserAgreementButton { static constexpr ::std::uintptr_t rva = 0x1DCF9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserAgreementButton"; using Fn = Fn_ClickUserAgreementButton; };
    ::System::Void ClickUserAgreementButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERAGREEMENTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERAGREEMENTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserPrivacyButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserPrivacyButton { static constexpr ::std::uintptr_t rva = 0x1DCF9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserPrivacyButton"; using Fn = Fn_ClickUserPrivacyButton; };
    ::System::Void ClickUserPrivacyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERPRIVACYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKUSERPRIVACYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickToggle { static constexpr ::std::uintptr_t rva = 0x1DCF9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickToggle"; using Fn = Fn_ClickToggle; };
    ::System::Void ClickToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLoginButton { static constexpr ::std::uintptr_t rva = 0x1DCF9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLoginButton"; using Fn = Fn_ClickLoginButton; };
    ::System::Void ClickLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickSaveRecordToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickSaveRecordToggle { static constexpr ::std::uintptr_t rva = 0x1DCF9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickSaveRecordToggle"; using Fn = Fn_ClickSaveRecordToggle; };
    ::System::Void ClickSaveRecordToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKSAVERECORDTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKSAVERECORDTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateToggleStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateToggleStatus { static constexpr ::std::uintptr_t rva = 0x1DCF9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateToggleStatus"; using Fn = Fn_UpdateToggleStatus; };
    ::System::Void UpdateToggleStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETOGGLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATETOGGLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableRegister { static constexpr ::std::uintptr_t rva = 0x1DCF94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableRegister"; using Fn = Fn_DisableRegister; };
    ::System::Void DisableRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSaveRecordTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSaveRecordTips { static constexpr ::std::uintptr_t rva = 0x1DCF8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSaveRecordTips"; using Fn = Fn_UpdateSaveRecordTips; };
    ::System::Void UpdateSaveRecordTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATESAVERECORDTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_UPDATESAVERECORDTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPasswordShowBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPasswordShowBtn { static constexpr ::std::uintptr_t rva = 0x1DCF9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPasswordShowBtn"; using Fn = Fn_ClickPasswordShowBtn; };
    ::System::Void ClickPasswordShowBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDSHOWBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDSHOWBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPasswordClearBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPasswordClearBtn { static constexpr ::std::uintptr_t rva = 0x1DCFA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPasswordClearBtn"; using Fn = Fn_ClickPasswordClearBtn; };
    ::System::Void ClickPasswordClearBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDCLEARBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_CLICKPASSWORDCLEARBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPasswordValueChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPasswordValueChange { static constexpr ::std::uintptr_t rva = 0x1DCFA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPasswordValueChange"; using Fn = Fn_OnPasswordValueChange; };
    ::System::Void OnPasswordValueChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONPASSWORDVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONPASSWORDVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCFA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountInputFied = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountInputFied { static constexpr ::std::uintptr_t rva = 0x1DCFA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountInputFied"; using Fn = Fn_GetAccountInputFied; };
    ::UnityEngine::UI::InputField* GetAccountInputFied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETACCOUNTINPUTFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETACCOUNTINPUTFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPasswordInputField = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPasswordInputField { static constexpr ::std::uintptr_t rva = 0x1DCFA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPasswordInputField"; using Fn = Fn_GetPasswordInputField; };
    ::UnityEngine::UI::InputField* GetPasswordInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETPASSWORDINPUTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNT_GETPASSWORDINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByAccount) == 0x150, "LoginByAccount size mismatch");
static_assert(offsetof(LoginByAccount, backButton) == 0x58, "LoginByAccount.backButton offset mismatch");
static_assert(offsetof(LoginByAccount, closeButton) == 0x60, "LoginByAccount.closeButton offset mismatch");
static_assert(offsetof(LoginByAccount, testFlagObject) == 0x68, "LoginByAccount.testFlagObject offset mismatch");
static_assert(offsetof(LoginByAccount, accountInput) == 0x70, "LoginByAccount.accountInput offset mismatch");
static_assert(offsetof(LoginByAccount, passwordInput) == 0x78, "LoginByAccount.passwordInput offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputShowBtn) == 0x80, "LoginByAccount.pwdInputShowBtn offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputShowBtnObject) == 0x88, "LoginByAccount.pwdInputShowBtnObject offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputHideBtn) == 0x90, "LoginByAccount.pwdInputHideBtn offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputHideBtnObject) == 0x98, "LoginByAccount.pwdInputHideBtnObject offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputClearBtn) == 0xA0, "LoginByAccount.pwdInputClearBtn offset mismatch");
static_assert(offsetof(LoginByAccount, pwdInputClearBtnObject) == 0xA8, "LoginByAccount.pwdInputClearBtnObject offset mismatch");
static_assert(offsetof(LoginByAccount, loginButton) == 0xB0, "LoginByAccount.loginButton offset mismatch");
static_assert(offsetof(LoginByAccount, registerButton) == 0xB8, "LoginByAccount.registerButton offset mismatch");
static_assert(offsetof(LoginByAccount, forgetPasswordButton) == 0xC0, "LoginByAccount.forgetPasswordButton offset mismatch");
static_assert(offsetof(LoginByAccount, agreeAllToggle) == 0xC8, "LoginByAccount.agreeAllToggle offset mismatch");
static_assert(offsetof(LoginByAccount, userAgreementButton) == 0xD0, "LoginByAccount.userAgreementButton offset mismatch");
static_assert(offsetof(LoginByAccount, privacyButton) == 0xD8, "LoginByAccount.privacyButton offset mismatch");
static_assert(offsetof(LoginByAccount, saveRecordToggle) == 0xE0, "LoginByAccount.saveRecordToggle offset mismatch");
static_assert(offsetof(LoginByAccount, saveRecordText) == 0xE8, "LoginByAccount.saveRecordText offset mismatch");
static_assert(offsetof(LoginByAccount, OnBack) == 0xF0, "LoginByAccount.OnBack offset mismatch");
static_assert(offsetof(LoginByAccount, OnClose) == 0xF8, "LoginByAccount.OnClose offset mismatch");
static_assert(offsetof(LoginByAccount, OnRegister) == 0x100, "LoginByAccount.OnRegister offset mismatch");
static_assert(offsetof(LoginByAccount, OnForgetPwd) == 0x108, "LoginByAccount.OnForgetPwd offset mismatch");
static_assert(offsetof(LoginByAccount, OnLogin) == 0x110, "LoginByAccount.OnLogin offset mismatch");
static_assert(offsetof(LoginByAccount, OnUserAgreement) == 0x118, "LoginByAccount.OnUserAgreement offset mismatch");
static_assert(offsetof(LoginByAccount, OnUserPrivacy) == 0x120, "LoginByAccount.OnUserPrivacy offset mismatch");
static_assert(offsetof(LoginByAccount, OnToggleClicked) == 0x128, "LoginByAccount.OnToggleClicked offset mismatch");
static_assert(offsetof(LoginByAccount, OnSaveRecordToggleClicked) == 0x130, "LoginByAccount.OnSaveRecordToggleClicked offset mismatch");
static_assert(offsetof(LoginByAccount, OnNotifyClose) == 0x138, "LoginByAccount.OnNotifyClose offset mismatch");
static_assert(offsetof(LoginByAccount, account) == 0x140, "LoginByAccount.account offset mismatch");
static_assert(offsetof(LoginByAccount, isPasswordShow) == 0x148, "LoginByAccount.isPasswordShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
