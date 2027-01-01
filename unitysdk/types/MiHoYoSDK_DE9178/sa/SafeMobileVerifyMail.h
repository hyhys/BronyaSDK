#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD94370)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD93310)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD93EC0)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD93FC0)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD94030)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD94050)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD94130)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DD94140)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_BIND_OFFSET UNITYSDK_OFFSET(0x1DD94150)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD942F0)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD940D0)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD93D40)
#define MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD94350)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SafeMobileVerifyMail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9613u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_mailText = 0x60u;
    static constexpr ::std::size_t kField_codeInput = 0x68u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x70u;
    static constexpr ::std::size_t kField_requestCodeText = 0x78u;
    static constexpr ::std::size_t kField_submitButton = 0x80u;
    static constexpr ::std::size_t kField_OnClose = 0x88u;
    static constexpr ::std::size_t kField_OnGetCode = 0x90u;
    static constexpr ::std::size_t kField_OnBind = 0x98u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xA0u;
    static constexpr ::std::size_t kField_countDownTime = 0xA4u;
    static constexpr ::std::size_t kField_retrieveFlag = 0xA8u;
    static constexpr ::std::size_t kField_account = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x27460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD94370u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD93310u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD93EC0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD93FC0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD94030u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD94050u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD94130u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DD94140u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DD94150u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD942F0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD940D0u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DD93D40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD94350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeMobileVerifyMail_TypeDefinitionIndex = 9613u;
#pragma pack(push, 1)
class SafeMobileVerifyMail : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Win::SafeMobileVerifyMail__u_u_c_u_DisplayClass24_0;
    using m_CountDown_d_u_32 = ::MiHoYo::SDK::Win::SafeMobileVerifyMail__m_CountDown_d_u_32;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Text* mailText; // 0x60
    ::UnityEngine::UI::InputField* codeInput; // 0x68
    ::UnityEngine::UI::Button* requestCodeButton; // 0x70
    ::UnityEngine::UI::Text* requestCodeText; // 0x78
    ::UnityEngine::UI::Button* submitButton; // 0x80
    ::System::Action* OnClose; // 0x88
    ::Il2CppObject* OnGetCode; // 0x90
    ::Il2CppObject* OnBind; // 0x98
    ::System::Boolean isRequestVerifyCode; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single countDownTime; // 0xA4
    ::System::Boolean retrieveFlag; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SafeMobileVerifyMail** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SafeMobileVerifyMail**>(::Il2CppClass::GetStaticFieldFromIndex(SafeMobileVerifyMail_TypeDefinitionIndex, 0x27460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD94370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD93310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD93EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD93FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD94030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD94050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD94130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DD94140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DD94150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD942F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD940D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD93D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD94350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEVERIFYMAIL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeMobileVerifyMail) == 0xB8, "SafeMobileVerifyMail size mismatch");
static_assert(offsetof(SafeMobileVerifyMail, backButton) == 0x58, "SafeMobileVerifyMail.backButton offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, mailText) == 0x60, "SafeMobileVerifyMail.mailText offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, codeInput) == 0x68, "SafeMobileVerifyMail.codeInput offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, requestCodeButton) == 0x70, "SafeMobileVerifyMail.requestCodeButton offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, requestCodeText) == 0x78, "SafeMobileVerifyMail.requestCodeText offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, submitButton) == 0x80, "SafeMobileVerifyMail.submitButton offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, OnClose) == 0x88, "SafeMobileVerifyMail.OnClose offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, OnGetCode) == 0x90, "SafeMobileVerifyMail.OnGetCode offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, OnBind) == 0x98, "SafeMobileVerifyMail.OnBind offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, isRequestVerifyCode) == 0xA0, "SafeMobileVerifyMail.isRequestVerifyCode offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, countDownTime) == 0xA4, "SafeMobileVerifyMail.countDownTime offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, retrieveFlag) == 0xA8, "SafeMobileVerifyMail.retrieveFlag offset mismatch");
static_assert(offsetof(SafeMobileVerifyMail, account) == 0xB0, "SafeMobileVerifyMail.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
