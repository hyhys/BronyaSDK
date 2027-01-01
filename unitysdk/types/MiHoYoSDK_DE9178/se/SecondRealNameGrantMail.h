#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD9AFF0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD995D0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD9A710)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_START_OFFSET UNITYSDK_OFFSET(0x1DD9AA10)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD9AB20)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD9AC30)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_BACK_OFFSET UNITYSDK_OFFSET(0x1DD9ACA0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD9ACC0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD9ACD0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DD9AD00)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REDIRECT_OFFSET UNITYSDK_OFFSET(0x1DD9AEA0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_OTHERVERIFY_OFFSET UNITYSDK_OFFSET(0x1DD9AEC0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD9AEE0)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD9AF60)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD9A890)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD9AFD0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SecondRealNameGrantMail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9642u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_mailText = 0x60u;
    static constexpr ::std::size_t kField_verifycodeInput = 0x68u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x70u;
    static constexpr ::std::size_t kField_requestCodeText = 0x78u;
    static constexpr ::std::size_t kField_loginButton = 0x80u;
    static constexpr ::std::size_t kField_redirectBtnObject = 0x88u;
    static constexpr ::std::size_t kField_otherVerifyBtnObject = 0x90u;
    static constexpr ::std::size_t kField_redirectButton = 0x98u;
    static constexpr ::std::size_t kField_otherVerifyButton = 0xA0u;
    static constexpr ::std::size_t kField_redirectButtonText = 0xA8u;
    static constexpr ::std::size_t kField_otherVerifyButtonText = 0xB0u;
    static constexpr ::std::size_t kField_OnBack = 0xB8u;
    static constexpr ::std::size_t kField_OnGetCode = 0xC0u;
    static constexpr ::std::size_t kField_OnLogin = 0xC8u;
    static constexpr ::std::size_t kField_OnGrantPhone = 0xD0u;
    static constexpr ::std::size_t kField_OnOtherVerify = 0xD8u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xE0u;
    static constexpr ::std::size_t kField_countDownTime = 0xE4u;
    static constexpr ::std::size_t kField_retrieveFlag = 0xE8u;
    static constexpr ::std::size_t kField_account = 0xF0u;
    static constexpr ::std::size_t kField_isShowRedirect = 0xF8u;
    static constexpr ::std::size_t kField_isShowOtherVerify = 0xF9u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x269C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD9AFF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD995D0u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD9A710u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD9AA10u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD9AB20u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD9AC30u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD9ACA0u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD9ACC0u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD9ACD0u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DD9AD00u;
    static constexpr ::std::uintptr_t kRva_Redirect = 0x1DD9AEA0u;
    static constexpr ::std::uintptr_t kRva_OtherVerify = 0x1DD9AEC0u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD9AEE0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD9AF60u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DD9A890u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD9AFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecondRealNameGrantMail_TypeDefinitionIndex = 9642u;
#pragma pack(push, 1)
class SecondRealNameGrantMail : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::Win::SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0;
    using m_CountDown_d_u_47 = ::MiHoYo::SDK::Win::SecondRealNameGrantMail__m_CountDown_d_u_47;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Text* mailText; // 0x60
    ::UnityEngine::UI::InputField* verifycodeInput; // 0x68
    ::UnityEngine::UI::Button* requestCodeButton; // 0x70
    ::UnityEngine::UI::Text* requestCodeText; // 0x78
    ::UnityEngine::UI::Button* loginButton; // 0x80
    ::UnityEngine::GameObject* redirectBtnObject; // 0x88
    ::UnityEngine::GameObject* otherVerifyBtnObject; // 0x90
    ::UnityEngine::UI::Button* redirectButton; // 0x98
    ::UnityEngine::UI::Button* otherVerifyButton; // 0xA0
    ::UnityEngine::UI::Text* redirectButtonText; // 0xA8
    ::UnityEngine::UI::Text* otherVerifyButtonText; // 0xB0
    ::System::Action* OnBack; // 0xB8
    ::System::Action* OnGetCode; // 0xC0
    ::Il2CppObject* OnLogin; // 0xC8
    ::System::Action* OnGrantPhone; // 0xD0
    ::System::Action* OnOtherVerify; // 0xD8
    ::System::Boolean isRequestVerifyCode; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single countDownTime; // 0xE4
    ::System::Boolean retrieveFlag; // 0xE8
    ::std::uint8_t _pad_0xE9[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xF0
    ::System::Boolean isShowRedirect; // 0xF8
    ::System::Boolean isShowOtherVerify; // 0xF9
    ::std::uint8_t _tail_pad_0xFA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SecondRealNameGrantMail** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SecondRealNameGrantMail**>(::Il2CppClass::GetStaticFieldFromIndex(SecondRealNameGrantMail_TypeDefinitionIndex, 0x269C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD9AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD995D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD9A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD9AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD9AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD9AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD9ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD9ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD9ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DD9AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_LOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Redirect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Redirect { static constexpr ::std::uintptr_t rva = 0x1DD9AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Redirect"; using Fn = Fn_Redirect; };
    ::System::Void Redirect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_REDIRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OtherVerify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OtherVerify { static constexpr ::std::uintptr_t rva = 0x1DD9AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OtherVerify"; using Fn = Fn_OtherVerify; };
    ::System::Void OtherVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_OTHERVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_OTHERVERIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD9AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD9AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD9A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD9AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecondRealNameGrantMail) == 0x100, "SecondRealNameGrantMail size mismatch");
static_assert(offsetof(SecondRealNameGrantMail, backButton) == 0x58, "SecondRealNameGrantMail.backButton offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, mailText) == 0x60, "SecondRealNameGrantMail.mailText offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, verifycodeInput) == 0x68, "SecondRealNameGrantMail.verifycodeInput offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, requestCodeButton) == 0x70, "SecondRealNameGrantMail.requestCodeButton offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, requestCodeText) == 0x78, "SecondRealNameGrantMail.requestCodeText offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, loginButton) == 0x80, "SecondRealNameGrantMail.loginButton offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, redirectBtnObject) == 0x88, "SecondRealNameGrantMail.redirectBtnObject offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, otherVerifyBtnObject) == 0x90, "SecondRealNameGrantMail.otherVerifyBtnObject offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, redirectButton) == 0x98, "SecondRealNameGrantMail.redirectButton offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, otherVerifyButton) == 0xA0, "SecondRealNameGrantMail.otherVerifyButton offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, redirectButtonText) == 0xA8, "SecondRealNameGrantMail.redirectButtonText offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, otherVerifyButtonText) == 0xB0, "SecondRealNameGrantMail.otherVerifyButtonText offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, OnBack) == 0xB8, "SecondRealNameGrantMail.OnBack offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, OnGetCode) == 0xC0, "SecondRealNameGrantMail.OnGetCode offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, OnLogin) == 0xC8, "SecondRealNameGrantMail.OnLogin offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, OnGrantPhone) == 0xD0, "SecondRealNameGrantMail.OnGrantPhone offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, OnOtherVerify) == 0xD8, "SecondRealNameGrantMail.OnOtherVerify offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, isRequestVerifyCode) == 0xE0, "SecondRealNameGrantMail.isRequestVerifyCode offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, countDownTime) == 0xE4, "SecondRealNameGrantMail.countDownTime offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, retrieveFlag) == 0xE8, "SecondRealNameGrantMail.retrieveFlag offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, account) == 0xF0, "SecondRealNameGrantMail.account offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, isShowRedirect) == 0xF8, "SecondRealNameGrantMail.isShowRedirect offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail, isShowOtherVerify) == 0xF9, "SecondRealNameGrantMail.isShowOtherVerify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
