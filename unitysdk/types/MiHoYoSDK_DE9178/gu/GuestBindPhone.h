#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_GUESTBINDPHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF3C60)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCF2410)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCF3600)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCF3760)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DCF37D0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCF37F0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCF38D0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DCF38E0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_BIND_OFFSET UNITYSDK_OFFSET(0x1DCF38F0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCF3BB0)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_BINDMAIL_OFFSET UNITYSDK_OFFSET(0x1DCF3C10)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCF3870)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCF3370)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DCF3380)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCF3C40)
#define MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_B_34_0_OFFSET UNITYSDK_OFFSET(0x1DCF3CA0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GuestBindPhone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9620u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_bindDescText = 0x60u;
    static constexpr ::std::size_t kField_phoneInput = 0x68u;
    static constexpr ::std::size_t kField_codeInput = 0x70u;
    static constexpr ::std::size_t kField_submitButton = 0x78u;
    static constexpr ::std::size_t kField_redirectButton = 0x80u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x88u;
    static constexpr ::std::size_t kField_requestCodeText = 0x90u;
    static constexpr ::std::size_t kField_submitButtonText = 0x98u;
    static constexpr ::std::size_t kField_redirectButtonText = 0xA0u;
    static constexpr ::std::size_t kField_OnClose = 0xA8u;
    static constexpr ::std::size_t kField_OnGetCode = 0xB0u;
    static constexpr ::std::size_t kField_OnBind = 0xB8u;
    static constexpr ::std::size_t kField_OnBindMail = 0xC0u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xC8u;
    static constexpr ::std::size_t kField_countDownTime = 0xCCu;
    static constexpr ::std::size_t kField_retrieveFlag = 0xD0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF3C60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCF2410u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCF3600u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCF3760u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DCF37D0u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DCF37F0u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DCF38D0u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DCF38E0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DCF38F0u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DCF3BB0u;
    static constexpr ::std::uintptr_t kRva_BindMail = 0x1DCF3C10u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DCF3870u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCF3370u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DCF3380u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCF3C40u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_34_0 = 0x1DCF3CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuestBindPhone_TypeDefinitionIndex = 9620u;
#pragma pack(push, 1)
class GuestBindPhone : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::GuestBindPhone__u_u_c;
    using m_CountDown_d_u_44 = ::MiHoYo::SDK::Win::GuestBindPhone__m_CountDown_d_u_44;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Text* bindDescText; // 0x60
    ::UnityEngine::UI::InputField* phoneInput; // 0x68
    ::UnityEngine::UI::InputField* codeInput; // 0x70
    ::UnityEngine::UI::Button* submitButton; // 0x78
    ::UnityEngine::UI::Button* redirectButton; // 0x80
    ::UnityEngine::UI::Button* requestCodeButton; // 0x88
    ::UnityEngine::UI::Text* requestCodeText; // 0x90
    ::UnityEngine::UI::Text* submitButtonText; // 0x98
    ::UnityEngine::UI::Text* redirectButtonText; // 0xA0
    ::System::Action* OnClose; // 0xA8
    ::Il2CppObject* OnGetCode; // 0xB0
    ::Il2CppObject* OnBind; // 0xB8
    ::System::Action* OnBindMail; // 0xC0
    ::System::Boolean isRequestVerifyCode; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single countDownTime; // 0xCC
    ::System::Boolean retrieveFlag; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::GuestBindPhone** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GuestBindPhone**>(::Il2CppClass::GetStaticFieldFromIndex(GuestBindPhone_TypeDefinitionIndex, 0x1A230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCF2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCF3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCF3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DCF37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DCF37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DCF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DCF38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DCF38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DCF3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindMail { static constexpr ::std::uintptr_t rva = 0x1DCF3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMail"; using Fn = Fn_BindMail; };
    ::System::Void BindMail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_BINDMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_BINDMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DCF3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCF3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DCF3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCF3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_34_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0x1DCF3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__34_0"; using Fn = Fn_m_Awake_b_u_34_0; };
    ::System::Void m_Awake_b_u_34_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDPHONE_AWAKE_B_34_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuestBindPhone) == 0xD8, "GuestBindPhone size mismatch");
static_assert(offsetof(GuestBindPhone, closeButton) == 0x58, "GuestBindPhone.closeButton offset mismatch");
static_assert(offsetof(GuestBindPhone, bindDescText) == 0x60, "GuestBindPhone.bindDescText offset mismatch");
static_assert(offsetof(GuestBindPhone, phoneInput) == 0x68, "GuestBindPhone.phoneInput offset mismatch");
static_assert(offsetof(GuestBindPhone, codeInput) == 0x70, "GuestBindPhone.codeInput offset mismatch");
static_assert(offsetof(GuestBindPhone, submitButton) == 0x78, "GuestBindPhone.submitButton offset mismatch");
static_assert(offsetof(GuestBindPhone, redirectButton) == 0x80, "GuestBindPhone.redirectButton offset mismatch");
static_assert(offsetof(GuestBindPhone, requestCodeButton) == 0x88, "GuestBindPhone.requestCodeButton offset mismatch");
static_assert(offsetof(GuestBindPhone, requestCodeText) == 0x90, "GuestBindPhone.requestCodeText offset mismatch");
static_assert(offsetof(GuestBindPhone, submitButtonText) == 0x98, "GuestBindPhone.submitButtonText offset mismatch");
static_assert(offsetof(GuestBindPhone, redirectButtonText) == 0xA0, "GuestBindPhone.redirectButtonText offset mismatch");
static_assert(offsetof(GuestBindPhone, OnClose) == 0xA8, "GuestBindPhone.OnClose offset mismatch");
static_assert(offsetof(GuestBindPhone, OnGetCode) == 0xB0, "GuestBindPhone.OnGetCode offset mismatch");
static_assert(offsetof(GuestBindPhone, OnBind) == 0xB8, "GuestBindPhone.OnBind offset mismatch");
static_assert(offsetof(GuestBindPhone, OnBindMail) == 0xC0, "GuestBindPhone.OnBindMail offset mismatch");
static_assert(offsetof(GuestBindPhone, isRequestVerifyCode) == 0xC8, "GuestBindPhone.isRequestVerifyCode offset mismatch");
static_assert(offsetof(GuestBindPhone, countDownTime) == 0xCC, "GuestBindPhone.countDownTime offset mismatch");
static_assert(offsetof(GuestBindPhone, retrieveFlag) == 0xD0, "GuestBindPhone.retrieveFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
