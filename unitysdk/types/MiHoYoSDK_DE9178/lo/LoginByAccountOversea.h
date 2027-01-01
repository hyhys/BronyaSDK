#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCFDEE0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCFA210)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCFCE30)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCFD000)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFD070)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_START_OFFSET UNITYSDK_OFFSET(0x1DCFD680)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBOTTOMCONTENT_OFFSET UNITYSDK_OFFSET(0x1DCFBB90)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBACKBTN_OFFSET UNITYSDK_OFFSET(0x1DCFD6B0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONBACKBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DCFD820)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCFCA60)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_GUESTLOGIN_OFFSET UNITYSDK_OFFSET(0x1DCFD850)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKAPPLEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFD8D0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKGOOGLEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFD9C0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFACEBOOKBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDAB0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKTWITTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDBA0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKDISCORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDC90)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDD80)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKREGISTERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDDA0)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFORGETPASSWORDBUTTON_OFFSET UNITYSDK_OFFSET(0x1DCFDE30)
#define MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCFDEC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByAccountOversea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9654u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_testFlagObject = 0x68u;
    static constexpr ::std::size_t kField_accountInput = 0x70u;
    static constexpr ::std::size_t kField_passwordInput = 0x78u;
    static constexpr ::std::size_t kField_loginButton = 0x80u;
    static constexpr ::std::size_t kField_registerButton = 0x88u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0x90u;
    static constexpr ::std::size_t kField_bottomTransform = 0x98u;
    static constexpr ::std::size_t kField_guestButtonTransform = 0xA0u;
    static constexpr ::std::size_t kField_appleButtonTransform = 0xA8u;
    static constexpr ::std::size_t kField_googleButtonTransform = 0xB0u;
    static constexpr ::std::size_t kField_facebookButtonTransform = 0xB8u;
    static constexpr ::std::size_t kField_twitterButtonTransform = 0xC0u;
    static constexpr ::std::size_t kField_discordButtonTransform = 0xC8u;
    static constexpr ::std::size_t kField_accountPlaceholder = 0xD0u;
    static constexpr ::std::size_t kField_passwordPlaceholder = 0xD8u;
    static constexpr ::std::size_t kField_registerText = 0xE0u;
    static constexpr ::std::size_t kField_forgetPwdText = 0xE8u;
    static constexpr ::std::size_t kField_loginText = 0xF0u;
    static constexpr ::std::size_t kField_OnClose = 0xF8u;
    static constexpr ::std::size_t kField_OnLogin = 0x100u;
    static constexpr ::std::size_t kField_OnRegister = 0x108u;
    static constexpr ::std::size_t kField_OnForgetPwd = 0x110u;
    static constexpr ::std::size_t kField_OnGuest = 0x118u;
    static constexpr ::std::size_t kField_OnApple = 0x120u;
    static constexpr ::std::size_t kField_OnGoogle = 0x128u;
    static constexpr ::std::size_t kField_OnTwitter = 0x130u;
    static constexpr ::std::size_t kField_OnFacebook = 0x138u;
    static constexpr ::std::size_t kField_OnDiscord = 0x140u;
    static constexpr ::std::size_t kField_OnBack = 0x148u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1E910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCFDEE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCFA210u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCFCE30u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCFD000u;
    static constexpr ::std::uintptr_t kRva_ClickLoginButton = 0x1DCFD070u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCFD680u;
    static constexpr ::std::uintptr_t kRva_UpdateBottomContent = 0x1DCFBB90u;
    static constexpr ::std::uintptr_t kRva_UpdateBackBtn = 0x1DCFD6B0u;
    static constexpr ::std::uintptr_t kRva_OnBackButtonClicked = 0x1DCFD820u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCFCA60u;
    static constexpr ::std::uintptr_t kRva_GuestLogin = 0x1DCFD850u;
    static constexpr ::std::uintptr_t kRva_ClickAppleButton = 0x1DCFD8D0u;
    static constexpr ::std::uintptr_t kRva_ClickGoogleButton = 0x1DCFD9C0u;
    static constexpr ::std::uintptr_t kRva_ClickFaceBookButton = 0x1DCFDAB0u;
    static constexpr ::std::uintptr_t kRva_ClickTwitterButton = 0x1DCFDBA0u;
    static constexpr ::std::uintptr_t kRva_ClickDiscordButton = 0x1DCFDC90u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0x1DCFDD80u;
    static constexpr ::std::uintptr_t kRva_ClickRegisterButton = 0x1DCFDDA0u;
    static constexpr ::std::uintptr_t kRva_ClickForgetPasswordButton = 0x1DCFDE30u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCFDEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByAccountOversea_TypeDefinitionIndex = 9654u;
