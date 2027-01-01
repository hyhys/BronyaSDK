#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_LOGINBYPHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD06E40)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD02B00)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD05850)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_START_OFFSET UNITYSDK_OFFSET(0x1DD060A0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DD060D0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD060F0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD061F0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATEBOTTOMCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD04CE0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATESAVERECORDTIPS_OFFSET UNITYSDK_OFFSET(0x1DD051A0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_PHONEINPUTVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x1DD06260)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD064B0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD06530)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD065A0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD065B0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKQRCODEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD065D0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCODEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD065F0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06650)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKGUESTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06A80)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKACCOUNTLOGINBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06B70)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTAPTAPBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06B90)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERAGREEMENTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06C90)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERPRIVACYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06CF0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD06D50)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKSAVERECORDTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD06D70)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATECODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD06270)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD06D90)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETOGGLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DD06DE0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_RESETVERIFYCODEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD06E10)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_GETPHONEINPUTFIED_OFFSET UNITYSDK_OFFSET(0x1DD06E30)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_B_43_0_OFFSET UNITYSDK_OFFSET(0x1DD06E80)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByPhone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9660u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_testFlagObject = 0x60u;
    static constexpr ::std::size_t kField_qrCodeObject = 0x68u;
    static constexpr ::std::size_t kField_qrCodeButton = 0x70u;
    static constexpr ::std::size_t kField_bubbleObject = 0x78u;
    static constexpr ::std::size_t kField_phoneInput = 0x80u;
    static constexpr ::std::size_t kField_codeInput = 0x88u;
    static constexpr ::std::size_t kField_codeButton = 0x90u;
    static constexpr ::std::size_t kField_codeText = 0x98u;
    static constexpr ::std::size_t kField_loginButton = 0xA0u;
    static constexpr ::std::size_t kField_guestButton = 0xA8u;
    static constexpr ::std::size_t kField_accountLoginButton = 0xB0u;
    static constexpr ::std::size_t kField_taptapButton = 0xB8u;
    static constexpr ::std::size_t kField_guestButtonObject = 0xC0u;
    static constexpr ::std::size_t kField_accountLoginButtonObject = 0xC8u;
    static constexpr ::std::size_t kField_taptapButtonObject = 0xD0u;
    static constexpr ::std::size_t kField_agreeAllToggle = 0xD8u;
    static constexpr ::std::size_t kField_saveRecordToggle = 0xE0u;
    static constexpr ::std::size_t kField_saveRecordText = 0xE8u;
    static constexpr ::std::size_t kField_userAgreementButton = 0xF0u;
    static constexpr ::std::size_t kField_privacyButton = 0xF8u;
    static constexpr ::std::size_t kField_OnClose = 0x100u;
    static constexpr ::std::size_t kField_OnQRCodeLogin = 0x108u;
    static constexpr ::std::size_t kField_OnLogin = 0x110u;
    static constexpr ::std::size_t kField_OnGetCode = 0x118u;
    static constexpr ::std::size_t kField_OnGuest = 0x120u;
    static constexpr ::std::size_t kField_OnAccountLogin = 0x128u;
    static constexpr ::std::size_t kField_OnTapTapLogin = 0x130u;
    static constexpr ::std::size_t kField_OnUserAgreement = 0x138u;
    static constexpr ::std::size_t kField_OnUserPrivacy = 0x140u;
    static constexpr ::std::size_t kField_OnToggleClicked = 0x148u;
    static constexpr ::std::size_t kField_OnSaveRecordToggleClicked = 0x150u;
    static constexpr ::std::size_t kField_OnNotifyClose = 0x158u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0x160u;
    static constexpr ::std::size_t kField_countDownTime = 0x164u;
    static constexpr ::std::size_t kField_retrieveFlag = 0x168u;
    static constexpr ::std::size_t kField_account = 0x170u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x77C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD06E40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD02B00u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD05850u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD060A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DD060D0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD060F0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD061F0u;
    static constexpr ::std::uintptr_t kRva_UpdateBottomContent = 0x1DD04CE0u;
    static constexpr ::std::uintptr_t kRva_UpdateSaveRecordTips = 0x1DD051A0u;
    static constexpr ::std::uintptr_t kRva_PhoneInputValueChange = 0x1DD06260u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD064B0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD06530u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD065A0u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0x1DD065B0u;
    static constexpr ::std::uintptr_t kRva_ClickQRCodeButton = 0x1DD065D0u;
    static constexpr ::std::uintptr_t kRva_ClickCodeButton = 0x1DD065F0u;
    static constexpr ::std::uintptr_t kRva_ClickLoginButton = 0x1DD06650u;
    static constexpr ::std::uintptr_t kRva_ClickGuestButton = 0x1DD06A80u;
    static constexpr ::std::uintptr_t kRva_ClickAccountLoginButton = 0x1DD06B70u;
    static constexpr ::std::uintptr_t kRva_ClickTapTapButton = 0x1DD06B90u;
    static constexpr ::std::uintptr_t kRva_ClickUserAgreementButton = 0x1DD06C90u;
    static constexpr ::std::uintptr_t kRva_ClickUserPrivacyButton = 0x1DD06CF0u;
    static constexpr ::std::uintptr_t kRva_ClickToggle = 0x1DD06D50u;
    static constexpr ::std::uintptr_t kRva_ClickSaveRecordToggle = 0x1DD06D70u;
    static constexpr ::std::uintptr_t kRva_UpdateCodeButtonStatus = 0x1DD06270u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD06D90u;
    static constexpr ::std::uintptr_t kRva_UpdateToggleStatus = 0x1DD06DE0u;
    static constexpr ::std::uintptr_t kRva_ResetVerifyCodeButton = 0x1DD06E10u;
    static constexpr ::std::uintptr_t kRva_GetPhoneInputFied = 0x1DD06E30u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_43_0 = 0x1DD06E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByPhone_TypeDefinitionIndex = 9660u;
