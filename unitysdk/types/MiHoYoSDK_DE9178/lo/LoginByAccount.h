#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFDD3B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFD8BD0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFDC250)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFDC3B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET UNITYSDK_OFFSET(0x1DFDC130)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDC420)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_START_OFFSET UNITYSDK_OFFSET(0x1DFDC9D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBOTTOMCONTENT_OFFSET UNITYSDK_OFFSET(0x1DFDADE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBACKBTN_OFFSET UNITYSDK_OFFSET(0x1DFDCA00)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONBACKBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDCB70)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFDBCB0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_GUESTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DFDCBA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKAPPLEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCC20)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKGOOGLEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCCA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFACEBOOKBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCD20)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKTWITTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCDA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKDISCORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCE20)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCEA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCEC0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DFDCEE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ACCOUNTINPUTCLEARBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1DFDCF00)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_PASSWORDINPUTCLEARBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1DFDCF30)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOWPASSWORDDETAILBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1DFDCFD0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDEPASSWORDDETAILBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1DFDD070)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONACCOUNTINPUTVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1DFDD110)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONPASSWORDINPUTVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1DFDD190)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFDD390)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct LoginByAccount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8497u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_testFlagObject = 0x68u;
    static constexpr ::std::size_t kField_accountInput = 0x70u;
    static constexpr ::std::size_t kField_passwordInput = 0x78u;
    static constexpr ::std::size_t kField_accountClearAllBtn = 0x80u;
    static constexpr ::std::size_t kField_passwordClearAllBtn = 0x88u;
    static constexpr ::std::size_t kField_passwordShowDetailBtn = 0x90u;
    static constexpr ::std::size_t kField_passwordHideDetailBtn = 0x98u;
    static constexpr ::std::size_t kField_loginButton = 0xA0u;
    static constexpr ::std::size_t kField_registerButton = 0xA8u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0xB0u;
    static constexpr ::std::size_t kField_bottomTransform = 0xB8u;
    static constexpr ::std::size_t kField_guestButtonTransform = 0xC0u;
    static constexpr ::std::size_t kField_appleButtonTransform = 0xC8u;
    static constexpr ::std::size_t kField_googleButtonTransform = 0xD0u;
    static constexpr ::std::size_t kField_facebookButtonTransform = 0xD8u;
    static constexpr ::std::size_t kField_twitterButtonTransform = 0xE0u;
    static constexpr ::std::size_t kField_discordButtonTransform = 0xE8u;
    static constexpr ::std::size_t kField_accountPlaceholder = 0xF0u;
    static constexpr ::std::size_t kField_passwordPlaceholder = 0xF8u;
    static constexpr ::std::size_t kField_registerText = 0x100u;
    static constexpr ::std::size_t kField_forgetPwdText = 0x108u;
    static constexpr ::std::size_t kField_loginText = 0x110u;
    static constexpr ::std::size_t kField_OnClose = 0x118u;
    static constexpr ::std::size_t kField_OnLogin = 0x120u;
    static constexpr ::std::size_t kField_OnRegister = 0x128u;
    static constexpr ::std::size_t kField_OnForgetPwd = 0x130u;
    static constexpr ::std::size_t kField_OnGuest = 0x138u;
    static constexpr ::std::size_t kField_OnApple = 0x140u;
    static constexpr ::std::size_t kField_OnGoogle = 0x148u;
    static constexpr ::std::size_t kField_OnTwitter = 0x150u;
    static constexpr ::std::size_t kField_OnFacebook = 0x158u;
    static constexpr ::std::size_t kField_OnDiscord = 0x160u;
    static constexpr ::std::size_t kField_OnBack = 0x168u;
    static constexpr ::std::size_t kField_isShowPassword = 0x170u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x139B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFDD3B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFD8BD0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFDC250u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFDC3B0u;
    static constexpr ::std::uintptr_t kRva_DisableRegister = 0x1DFDC130u;
    static constexpr ::std::uintptr_t kRva_ClickLoginButton = 0x1DFDC420u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFDC9D0u;
    static constexpr ::std::uintptr_t kRva_UpdateBottomContent = 0x1DFDADE0u;
    static constexpr ::std::uintptr_t kRva_UpdateBackBtn = 0x1DFDCA00u;
    static constexpr ::std::uintptr_t kRva_OnBackButtonClicked = 0x1DFDCB70u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFDBCB0u;
    static constexpr ::std::uintptr_t kRva_GuestLogin = 0x1DFDCBA0u;
    static constexpr ::std::uintptr_t kRva_ClickAppleButton = 0x1DFDCC20u;
    static constexpr ::std::uintptr_t kRva_ClickGoogleButton = 0x1DFDCCA0u;
    static constexpr ::std::uintptr_t kRva_ClickFaceBookButton = 0x1DFDCD20u;
    static constexpr ::std::uintptr_t kRva_ClickTwitterButton = 0x1DFDCDA0u;
    static constexpr ::std::uintptr_t kRva_ClickDiscordButton = 0x1DFDCE20u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0x1DFDCEA0u;
    static constexpr ::std::uintptr_t kRva_ClickRegisterButton = 0x1DFDCEC0u;
    static constexpr ::std::uintptr_t kRva_ClickForgetPasswordButton = 0x1DFDCEE0u;
    static constexpr ::std::uintptr_t kRva_AccountInputClearBtnClick = 0x1DFDCF00u;
    static constexpr ::std::uintptr_t kRva_PasswordInputClearBtnClick = 0x1DFDCF30u;
    static constexpr ::std::uintptr_t kRva_ShowPasswordDetailBtnClick = 0x1DFDCFD0u;
    static constexpr ::std::uintptr_t kRva_HidePasswordDetailBtnClick = 0x1DFDD070u;
    static constexpr ::std::uintptr_t kRva_OnAccountInputValueChange = 0x1DFDD110u;
    static constexpr ::std::uintptr_t kRva_OnPasswordInputValueChange = 0x1DFDD190u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFDD390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByAccount_TypeDefinitionIndex = 8497u;