#pragma pack(push, 1)
class LoginByAccountOversea : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::LoginByAccountOversea__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::GameObject* testFlagObject; // 0x68
    ::UnityEngine::UI::InputField* accountInput; // 0x70
    ::UnityEngine::UI::InputField* passwordInput; // 0x78
    ::UnityEngine::UI::Button* loginButton; // 0x80
    ::UnityEngine::UI::Button* registerButton; // 0x88
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0x90
    ::UnityEngine::Transform* bottomTransform; // 0x98
    ::UnityEngine::Transform* guestButtonTransform; // 0xA0
    ::UnityEngine::Transform* appleButtonTransform; // 0xA8
    ::UnityEngine::Transform* googleButtonTransform; // 0xB0
    ::UnityEngine::Transform* facebookButtonTransform; // 0xB8
    ::UnityEngine::Transform* twitterButtonTransform; // 0xC0
    ::UnityEngine::Transform* discordButtonTransform; // 0xC8
    ::UnityEngine::UI::Text* accountPlaceholder; // 0xD0
    ::UnityEngine::UI::Text* passwordPlaceholder; // 0xD8
    ::UnityEngine::UI::Text* registerText; // 0xE0
    ::UnityEngine::UI::Text* forgetPwdText; // 0xE8
    ::UnityEngine::UI::Text* loginText; // 0xF0
    ::System::Action* OnClose; // 0xF8
    ::Il2CppObject* OnLogin; // 0x100
    ::System::Action* OnRegister; // 0x108
    ::System::Action* OnForgetPwd; // 0x110
    ::System::Action* OnGuest; // 0x118
    ::System::Action* OnApple; // 0x120
    ::System::Action* OnGoogle; // 0x128
    ::System::Action* OnTwitter; // 0x130
    ::System::Action* OnFacebook; // 0x138
    ::System::Action* OnDiscord; // 0x140
    ::System::Action* OnBack; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginByAccountOversea** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginByAccountOversea**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByAccountOversea_TypeDefinitionIndex, 0x1E910u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCFDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCFA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCFCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCFD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClickLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLoginButton { static constexpr ::std::uintptr_t rva = 0x1DCFD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLoginButton"; using Fn = Fn_ClickLoginButton; };
    ::System::Void ClickLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCFD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBottomContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBottomContent { static constexpr ::std::uintptr_t rva = 0x1DCFBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBottomContent"; using Fn = Fn_UpdateBottomContent; };
    ::System::Void UpdateBottomContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBOTTOMCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBOTTOMCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBackBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateBackBtn { static constexpr ::std::uintptr_t rva = 0x1DCFD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBackBtn"; using Fn = Fn_UpdateBackBtn; };
    ::System::Void UpdateBackBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBACKBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATEBACKBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBackButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DCFD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackButtonClicked"; using Fn = Fn_OnBackButtonClicked; };
    ::System::Void OnBackButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONBACKBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONBACKBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCFCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GuestLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GuestLogin { static constexpr ::std::uintptr_t rva = 0x1DCFD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GuestLogin"; using Fn = Fn_GuestLogin; };
    ::System::Void GuestLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_GUESTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_GUESTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAppleButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAppleButton { static constexpr ::std::uintptr_t rva = 0x1DCFD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAppleButton"; using Fn = Fn_ClickAppleButton; };
    ::System::Void ClickAppleButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKAPPLEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKAPPLEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickGoogleButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickGoogleButton { static constexpr ::std::uintptr_t rva = 0x1DCFD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickGoogleButton"; using Fn = Fn_ClickGoogleButton; };
    ::System::Void ClickGoogleButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKGOOGLEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKGOOGLEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickFaceBookButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickFaceBookButton { static constexpr ::std::uintptr_t rva = 0x1DCFDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickFaceBookButton"; using Fn = Fn_ClickFaceBookButton; };
    ::System::Void ClickFaceBookButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFACEBOOKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFACEBOOKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickTwitterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickTwitterButton { static constexpr ::std::uintptr_t rva = 0x1DCFDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickTwitterButton"; using Fn = Fn_ClickTwitterButton; };
    ::System::Void ClickTwitterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKTWITTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKTWITTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickDiscordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickDiscordButton { static constexpr ::std::uintptr_t rva = 0x1DCFDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickDiscordButton"; using Fn = Fn_ClickDiscordButton; };
    ::System::Void ClickDiscordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKDISCORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKDISCORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0x1DCFDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRegisterButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRegisterButton { static constexpr ::std::uintptr_t rva = 0x1DCFDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRegisterButton"; using Fn = Fn_ClickRegisterButton; };
    ::System::Void ClickRegisterButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKREGISTERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKREGISTERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickForgetPasswordButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickForgetPasswordButton { static constexpr ::std::uintptr_t rva = 0x1DCFDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickForgetPasswordButton"; using Fn = Fn_ClickForgetPasswordButton; };
    ::System::Void ClickForgetPasswordButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFORGETPASSWORDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_CLICKFORGETPASSWORDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCFDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYACCOUNTOVERSEA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByAccountOversea) == 0x150, "LoginByAccountOversea size mismatch");
static_assert(offsetof(LoginByAccountOversea, closeButton) == 0x58, "LoginByAccountOversea.closeButton offset mismatch");
static_assert(offsetof(LoginByAccountOversea, backButton) == 0x60, "LoginByAccountOversea.backButton offset mismatch");
static_assert(offsetof(LoginByAccountOversea, testFlagObject) == 0x68, "LoginByAccountOversea.testFlagObject offset mismatch");
static_assert(offsetof(LoginByAccountOversea, accountInput) == 0x70, "LoginByAccountOversea.accountInput offset mismatch");
static_assert(offsetof(LoginByAccountOversea, passwordInput) == 0x78, "LoginByAccountOversea.passwordInput offset mismatch");
static_assert(offsetof(LoginByAccountOversea, loginButton) == 0x80, "LoginByAccountOversea.loginButton offset mismatch");
static_assert(offsetof(LoginByAccountOversea, registerButton) == 0x88, "LoginByAccountOversea.registerButton offset mismatch");
static_assert(offsetof(LoginByAccountOversea, forgetPasswordButton) == 0x90, "LoginByAccountOversea.forgetPasswordButton offset mismatch");
static_assert(offsetof(LoginByAccountOversea, bottomTransform) == 0x98, "LoginByAccountOversea.bottomTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, guestButtonTransform) == 0xA0, "LoginByAccountOversea.guestButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, appleButtonTransform) == 0xA8, "LoginByAccountOversea.appleButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, googleButtonTransform) == 0xB0, "LoginByAccountOversea.googleButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, facebookButtonTransform) == 0xB8, "LoginByAccountOversea.facebookButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, twitterButtonTransform) == 0xC0, "LoginByAccountOversea.twitterButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, discordButtonTransform) == 0xC8, "LoginByAccountOversea.discordButtonTransform offset mismatch");
static_assert(offsetof(LoginByAccountOversea, accountPlaceholder) == 0xD0, "LoginByAccountOversea.accountPlaceholder offset mismatch");
static_assert(offsetof(LoginByAccountOversea, passwordPlaceholder) == 0xD8, "LoginByAccountOversea.passwordPlaceholder offset mismatch");
static_assert(offsetof(LoginByAccountOversea, registerText) == 0xE0, "LoginByAccountOversea.registerText offset mismatch");
static_assert(offsetof(LoginByAccountOversea, forgetPwdText) == 0xE8, "LoginByAccountOversea.forgetPwdText offset mismatch");
static_assert(offsetof(LoginByAccountOversea, loginText) == 0xF0, "LoginByAccountOversea.loginText offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnClose) == 0xF8, "LoginByAccountOversea.OnClose offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnLogin) == 0x100, "LoginByAccountOversea.OnLogin offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnRegister) == 0x108, "LoginByAccountOversea.OnRegister offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnForgetPwd) == 0x110, "LoginByAccountOversea.OnForgetPwd offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnGuest) == 0x118, "LoginByAccountOversea.OnGuest offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnApple) == 0x120, "LoginByAccountOversea.OnApple offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnGoogle) == 0x128, "LoginByAccountOversea.OnGoogle offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnTwitter) == 0x130, "LoginByAccountOversea.OnTwitter offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnFacebook) == 0x138, "LoginByAccountOversea.OnFacebook offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnDiscord) == 0x140, "LoginByAccountOversea.OnDiscord offset mismatch");
static_assert(offsetof(LoginByAccountOversea, OnBack) == 0x148, "LoginByAccountOversea.OnBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