#pragma pack(push, 1)
class LoginByPhone : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass47_0 = ::MiHoYo::SDK::Win::LoginByPhone__u_u_c_u_DisplayClass47_0;
    using m_CountDown_d_u_53 = ::MiHoYo::SDK::Win::LoginByPhone__m_CountDown_d_u_53;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::GameObject* testFlagObject; // 0x60
    ::UnityEngine::GameObject* qrCodeObject; // 0x68
    ::UnityEngine::UI::Button* qrCodeButton; // 0x70
    ::UnityEngine::GameObject* bubbleObject; // 0x78
    ::UnityEngine::UI::InputField* phoneInput; // 0x80
    ::UnityEngine::UI::InputField* codeInput; // 0x88
    ::UnityEngine::UI::Button* codeButton; // 0x90
    ::UnityEngine::UI::Text* codeText; // 0x98
    ::UnityEngine::UI::Button* loginButton; // 0xA0
    ::UnityEngine::UI::Button* guestButton; // 0xA8
    ::UnityEngine::UI::Button* accountLoginButton; // 0xB0
    ::UnityEngine::UI::Button* taptapButton; // 0xB8
    ::UnityEngine::GameObject* guestButtonObject; // 0xC0
    ::UnityEngine::GameObject* accountLoginButtonObject; // 0xC8
    ::UnityEngine::GameObject* taptapButtonObject; // 0xD0
    ::UnityEngine::UI::Toggle* agreeAllToggle; // 0xD8
    ::UnityEngine::UI::Toggle* saveRecordToggle; // 0xE0
    ::UnityEngine::UI::Text* saveRecordText; // 0xE8
    ::UnityEngine::UI::Button* userAgreementButton; // 0xF0
    ::UnityEngine::UI::Button* privacyButton; // 0xF8
    ::System::Action* OnClose; // 0x100
    ::System::Action* OnQRCodeLogin; // 0x108
    ::Il2CppObject* OnLogin; // 0x110
    ::Il2CppObject* OnGetCode; // 0x118
    ::System::Action* OnGuest; // 0x120
    ::System::Action* OnAccountLogin; // 0x128
    ::System::Action* OnTapTapLogin; // 0x130
    ::System::Action* OnUserAgreement; // 0x138
    ::System::Action* OnUserPrivacy; // 0x140
    ::Il2CppObject* OnToggleClicked; // 0x148
    ::Il2CppObject* OnSaveRecordToggleClicked; // 0x150
    ::System::Action* OnNotifyClose; // 0x158
    ::System::Boolean isRequestVerifyCode; // 0x160
    ::std::uint8_t _pad_0x161[0x3];
    ::System::Single countDownTime; // 0x164
    ::System::Boolean retrieveFlag; // 0x168
    ::std::uint8_t _pad_0x169[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::LoginByPhone** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::LoginByPhone**>(::Il2CppClass::GetStaticFieldFromIndex(LoginByPhone_TypeDefinitionIndex, 0x77C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD06E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD02B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD05850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD060A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DD060D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD060F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD061F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateBottomContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBottomContent { static constexpr ::std::uintptr_t rva = 0x1DD04CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBottomContent"; using Fn = Fn_UpdateBottomContent; };
    ::System::Void UpdateBottomContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATEBOTTOMCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATEBOTTOMCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSaveRecordTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSaveRecordTips { static constexpr ::std::uintptr_t rva = 0x1DD051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSaveRecordTips"; using Fn = Fn_UpdateSaveRecordTips; };
    ::System::Void UpdateSaveRecordTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATESAVERECORDTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATESAVERECORDTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PhoneInputValueChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PhoneInputValueChange { static constexpr ::std::uintptr_t rva = 0x1DD06260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhoneInputValueChange"; using Fn = Fn_PhoneInputValueChange; };
    ::System::Void PhoneInputValueChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_PHONEINPUTVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_PHONEINPUTVALUECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD064B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD06530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD065A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0x1DD065B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickQRCodeButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickQRCodeButton { static constexpr ::std::uintptr_t rva = 0x1DD065D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickQRCodeButton"; using Fn = Fn_ClickQRCodeButton; };
    ::System::Void ClickQRCodeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKQRCODEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKQRCODEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCodeButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCodeButton { static constexpr ::std::uintptr_t rva = 0x1DD065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCodeButton"; using Fn = Fn_ClickCodeButton; };
    ::System::Void ClickCodeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCODEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKCODEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickLoginButton { static constexpr ::std::uintptr_t rva = 0x1DD06650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickLoginButton"; using Fn = Fn_ClickLoginButton; };
    ::System::Void ClickLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickGuestButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickGuestButton { static constexpr ::std::uintptr_t rva = 0x1DD06A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickGuestButton"; using Fn = Fn_ClickGuestButton; };
    ::System::Void ClickGuestButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKGUESTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKGUESTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAccountLoginButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAccountLoginButton { static constexpr ::std::uintptr_t rva = 0x1DD06B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAccountLoginButton"; using Fn = Fn_ClickAccountLoginButton; };
    ::System::Void ClickAccountLoginButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKACCOUNTLOGINBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKACCOUNTLOGINBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickTapTapButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickTapTapButton { static constexpr ::std::uintptr_t rva = 0x1DD06B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickTapTapButton"; using Fn = Fn_ClickTapTapButton; };
    ::System::Void ClickTapTapButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTAPTAPBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTAPTAPBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserAgreementButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserAgreementButton { static constexpr ::std::uintptr_t rva = 0x1DD06C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserAgreementButton"; using Fn = Fn_ClickUserAgreementButton; };
    ::System::Void ClickUserAgreementButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERAGREEMENTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERAGREEMENTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserPrivacyButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserPrivacyButton { static constexpr ::std::uintptr_t rva = 0x1DD06CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserPrivacyButton"; using Fn = Fn_ClickUserPrivacyButton; };
    ::System::Void ClickUserPrivacyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERPRIVACYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKUSERPRIVACYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickToggle { static constexpr ::std::uintptr_t rva = 0x1DD06D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickToggle"; using Fn = Fn_ClickToggle; };
    ::System::Void ClickToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickSaveRecordToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickSaveRecordToggle { static constexpr ::std::uintptr_t rva = 0x1DD06D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickSaveRecordToggle"; using Fn = Fn_ClickSaveRecordToggle; };
    ::System::Void ClickSaveRecordToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKSAVERECORDTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_CLICKSAVERECORDTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD06270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCodeButtonStatus"; using Fn = Fn_UpdateCodeButtonStatus; };
    ::System::Void UpdateCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATECODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATECODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD06D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateToggleStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateToggleStatus { static constexpr ::std::uintptr_t rva = 0x1DD06DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateToggleStatus"; using Fn = Fn_UpdateToggleStatus; };
    ::System::Void UpdateToggleStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETOGGLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_UPDATETOGGLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetVerifyCodeButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetVerifyCodeButton { static constexpr ::std::uintptr_t rva = 0x1DD06E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVerifyCodeButton"; using Fn = Fn_ResetVerifyCodeButton; };
    ::System::Void ResetVerifyCodeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_RESETVERIFYCODEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_RESETVERIFYCODEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhoneInputFied = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhoneInputFied { static constexpr ::std::uintptr_t rva = 0x1DD06E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhoneInputFied"; using Fn = Fn_GetPhoneInputFied; };
    ::UnityEngine::UI::InputField* GetPhoneInputFied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_GETPHONEINPUTFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_GETPHONEINPUTFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_43_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1DD06E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__43_0"; using Fn = Fn_m_Awake_b_u_43_0; };
    ::System::Void m_Awake_b_u_43_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_AWAKE_B_43_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByPhone) == 0x178, "LoginByPhone size mismatch");
static_assert(offsetof(LoginByPhone, closeButton) == 0x58, "LoginByPhone.closeButton offset mismatch");
static_assert(offsetof(LoginByPhone, testFlagObject) == 0x60, "LoginByPhone.testFlagObject offset mismatch");
static_assert(offsetof(LoginByPhone, qrCodeObject) == 0x68, "LoginByPhone.qrCodeObject offset mismatch");
static_assert(offsetof(LoginByPhone, qrCodeButton) == 0x70, "LoginByPhone.qrCodeButton offset mismatch");
static_assert(offsetof(LoginByPhone, bubbleObject) == 0x78, "LoginByPhone.bubbleObject offset mismatch");
static_assert(offsetof(LoginByPhone, phoneInput) == 0x80, "LoginByPhone.phoneInput offset mismatch");
static_assert(offsetof(LoginByPhone, codeInput) == 0x88, "LoginByPhone.codeInput offset mismatch");
static_assert(offsetof(LoginByPhone, codeButton) == 0x90, "LoginByPhone.codeButton offset mismatch");
static_assert(offsetof(LoginByPhone, codeText) == 0x98, "LoginByPhone.codeText offset mismatch");
static_assert(offsetof(LoginByPhone, loginButton) == 0xA0, "LoginByPhone.loginButton offset mismatch");
static_assert(offsetof(LoginByPhone, guestButton) == 0xA8, "LoginByPhone.guestButton offset mismatch");
static_assert(offsetof(LoginByPhone, accountLoginButton) == 0xB0, "LoginByPhone.accountLoginButton offset mismatch");
static_assert(offsetof(LoginByPhone, taptapButton) == 0xB8, "LoginByPhone.taptapButton offset mismatch");
static_assert(offsetof(LoginByPhone, guestButtonObject) == 0xC0, "LoginByPhone.guestButtonObject offset mismatch");
static_assert(offsetof(LoginByPhone, accountLoginButtonObject) == 0xC8, "LoginByPhone.accountLoginButtonObject offset mismatch");
static_assert(offsetof(LoginByPhone, taptapButtonObject) == 0xD0, "LoginByPhone.taptapButtonObject offset mismatch");
static_assert(offsetof(LoginByPhone, agreeAllToggle) == 0xD8, "LoginByPhone.agreeAllToggle offset mismatch");
static_assert(offsetof(LoginByPhone, saveRecordToggle) == 0xE0, "LoginByPhone.saveRecordToggle offset mismatch");
static_assert(offsetof(LoginByPhone, saveRecordText) == 0xE8, "LoginByPhone.saveRecordText offset mismatch");
static_assert(offsetof(LoginByPhone, userAgreementButton) == 0xF0, "LoginByPhone.userAgreementButton offset mismatch");
static_assert(offsetof(LoginByPhone, privacyButton) == 0xF8, "LoginByPhone.privacyButton offset mismatch");
static_assert(offsetof(LoginByPhone, OnClose) == 0x100, "LoginByPhone.OnClose offset mismatch");
static_assert(offsetof(LoginByPhone, OnQRCodeLogin) == 0x108, "LoginByPhone.OnQRCodeLogin offset mismatch");
static_assert(offsetof(LoginByPhone, OnLogin) == 0x110, "LoginByPhone.OnLogin offset mismatch");
static_assert(offsetof(LoginByPhone, OnGetCode) == 0x118, "LoginByPhone.OnGetCode offset mismatch");
static_assert(offsetof(LoginByPhone, OnGuest) == 0x120, "LoginByPhone.OnGuest offset mismatch");
static_assert(offsetof(LoginByPhone, OnAccountLogin) == 0x128, "LoginByPhone.OnAccountLogin offset mismatch");
static_assert(offsetof(LoginByPhone, OnTapTapLogin) == 0x130, "LoginByPhone.OnTapTapLogin offset mismatch");
static_assert(offsetof(LoginByPhone, OnUserAgreement) == 0x138, "LoginByPhone.OnUserAgreement offset mismatch");
static_assert(offsetof(LoginByPhone, OnUserPrivacy) == 0x140, "LoginByPhone.OnUserPrivacy offset mismatch");
static_assert(offsetof(LoginByPhone, OnToggleClicked) == 0x148, "LoginByPhone.OnToggleClicked offset mismatch");
static_assert(offsetof(LoginByPhone, OnSaveRecordToggleClicked) == 0x150, "LoginByPhone.OnSaveRecordToggleClicked offset mismatch");
static_assert(offsetof(LoginByPhone, OnNotifyClose) == 0x158, "LoginByPhone.OnNotifyClose offset mismatch");
static_assert(offsetof(LoginByPhone, isRequestVerifyCode) == 0x160, "LoginByPhone.isRequestVerifyCode offset mismatch");
static_assert(offsetof(LoginByPhone, countDownTime) == 0x164, "LoginByPhone.countDownTime offset mismatch");
static_assert(offsetof(LoginByPhone, retrieveFlag) == 0x168, "LoginByPhone.retrieveFlag offset mismatch");
static_assert(offsetof(LoginByPhone, account) == 0x170, "LoginByPhone.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