#pragma pack(push, 1)
class LoginByAccount : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::Internal::OS::LoginByAccount__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::GameObject* testFlagObject; // 0x68
    ::UnityEngine::UI::InputField* accountInput; // 0x70
    ::UnityEngine::UI::InputField* passwordInput; // 0x78
    ::UnityEngine::UI::Button* accountClearAllBtn; // 0x80
    ::UnityEngine::UI::Button* passwordClearAllBtn; // 0x88
    ::UnityEngine::UI::Button* passwordShowDetailBtn; // 0x90
    ::UnityEngine::UI::Button* passwordHideDetailBtn; // 0x98
    ::UnityEngine::UI::Button* loginButton; // 0xA0
    ::UnityEngine::UI::Button* registerButton; // 0xA8
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0xB0
    ::UnityEngine::Transform* bottomTransform; // 0xB8
    ::UnityEngine::Transform* guestButtonTransform; // 0xC0
    ::UnityEngine::Transform* appleButtonTransform; // 0xC8
    ::UnityEngine::Transform* googleButtonTransform; // 0xD0
    ::UnityEngine::Transform* facebookButtonTransform; // 0xD8
    ::UnityEngine::Transform* twitterButtonTransform; // 0xE0
    ::UnityEngine::Transform* discordButtonTransform; // 0xE8
    ::UnityEngine::UI::Text* accountPlaceholder; // 0xF0
    ::UnityEngine::UI::Text* passwordPlaceholder; // 0xF8
    ::UnityEngine::UI::Text* registerText; // 0x100
    ::UnityEngine::UI::Text* forgetPwdText; // 0x108
    ::UnityEngine::UI::Text* loginText; // 0x110
    ::System::Action* OnClose; // 0x118
    ::Il2CppObject* OnLogin; // 0x120
    ::System::Action* OnRegister; // 0x128
    ::System::Action* OnForgetPwd; // 0x130
    ::System::Action* OnGuest; // 0x138
    ::System::Action* OnApple; // 0x140
    ::System::Action* OnGoogle; // 0x148
    ::System::Action* OnTwitter; // 0x150
    ::System::Action* OnFacebook; // 0x158
    ::System::Action* OnDiscord; // 0x160
    ::System::Action* OnBack; // 0x168
    ::System::Boolean isShowPassword; // 0x170
    ::std::uint8_t _tail_pad_0x171[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::Internal::OS::LoginByAccount** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Internal::OS::LoginByAccount**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByAccount_TypeDefinitionIndex, 0x139B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFDD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFD8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFDC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFDC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisableRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableRegister { static constexpr ::std::uintptr_t rva = 0x1DFDC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableRegister"; using Fn = Fn_DisableRegister; };
    ::System::Void DisableRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_DISABLEREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLoginButton { static constexpr ::std::uintptr_t rva = 0x1DFDC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLoginButton"; using Fn = Fn_ClickLoginButton; };
    ::System::Void ClickLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFDC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBottomContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBottomContent { static constexpr ::std::uintptr_t rva = 0x1DFDADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBottomContent"; using Fn = Fn_UpdateBottomContent; };
    ::System::Void UpdateBottomContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBOTTOMCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBOTTOMCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBackBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateBackBtn { static constexpr ::std::uintptr_t rva = 0x1DFDCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBackBtn"; using Fn = Fn_UpdateBackBtn; };
    ::System::Void UpdateBackBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBACKBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATEBACKBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBackButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFDCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackButtonClicked"; using Fn = Fn_OnBackButtonClicked; };
    ::System::Void OnBackButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONBACKBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONBACKBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFDBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GuestLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GuestLogin { static constexpr ::std::uintptr_t rva = 0x1DFDCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GuestLogin"; using Fn = Fn_GuestLogin; };
    ::System::Void GuestLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_GUESTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_GUESTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAppleButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAppleButton { static constexpr ::std::uintptr_t rva = 0x1DFDCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAppleButton"; using Fn = Fn_ClickAppleButton; };
    ::System::Void ClickAppleButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKAPPLEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKAPPLEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickGoogleButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickGoogleButton { static constexpr ::std::uintptr_t rva = 0x1DFDCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickGoogleButton"; using Fn = Fn_ClickGoogleButton; };
    ::System::Void ClickGoogleButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKGOOGLEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKGOOGLEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickFaceBookButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickFaceBookButton { static constexpr ::std::uintptr_t rva = 0x1DFDCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickFaceBookButton"; using Fn = Fn_ClickFaceBookButton; };
    ::System::Void ClickFaceBookButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFACEBOOKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFACEBOOKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickTwitterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickTwitterButton { static constexpr ::std::uintptr_t rva = 0x1DFDCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickTwitterButton"; using Fn = Fn_ClickTwitterButton; };
    ::System::Void ClickTwitterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKTWITTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKTWITTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickDiscordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickDiscordButton { static constexpr ::std::uintptr_t rva = 0x1DFDCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickDiscordButton"; using Fn = Fn_ClickDiscordButton; };
    ::System::Void ClickDiscordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKDISCORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKDISCORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0x1DFDCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRegisterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRegisterButton { static constexpr ::std::uintptr_t rva = 0x1DFDCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRegisterButton"; using Fn = Fn_ClickRegisterButton; };
    ::System::Void ClickRegisterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKREGISTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickForgetPasswordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickForgetPasswordButton { static constexpr ::std::uintptr_t rva = 0x1DFDCEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickForgetPasswordButton"; using Fn = Fn_ClickForgetPasswordButton; };
    ::System::Void ClickForgetPasswordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_CLICKFORGETPASSWORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AccountInputClearBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AccountInputClearBtnClick { static constexpr ::std::uintptr_t rva = 0x1DFDCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountInputClearBtnClick"; using Fn = Fn_AccountInputClearBtnClick; };
    ::System::Void AccountInputClearBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ACCOUNTINPUTCLEARBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ACCOUNTINPUTCLEARBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PasswordInputClearBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PasswordInputClearBtnClick { static constexpr ::std::uintptr_t rva = 0x1DFDCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PasswordInputClearBtnClick"; using Fn = Fn_PasswordInputClearBtnClick; };
    ::System::Void PasswordInputClearBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_PASSWORDINPUTCLEARBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_PASSWORDINPUTCLEARBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPasswordDetailBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPasswordDetailBtnClick { static constexpr ::std::uintptr_t rva = 0x1DFDCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPasswordDetailBtnClick"; using Fn = Fn_ShowPasswordDetailBtnClick; };
    ::System::Void ShowPasswordDetailBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOWPASSWORDDETAILBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_SHOWPASSWORDDETAILBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePasswordDetailBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePasswordDetailBtnClick { static constexpr ::std::uintptr_t rva = 0x1DFDD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePasswordDetailBtnClick"; using Fn = Fn_HidePasswordDetailBtnClick; };
    ::System::Void HidePasswordDetailBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDEPASSWORDDETAILBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_HIDEPASSWORDDETAILBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAccountInputValueChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAccountInputValueChange { static constexpr ::std::uintptr_t rva = 0x1DFDD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccountInputValueChange"; using Fn = Fn_OnAccountInputValueChange; };
    ::System::Void OnAccountInputValueChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONACCOUNTINPUTVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONACCOUNTINPUTVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPasswordInputValueChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPasswordInputValueChange { static constexpr ::std::uintptr_t rva = 0x1DFDD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPasswordInputValueChange"; using Fn = Fn_OnPasswordInputValueChange; };
    ::System::Void OnPasswordInputValueChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONPASSWORDINPUTVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONPASSWORDINPUTVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFDD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByAccount) == 0x178, "LoginByAccount size mismatch");
static_assert(offsetof(LoginByAccount, closeButton) == 0x58, "LoginByAccount.closeButton offset mismatch");
static_assert(offsetof(LoginByAccount, backButton) == 0x60, "LoginByAccount.backButton offset mismatch");
static_assert(offsetof(LoginByAccount, testFlagObject) == 0x68, "LoginByAccount.testFlagObject offset mismatch");
static_assert(offsetof(LoginByAccount, accountInput) == 0x70, "LoginByAccount.accountInput offset mismatch");
static_assert(offsetof(LoginByAccount, passwordInput) == 0x78, "LoginByAccount.passwordInput offset mismatch");
static_assert(offsetof(LoginByAccount, accountClearAllBtn) == 0x80, "LoginByAccount.accountClearAllBtn offset mismatch");
static_assert(offsetof(LoginByAccount, passwordClearAllBtn) == 0x88, "LoginByAccount.passwordClearAllBtn offset mismatch");
static_assert(offsetof(LoginByAccount, passwordShowDetailBtn) == 0x90, "LoginByAccount.passwordShowDetailBtn offset mismatch");
static_assert(offsetof(LoginByAccount, passwordHideDetailBtn) == 0x98, "LoginByAccount.passwordHideDetailBtn offset mismatch");
static_assert(offsetof(LoginByAccount, loginButton) == 0xA0, "LoginByAccount.loginButton offset mismatch");
static_assert(offsetof(LoginByAccount, registerButton) == 0xA8, "LoginByAccount.registerButton offset mismatch");
static_assert(offsetof(LoginByAccount, forgetPasswordButton) == 0xB0, "LoginByAccount.forgetPasswordButton offset mismatch");
static_assert(offsetof(LoginByAccount, bottomTransform) == 0xB8, "LoginByAccount.bottomTransform offset mismatch");
static_assert(offsetof(LoginByAccount, guestButtonTransform) == 0xC0, "LoginByAccount.guestButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, appleButtonTransform) == 0xC8, "LoginByAccount.appleButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, googleButtonTransform) == 0xD0, "LoginByAccount.googleButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, facebookButtonTransform) == 0xD8, "LoginByAccount.facebookButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, twitterButtonTransform) == 0xE0, "LoginByAccount.twitterButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, discordButtonTransform) == 0xE8, "LoginByAccount.discordButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccount, accountPlaceholder) == 0xF0, "LoginByAccount.accountPlaceholder offset mismatch");
static_assert(offsetof(LoginByAccount, passwordPlaceholder) == 0xF8, "LoginByAccount.passwordPlaceholder offset mismatch");
static_assert(offsetof(LoginByAccount, registerText) == 0x100, "LoginByAccount.registerText offset mismatch");
static_assert(offsetof(LoginByAccount, forgetPwdText) == 0x108, "LoginByAccount.forgetPwdText offset mismatch");
static_assert(offsetof(LoginByAccount, loginText) == 0x110, "LoginByAccount.loginText offset mismatch");
static_assert(offsetof(LoginByAccount, OnClose) == 0x118, "LoginByAccount.OnClose offset mismatch");
static_assert(offsetof(LoginByAccount, OnLogin) == 0x120, "LoginByAccount.OnLogin offset mismatch");
static_assert(offsetof(LoginByAccount, OnRegister) == 0x128, "LoginByAccount.OnRegister offset mismatch");
static_assert(offsetof(LoginByAccount, OnForgetPwd) == 0x130, "LoginByAccount.OnForgetPwd offset mismatch");
static_assert(offsetof(LoginByAccount, OnGuest) == 0x138, "LoginByAccount.OnGuest offset mismatch");
static_assert(offsetof(LoginByAccount, OnApple) == 0x140, "LoginByAccount.OnApple offset mismatch");
static_assert(offsetof(LoginByAccount, OnGoogle) == 0x148, "LoginByAccount.OnGoogle offset mismatch");
static_assert(offsetof(LoginByAccount, OnTwitter) == 0x150, "LoginByAccount.OnTwitter offset mismatch");
static_assert(offsetof(LoginByAccount, OnFacebook) == 0x158, "LoginByAccount.OnFacebook offset mismatch");
static_assert(offsetof(LoginByAccount, OnDiscord) == 0x160, "LoginByAccount.OnDiscord offset mismatch");
static_assert(offsetof(LoginByAccount, OnBack) == 0x168, "LoginByAccount.OnBack offset mismatch");
static_assert(offsetof(LoginByAccount, isShowPassword) == 0x170, "LoginByAccount.isShowPassword offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
